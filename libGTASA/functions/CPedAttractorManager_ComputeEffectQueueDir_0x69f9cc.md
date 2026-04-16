# Function: `ComputeEffectQueueDir`

> **Qualified Name:** `CPedAttractorManager::ComputeEffectQueueDir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f9cc` |
| **Signature** | `void ComputeEffectQueueDir(C2dEffect * pEffect, CMatrix * mat, CVector * vQueueDir)` |
| **Return Type** | `void` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x69f9cc` .. `0x69fa17` |

## Function Metadata

**Comment:**

PedAttractor.cpp:1733
DWARF DIE: d66771
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69f9cc
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: void ComputeEffectQueueDir(C2dEffect * pEffect, CMatrix * mat, CVector * vQueueDir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CVector * | CVector
 */

/* PedAttractor.cpp:1733
   DWARF DIE: d66771
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedAttractorManager::ComputeEffectQueueDir(C2dEffect *pEffect,CMatrix *mat,CVector *vQueueDir)

{
  CVector CVar1;
  RwV3d local_30;
  
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
  local_30.z = (pEffect->attr).l.m_size;
  local_30._0_8_ = *(undefined8 *)&pEffect->attr;
  CVar1 = Multiply3x3(mat,(CVector *)&local_30);
  (vQueueDir->super_RwV3d).x = CVar1.super_RwV3d.x;
  (vQueueDir->super_RwV3d).y = CVar1.super_RwV3d.y;
  (vQueueDir->super_RwV3d).z = CVar1.super_RwV3d.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69f9cc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x69f9dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x69f9dc` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69f9dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69f9dc` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x69f9f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000089, 8)` | Load value from memory address |
| 6 | `0x69f9f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69f9f0` | **CAST** | `(unique, 0x10000089, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 8 | `0x69f9fc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4008, 8), (unique, 0x10000091, 8)` | Direct function call |
| 9 | `0x69f9fc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x69f9fc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x69f9fc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x69f9fc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4048, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x69f9fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x69f9fc` | **CAST** | `(unique, 0x10000091, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 15 | `0x69fa00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x69fa00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 17 | `0x69fa00` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x69fa00` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x69fa00` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x69fa00` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000041, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x69fa04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 22 | `0x69fa04` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x69fa04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000051, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x69fa14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_30 | (register, 0x4048, 8) | ? | — | 25 | 76 | 51 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 76 | 76 | 0 |
| mat | (register, 0x4008, 8) | ? | — | 30 | 30 | 0 |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 30 | 59 | 29 |
| pEffect | (register, 0x4000, 8) | ? | — | 82 | 84 | 2 |
| vQueueDir | (register, 0x4010, 8) | ? | — | 85 | 88 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mat | CMatrix * | 1 |
| pEffect | C2dEffect * | 1 |
| vQueueDir | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69f9cc | — |
| stmt_0 | StmtNode | assignment | 0x69f9cc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x69f9dc | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69f9dc | 2 |
| expr_5 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69f9dc | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69f9dc | 4 |
| expr_9 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000021, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x69f9f0 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000089, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69f9f0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69f9f0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000089, 8) (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | call | 0x69f9fc | 8 |
| expr_17 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4008, 8), (unique, 0x100... | — | — |
| stmt_18 | StmtNode | assignment | 0x69f9fc | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x69f9fc | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x69f9fc | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x69f9fc | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4048, 8), (const, 0x1e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x69f9fc | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0x1e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x69f9fc | 14 |
| expr_29 | ExprNode | (unique, 0x10000091, 8) (register, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x69fa00 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | store | 0x69fa00 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x69fa00 | 17 |
| expr_35 | ExprNode | (unique, 0x10000039, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x69fa00 | 18 |
| expr_37 | ExprNode | (unique, 0x10000041, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69fa00 | 19 |
| expr_39 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x69fa00 | 20 |
| expr_41 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000041, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x69fa04 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x69fa04 | 22 |
| expr_45 | ExprNode | (unique, 0x10000051, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69fa04 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000051, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | return | 0x69fa14 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69f9cc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x69f9dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x69f9dc | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x69f9dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8), (const, 0x8, 8) | inferred |
| 4 | 0x69f9dc | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 4)) | (unique, 0x10000081, 8) | (unique, 0x10000021, 8), (const, 0x0, 4) | inferred |
| 5 | 0x69f9f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000089, 8) | exact |
| 6 | 0x69f9f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x69f9f0 | (unique, 0x10000089, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000089, 8) | (unique, 0xc200, 8) | inferred |
| 8 | 0x69f9fc | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4008, 8), (unique, 0x10000091, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4008, 8), (unique, 0x10000091, 8) | inferred |
| 9 | 0x69f9fc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 10 | 0x69f9fc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 11 | 0x69f9fc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 12 | 0x69f9fc | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4048, 8), (const, 0x1e, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4048, 8), (const, 0x1e, 4) | inferred |
| 13 | 0x69f9fc | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0x1e, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0x1e, 4) | inferred |
| 14 | 0x69f9fc | (unique, 0x10000091, 8) = cast((register, 0x8, 8)) | (unique, 0x10000091, 8) | (register, 0x8, 8) | inferred |
| 15 | 0x69fa00 | *((unique, 0x10000069, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (register, 0x5000, 4) | exact |
| 16 | 0x69fa00 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 17 | 0x69fa00 | (unique, 0x10000039, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x69fa00 | (unique, 0x10000041, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x69fa00 | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 20 | 0x69fa00 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000041, 8), (const, 0x4, 8) | inferred |
| 21 | 0x69fa04 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 22 | 0x69fa04 | (unique, 0x10000051, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x69fa04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000051, 8), (const, 0x8, 8) | inferred |
| 24 | 0x69fa14 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69f9cc\n0x69fa14"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f9cc | 0x69fa14 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69f9cc\n0x69fa17"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69f9cc | 0x69fa17 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mat | CMatrix * |
| parameter | pEffect | C2dEffect * |
| parameter | vQueueDir | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b400, 8) |
| global_write | addr: (unique, 0x10000069, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEffectQueueDir["ComputeEffectQueueDir"]
    Multiply3x3_callee["Multiply3x3"]
    ComputeEffectQueueDir -->|"call"| Multiply3x3_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Multiply3x3` | `—` | `0x31b400` | `0x69f9fc` | No | Yes | Multiply3x3 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cf00` | — | — | INDIRECTION | No | Yes |
| `0x8e3180` | — | — | DATA | No | Yes |

## Class Context: `CPedAttractorManager`

```mermaid
classDiagram
    class CPedAttractorManager {
        SArray<CPedAttractor_*> m_seats
        SArray<CPedAttractor_*> m_atms
        SArray<CPedAttractor_*> m_stops
        SArray<CPedAttractor_*> m_pizzas
        SArray<CPedAttractor_*> m_shelters
        IsApproachable()
        RemoveEffect()
        GetPedUsingEffect()
        GetRelevantAttractor()
        BroadcastDeparture()
    }
    note "No inheritance relations found"
```

