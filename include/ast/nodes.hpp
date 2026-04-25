#pragma once
#include <string>
#include <vector>
#include <memory>

namespace himark::ast {

class node { public: virtual ~node() = default; };
class expr : public node {};
class stmt : public node {};

class number : public expr {
public:
    uint64_t val;
    explicit number(uint64_t v) : val(v) {}
};

class var : public expr {
public:
    std::string name;
    explicit var(std::string n) : name(std::move(n)) {}
};

class index : public expr {
public:
    std::string name;
    std::vector<std::unique_ptr<expr>> idxs;
    index(std::string n, std::vector<std::unique_ptr<expr>> i) : name(std::move(n)), idxs(std::move(i)) {}
};

class decl : public stmt {
public:
    bool is_const;
    std::string name, type;
    std::unique_ptr<expr> init;
    decl(bool c, std::string n, std::string t, std::unique_ptr<expr> i)
        : is_const(c), name(std::move(n)), type(std::move(t)), init(std::move(i)) {}
};

struct range {
    std::unique_ptr<expr> start, end;
};

class grid : public stmt {
public:
    std::vector<std::string> vars;
    std::vector<range> ranges;
    std::vector<std::unique_ptr<stmt>> body;
    grid(std::vector<std::string> v, std::vector<range> r, std::vector<std::unique_ptr<stmt>> b)
        : vars(std::move(v)), ranges(std::move(r)), body(std::move(b)) {}
};

class ret : public stmt {
public:
    std::unique_ptr<expr> val;
    explicit ret(std::unique_ptr<expr> v) : val(std::move(v)) {}
};

class expr_st : public stmt {
public:
    std::unique_ptr<expr> e;
    explicit expr_st(std::unique_ptr<expr> e) : e(std::move(e)) {}
};

class func : public node {
public:
    std::string name;
    std::vector<std::string> attrs;
    std::vector<std::unique_ptr<stmt>> body;
    func(std::string n, std::vector<std::string> a, std::vector<std::unique_ptr<stmt>> b)
        : name(std::move(n)), attrs(std::move(a)), body(std::move(b)) {}
};

class prog : public node {
public:
    std::vector<std::unique_ptr<func>> funcs;
};

} // namespace himark::ast