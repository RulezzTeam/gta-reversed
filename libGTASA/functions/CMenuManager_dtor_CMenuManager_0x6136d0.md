# Function: `~CMenuManager`

> **Qualified Name:** `CMenuManager::~CMenuManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6136d0` |
| **Signature** | `void ~CMenuManager(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x6136d0` .. `0x6137b7` |

## Function Metadata

**Comment:**

Frontend.cpp:231
DWARF DIE: aeaa42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CMenuManager(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6136d0
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void ~CMenuManager(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UnloadTextures @ 0x6137b8 | CMenuManager
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * TYPE: CMenuManager * | CMenuManager
 */

/* Frontend.cpp:231
   DWARF DIE: aeaa42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CMenuManager(CMenuManager * this) */

void __thiscall CMenuManager::~CMenuManager(CMenuManager *this)

{
  UnloadTextures(this);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 0x18);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 0x17);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 0x16);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 0x15);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 0x14);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 0x13);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 0x12);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 0x11);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 0x10);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 0xf);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 0xe);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 0xd);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 0xc);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 0xb);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 10);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 9);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 8);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 7);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 6);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 5);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 4);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 3);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 2);
  CSprite2d::~CSprite2d(this->FrontEndSprites + 1);
  CSprite2d::~CSprite2d(this->FrontEndSprites);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6136e0` | **CALL** | `` | `(ram, 0x6137b8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x6136e4` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6136e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ea, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x6136e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6136ec` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 5 | `0x6136f0` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6136f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000102, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6136f4` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 8 | `0x6136f8` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6136f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000112, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6136fc` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x613700` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x613700` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000122, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x613704` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 14 | `0x613708` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x613708` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000132, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x61370c` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x613710` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x613710` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000142, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x613714` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 20 | `0x613718` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x613718` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000152, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x61371c` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 23 | `0x613720` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x613720` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000162, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x613724` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 26 | `0x613728` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x613728` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000172, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x61372c` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 29 | `0x613730` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x613730` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000182, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x613734` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 32 | `0x613738` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x613738` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000192, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x61373c` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 35 | `0x613740` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x613740` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001a2, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x613744` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 38 | `0x613748` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x613748` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001b2, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x61374c` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 41 | `0x613750` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x613750` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001c2, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x613754` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 44 | `0x613758` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x613758` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001d2, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x61375c` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 47 | `0x613760` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x613760` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001e2, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x613764` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 50 | `0x613768` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x613768` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001f2, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x61376c` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 53 | `0x613770` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x613770` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000202, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x613774` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 56 | `0x613778` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x613778` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000212, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x61377c` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 59 | `0x613780` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x613780` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000222, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x613784` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 62 | `0x613788` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x613788` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000232, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x61378c` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 65 | `0x613790` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x613790` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000242, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x613794` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 68 | `0x613798` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x613798` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000252, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x61379c` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 71 | `0x6137a0` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6137a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000262, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6137a4` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 74 | `0x6137b4` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 75 | `0x6137b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 21 | 594 | 573 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 26

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6136d0 | — |
| stmt_0 | StmtNode | call | 0x6136e0 | 0 |
| expr_1 | ExprNode | None (ram, 0x6137b8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6136e4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6136e4 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ea, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6136e8 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6136ec | 4 |
| expr_9 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6136f0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6136f0 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000102, 8), (const, 0x17, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6136f4 | 7 |
| expr_15 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6136f8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6136f8 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000112, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6136fc | 10 |
| expr_21 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x613700 | 11 |
| expr_23 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x613700 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000122, 8), (const, 0x15, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x613704 | 13 |
| expr_27 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x613708 | 14 |
| expr_29 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x613708 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000132, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x61370c | 16 |
| expr_33 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x613710 | 17 |
| expr_35 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x613710 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000142, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x613714 | 19 |
| expr_39 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x613718 | 20 |
| expr_41 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x613718 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000152, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x61371c | 22 |
| expr_45 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x613720 | 23 |
| expr_47 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x613720 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000162, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x613724 | 25 |
| expr_51 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x613728 | 26 |
| expr_53 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x613728 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000172, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x61372c | 28 |
| expr_57 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x613730 | 29 |
| expr_59 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x613730 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000182, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x613734 | 31 |
| expr_63 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x613738 | 32 |
| expr_65 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x613738 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000192, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x61373c | 34 |
| expr_69 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x613740 | 35 |
| expr_71 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x613740 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a2, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x613744 | 37 |
| expr_75 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x613748 | 38 |
| expr_77 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x613748 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b2, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x61374c | 40 |
| expr_81 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x613750 | 41 |
| expr_83 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x613750 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c2, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x613754 | 43 |
| expr_87 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x613758 | 44 |
| expr_89 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x613758 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d2, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x61375c | 46 |
| expr_93 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x613760 | 47 |
| expr_95 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x613760 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e2, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x613764 | 49 |
| expr_99 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x613768 | 50 |
| expr_101 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x613768 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f2, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x61376c | 52 |
| expr_105 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x613770 | 53 |
| expr_107 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x613770 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000202, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x613774 | 55 |
| expr_111 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x613778 | 56 |
| expr_113 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x613778 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000212, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x61377c | 58 |
| expr_117 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x613780 | 59 |
| expr_119 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x613780 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000222, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x613784 | 61 |
| expr_123 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x613788 | 62 |
| expr_125 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x613788 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000232, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x61378c | 64 |
| expr_129 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x613790 | 65 |
| expr_131 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x613790 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000242, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x613794 | 67 |
| expr_135 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x613798 | 68 |
| expr_137 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x613798 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000252, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x61379c | 70 |
| expr_141 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6137a0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6137a0 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000262, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x6137a4 | 73 |
| expr_147 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | call | 0x6137b4 | 74 |
| expr_149 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | return | 0x6137b4 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6136e0 | (ram, 0x6137b8, 8)((register, 0x4000, 8)) |  | (ram, 0x6137b8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x6136e4 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 2 | 0x6136e4 | (unique, 0x23700, 8) = ptradd((unique, 0x100000ea, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ea, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6136e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 4 | 0x6136ec | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x6136f0 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 6 | 0x6136f0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000102, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000102, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6136f4 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x6136f8 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 9 | 0x6136f8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000112, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000112, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6136fc | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x613700 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 12 | 0x613700 | (unique, 0x23700, 8) = ptradd((unique, 0x10000122, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000122, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 13 | 0x613704 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x613708 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 15 | 0x613708 | (unique, 0x23700, 8) = ptradd((unique, 0x10000132, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000132, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 16 | 0x61370c | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x613710 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 18 | 0x613710 | (unique, 0x23700, 8) = ptradd((unique, 0x10000142, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000142, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 19 | 0x613714 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x613718 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 21 | 0x613718 | (unique, 0x23700, 8) = ptradd((unique, 0x10000152, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000152, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 22 | 0x61371c | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x613720 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 24 | 0x613720 | (unique, 0x23700, 8) = ptradd((unique, 0x10000162, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000162, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 25 | 0x613724 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x613728 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 27 | 0x613728 | (unique, 0x23700, 8) = ptradd((unique, 0x10000172, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000172, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 28 | 0x61372c | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x613730 | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 30 | 0x613730 | (unique, 0x23700, 8) = ptradd((unique, 0x10000182, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000182, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 31 | 0x613734 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x613738 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 33 | 0x613738 | (unique, 0x23700, 8) = ptradd((unique, 0x10000192, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000192, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 34 | 0x61373c | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x613740 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 36 | 0x613740 | (unique, 0x23700, 8) = ptradd((unique, 0x100001a2, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a2, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 37 | 0x613744 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x613748 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 39 | 0x613748 | (unique, 0x23700, 8) = ptradd((unique, 0x100001b2, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b2, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 40 | 0x61374c | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x613750 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 42 | 0x613750 | (unique, 0x23700, 8) = ptradd((unique, 0x100001c2, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c2, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 43 | 0x613754 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x613758 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 45 | 0x613758 | (unique, 0x23700, 8) = ptradd((unique, 0x100001d2, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d2, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 46 | 0x61375c | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x613760 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 48 | 0x613760 | (unique, 0x23700, 8) = ptradd((unique, 0x100001e2, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e2, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 49 | 0x613764 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x613768 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 51 | 0x613768 | (unique, 0x23700, 8) = ptradd((unique, 0x100001f2, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f2, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 52 | 0x61376c | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x613770 | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 54 | 0x613770 | (unique, 0x23700, 8) = ptradd((unique, 0x10000202, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000202, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 55 | 0x613774 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x613778 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 57 | 0x613778 | (unique, 0x23700, 8) = ptradd((unique, 0x10000212, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000212, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 58 | 0x61377c | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x613780 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 60 | 0x613780 | (unique, 0x23700, 8) = ptradd((unique, 0x10000222, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000222, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 61 | 0x613784 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x613788 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 63 | 0x613788 | (unique, 0x23700, 8) = ptradd((unique, 0x10000232, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000232, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 64 | 0x61378c | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x613790 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 66 | 0x613790 | (unique, 0x23700, 8) = ptradd((unique, 0x10000242, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000242, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 67 | 0x613794 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x613798 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 69 | 0x613798 | (unique, 0x23700, 8) = ptradd((unique, 0x10000252, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000252, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 70 | 0x61379c | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x6137a0 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 72 | 0x6137a0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000262, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000262, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 73 | 0x6137a4 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x6137b4 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x6137b4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6136d0\n0x6137b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6136d0 | 0x6137b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6136d0\n0x6137b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6136d0 | 0x6137b7 | 58 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6137b8, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CMenuManager["~CMenuManager"]
    UnloadTextures_callee["UnloadTextures"]
    _CMenuManager -->|"call"| UnloadTextures_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CMenuManager -->|"call"| _CSprite2d_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UnloadTextures` | `CMenuManager` | `0x6137b8` | `0x6136e0` | No | No |  |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x6136ec` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x6136f4` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x6136fc` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x613704` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x61370c` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x613714` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x61371c` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x613724` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x61372c` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x613734` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x61373c` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x613744` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x61374c` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x613754` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x61375c` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x613764` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x61376c` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x613774` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x61377c` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x613784` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x61378c` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x613794` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x61379c` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x6137a4` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x6137b4` | No | Yes | ~CSprite2d |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c930` | — | — | DATA | No | Yes |
| `0x879f08` | — | — | INDIRECTION | No | Yes |
| `0x8d6138` | — | — | DATA | No | Yes |
| `0x335d3c` | _GLOBAL__sub_I_Frontend.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMenuManager::~CMenuManager | CMenuManager | WRITE | Yes | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

