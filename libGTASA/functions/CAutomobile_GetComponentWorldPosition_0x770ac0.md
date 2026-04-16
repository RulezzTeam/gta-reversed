# Function: `GetComponentWorldPosition`

> **Qualified Name:** `CAutomobile::GetComponentWorldPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x770ac0` |
| **Signature** | `void GetComponentWorldPosition(CAutomobile * this, int32 component, CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x770ac0` .. `0x770afb` |

## Function Metadata

**Comment:**

Automobile.cpp:1536
DWARF DIE: 10caf3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetComponentWorldPosition(CAutomobile * this, int32 component, CVector * posn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x770ac0
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void GetComponentWorldPosition(CAutomobile * this, int32 component, CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:1536
   DWARF DIE: 10caf3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetComponentWorldPosition(CAutomobile * this, int32 component,
   CVector * posn) */

void __thiscall
CAutomobile::GetComponentWorldPosition(CAutomobile *this,int32 component,CVector *posn)

{
  RwReal RVar1;
  RwReal RVar2;
  RwMatrix *pRVar3;
  
                    /* Unresolved local var: RwMatrix * pMatrix@[???] */
  if (this->m_aCarNodes[component] != (RwFrame *)0x0) {
    pRVar3 = RwFrameGetLTM(this->m_aCarNodes[component]);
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
| 0 | `0x770acc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x770ad0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x770ad0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x770ad0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000001a, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x770ad8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x770ad8` | **CBRANCH** | `` | `(ram, 0x770af0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x770adc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x770ae0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x770ae0` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x770ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x770ae4` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x770ae4` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x770ae4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x770ae4` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x770ae4` | **LOAD** | `(unique, 0x10000092, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 15 | `0x770ae4` | **LOAD** | `(unique, 0x10000096, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 16 | `0x770ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x770ae8` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x770ae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x770aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x10000092, 4)` | Store value to memory address |
| 20 | `0x770aec` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x770aec` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x770aec` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x770aec` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x770aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x10000096, 4)` | Store value to memory address |
| 25 | `0x770af8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| RVar1 | (unique, 0x10000092, 4) | ? | — | 41 | 109 | 68 |
| RVar2 | (unique, 0x10000096, 4) | ? | — | 110 | 115 | 5 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 32 | 107 | 75 |
| this | (register, 0x4000, 8) | ? | — | 94 | 94 | 0 |
| posn | (register, 0x4010, 8) | ? | — | 99 | 113 | 14 |
| component | (register, 0x4008, 4) | ? | — | 16 | 16 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |
| posn | CVector * | 1 |
| component | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x770ac0 | — |
| block_1 | BlockNode | B1 | 0x770adc | — |
| block_2 | BlockNode | B2 | 0x770af0 | — |
| stmt_0 | StmtNode | assignment | 0x770acc | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x770ad0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x770ad0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x770ad0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001a, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x770ad8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x770ad8 | 5 |
| expr_11 | ExprNode | None (ram, 0x770af0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x770adc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x770ae0 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x770ae0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x770ae0 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x770ae4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x770ae4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x770ae4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x770ae4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x770ae4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000092, 4) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_30 | StmtNode | load | 0x770ae4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000096, 4) (const, 0x1b1, 4), (unique, 0x1000008a, 8) | — | — |
| stmt_32 | StmtNode | store | 0x770ae8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x770ae8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000042, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x770ae8 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x770aec | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x10000092, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x770aec | 20 |
| expr_41 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x770aec | 21 |
| expr_43 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x770aec | 22 |
| expr_45 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x770aec | 23 |
| expr_47 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | store | 0x770aec | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x10000096, 4) | — | — |
| stmt_50 | StmtNode | return | 0x770af8 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x770acc | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x770ad0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x770ad0 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 3 | 0x770ad0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000001a, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001a, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x770ad8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x770ad8 | if ((unique, 0x31600, 1)) goto (ram, 0x770af0, 1) |  | (ram, 0x770af0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x770adc | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x770ae0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x770ae0 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 9 | 0x770ae0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 10 | 0x770ae4 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 11 | 0x770ae4 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 12 | 0x770ae4 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x770ae4 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x4, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x4, 8) | inferred |
| 14 | 0x770ae4 | (unique, 0x10000092, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000092, 4) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 15 | 0x770ae4 | (unique, 0x10000096, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000096, 4) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 16 | 0x770ae8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x770ae8 | (unique, 0x10000042, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x770ae8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 19 | 0x770aec | *((unique, 0x100000a2, 8)) = (unique, 0x10000092, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x10000092, 4) | exact |
| 20 | 0x770aec | (unique, 0x1000009a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 21 | 0x770aec | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x770aec | (unique, 0x100000aa, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x770aec | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x4, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x4, 8) | inferred |
| 24 | 0x770aec | *((unique, 0x100000b2, 8)) = (unique, 0x10000096, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b2, 8), (unique, 0x10000096, 4) | exact |
| 25 | 0x770af8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x770ac0\n0x770ad8"]
    BB1["Block 1\n0x770adc\n0x770aec"]
    BB2["Block 2\n0x770af0\n0x770af8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x770ac0 | 0x770ad8 | 0 | 2 |
| 1 | 0x770adc | 0x770aec | 1 | 1 |
| 2 | 0x770af0 | 0x770af8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x770ac0\n0x770adb"]
    BB1["Block 1\n0x770adc\n0x770aef"]
    BB2["Block 2\n0x770af0\n0x770afb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x770ac0 | 0x770adb | 7 |
| 1 | 0x770adc | 0x770aef | 5 |
| 2 | 0x770af0 | 0x770afb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |
| parameter | posn | CVector * |
| parameter | component | typedef int32 sdword |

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
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x770adc` | No | Yes | RwFrameGetLTM |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8848c8` | — | — | INDIRECTION | No | Yes |
| `0x902778` | — | — | DATA | No | Yes |
| `0x93bc20` | — | — | DATA | No | Yes |
| `0x93c598` | — | — | DATA | No | Yes |
| `0x93c7e8` | — | — | DATA | No | Yes |
| `0x93ca38` | — | — | DATA | No | Yes |
| `0x93cc88` | — | — | DATA | No | Yes |
| `0x93ced8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAutomobile::GetComponentWorldPosition | CAutomobile | WRITE | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
