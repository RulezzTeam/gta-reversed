# Function: `TidyUpShadows`

> **Qualified Name:** `CShadows::TidyUpShadows`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e2528` |
| **Signature** | `void TidyUpShadows(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x7e2528` .. `0x7e25f3` |

## Function Metadata

**Comment:**

Shadows.cpp:4238
DWARF DIE: 1280698
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e2528
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void TidyUpShadows(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Shadows.cpp:4238
   DWARF DIE: 1280698
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CShadows::TidyUpShadows(void)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 C@[???] */
  aPermanentShadows[0].Type = '\0';
  aPermanentShadows[1].Type = '\0';
  aPermanentShadows[2].Type = '\0';
  aPermanentShadows[3].Type = '\0';
  aPermanentShadows[4].Type = '\0';
  aPermanentShadows[5].Type = '\0';
  aPermanentShadows[6].Type = '\0';
  aPermanentShadows[7].Type = '\0';
  aPermanentShadows[8].Type = '\0';
  aPermanentShadows[9].Type = '\0';
  aPermanentShadows[10].Type = '\0';
  aPermanentShadows[0xb].Type = '\0';
  aPermanentShadows[0xc].Type = '\0';
  aPermanentShadows[0xd].Type = '\0';
  aPermanentShadows[0xe].Type = '\0';
  aPermanentShadows[0xf].Type = '\0';
  aPermanentShadows[0x10].Type = '\0';
  aPermanentShadows[0x11].Type = '\0';
  aPermanentShadows[0x12].Type = '\0';
  aPermanentShadows[0x13].Type = '\0';
  aPermanentShadows[0x14].Type = '\0';
  aPermanentShadows[0x15].Type = '\0';
  aPermanentShadows[0x16].Type = '\0';
  aPermanentShadows[0x17].Type = '\0';
  aPermanentShadows[0x18].Type = '\0';
  aPermanentShadows[0x19].Type = '\0';
  aPermanentShadows[0x1a].Type = '\0';
  aPermanentShadows[0x1b].Type = '\0';
  aPermanentShadows[0x1c].Type = '\0';
  aPermanentShadows[0x1d].Type = '\0';
  aPermanentShadows[0x1e].Type = '\0';
  aPermanentShadows[0x1f].Type = '\0';
  aPermanentShadows[0x20].Type = '\0';
  aPermanentShadows[0x21].Type = '\0';
  aPermanentShadows[0x22].Type = '\0';
  aPermanentShadows[0x23].Type = '\0';
  aPermanentShadows[0x24].Type = '\0';
  aPermanentShadows[0x25].Type = '\0';
  aPermanentShadows[0x26].Type = '\0';
  aPermanentShadows[0x27].Type = '\0';
  aPermanentShadows[0x28].Type = '\0';
  aPermanentShadows[0x29].Type = '\0';
  aPermanentShadows[0x2a].Type = '\0';
  aPermanentShadows[0x2b].Type = '\0';
  aPermanentShadows[0x2c].Type = '\0';
  aPermanentShadows[0x2d].Type = '\0';
  aPermanentShadows[0x2e].Type = '\0';
  aPermanentShadows[0x2f].Type = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e2530` | **COPY** | `(ram, 0xdf6aea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x7e2534` | **COPY** | `(ram, 0xdf6b2a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x7e2538` | **COPY** | `(ram, 0xdf6b6a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x7e253c` | **COPY** | `(ram, 0xdf6baa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x7e2540` | **COPY** | `(ram, 0xdf6bea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x7e2544` | **COPY** | `(ram, 0xdf6c2a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x7e2548` | **COPY** | `(ram, 0xdf6c6a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x7e254c` | **COPY** | `(ram, 0xdf6caa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x7e2550` | **COPY** | `(ram, 0xdf6cea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x7e2554` | **COPY** | `(ram, 0xdf6d2a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x7e2558` | **COPY** | `(ram, 0xdf6d6a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x7e255c` | **COPY** | `(ram, 0xdf6daa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x7e2560` | **COPY** | `(ram, 0xdf6dea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x7e2564` | **COPY** | `(ram, 0xdf6e2a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x7e2568` | **COPY** | `(ram, 0xdf6e6a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x7e256c` | **COPY** | `(ram, 0xdf6eaa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x7e2570` | **COPY** | `(ram, 0xdf6eea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x7e2574` | **COPY** | `(ram, 0xdf6f2a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x7e2578` | **COPY** | `(ram, 0xdf6f6a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x7e257c` | **COPY** | `(ram, 0xdf6faa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x7e2580` | **COPY** | `(ram, 0xdf6fea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x7e2584` | **COPY** | `(ram, 0xdf702a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x7e2588` | **COPY** | `(ram, 0xdf706a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x7e258c` | **COPY** | `(ram, 0xdf70aa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x7e2590` | **COPY** | `(ram, 0xdf70ea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x7e2594` | **COPY** | `(ram, 0xdf712a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x7e2598` | **COPY** | `(ram, 0xdf716a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x7e259c` | **COPY** | `(ram, 0xdf71aa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x7e25a0` | **COPY** | `(ram, 0xdf71ea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x7e25a4` | **COPY** | `(ram, 0xdf722a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x7e25a8` | **COPY** | `(ram, 0xdf726a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x7e25ac` | **COPY** | `(ram, 0xdf72aa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x7e25b0` | **COPY** | `(ram, 0xdf72ea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x7e25b4` | **COPY** | `(ram, 0xdf732a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x7e25b8` | **COPY** | `(ram, 0xdf736a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x7e25bc` | **COPY** | `(ram, 0xdf73aa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x7e25c0` | **COPY** | `(ram, 0xdf73ea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x7e25c4` | **COPY** | `(ram, 0xdf742a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x7e25c8` | **COPY** | `(ram, 0xdf746a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x7e25cc` | **COPY** | `(ram, 0xdf74aa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x7e25d0` | **COPY** | `(ram, 0xdf74ea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x7e25d4` | **COPY** | `(ram, 0xdf752a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x7e25d8` | **COPY** | `(ram, 0xdf756a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x7e25dc` | **COPY** | `(ram, 0xdf75aa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x7e25e0` | **COPY** | `(ram, 0xdf75ea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x7e25e4` | **COPY** | `(ram, 0xdf762a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x7e25e8` | **COPY** | `(ram, 0xdf766a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x7e25ec` | **COPY** | `(ram, 0xdf76aa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x7e25f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x7e25f0` | **COPY** | `(ram, 0xdf6aea, 1)` | `(ram, 0xdf6aea, 1)` | Direct copy/assignment of a value |
| 50 | `0x7e25f0` | **COPY** | `(ram, 0xdf6b2a, 1)` | `(ram, 0xdf6b2a, 1)` | Direct copy/assignment of a value |
| 51 | `0x7e25f0` | **COPY** | `(ram, 0xdf6b6a, 1)` | `(ram, 0xdf6b6a, 1)` | Direct copy/assignment of a value |
| 52 | `0x7e25f0` | **COPY** | `(ram, 0xdf6baa, 1)` | `(ram, 0xdf6baa, 1)` | Direct copy/assignment of a value |
| 53 | `0x7e25f0` | **COPY** | `(ram, 0xdf6bea, 1)` | `(ram, 0xdf6bea, 1)` | Direct copy/assignment of a value |
| 54 | `0x7e25f0` | **COPY** | `(ram, 0xdf6c2a, 1)` | `(ram, 0xdf6c2a, 1)` | Direct copy/assignment of a value |
| 55 | `0x7e25f0` | **COPY** | `(ram, 0xdf6c6a, 1)` | `(ram, 0xdf6c6a, 1)` | Direct copy/assignment of a value |
| 56 | `0x7e25f0` | **COPY** | `(ram, 0xdf6caa, 1)` | `(ram, 0xdf6caa, 1)` | Direct copy/assignment of a value |
| 57 | `0x7e25f0` | **COPY** | `(ram, 0xdf6cea, 1)` | `(ram, 0xdf6cea, 1)` | Direct copy/assignment of a value |
| 58 | `0x7e25f0` | **COPY** | `(ram, 0xdf6d2a, 1)` | `(ram, 0xdf6d2a, 1)` | Direct copy/assignment of a value |
| 59 | `0x7e25f0` | **COPY** | `(ram, 0xdf6d6a, 1)` | `(ram, 0xdf6d6a, 1)` | Direct copy/assignment of a value |
| 60 | `0x7e25f0` | **COPY** | `(ram, 0xdf6daa, 1)` | `(ram, 0xdf6daa, 1)` | Direct copy/assignment of a value |
| 61 | `0x7e25f0` | **COPY** | `(ram, 0xdf6dea, 1)` | `(ram, 0xdf6dea, 1)` | Direct copy/assignment of a value |
| 62 | `0x7e25f0` | **COPY** | `(ram, 0xdf6e2a, 1)` | `(ram, 0xdf6e2a, 1)` | Direct copy/assignment of a value |
| 63 | `0x7e25f0` | **COPY** | `(ram, 0xdf6e6a, 1)` | `(ram, 0xdf6e6a, 1)` | Direct copy/assignment of a value |
| 64 | `0x7e25f0` | **COPY** | `(ram, 0xdf6eaa, 1)` | `(ram, 0xdf6eaa, 1)` | Direct copy/assignment of a value |
| 65 | `0x7e25f0` | **COPY** | `(ram, 0xdf6eea, 1)` | `(ram, 0xdf6eea, 1)` | Direct copy/assignment of a value |
| 66 | `0x7e25f0` | **COPY** | `(ram, 0xdf6f2a, 1)` | `(ram, 0xdf6f2a, 1)` | Direct copy/assignment of a value |
| 67 | `0x7e25f0` | **COPY** | `(ram, 0xdf6f6a, 1)` | `(ram, 0xdf6f6a, 1)` | Direct copy/assignment of a value |
| 68 | `0x7e25f0` | **COPY** | `(ram, 0xdf6faa, 1)` | `(ram, 0xdf6faa, 1)` | Direct copy/assignment of a value |
| 69 | `0x7e25f0` | **COPY** | `(ram, 0xdf6fea, 1)` | `(ram, 0xdf6fea, 1)` | Direct copy/assignment of a value |
| 70 | `0x7e25f0` | **COPY** | `(ram, 0xdf702a, 1)` | `(ram, 0xdf702a, 1)` | Direct copy/assignment of a value |
| 71 | `0x7e25f0` | **COPY** | `(ram, 0xdf706a, 1)` | `(ram, 0xdf706a, 1)` | Direct copy/assignment of a value |
| 72 | `0x7e25f0` | **COPY** | `(ram, 0xdf70aa, 1)` | `(ram, 0xdf70aa, 1)` | Direct copy/assignment of a value |
| 73 | `0x7e25f0` | **COPY** | `(ram, 0xdf70ea, 1)` | `(ram, 0xdf70ea, 1)` | Direct copy/assignment of a value |
| 74 | `0x7e25f0` | **COPY** | `(ram, 0xdf712a, 1)` | `(ram, 0xdf712a, 1)` | Direct copy/assignment of a value |
| 75 | `0x7e25f0` | **COPY** | `(ram, 0xdf716a, 1)` | `(ram, 0xdf716a, 1)` | Direct copy/assignment of a value |
| 76 | `0x7e25f0` | **COPY** | `(ram, 0xdf71aa, 1)` | `(ram, 0xdf71aa, 1)` | Direct copy/assignment of a value |
| 77 | `0x7e25f0` | **COPY** | `(ram, 0xdf71ea, 1)` | `(ram, 0xdf71ea, 1)` | Direct copy/assignment of a value |
| 78 | `0x7e25f0` | **COPY** | `(ram, 0xdf722a, 1)` | `(ram, 0xdf722a, 1)` | Direct copy/assignment of a value |
| 79 | `0x7e25f0` | **COPY** | `(ram, 0xdf726a, 1)` | `(ram, 0xdf726a, 1)` | Direct copy/assignment of a value |
| 80 | `0x7e25f0` | **COPY** | `(ram, 0xdf72aa, 1)` | `(ram, 0xdf72aa, 1)` | Direct copy/assignment of a value |
| 81 | `0x7e25f0` | **COPY** | `(ram, 0xdf72ea, 1)` | `(ram, 0xdf72ea, 1)` | Direct copy/assignment of a value |
| 82 | `0x7e25f0` | **COPY** | `(ram, 0xdf732a, 1)` | `(ram, 0xdf732a, 1)` | Direct copy/assignment of a value |
| 83 | `0x7e25f0` | **COPY** | `(ram, 0xdf736a, 1)` | `(ram, 0xdf736a, 1)` | Direct copy/assignment of a value |
| 84 | `0x7e25f0` | **COPY** | `(ram, 0xdf73aa, 1)` | `(ram, 0xdf73aa, 1)` | Direct copy/assignment of a value |
| 85 | `0x7e25f0` | **COPY** | `(ram, 0xdf73ea, 1)` | `(ram, 0xdf73ea, 1)` | Direct copy/assignment of a value |
| 86 | `0x7e25f0` | **COPY** | `(ram, 0xdf742a, 1)` | `(ram, 0xdf742a, 1)` | Direct copy/assignment of a value |
| 87 | `0x7e25f0` | **COPY** | `(ram, 0xdf746a, 1)` | `(ram, 0xdf746a, 1)` | Direct copy/assignment of a value |
| 88 | `0x7e25f0` | **COPY** | `(ram, 0xdf74aa, 1)` | `(ram, 0xdf74aa, 1)` | Direct copy/assignment of a value |
| 89 | `0x7e25f0` | **COPY** | `(ram, 0xdf74ea, 1)` | `(ram, 0xdf74ea, 1)` | Direct copy/assignment of a value |
| 90 | `0x7e25f0` | **COPY** | `(ram, 0xdf752a, 1)` | `(ram, 0xdf752a, 1)` | Direct copy/assignment of a value |
| 91 | `0x7e25f0` | **COPY** | `(ram, 0xdf756a, 1)` | `(ram, 0xdf756a, 1)` | Direct copy/assignment of a value |
| 92 | `0x7e25f0` | **COPY** | `(ram, 0xdf75aa, 1)` | `(ram, 0xdf75aa, 1)` | Direct copy/assignment of a value |
| 93 | `0x7e25f0` | **COPY** | `(ram, 0xdf75ea, 1)` | `(ram, 0xdf75ea, 1)` | Direct copy/assignment of a value |
| 94 | `0x7e25f0` | **COPY** | `(ram, 0xdf762a, 1)` | `(ram, 0xdf762a, 1)` | Direct copy/assignment of a value |
| 95 | `0x7e25f0` | **COPY** | `(ram, 0xdf766a, 1)` | `(ram, 0xdf766a, 1)` | Direct copy/assignment of a value |
| 96 | `0x7e25f0` | **COPY** | `(ram, 0xdf76aa, 1)` | `(ram, 0xdf76aa, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e2528 | — |
| stmt_0 | StmtNode | assignment | 0x7e2530 | 0 |
| expr_1 | ExprNode | (ram, 0xdf6aea, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e2534 | 1 |
| expr_3 | ExprNode | (ram, 0xdf6b2a, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e2538 | 2 |
| expr_5 | ExprNode | (ram, 0xdf6b6a, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e253c | 3 |
| expr_7 | ExprNode | (ram, 0xdf6baa, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e2540 | 4 |
| expr_9 | ExprNode | (ram, 0xdf6bea, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e2544 | 5 |
| expr_11 | ExprNode | (ram, 0xdf6c2a, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e2548 | 6 |
| expr_13 | ExprNode | (ram, 0xdf6c6a, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e254c | 7 |
| expr_15 | ExprNode | (ram, 0xdf6caa, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e2550 | 8 |
| expr_17 | ExprNode | (ram, 0xdf6cea, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e2554 | 9 |
| expr_19 | ExprNode | (ram, 0xdf6d2a, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e2558 | 10 |
| expr_21 | ExprNode | (ram, 0xdf6d6a, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e255c | 11 |
| expr_23 | ExprNode | (ram, 0xdf6daa, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e2560 | 12 |
| expr_25 | ExprNode | (ram, 0xdf6dea, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e2564 | 13 |
| expr_27 | ExprNode | (ram, 0xdf6e2a, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e2568 | 14 |
| expr_29 | ExprNode | (ram, 0xdf6e6a, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e256c | 15 |
| expr_31 | ExprNode | (ram, 0xdf6eaa, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e2570 | 16 |
| expr_33 | ExprNode | (ram, 0xdf6eea, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e2574 | 17 |
| expr_35 | ExprNode | (ram, 0xdf6f2a, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e2578 | 18 |
| expr_37 | ExprNode | (ram, 0xdf6f6a, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e257c | 19 |
| expr_39 | ExprNode | (ram, 0xdf6faa, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e2580 | 20 |
| expr_41 | ExprNode | (ram, 0xdf6fea, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e2584 | 21 |
| expr_43 | ExprNode | (ram, 0xdf702a, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e2588 | 22 |
| expr_45 | ExprNode | (ram, 0xdf706a, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e258c | 23 |
| expr_47 | ExprNode | (ram, 0xdf70aa, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e2590 | 24 |
| expr_49 | ExprNode | (ram, 0xdf70ea, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e2594 | 25 |
| expr_51 | ExprNode | (ram, 0xdf712a, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e2598 | 26 |
| expr_53 | ExprNode | (ram, 0xdf716a, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e259c | 27 |
| expr_55 | ExprNode | (ram, 0xdf71aa, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e25a0 | 28 |
| expr_57 | ExprNode | (ram, 0xdf71ea, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e25a4 | 29 |
| expr_59 | ExprNode | (ram, 0xdf722a, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e25a8 | 30 |
| expr_61 | ExprNode | (ram, 0xdf726a, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e25ac | 31 |
| expr_63 | ExprNode | (ram, 0xdf72aa, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e25b0 | 32 |
| expr_65 | ExprNode | (ram, 0xdf72ea, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e25b4 | 33 |
| expr_67 | ExprNode | (ram, 0xdf732a, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e25b8 | 34 |
| expr_69 | ExprNode | (ram, 0xdf736a, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e25bc | 35 |
| expr_71 | ExprNode | (ram, 0xdf73aa, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e25c0 | 36 |
| expr_73 | ExprNode | (ram, 0xdf73ea, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e25c4 | 37 |
| expr_75 | ExprNode | (ram, 0xdf742a, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e25c8 | 38 |
| expr_77 | ExprNode | (ram, 0xdf746a, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e25cc | 39 |
| expr_79 | ExprNode | (ram, 0xdf74aa, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e25d0 | 40 |
| expr_81 | ExprNode | (ram, 0xdf74ea, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e25d4 | 41 |
| expr_83 | ExprNode | (ram, 0xdf752a, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e25d8 | 42 |
| expr_85 | ExprNode | (ram, 0xdf756a, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e25dc | 43 |
| expr_87 | ExprNode | (ram, 0xdf75aa, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e25e0 | 44 |
| expr_89 | ExprNode | (ram, 0xdf75ea, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e25e4 | 45 |
| expr_91 | ExprNode | (ram, 0xdf762a, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e25e8 | 46 |
| expr_93 | ExprNode | (ram, 0xdf766a, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e25ec | 47 |
| expr_95 | ExprNode | (ram, 0xdf76aa, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | return | 0x7e25f0 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e25f0 | 49 |
| expr_99 | ExprNode | (ram, 0xdf6aea, 1) (ram, 0xdf6aea, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e25f0 | 50 |
| expr_101 | ExprNode | (ram, 0xdf6b2a, 1) (ram, 0xdf6b2a, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e25f0 | 51 |
| expr_103 | ExprNode | (ram, 0xdf6b6a, 1) (ram, 0xdf6b6a, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e25f0 | 52 |
| expr_105 | ExprNode | (ram, 0xdf6baa, 1) (ram, 0xdf6baa, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e25f0 | 53 |
| expr_107 | ExprNode | (ram, 0xdf6bea, 1) (ram, 0xdf6bea, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e25f0 | 54 |
| expr_109 | ExprNode | (ram, 0xdf6c2a, 1) (ram, 0xdf6c2a, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e25f0 | 55 |
| expr_111 | ExprNode | (ram, 0xdf6c6a, 1) (ram, 0xdf6c6a, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e25f0 | 56 |
| expr_113 | ExprNode | (ram, 0xdf6caa, 1) (ram, 0xdf6caa, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e25f0 | 57 |
| expr_115 | ExprNode | (ram, 0xdf6cea, 1) (ram, 0xdf6cea, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e25f0 | 58 |
| expr_117 | ExprNode | (ram, 0xdf6d2a, 1) (ram, 0xdf6d2a, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e25f0 | 59 |
| expr_119 | ExprNode | (ram, 0xdf6d6a, 1) (ram, 0xdf6d6a, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e25f0 | 60 |
| expr_121 | ExprNode | (ram, 0xdf6daa, 1) (ram, 0xdf6daa, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e25f0 | 61 |
| expr_123 | ExprNode | (ram, 0xdf6dea, 1) (ram, 0xdf6dea, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e25f0 | 62 |
| expr_125 | ExprNode | (ram, 0xdf6e2a, 1) (ram, 0xdf6e2a, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e25f0 | 63 |
| expr_127 | ExprNode | (ram, 0xdf6e6a, 1) (ram, 0xdf6e6a, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e25f0 | 64 |
| expr_129 | ExprNode | (ram, 0xdf6eaa, 1) (ram, 0xdf6eaa, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e25f0 | 65 |
| expr_131 | ExprNode | (ram, 0xdf6eea, 1) (ram, 0xdf6eea, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e25f0 | 66 |
| expr_133 | ExprNode | (ram, 0xdf6f2a, 1) (ram, 0xdf6f2a, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e25f0 | 67 |
| expr_135 | ExprNode | (ram, 0xdf6f6a, 1) (ram, 0xdf6f6a, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e25f0 | 68 |
| expr_137 | ExprNode | (ram, 0xdf6faa, 1) (ram, 0xdf6faa, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e25f0 | 69 |
| expr_139 | ExprNode | (ram, 0xdf6fea, 1) (ram, 0xdf6fea, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e25f0 | 70 |
| expr_141 | ExprNode | (ram, 0xdf702a, 1) (ram, 0xdf702a, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e25f0 | 71 |
| expr_143 | ExprNode | (ram, 0xdf706a, 1) (ram, 0xdf706a, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e25f0 | 72 |
| expr_145 | ExprNode | (ram, 0xdf70aa, 1) (ram, 0xdf70aa, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e25f0 | 73 |
| expr_147 | ExprNode | (ram, 0xdf70ea, 1) (ram, 0xdf70ea, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e25f0 | 74 |
| expr_149 | ExprNode | (ram, 0xdf712a, 1) (ram, 0xdf712a, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e25f0 | 75 |
| expr_151 | ExprNode | (ram, 0xdf716a, 1) (ram, 0xdf716a, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e25f0 | 76 |
| expr_153 | ExprNode | (ram, 0xdf71aa, 1) (ram, 0xdf71aa, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e25f0 | 77 |
| expr_155 | ExprNode | (ram, 0xdf71ea, 1) (ram, 0xdf71ea, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e25f0 | 78 |
| expr_157 | ExprNode | (ram, 0xdf722a, 1) (ram, 0xdf722a, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e25f0 | 79 |
| expr_159 | ExprNode | (ram, 0xdf726a, 1) (ram, 0xdf726a, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e25f0 | 80 |
| expr_161 | ExprNode | (ram, 0xdf72aa, 1) (ram, 0xdf72aa, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e25f0 | 81 |
| expr_163 | ExprNode | (ram, 0xdf72ea, 1) (ram, 0xdf72ea, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e25f0 | 82 |
| expr_165 | ExprNode | (ram, 0xdf732a, 1) (ram, 0xdf732a, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e25f0 | 83 |
| expr_167 | ExprNode | (ram, 0xdf736a, 1) (ram, 0xdf736a, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e25f0 | 84 |
| expr_169 | ExprNode | (ram, 0xdf73aa, 1) (ram, 0xdf73aa, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e25f0 | 85 |
| expr_171 | ExprNode | (ram, 0xdf73ea, 1) (ram, 0xdf73ea, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e25f0 | 86 |
| expr_173 | ExprNode | (ram, 0xdf742a, 1) (ram, 0xdf742a, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e25f0 | 87 |
| expr_175 | ExprNode | (ram, 0xdf746a, 1) (ram, 0xdf746a, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e25f0 | 88 |
| expr_177 | ExprNode | (ram, 0xdf74aa, 1) (ram, 0xdf74aa, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e25f0 | 89 |
| expr_179 | ExprNode | (ram, 0xdf74ea, 1) (ram, 0xdf74ea, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e25f0 | 90 |
| expr_181 | ExprNode | (ram, 0xdf752a, 1) (ram, 0xdf752a, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e25f0 | 91 |
| expr_183 | ExprNode | (ram, 0xdf756a, 1) (ram, 0xdf756a, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e25f0 | 92 |
| expr_185 | ExprNode | (ram, 0xdf75aa, 1) (ram, 0xdf75aa, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e25f0 | 93 |
| expr_187 | ExprNode | (ram, 0xdf75ea, 1) (ram, 0xdf75ea, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e25f0 | 94 |
| expr_189 | ExprNode | (ram, 0xdf762a, 1) (ram, 0xdf762a, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e25f0 | 95 |
| expr_191 | ExprNode | (ram, 0xdf766a, 1) (ram, 0xdf766a, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e25f0 | 96 |
| expr_193 | ExprNode | (ram, 0xdf76aa, 1) (ram, 0xdf76aa, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e2530 | (ram, 0xdf6aea, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6aea, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x7e2534 | (ram, 0xdf6b2a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6b2a, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x7e2538 | (ram, 0xdf6b6a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6b6a, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x7e253c | (ram, 0xdf6baa, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6baa, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x7e2540 | (ram, 0xdf6bea, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6bea, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x7e2544 | (ram, 0xdf6c2a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6c2a, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x7e2548 | (ram, 0xdf6c6a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6c6a, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x7e254c | (ram, 0xdf6caa, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6caa, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x7e2550 | (ram, 0xdf6cea, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6cea, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x7e2554 | (ram, 0xdf6d2a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6d2a, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x7e2558 | (ram, 0xdf6d6a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6d6a, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x7e255c | (ram, 0xdf6daa, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6daa, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x7e2560 | (ram, 0xdf6dea, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6dea, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x7e2564 | (ram, 0xdf6e2a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6e2a, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x7e2568 | (ram, 0xdf6e6a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6e6a, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x7e256c | (ram, 0xdf6eaa, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6eaa, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x7e2570 | (ram, 0xdf6eea, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6eea, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x7e2574 | (ram, 0xdf6f2a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6f2a, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x7e2578 | (ram, 0xdf6f6a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6f6a, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x7e257c | (ram, 0xdf6faa, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6faa, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x7e2580 | (ram, 0xdf6fea, 1) = copy((const, 0x0, 1)) | (ram, 0xdf6fea, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x7e2584 | (ram, 0xdf702a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf702a, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x7e2588 | (ram, 0xdf706a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf706a, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x7e258c | (ram, 0xdf70aa, 1) = copy((const, 0x0, 1)) | (ram, 0xdf70aa, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x7e2590 | (ram, 0xdf70ea, 1) = copy((const, 0x0, 1)) | (ram, 0xdf70ea, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x7e2594 | (ram, 0xdf712a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf712a, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x7e2598 | (ram, 0xdf716a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf716a, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x7e259c | (ram, 0xdf71aa, 1) = copy((const, 0x0, 1)) | (ram, 0xdf71aa, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x7e25a0 | (ram, 0xdf71ea, 1) = copy((const, 0x0, 1)) | (ram, 0xdf71ea, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x7e25a4 | (ram, 0xdf722a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf722a, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x7e25a8 | (ram, 0xdf726a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf726a, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x7e25ac | (ram, 0xdf72aa, 1) = copy((const, 0x0, 1)) | (ram, 0xdf72aa, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x7e25b0 | (ram, 0xdf72ea, 1) = copy((const, 0x0, 1)) | (ram, 0xdf72ea, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x7e25b4 | (ram, 0xdf732a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf732a, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x7e25b8 | (ram, 0xdf736a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf736a, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x7e25bc | (ram, 0xdf73aa, 1) = copy((const, 0x0, 1)) | (ram, 0xdf73aa, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x7e25c0 | (ram, 0xdf73ea, 1) = copy((const, 0x0, 1)) | (ram, 0xdf73ea, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x7e25c4 | (ram, 0xdf742a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf742a, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x7e25c8 | (ram, 0xdf746a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf746a, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x7e25cc | (ram, 0xdf74aa, 1) = copy((const, 0x0, 1)) | (ram, 0xdf74aa, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x7e25d0 | (ram, 0xdf74ea, 1) = copy((const, 0x0, 1)) | (ram, 0xdf74ea, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x7e25d4 | (ram, 0xdf752a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf752a, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x7e25d8 | (ram, 0xdf756a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf756a, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x7e25dc | (ram, 0xdf75aa, 1) = copy((const, 0x0, 1)) | (ram, 0xdf75aa, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x7e25e0 | (ram, 0xdf75ea, 1) = copy((const, 0x0, 1)) | (ram, 0xdf75ea, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x7e25e4 | (ram, 0xdf762a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf762a, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x7e25e8 | (ram, 0xdf766a, 1) = copy((const, 0x0, 1)) | (ram, 0xdf766a, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x7e25ec | (ram, 0xdf76aa, 1) = copy((const, 0x0, 1)) | (ram, 0xdf76aa, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x7e25f0 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x7e25f0 | (ram, 0xdf6aea, 1) = copy((ram, 0xdf6aea, 1)) | (ram, 0xdf6aea, 1) | (ram, 0xdf6aea, 1) | inferred |
| 50 | 0x7e25f0 | (ram, 0xdf6b2a, 1) = copy((ram, 0xdf6b2a, 1)) | (ram, 0xdf6b2a, 1) | (ram, 0xdf6b2a, 1) | inferred |
| 51 | 0x7e25f0 | (ram, 0xdf6b6a, 1) = copy((ram, 0xdf6b6a, 1)) | (ram, 0xdf6b6a, 1) | (ram, 0xdf6b6a, 1) | inferred |
| 52 | 0x7e25f0 | (ram, 0xdf6baa, 1) = copy((ram, 0xdf6baa, 1)) | (ram, 0xdf6baa, 1) | (ram, 0xdf6baa, 1) | inferred |
| 53 | 0x7e25f0 | (ram, 0xdf6bea, 1) = copy((ram, 0xdf6bea, 1)) | (ram, 0xdf6bea, 1) | (ram, 0xdf6bea, 1) | inferred |
| 54 | 0x7e25f0 | (ram, 0xdf6c2a, 1) = copy((ram, 0xdf6c2a, 1)) | (ram, 0xdf6c2a, 1) | (ram, 0xdf6c2a, 1) | inferred |
| 55 | 0x7e25f0 | (ram, 0xdf6c6a, 1) = copy((ram, 0xdf6c6a, 1)) | (ram, 0xdf6c6a, 1) | (ram, 0xdf6c6a, 1) | inferred |
| 56 | 0x7e25f0 | (ram, 0xdf6caa, 1) = copy((ram, 0xdf6caa, 1)) | (ram, 0xdf6caa, 1) | (ram, 0xdf6caa, 1) | inferred |
| 57 | 0x7e25f0 | (ram, 0xdf6cea, 1) = copy((ram, 0xdf6cea, 1)) | (ram, 0xdf6cea, 1) | (ram, 0xdf6cea, 1) | inferred |
| 58 | 0x7e25f0 | (ram, 0xdf6d2a, 1) = copy((ram, 0xdf6d2a, 1)) | (ram, 0xdf6d2a, 1) | (ram, 0xdf6d2a, 1) | inferred |
| 59 | 0x7e25f0 | (ram, 0xdf6d6a, 1) = copy((ram, 0xdf6d6a, 1)) | (ram, 0xdf6d6a, 1) | (ram, 0xdf6d6a, 1) | inferred |
| 60 | 0x7e25f0 | (ram, 0xdf6daa, 1) = copy((ram, 0xdf6daa, 1)) | (ram, 0xdf6daa, 1) | (ram, 0xdf6daa, 1) | inferred |
| 61 | 0x7e25f0 | (ram, 0xdf6dea, 1) = copy((ram, 0xdf6dea, 1)) | (ram, 0xdf6dea, 1) | (ram, 0xdf6dea, 1) | inferred |
| 62 | 0x7e25f0 | (ram, 0xdf6e2a, 1) = copy((ram, 0xdf6e2a, 1)) | (ram, 0xdf6e2a, 1) | (ram, 0xdf6e2a, 1) | inferred |
| 63 | 0x7e25f0 | (ram, 0xdf6e6a, 1) = copy((ram, 0xdf6e6a, 1)) | (ram, 0xdf6e6a, 1) | (ram, 0xdf6e6a, 1) | inferred |
| 64 | 0x7e25f0 | (ram, 0xdf6eaa, 1) = copy((ram, 0xdf6eaa, 1)) | (ram, 0xdf6eaa, 1) | (ram, 0xdf6eaa, 1) | inferred |
| 65 | 0x7e25f0 | (ram, 0xdf6eea, 1) = copy((ram, 0xdf6eea, 1)) | (ram, 0xdf6eea, 1) | (ram, 0xdf6eea, 1) | inferred |
| 66 | 0x7e25f0 | (ram, 0xdf6f2a, 1) = copy((ram, 0xdf6f2a, 1)) | (ram, 0xdf6f2a, 1) | (ram, 0xdf6f2a, 1) | inferred |
| 67 | 0x7e25f0 | (ram, 0xdf6f6a, 1) = copy((ram, 0xdf6f6a, 1)) | (ram, 0xdf6f6a, 1) | (ram, 0xdf6f6a, 1) | inferred |
| 68 | 0x7e25f0 | (ram, 0xdf6faa, 1) = copy((ram, 0xdf6faa, 1)) | (ram, 0xdf6faa, 1) | (ram, 0xdf6faa, 1) | inferred |
| 69 | 0x7e25f0 | (ram, 0xdf6fea, 1) = copy((ram, 0xdf6fea, 1)) | (ram, 0xdf6fea, 1) | (ram, 0xdf6fea, 1) | inferred |
| 70 | 0x7e25f0 | (ram, 0xdf702a, 1) = copy((ram, 0xdf702a, 1)) | (ram, 0xdf702a, 1) | (ram, 0xdf702a, 1) | inferred |
| 71 | 0x7e25f0 | (ram, 0xdf706a, 1) = copy((ram, 0xdf706a, 1)) | (ram, 0xdf706a, 1) | (ram, 0xdf706a, 1) | inferred |
| 72 | 0x7e25f0 | (ram, 0xdf70aa, 1) = copy((ram, 0xdf70aa, 1)) | (ram, 0xdf70aa, 1) | (ram, 0xdf70aa, 1) | inferred |
| 73 | 0x7e25f0 | (ram, 0xdf70ea, 1) = copy((ram, 0xdf70ea, 1)) | (ram, 0xdf70ea, 1) | (ram, 0xdf70ea, 1) | inferred |
| 74 | 0x7e25f0 | (ram, 0xdf712a, 1) = copy((ram, 0xdf712a, 1)) | (ram, 0xdf712a, 1) | (ram, 0xdf712a, 1) | inferred |
| 75 | 0x7e25f0 | (ram, 0xdf716a, 1) = copy((ram, 0xdf716a, 1)) | (ram, 0xdf716a, 1) | (ram, 0xdf716a, 1) | inferred |
| 76 | 0x7e25f0 | (ram, 0xdf71aa, 1) = copy((ram, 0xdf71aa, 1)) | (ram, 0xdf71aa, 1) | (ram, 0xdf71aa, 1) | inferred |
| 77 | 0x7e25f0 | (ram, 0xdf71ea, 1) = copy((ram, 0xdf71ea, 1)) | (ram, 0xdf71ea, 1) | (ram, 0xdf71ea, 1) | inferred |
| 78 | 0x7e25f0 | (ram, 0xdf722a, 1) = copy((ram, 0xdf722a, 1)) | (ram, 0xdf722a, 1) | (ram, 0xdf722a, 1) | inferred |
| 79 | 0x7e25f0 | (ram, 0xdf726a, 1) = copy((ram, 0xdf726a, 1)) | (ram, 0xdf726a, 1) | (ram, 0xdf726a, 1) | inferred |
| 80 | 0x7e25f0 | (ram, 0xdf72aa, 1) = copy((ram, 0xdf72aa, 1)) | (ram, 0xdf72aa, 1) | (ram, 0xdf72aa, 1) | inferred |
| 81 | 0x7e25f0 | (ram, 0xdf72ea, 1) = copy((ram, 0xdf72ea, 1)) | (ram, 0xdf72ea, 1) | (ram, 0xdf72ea, 1) | inferred |
| 82 | 0x7e25f0 | (ram, 0xdf732a, 1) = copy((ram, 0xdf732a, 1)) | (ram, 0xdf732a, 1) | (ram, 0xdf732a, 1) | inferred |
| 83 | 0x7e25f0 | (ram, 0xdf736a, 1) = copy((ram, 0xdf736a, 1)) | (ram, 0xdf736a, 1) | (ram, 0xdf736a, 1) | inferred |
| 84 | 0x7e25f0 | (ram, 0xdf73aa, 1) = copy((ram, 0xdf73aa, 1)) | (ram, 0xdf73aa, 1) | (ram, 0xdf73aa, 1) | inferred |
| 85 | 0x7e25f0 | (ram, 0xdf73ea, 1) = copy((ram, 0xdf73ea, 1)) | (ram, 0xdf73ea, 1) | (ram, 0xdf73ea, 1) | inferred |
| 86 | 0x7e25f0 | (ram, 0xdf742a, 1) = copy((ram, 0xdf742a, 1)) | (ram, 0xdf742a, 1) | (ram, 0xdf742a, 1) | inferred |
| 87 | 0x7e25f0 | (ram, 0xdf746a, 1) = copy((ram, 0xdf746a, 1)) | (ram, 0xdf746a, 1) | (ram, 0xdf746a, 1) | inferred |
| 88 | 0x7e25f0 | (ram, 0xdf74aa, 1) = copy((ram, 0xdf74aa, 1)) | (ram, 0xdf74aa, 1) | (ram, 0xdf74aa, 1) | inferred |
| 89 | 0x7e25f0 | (ram, 0xdf74ea, 1) = copy((ram, 0xdf74ea, 1)) | (ram, 0xdf74ea, 1) | (ram, 0xdf74ea, 1) | inferred |
| 90 | 0x7e25f0 | (ram, 0xdf752a, 1) = copy((ram, 0xdf752a, 1)) | (ram, 0xdf752a, 1) | (ram, 0xdf752a, 1) | inferred |
| 91 | 0x7e25f0 | (ram, 0xdf756a, 1) = copy((ram, 0xdf756a, 1)) | (ram, 0xdf756a, 1) | (ram, 0xdf756a, 1) | inferred |
| 92 | 0x7e25f0 | (ram, 0xdf75aa, 1) = copy((ram, 0xdf75aa, 1)) | (ram, 0xdf75aa, 1) | (ram, 0xdf75aa, 1) | inferred |
| 93 | 0x7e25f0 | (ram, 0xdf75ea, 1) = copy((ram, 0xdf75ea, 1)) | (ram, 0xdf75ea, 1) | (ram, 0xdf75ea, 1) | inferred |
| 94 | 0x7e25f0 | (ram, 0xdf762a, 1) = copy((ram, 0xdf762a, 1)) | (ram, 0xdf762a, 1) | (ram, 0xdf762a, 1) | inferred |
| 95 | 0x7e25f0 | (ram, 0xdf766a, 1) = copy((ram, 0xdf766a, 1)) | (ram, 0xdf766a, 1) | (ram, 0xdf766a, 1) | inferred |
| 96 | 0x7e25f0 | (ram, 0xdf76aa, 1) = copy((ram, 0xdf76aa, 1)) | (ram, 0xdf76aa, 1) | (ram, 0xdf76aa, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2528\n0x7e25f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e2528 | 0x7e25f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2528\n0x7e25f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e2528 | 0x7e25f3 | 51 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TidyUpShadows["TidyUpShadows"]
    TidyUpShadows_caller["TidyUpShadows"]
    TidyUpShadows_caller --> TidyUpShadows
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TidyUpShadows` | `CShadows` | `0x32e6b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948408` | — | — | DATA | No | Yes |
| `0x32e6bc` | CShadows::TidyUpShadows | CShadows | COMPUTED_CALL | Yes | Yes |
| `0x886ac8` | — | — | INDIRECTION | No | Yes |
| `0x90be68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CShadows::TidyUpShadows | CShadows | DATA | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

