# Function: `CameraPedAimModeSpecialCases`

> **Qualified Name:** `CCamera::CameraPedAimModeSpecialCases`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b1794` |
| **Signature** | `void CameraPedAimModeSpecialCases(CCamera * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x5b1794` .. `0x5b17e3` |

## Function Metadata

**Comment:**

Camera.cpp:16597
DWARF DIE: 97c65f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CameraPedAimModeSpecialCases(CCamera * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b1794
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void CameraPedAimModeSpecialCases(CCamera * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CCamera * | CCamera
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16597
   DWARF DIE: 97c65f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CameraPedAimModeSpecialCases(CCamera * this, CPed * pPed) */

void __thiscall CCamera::CameraPedAimModeSpecialCases(CCamera *this,CPed *pPed)

{
  int iVar1;
  CVehicle *pCVar2;
  
  CCollision::bCamCollideWithVehicles = true;
  CCollision::bCamCollideWithObjects = true;
  CCollision::bCamCollideWithPeds = true;
  if ((((pPed->m_nPedFlags).field_0x1 & 1) != 0) &&
     (pCVar2 = pPed->m_pMyVehicle, pCVar2 != (CVehicle *)0x0)) {
    iVar1 = this->m_numExtrasEntitysToIgnore;
    this->m_numExtrasEntitysToIgnore = iVar1 + 1;
    this->m_pExtrasEntitysToIgnore[iVar1] = (CEntity *)pCVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b17b0` | **COPY** | `(ram, 0x95ebec, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x5b17b4` | **COPY** | `(ram, 0x95ebed, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2 | `0x5b17b8` | **COPY** | `(ram, 0x95ebef, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x5b17bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x5b17bc` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b17bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000000b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b17c0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x5b17c0` | **CBRANCH** | `` | `(ram, 0x5b17e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5b17c0` | **INT_AND** | `(unique, 0x10000008, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x5b17c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x5b17c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b17c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x5b17c8` | **CBRANCH** | `` | `(ram, 0x5b17e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5b17cc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x5b17cc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x5b17cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc74, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5b17d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 17 | `0x5b17d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 18 | `0x5b17d8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5b17d8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5b17d8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5b17d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc74, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5b17dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000063, 8)` | Store value to memory address |
| 23 | `0x5b17dc` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5b17dc` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5b17dc` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5b17dc` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0xc78, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5b17dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x5b17dc` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 29 | `0x5b17e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x5b17e0` | **COPY** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1)` | Direct copy/assignment of a value |
| 31 | `0x5b17e0` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5b17e0` | **COPY** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1)` | Direct copy/assignment of a value |
| 33 | `0x5b17e0` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5b17e0` | **COPY** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1)` | Direct copy/assignment of a value |
| 35 | `0x5b17e0` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 28 | 117 | 89 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 32 | 37 | 5 |
| this | (register, 0x4000, 8) | ? | — | 109 | 113 | 4 |
| pPed | (register, 0x4008, 8) | ? | — | 106 | 108 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b1794 | — |
| block_1 | BlockNode | B1 | 0x5b17c4 | — |
| block_2 | BlockNode | B2 | 0x5b17cc | — |
| block_3 | BlockNode | B3 | 0x5b17e0 | — |
| stmt_0 | StmtNode | assignment | 0x5b17b0 | 0 |
| expr_1 | ExprNode | (ram, 0x95ebec, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b17b4 | 1 |
| expr_3 | ExprNode | (ram, 0x95ebed, 1) (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b17b8 | 2 |
| expr_5 | ExprNode | (ram, 0x95ebef, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | load | 0x5b17bc | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b17bc | 4 |
| expr_9 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b17bc | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000000b, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b17c0 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000008, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5b17c0 | 7 |
| expr_15 | ExprNode | None (ram, 0x5b17e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b17c0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000008, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5b17c4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b17c4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b17c8 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5b17c8 | 12 |
| expr_25 | ExprNode | None (ram, 0x5b17e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5b17cc | 13 |
| expr_27 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b17cc | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b17cc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc74, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b17d0 | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | store | 0x5b17d8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b17d8 | 18 |
| expr_37 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (const, 0x32, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b17d8 | 19 |
| expr_39 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (const, 0x32, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b17d8 | 20 |
| expr_41 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b17d8 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc74, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5b17dc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000063, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b17dc | 23 |
| expr_47 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (const, 0x34, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b17dc | 24 |
| expr_49 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (const, 0x34, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b17dc | 25 |
| expr_51 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (const, 0x34, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b17dc | 26 |
| expr_53 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0xc78, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b17dc | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x5b17dc | 28 |
| expr_57 | ExprNode | (unique, 0x10000063, 8) (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | return | 0x5b17e0 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b17e0 | 30 |
| expr_61 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b17e0 | 31 |
| expr_63 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b17e0 | 32 |
| expr_65 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b17e0 | 33 |
| expr_67 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b17e0 | 34 |
| expr_69 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b17e0 | 35 |
| expr_71 | ExprNode | (ram, 0x95ebef, 1) (ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b17b0 | (ram, 0x95ebec, 1) = copy((const, 0x1, 1)) | (ram, 0x95ebec, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x5b17b4 | (ram, 0x95ebed, 1) = copy((const, 0x1, 1)) | (ram, 0x95ebed, 1) | (const, 0x1, 1) | inferred |
| 2 | 0x5b17b8 | (ram, 0x95ebef, 1) = copy((const, 0x1, 1)) | (ram, 0x95ebef, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x5b17bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x5b17bc | (unique, 0x1000000b, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000000b, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 5 | 0x5b17bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000000b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000000b, 8), (const, 0x1, 8) | inferred |
| 6 | 0x5b17c0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000008, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000008, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5b17c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5b17e0, 1) |  | (ram, 0x5b17e0, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x5b17c0 | (unique, 0x10000008, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000008, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 9 | 0x5b17c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x5b17c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 11 | 0x5b17c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5b17c8 | if ((unique, 0x31600, 1)) goto (ram, 0x5b17e0, 1) |  | (ram, 0x5b17e0, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x5b17cc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x5b17cc | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 15 | 0x5b17cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc74, 8) | inferred |
| 16 | 0x5b17d0 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 17 | 0x5b17d8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 18 | 0x5b17d8 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x32, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x32, 4) | inferred |
| 19 | 0x5b17d8 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x32, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x32, 4) | inferred |
| 20 | 0x5b17d8 | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x32, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x32, 4) | inferred |
| 21 | 0x5b17d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc74, 8) | inferred |
| 22 | 0x5b17dc | *((unique, 0xc200, 8)) = (unique, 0x10000063, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000063, 8) | exact |
| 23 | 0x5b17dc | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x34, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x34, 4) | inferred |
| 24 | 0x5b17dc | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x34, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x34, 4) | inferred |
| 25 | 0x5b17dc | (ram, 0x95ebef, 1) = indirect((ram, 0x95ebef, 1), (const, 0x34, 4)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (const, 0x34, 4) | inferred |
| 26 | 0x5b17dc | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0xc78, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0xc78, 8) | inferred |
| 27 | 0x5b17dc | (unique, 0xc200, 8) = ptradd((unique, 0x10000043, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 28 | 0x5b17dc | (unique, 0x10000063, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000063, 8) | (register, 0x4040, 8) | inferred |
| 29 | 0x5b17e0 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x5b17e0 | (ram, 0x95ebec, 1) = copy((ram, 0x95ebec, 1)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1) | inferred |
| 31 | 0x5b17e0 | (ram, 0x95ebec, 1) = phi((ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1) | inferred |
| 32 | 0x5b17e0 | (ram, 0x95ebed, 1) = copy((ram, 0x95ebed, 1)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1) | inferred |
| 33 | 0x5b17e0 | (ram, 0x95ebed, 1) = phi((ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1) | inferred |
| 34 | 0x5b17e0 | (ram, 0x95ebef, 1) = copy((ram, 0x95ebef, 1)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1) | inferred |
| 35 | 0x5b17e0 | (ram, 0x95ebef, 1) = phi((ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1)) | (ram, 0x95ebef, 1) | (ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1794\n0x5b17c0"]
    BB1["Block 1\n0x5b17c4\n0x5b17c8"]
    BB2["Block 2\n0x5b17cc\n0x5b17dc"]
    BB3["Block 3\n0x5b17e0\n0x5b17e0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b1794 | 0x5b17c0 | 0 | 2 |
| 1 | 0x5b17c4 | 0x5b17c8 | 1 | 2 |
| 2 | 0x5b17cc | 0x5b17dc | 1 | 1 |
| 3 | 0x5b17e0 | 0x5b17e0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1794\n0x5b17c3"]
    BB1["Block 1\n0x5b17c4\n0x5b17cb"]
    BB2["Block 2\n0x5b17cc\n0x5b17df"]
    BB3["Block 3\n0x5b17e0\n0x5b17e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b1794 | 0x5b17c3 | 12 |
| 1 | 0x5b17c4 | 0x5b17cb | 2 |
| 2 | 0x5b17cc | 0x5b17df | 5 |
| 3 | 0x5b17e0 | 0x5b17e3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877aa8` | — | — | INDIRECTION | No | Yes |
| `0x8ccb20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CCamera::CameraPedAimModeSpecialCases | CCamera | DATA | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
