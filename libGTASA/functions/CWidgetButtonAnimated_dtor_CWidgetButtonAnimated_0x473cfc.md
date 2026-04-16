# Function: `~CWidgetButtonAnimated`

> **Qualified Name:** `CWidgetButtonAnimated::~CWidgetButtonAnimated`

| Property | Value |
| -------- | ----- |
| **Address** | `0x473cfc` |
| **Signature** | `void ~CWidgetButtonAnimated(CWidgetButtonAnimated * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonAnimated` |
| **Class** | `CWidgetButtonAnimated` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x473cfc` .. `0x473d83` |

## Function Metadata

**Comment:**

WidgetButtonAnimated.cpp:54
DWARF DIE: 3113ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetButtonAnimated(CWidgetButtonAnimated * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x473cfc
 * Qualified namespace: CWidgetButtonAnimated
 * Class / struct (namespace): CWidgetButtonAnimated
 * Signature: void ~CWidgetButtonAnimated(CWidgetButtonAnimated * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * TYPE: CWidgetButtonAnimated * | CWidgetButtonAnimated
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonAnimated.cpp:54
   DWARF DIE: 3113ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetButtonAnimated(CWidgetButtonAnimated * this) */

void __thiscall CWidgetButtonAnimated::~CWidgetButtonAnimated(CWidgetButtonAnimated *this)

{
  CWidgetButtonAnimated **ppCVar1;
  CWidgetButtonAnimated *pCVar2;
  CWidgetButtonAnimated *pCVar3;
  
  pCVar2 = this->m_pPrev;
  pCVar3 = this->m_pNext;
  (this->super_CWidgetButton).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetButtonAnimated_00926e18;
  ppCVar1 = &m_pChainHead;
  if (pCVar2 != (CWidgetButtonAnimated *)0x0) {
    ppCVar1 = &pCVar2->m_pNext;
  }
  *ppCVar1 = pCVar3;
  ppCVar1 = &m_pChainTail;
  if (this->m_pNext != (CWidgetButtonAnimated *)0x0) {
    ppCVar1 = &this->m_pNext->m_pPrev;
  }
  *ppCVar1 = this->m_pPrev;
  CSprite2d::~CSprite2d(&this->m_SpriteDepressed);
                    /* Begin: inline void ~CWidgetButton(CWidgetButton * this) */
  (this->super_CWidgetButton).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetButton_00926cf0;
  CSprite2d::~CSprite2d(&(this->super_CWidgetButton).m_SpriteFill);
  CWidget::~CWidget((CWidget *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x473d14` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x473d14` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x473d14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x473d14` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x473d1c` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0x9d8e98, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x473d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8), (unique, 0x100000dd, 8)` | Store value to memory address |
| 6 | `0x473d24` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x926e18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x473d24` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x473d24` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x473d24` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x473d24` | **CAST** | `(unique, 0x100000dd, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 11 | `0x473d28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x473d2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x473d30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x473d30` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000cd, 8), (unique, 0x100000d5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x473d30` | **COPY** | `(unique, 0x100000cd, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 16 | `0x473d30` | **COPY** | `(unique, 0x100000d5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x473d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 18 | `0x473d38` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 19 | `0x473d38` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 20 | `0x473d38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x473d38` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x473d40` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x9d8ea0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x473d44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x473d48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x48700, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x473d4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x473d50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x473d50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000bd, 8), (unique, 0x100000c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x473d50` | **COPY** | `(unique, 0x100000bd, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 29 | `0x473d50` | **COPY** | `(unique, 0x100000c5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 30 | `0x473d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 31 | `0x473d58` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 32 | `0x473d64` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x473d64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000007d, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x473d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8), (unique, 0x100000e5, 8)` | Store value to memory address |
| 35 | `0x473d6c` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x926cf0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x473d6c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x473d6c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x473d6c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x473d6c` | **CAST** | `(unique, 0x100000e5, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 40 | `0x473d70` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x23700, 8)` | Direct function call |
| 41 | `0x473d80` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x100000ed, 8)` | Direct function call |
| 42 | `0x473d80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x473d80` | **CAST** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 197 | 219 | 22 |
| ppCVar1 | (unique, 0x3b500, 8) | ? | — | 60 | 142 | 82 |
| ppCVar1 | (unique, 0x3b500, 8) | ? | — | 99 | 141 | 42 |
| ppCVar1 | (unique, 0x100000bd, 8) | ? | — | 141 | 213 | 72 |
| ppCVar1 | (unique, 0x100000c5, 8) | ? | — | 141 | 214 | 73 |
| ppCVar1 | (unique, 0x100000cd, 8) | ? | — | 142 | 215 | 73 |
| ppCVar1 | (unique, 0x100000d5, 8) | ? | — | 142 | 216 | 74 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 21 | 200 | 179 |
| pCVar3 | (unique, 0x48700, 8) | ? | — | 23 | 60 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonAnimated * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar1 | (unique, 0x3b500, 8) | 0x473d30 | STORE@0x473d34 |
| ppCVar1 | (unique, 0x3b500, 8) | 0x473d50 | STORE@0x473d54 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 26

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x473cfc | — |
| block_1 | BlockNode | B1 | 0x473d30 | — |
| block_2 | BlockNode | B2 | 0x473d30 | — |
| block_3 | BlockNode | B3 | 0x473d50 | — |
| block_4 | BlockNode | B4 | 0x473d50 | — |
| stmt_0 | StmtNode | load | 0x473d14 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x473d14 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x473d14 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x473d14 | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x473d1c | 4 |
| expr_9 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0x9d8e98, 8) | — | — |
| stmt_10 | StmtNode | store | 0x473d24 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ad, 8), (unique, 0x100000dd, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x473d24 | 6 |
| expr_13 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x926e18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x473d24 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x473d24 | 8 |
| expr_17 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x473d24 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x473d24 | 10 |
| expr_21 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x10000035, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x473d28 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x48400, 8), (const, 0xd0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x473d2c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x473d30 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x473d30 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000cd, 8), (unique, 0x100000d5, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x473d30 | 15 |
| expr_31 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4058, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x473d30 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | store | 0x473d34 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48700, 8) | — | — |
| stmt_36 | StmtNode | load | 0x473d38 | 18 |
| expr_37 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_38 | StmtNode | load | 0x473d38 | 19 |
| expr_39 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x473d38 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x473d38 | 21 |
| expr_43 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x473d40 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x9d8ea0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x473d44 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x473d48 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x48700, 8), (const, 0xc8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x473d4c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x473d50 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x473d50 | 27 |
| expr_55 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000bd, 8), (unique, 0x100000c5, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x473d50 | 28 |
| expr_57 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4050, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x473d50 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | store | 0x473d54 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48400, 8) | — | — |
| stmt_62 | StmtNode | call | 0x473d58 | 31 |
| expr_63 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x473d64 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x473d64 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007d, 8), (const, 0xb0, 8) | — | — |
| stmt_68 | StmtNode | store | 0x473d6c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b5, 8), (unique, 0x100000e5, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x473d6c | 35 |
| expr_71 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x926cf0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x473d6c | 36 |
| expr_73 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x473d6c | 37 |
| expr_75 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x473d6c | 38 |
| expr_77 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x473d6c | 39 |
| expr_79 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_80 | StmtNode | call | 0x473d70 | 40 |
| expr_81 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | call | 0x473d80 | 41 |
| expr_83 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x100000ed, 8) | — | — |
| stmt_84 | StmtNode | return | 0x473d80 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x473d80 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x473d14 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x473d14 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x473d14 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 3 | 0x473d14 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 4 | 0x473d1c | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e98, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0x9d8e98, 8) | inferred |
| 5 | 0x473d24 | *((unique, 0x100000ad, 8)) = (unique, 0x100000dd, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ad, 8), (unique, 0x100000dd, 8) | exact |
| 6 | 0x473d24 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x926e18, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x926e18, 8) | inferred |
| 7 | 0x473d24 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x473d24 | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 9 | 0x473d24 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 10 | 0x473d24 | (unique, 0x100000dd, 8) = cast((unique, 0x10000035, 8)) | (unique, 0x100000dd, 8) | (unique, 0x10000035, 8) | inferred |
| 11 | 0x473d28 | (unique, 0x23700, 8) = ptrsub((unique, 0x48400, 8), (const, 0xd0, 8)) | (unique, 0x23700, 8) | (unique, 0x48400, 8), (const, 0xd0, 8) | inferred |
| 12 | 0x473d2c | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 13 | 0x473d30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x473d30 | (unique, 0x3b500, 8) = phi((unique, 0x100000cd, 8), (unique, 0x100000d5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000cd, 8), (unique, 0x100000d5, 8) | inferred |
| 15 | 0x473d30 | (unique, 0x100000cd, 8) = copy((register, 0x4058, 8)) | (unique, 0x100000cd, 8) | (register, 0x4058, 8) | inferred |
| 16 | 0x473d30 | (unique, 0x100000d5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000d5, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x473d34 | *((unique, 0x3b500, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48700, 8) | exact |
| 18 | 0x473d38 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 19 | 0x473d38 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 20 | 0x473d38 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 21 | 0x473d38 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 22 | 0x473d40 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8ea0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x9d8ea0, 8) | inferred |
| 23 | 0x473d44 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 24 | 0x473d48 | (unique, 0x23700, 8) = ptrsub((unique, 0x48700, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (unique, 0x48700, 8), (const, 0xc8, 8) | inferred |
| 25 | 0x473d4c | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 26 | 0x473d50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x473d50 | (unique, 0x3b500, 8) = phi((unique, 0x100000bd, 8), (unique, 0x100000c5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000bd, 8), (unique, 0x100000c5, 8) | inferred |
| 28 | 0x473d50 | (unique, 0x100000bd, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000bd, 8) | (register, 0x4050, 8) | inferred |
| 29 | 0x473d50 | (unique, 0x100000c5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000c5, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x473d54 | *((unique, 0x3b500, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48400, 8) | exact |
| 31 | 0x473d58 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x473d64 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x473d64 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0xb0, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007d, 8), (const, 0xb0, 8) | inferred |
| 34 | 0x473d6c | *((unique, 0x100000b5, 8)) = (unique, 0x100000e5, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b5, 8), (unique, 0x100000e5, 8) | exact |
| 35 | 0x473d6c | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x926cf0, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x926cf0, 8) | inferred |
| 36 | 0x473d6c | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x473d6c | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 38 | 0x473d6c | (unique, 0x100000b5, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 39 | 0x473d6c | (unique, 0x100000e5, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x100000e5, 8) | (unique, 0x1000002d, 8) | inferred |
| 40 | 0x473d70 | (ram, 0x329fc0, 8)((unique, 0x23700, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x473d80 | (ram, 0x32c420, 8)((unique, 0x100000ed, 8)) |  | (ram, 0x32c420, 8), (unique, 0x100000ed, 8) | inferred |
| 42 | 0x473d80 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x473d80 | (unique, 0x100000ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x473cfc\n0x473d30"]
    BB1["Block 1\n0x473d30\n0x473d30"]
    BB2["Block 2\n0x473d30\n0x473d50"]
    BB3["Block 3\n0x473d50\n0x473d50"]
    BB4["Block 4\n0x473d50\n0x473d80"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x473cfc | 0x473d30 | 0 | 2 |
| 1 | 0x473d30 | 0x473d30 | 1 | 1 |
| 2 | 0x473d30 | 0x473d50 | 2 | 2 |
| 3 | 0x473d50 | 0x473d50 | 1 | 1 |
| 4 | 0x473d50 | 0x473d80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x473cfc\n0x473d83"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x473cfc | 0x473d83 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonAnimated * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ad, 8) |
| global_write | addr: (unique, 0x3b500, 8) |
| global_write | addr: (unique, 0x3b500, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| global_write | addr: (unique, 0x100000b5, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x32c420, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetButtonAnimated["~CWidgetButtonAnimated"]
    _CWidgetButtonAnimated_caller["~CWidgetButtonAnimated"]
    _CWidgetButtonAnimated_caller --> _CWidgetButtonAnimated
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetButtonAnimated -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetButtonAnimated -->|"call"| _CSprite2d_callee
    _CWidget_callee["~CWidget"]
    _CWidgetButtonAnimated -->|"call"| _CWidget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CWidgetButtonAnimated` | `CWidgetButtonAnimated` | `0x325a50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x473d58` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x473d70` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x473d80` | No | Yes | ~CWidget |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943dd8` | — | — | DATA | No | Yes |
| `0x325a5c` | CWidgetButtonAnimated::~CWidgetButtonAnimated | CWidgetButtonAnimated | COMPUTED_CALL | Yes | Yes |
| `0x86f538` | — | — | INDIRECTION | No | Yes |
| `0x8aa9d8` | — | — | DATA | No | Yes |
| `0x926e18` | — | — | DATA | No | Yes |
| `0x926f40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonAnimated::~CWidgetButtonAnimated | CWidgetButtonAnimated | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonAnimated`

```mermaid
classDiagram
    class CWidgetButtonAnimated {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonAnimated()
        ~CWidgetButtonAnimated()
        AnyObjectEnabled()
        CWidgetButtonAnimated()
        CWidgetButtonAnimated()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926e08`
