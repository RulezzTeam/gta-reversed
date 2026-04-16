# Function: `~CHoldEffect`

> **Qualified Name:** `CHoldEffect::~CHoldEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45212c` |
| **Signature** | `void ~CHoldEffect(CHoldEffect * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHoldEffect` |
| **Class** | `CHoldEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x45212c` .. `0x452163` |

## Function Metadata

**Comment:**

HoldEffect.cpp:49
DWARF DIE: 2bf2d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CHoldEffect(CHoldEffect * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45212c
 * Qualified namespace: CHoldEffect
 * Class / struct (namespace): CHoldEffect
 * Signature: void ~CHoldEffect(CHoldEffect * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * TYPE: CHoldEffect * * | CHoldEffect
 */

/* HoldEffect.cpp:49
   DWARF DIE: 2bf2d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CHoldEffect(CHoldEffect * this) */

void __thiscall CHoldEffect::~CHoldEffect(CHoldEffect *this)

{
  CHoldEffect **ppCVar1;
  CHoldEffect *pCVar2;
  
  ppCVar1 = &m_pChainHead;
  if (this->m_pPrev != (CHoldEffect *)0x0) {
    ppCVar1 = &this->m_pPrev->m_pNext;
  }
  *ppCVar1 = this->m_pNext;
  pCVar2 = (CHoldEffect *)&m_pChainTail;
  if (this->m_pNext != (CHoldEffect *)0x0) {
    pCVar2 = this->m_pNext;
  }
  pCVar2->m_pPrev = this->m_pPrev;
  CSprite2d::~CSprite2d(&this->m_Sprite);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45212c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 1 | `0x45212c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x45212c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x45212c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x452134` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x9be740, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x452138` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x45213c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x452140` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x452140` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000063, 8), (unique, 0x1000006b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x452140` | **COPY** | `(unique, 0x10000063, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 10 | `0x452140` | **COPY** | `(unique, 0x1000006b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 11 | `0x452144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 12 | `0x452148` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 13 | `0x452148` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 14 | `0x452148` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x452148` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x452148` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x452150` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x9be748, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x452154` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x452158` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x452158` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000053, 8), (unique, 0x1000005b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x452158` | **COPY** | `(unique, 0x10000053, 8)` | `(unique, 0x10000073, 8)` | Direct copy/assignment of a value |
| 22 | `0x452158` | **COPY** | `(unique, 0x1000005b, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 23 | `0x452158` | **CAST** | `(unique, 0x10000073, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 24 | `0x45215c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 25 | `0x45215c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x452160` | **CALL** | `` | `(ram, 0x329fc0, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x452160` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar1 | (unique, 0x3b500, 8) | ? | — | 31 | 63 | 32 |
| ppCVar1 | (unique, 0x10000063, 8) | ? | — | 63 | 90 | 27 |
| ppCVar1 | (unique, 0x1000006b, 8) | ? | — | 63 | 91 | 28 |
| this | (register, 0x4000, 8) | ? | — | 81 | 85 | 4 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 62 | 86 | 24 |
| pCVar2 | (unique, 0x10000053, 8) | ? | — | 62 | 88 | 26 |
| pCVar2 | (unique, 0x1000005b, 8) | ? | — | 62 | 89 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHoldEffect * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar1 | (unique, 0x3b500, 8) | 0x452140 | STORE@0x452144 |
| pCVar2 | (unique, 0x3b500, 8) | 0x452158 | PTRSUB@0x45215c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45212c | — |
| block_1 | BlockNode | B1 | 0x452140 | — |
| block_2 | BlockNode | B2 | 0x452140 | — |
| block_3 | BlockNode | B3 | 0x452158 | — |
| block_4 | BlockNode | B4 | 0x452158 | — |
| stmt_0 | StmtNode | load | 0x45212c | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_2 | StmtNode | load | 0x45212c | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x45212c | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x45212c | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x452134 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x9be740, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x452138 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x45213c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x452140 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x452140 | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000063, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x452140 | 9 |
| expr_19 | ExprNode | (unique, 0x10000063, 8) (register, 0x4050, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x452140 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | store | 0x452144 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48700, 8) | — | — |
| stmt_24 | StmtNode | load | 0x452148 | 12 |
| expr_25 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_26 | StmtNode | load | 0x452148 | 13 |
| expr_27 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x452148 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x452148 | 15 |
| expr_31 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x452148 | 16 |
| expr_33 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x452150 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x9be748, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x452154 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x452158 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x452158 | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000053, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x452158 | 21 |
| expr_43 | ExprNode | (unique, 0x10000053, 8) (unique, 0x10000073, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x452158 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x48700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x452158 | 23 |
| expr_47 | ExprNode | (unique, 0x10000073, 8) (register, 0x4050, 8) | — | — |
| stmt_48 | StmtNode | store | 0x45215c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x48400, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x45215c | 25 |
| expr_51 | ExprNode | (unique, 0x10000043, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | call | 0x452160 | 26 |
| expr_53 | ExprNode | None (ram, 0x329fc0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x452160 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45212c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 1 | 0x45212c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x45212c | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x45212c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x452134 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x9be740, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x9be740, 8) | inferred |
| 5 | 0x452138 | (unique, 0x23700, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 6 | 0x45213c | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 7 | 0x452140 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x452140 | (unique, 0x3b500, 8) = phi((unique, 0x10000063, 8), (unique, 0x1000006b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000063, 8), (unique, 0x1000006b, 8) | inferred |
| 9 | 0x452140 | (unique, 0x10000063, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000063, 8) | (register, 0x4050, 8) | inferred |
| 10 | 0x452140 | (unique, 0x1000006b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000006b, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x452144 | *((unique, 0x3b500, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x48700, 8) | exact |
| 12 | 0x452148 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 13 | 0x452148 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 14 | 0x452148 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 15 | 0x452148 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x452148 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x452150 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x9be748, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x9be748, 8) | inferred |
| 18 | 0x452154 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 19 | 0x452158 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x452158 | (unique, 0x3b500, 8) = phi((unique, 0x10000053, 8), (unique, 0x1000005b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000053, 8), (unique, 0x1000005b, 8) | inferred |
| 21 | 0x452158 | (unique, 0x10000053, 8) = copy((unique, 0x10000073, 8)) | (unique, 0x10000053, 8) | (unique, 0x10000073, 8) | inferred |
| 22 | 0x452158 | (unique, 0x1000005b, 8) = copy((unique, 0x48700, 8)) | (unique, 0x1000005b, 8) | (unique, 0x48700, 8) | inferred |
| 23 | 0x452158 | (unique, 0x10000073, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000073, 8) | (register, 0x4050, 8) | inferred |
| 24 | 0x45215c | *((unique, 0x10000043, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000043, 8), (unique, 0x48400, 8) | exact |
| 25 | 0x45215c | (unique, 0x10000043, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x452160 | (ram, 0x329fc0, 8)((register, 0x4000, 8)) |  | (ram, 0x329fc0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x452160 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x45212c\n0x452140"]
    BB1["Block 1\n0x452140\n0x452140"]
    BB2["Block 2\n0x452140\n0x452158"]
    BB3["Block 3\n0x452158\n0x452158"]
    BB4["Block 4\n0x452158\n0x452160"]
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
| 0 | 0x45212c | 0x452140 | 0 | 2 |
| 1 | 0x452140 | 0x452140 | 1 | 1 |
| 2 | 0x452140 | 0x452158 | 2 | 2 |
| 3 | 0x452158 | 0x452158 | 1 | 1 |
| 4 | 0x452158 | 0x452160 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45212c\n0x452163"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45212c | 0x452163 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHoldEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x3b500, 8) |
| global_write | addr: (unique, 0x10000043, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CHoldEffect["~CHoldEffect"]
    _CHoldEffect_caller["~CHoldEffect"]
    _CHoldEffect_caller --> _CHoldEffect
    _CSprite2d_callee["~CSprite2d"]
    _CHoldEffect -->|"call"| _CSprite2d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CHoldEffect` | `CHoldEffect` | `0x31c660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x452160` | No | Yes | ~CSprite2d |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f3e0` | — | — | DATA | No | Yes |
| `0x31c66c` | CHoldEffect::~CHoldEffect | CHoldEffect | COMPUTED_CALL | Yes | Yes |
| `0x86e688` | — | — | INDIRECTION | No | Yes |
| `0x8a6c78` | — | — | DATA | No | Yes |

## Class Context: `CHoldEffect`

```mermaid
classDiagram
    class CHoldEffect {
        CHoldEffect * m_pPrev
        CHoldEffect * m_pNext
        CSprite2d m_Sprite
        CRect m_RectScreen
        float m_fProgress
        UpdateAll()
        ~CHoldEffect()
        DrawAll()
        Draw()
        CHoldEffect()
    }
    note "No inheritance relations found"
```

