# Function: `GetSpeed`

> **Qualified Name:** `CPlayerInfo::GetSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f031c` |
| **Signature** | `CVector GetSpeed(CPlayerInfo * this)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x5f031c` .. `0x5f033f` |

## Function Metadata

**Comment:**

player.cpp:1421
DWARF DIE: a4d94e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CVector GetSpeed(CPlayerInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f031c
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: CVector GetSpeed(CPlayerInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPlayerInfo * | CPlayerInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1421
   DWARF DIE: a4d94e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CVector GetSpeed(CPlayerInfo * this) */

CVector __thiscall CPlayerInfo::GetSpeed(CPlayerInfo *this)

{
  CPlayerPed *pCVar1;
  CPlayerPed *pCVar2;
  
  pCVar1 = this->pPed;
  if ((((pCVar1->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) &&
     (pCVar2 = (CPlayerPed *)(pCVar1->super_CPed).m_pMyVehicle, pCVar2 != (CPlayerPed *)0x0)) {
    pCVar1 = pCVar2;
  }
  return (CVector)(pCVar1->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f031c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 1 | `0x5f031c` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f0320` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x5f0320` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f0320` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x1000003f, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f0320` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f0324` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000028, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x5f0324` | **CBRANCH** | `` | `(ram, 0x5f0334, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5f0324` | **INT_AND** | `(unique, 0x10000028, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x5f0324` | **COPY** | `(unique, 0x100000af, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x5f0328` | **LOAD** | `(unique, 0x100000c7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x5f0328` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f0328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004f, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f0328` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 14 | `0x5f032c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x5f0330` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5f0330` | **COPY** | `(unique, 0x100000b7, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 17 | `0x5f0330` | **COPY** | `(unique, 0x100000bf, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 18 | `0x5f0334` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000af, 8), (unique, 0x100000b7, 8), (unique, 0x100000bf...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5f0338` | **LOAD** | `(unique, 0x10000029, 12)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 20 | `0x5f0338` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f0338` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5f0338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000087, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5f0338` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f033c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000cf, 12)` | Return from current function |
| 25 | `0x5f033c` | **COPY** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000029, 12)` | Direct copy/assignment of a value |
| 26 | `0x5f033c` | **CAST** | `(unique, 0x100000cf, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x100000af, 8) | ? | — | 65 | 90 | 25 |
| pCVar1 | (unique, 0x100000b7, 8) | ? | — | 65 | 91 | 26 |
| pCVar1 | (unique, 0x100000bf, 8) | ? | — | 65 | 92 | 27 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 65 | 80 | 15 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 1 | 91 | 90 |
| this | (register, 0x4000, 8) | ? | — | 75 | 75 | 0 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 17 | 93 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | 0x5f0334 | PTRSUB@0x5f0338 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f031c | — |
| block_1 | BlockNode | B1 | 0x5f0328 | — |
| block_2 | BlockNode | B2 | 0x5f0330 | — |
| block_3 | BlockNode | B3 | 0x5f0334 | — |
| stmt_0 | StmtNode | load | 0x5f031c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f031c | 1 |
| expr_3 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5f0320 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f0320 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f0320 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x1000003f, 8), (const, 0x584, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f0320 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006f, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f0324 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000028, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5f0324 | 7 |
| expr_15 | ExprNode | None (ram, 0x5f0334, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f0324 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f0324 | 9 |
| expr_19 | ExprNode | (unique, 0x100000af, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5f0328 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f0328 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f0328 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004f, 8), (const, 0x708, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f0328 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f032c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5f0330 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f0330 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f0330 | 17 |
| expr_35 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f0334 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x100000af, 8), (unique, 0x100000b7, 8), (uniq... | — | — |
| stmt_38 | StmtNode | load | 0x5f0338 | 19 |
| expr_39 | ExprNode | (unique, 0x10000029, 12) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f0338 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f0338 | 21 |
| expr_43 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f0338 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000087, 8), (const, 0x68, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f0338 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | return | 0x5f033c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (unique, 0x100000cf, 12) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f033c | 25 |
| expr_51 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000029, 12) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f033c | 26 |
| expr_53 | ExprNode | (unique, 0x100000cf, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f031c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 1 | 0x5f031c | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5f0320 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x5f0320 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5f0320 | (unique, 0x1000006f, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x584, 8)) | (unique, 0x1000006f, 8) | (unique, 0x1000003f, 8), (const, 0x584, 8) | inferred |
| 5 | 0x5f0320 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006f, 8), (const, 0x1, 8) | inferred |
| 6 | 0x5f0324 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000028, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000028, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5f0324 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f0334, 1) |  | (ram, 0x5f0334, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x5f0324 | (unique, 0x10000028, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000028, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 9 | 0x5f0324 | (unique, 0x100000af, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000af, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x5f0328 | (unique, 0x100000c7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000c7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x5f0328 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5f0328 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004f, 8), (const, 0x708, 8) | inferred |
| 13 | 0x5f0328 | (register, 0x4048, 8) = cast((unique, 0x100000c7, 8)) | (register, 0x4048, 8) | (unique, 0x100000c7, 8) | inferred |
| 14 | 0x5f032c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5f0330 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x5f0330 | (unique, 0x100000b7, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000b7, 8) | (register, 0x4040, 8) | inferred |
| 17 | 0x5f0330 | (unique, 0x100000bf, 8) = copy((register, 0x4048, 8)) | (unique, 0x100000bf, 8) | (register, 0x4048, 8) | inferred |
| 18 | 0x5f0334 | (register, 0x4040, 8) = phi((unique, 0x100000af, 8), (unique, 0x100000b7, 8), (unique, 0x100000bf, 8)) | (register, 0x4040, 8) | (unique, 0x100000af, 8), (unique, 0x100000b7, 8), (unique, 0x100000... | inferred |
| 19 | 0x5f0338 | (unique, 0x10000029, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000029, 12) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 20 | 0x5f0338 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5f0338 | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5f0338 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000087, 8), (const, 0x68, 8) | inferred |
| 23 | 0x5f0338 | (unique, 0x100000a7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5f033c | return (unique, 0x100000cf, 12) |  | (const, 0x0, 8), (unique, 0x100000cf, 12) | inferred |
| 25 | 0x5f033c | (VARIABLE, 0x0, 12) = copy((unique, 0x10000029, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000029, 12) | inferred |
| 26 | 0x5f033c | (unique, 0x100000cf, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100000cf, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5f031c\n0x5f0324"]
    BB1["Block 1\n0x5f0328\n0x5f0330"]
    BB2["Block 2\n0x5f0330\n0x5f0330"]
    BB3["Block 3\n0x5f0334\n0x5f033c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f031c | 0x5f0324 | 0 | 2 |
| 1 | 0x5f0328 | 0x5f0330 | 1 | 2 |
| 2 | 0x5f0330 | 0x5f0330 | 1 | 1 |
| 3 | 0x5f0334 | 0x5f033c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f031c\n0x5f0327"]
    BB1["Block 1\n0x5f0328\n0x5f0333"]
    BB2["Block 2\n0x5f0334\n0x5f033f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f031c | 0x5f0327 | 3 |
| 1 | 0x5f0328 | 0x5f0333 | 3 |
| 2 | 0x5f0334 | 0x5f033f | 3 |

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
| parameter | this | CPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x100000cf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8790e0` | — | — | INDIRECTION | No | Yes |
| `0x8d26e8` | — | — | DATA | No | Yes |

## Class Context: `CPlayerInfo`

```mermaid
classDiagram
    class CPlayerInfo {
        CPlayerPed * pPed
        CPlayerPedData PlayerPedData
        CVehicle * pRemoteVehicle
        CVehicle * pSpecCar
        Int32 Score
        IsRestartingAfterDeath()
        GetPos()
        BlowUpRCBuggy()
        DeletePlayerSkin()
        ArrestPlayer()
    }
    note "No inheritance relations found"
```

