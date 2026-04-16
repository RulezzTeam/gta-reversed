# Function: `GetComponentWorldPosition`

> **Qualified Name:** `CBike::GetComponentWorldPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781cf4` |
| **Signature** | `void GetComponentWorldPosition(CBike * this, int32 component, CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x781cf4` .. `0x781d2f` |

## Function Metadata

**Comment:**

Bike.cpp:613
DWARF DIE: 10eef79
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetComponentWorldPosition(CBike * this, int32 component, CVector * posn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x781cf4
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void GetComponentWorldPosition(CBike * this, int32 component, CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVector * | CVector
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CBike * | CBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:613
   DWARF DIE: 10eef79
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetComponentWorldPosition(CBike * this, int32 component, CVector *
   posn) */

void __thiscall CBike::GetComponentWorldPosition(CBike *this,int32 component,CVector *posn)

{
  RwReal RVar1;
  RwReal RVar2;
  RwMatrix *pRVar3;
  
                    /* Unresolved local var: RwMatrix * pMatrix@[???] */
  if (this->m_aBikeNodes[component] != (RwFrame *)0x0) {
    pRVar3 = RwFrameGetLTM(this->m_aBikeNodes[component]);
    RVar1 = (pRVar3->pos).x;
    RVar2 = (pRVar3->pos).y;
    (posn->super_RwV3d).z = (pRVar3->pos).z;
    (posn->super_RwV3d).x = RVar1;
    (posn->super_RwV3d).y = RVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x781d00` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x781d04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x781d04` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x781d04` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x781d0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x781d0c` | **CBRANCH** | `` | `(ram, 0x781d24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x781d10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x781d14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x781d14` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x781d14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x781d18` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x781d18` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x781d18` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x781d18` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x781d18` | **LOAD** | `(unique, 0x10000092, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 15 | `0x781d18` | **LOAD** | `(unique, 0x10000096, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 16 | `0x781d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x781d1c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x781d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x781d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x10000092, 4)` | Store value to memory address |
| 20 | `0x781d20` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x781d20` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x781d20` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x781d20` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x781d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x10000096, 4)` | Store value to memory address |
| 25 | `0x781d2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| component | (register, 0x4008, 4) | ? | — | 16 | 16 | 0 |
| posn | (register, 0x4010, 8) | ? | — | 99 | 113 | 14 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 32 | 107 | 75 |
| RVar1 | (unique, 0x10000092, 4) | ? | — | 41 | 109 | 68 |
| RVar2 | (unique, 0x10000096, 4) | ? | — | 110 | 115 | 5 |
| this | (register, 0x4000, 8) | ? | — | 94 | 94 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| component | typedef int32 sdword | 1 |
| posn | CVector * | 1 |
| this | CBike * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x781cf4 | — |
| block_1 | BlockNode | B1 | 0x781d10 | — |
| block_2 | BlockNode | B2 | 0x781d24 | — |
| stmt_0 | StmtNode | assignment | 0x781d00 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x781d04 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x781d04 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x781d04 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x781d0c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x781d0c | 5 |
| expr_11 | ExprNode | None (ram, 0x781d24, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x781d10 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x781d14 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x781d14 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x781d14 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x781d18 | 10 |
| expr_21 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x781d18 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x781d18 | 12 |
| expr_25 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x781d18 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x781d18 | 14 |
| expr_29 | ExprNode | (unique, 0x10000092, 4) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_30 | StmtNode | load | 0x781d18 | 15 |
| expr_31 | ExprNode | (unique, 0x10000096, 4) (const, 0x1b1, 4), (unique, 0x1000008a, 8) | — | — |
| stmt_32 | StmtNode | store | 0x781d1c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x781d1c | 17 |
| expr_35 | ExprNode | (unique, 0x10000042, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x781d1c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x781d20 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x10000092, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x781d20 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x781d20 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x781d20 | 22 |
| expr_45 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x781d20 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x781d20 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x10000096, 4) | — | — |
| stmt_50 | StmtNode | return | 0x781d2c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x781d00 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x781d04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x781d04 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 3 | 0x781d04 | (unique, 0xc200, 8) = ptradd((unique, 0x1000001a, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x781d0c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x781d0c | if ((unique, 0x31600, 1)) goto (ram, 0x781d24, 1) |  | (ram, 0x781d24, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x781d10 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x781d14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x781d14 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 9 | 0x781d14 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 10 | 0x781d18 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 11 | 0x781d18 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 12 | 0x781d18 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x781d18 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x4, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x4, 8) | inferred |
| 14 | 0x781d18 | (unique, 0x10000092, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000092, 4) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 15 | 0x781d18 | (unique, 0x10000096, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000096, 4) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 16 | 0x781d1c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x781d1c | (unique, 0x10000042, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x781d1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 19 | 0x781d20 | *((unique, 0x100000a2, 8)) = (unique, 0x10000092, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x10000092, 4) | exact |
| 20 | 0x781d20 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x781d20 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x781d20 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x781d20 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x4, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x4, 8) | inferred |
| 24 | 0x781d20 | *((unique, 0x100000b2, 8)) = (unique, 0x10000096, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x10000096, 4) | exact |
| 25 | 0x781d2c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x781cf4\n0x781d0c"]
    BB1["Block 1\n0x781d10\n0x781d20"]
    BB2["Block 2\n0x781d24\n0x781d2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781cf4 | 0x781d0c | 0 | 2 |
| 1 | 0x781d10 | 0x781d20 | 1 | 1 |
| 2 | 0x781d24 | 0x781d2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x781cf4\n0x781d0f"]
    BB1["Block 1\n0x781d10\n0x781d23"]
    BB2["Block 2\n0x781d24\n0x781d2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x781cf4 | 0x781d0f | 7 |
| 1 | 0x781d10 | 0x781d23 | 5 |
| 2 | 0x781d24 | 0x781d2f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | component | typedef int32 sdword |
| parameter | posn | CVector * |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0x100000b2, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetComponentWorldPosition["GetComponentWorldPosition"]
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    GetComponentWorldPosition -->|"call"| RwFrameGetLTM_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x781d10` | No | Yes | RwFrameGetLTM |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884c58` | — | — | INDIRECTION | No | Yes |
| `0x903898` | — | — | DATA | No | Yes |
| `0x93bf10` | — | — | DATA | No | Yes |
| `0x93c140` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CBike::GetComponentWorldPosition | CBike | WRITE | Yes | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
