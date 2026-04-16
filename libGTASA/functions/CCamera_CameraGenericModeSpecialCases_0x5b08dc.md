# Function: `CameraGenericModeSpecialCases`

> **Qualified Name:** `CCamera::CameraGenericModeSpecialCases`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b08dc` |
| **Signature** | `void CameraGenericModeSpecialCases(CCamera * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x5b08dc` .. `0x5b092b` |

## Function Metadata

**Comment:**

Camera.cpp:16566
DWARF DIE: 97c0fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CameraGenericModeSpecialCases(CCamera * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b08dc
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void CameraGenericModeSpecialCases(CCamera * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskHold @ 0x31f5d0 | CPedIntelligence
 * TYPE: int | int
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: CEntity * | CEntity
 * TYPE: CCamera * | CCamera
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16566
   DWARF DIE: 97c0fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CameraGenericModeSpecialCases(CCamera * this, CPed * pPed) */

void __thiscall CCamera::CameraGenericModeSpecialCases(CCamera *this,CPed *pPed)

{
  int iVar1;
  CTaskSimpleHoldEntity *pCVar2;
  CEntity *pCVar3;
  
                    /* Unresolved local var: CTaskSimpleHoldEntity * pTaskHold@[???] */
  this->m_numExtrasEntitysToIgnore = 0;
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntity * pEnt@[???] */
  if (((pPed != (CPed *)0x0) &&
      (pCVar2 = CPedIntelligence::GetTaskHold(pPed->m_pPedIntelligence,false),
      pCVar2 != (CTaskSimpleHoldEntity *)0x0)) &&
     (pCVar3 = pCVar2->m_pHoldEntity, pCVar3 != (CEntity *)0x0)) {
    iVar1 = this->m_numExtrasEntitysToIgnore;
    this->m_numExtrasEntitysToIgnore = iVar1 + 1;
    this->m_pExtrasEntitysToIgnore[iVar1] = pCVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b08ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x5b08ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc74, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b08f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5b08f0` | **CBRANCH** | `` | `(ram, 0x5b0920, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5b08f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5b08f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b08fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 7 | `0x5b0900` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x5b0900` | **CBRANCH** | `` | `(ram, 0x5b0920, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5b0904` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x5b0904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b0908` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x5b0908` | **CBRANCH** | `` | `(ram, 0x5b0920, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5b090c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x5b090c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x5b090c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc74, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5b0910` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 17 | `0x5b0918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 18 | `0x5b0918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc74, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5b091c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 20 | `0x5b091c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0xc78, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5b091c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5b0928` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 35 | 40 | 5 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 27 | 117 | 90 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 31 | 55 | 24 |
| this | (register, 0x4000, 8) | ? | — | 115 | 122 | 7 |
| pPed | (register, 0x4008, 8) | ? | — | 20 | 116 | 96 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b08dc | — |
| block_1 | BlockNode | B1 | 0x5b08f4 | — |
| block_2 | BlockNode | B2 | 0x5b0904 | — |
| block_3 | BlockNode | B3 | 0x5b090c | — |
| block_4 | BlockNode | B4 | 0x5b0920 | — |
| stmt_0 | StmtNode | store | 0x5b08ec | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b08ec | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc74, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b08f0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5b08f0 | 3 |
| expr_7 | ExprNode | None (ram, 0x5b0920, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5b08f4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b08f4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5b08fc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b0900 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x5b0900 | 8 |
| expr_17 | ExprNode | None (ram, 0x5b0920, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5b0904 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b0904 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b0908 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5b0908 | 12 |
| expr_25 | ExprNode | None (ram, 0x5b0920, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5b090c | 13 |
| expr_27 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b090c | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b090c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc74, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b0910 | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | store | 0x5b0918 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b0918 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc74, 8) | — | — |
| stmt_38 | StmtNode | store | 0x5b091c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b091c | 20 |
| expr_41 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0xc78, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b091c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | return | 0x5b0928 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b08ec | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x5b08ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc74, 8) | inferred |
| 2 | 0x5b08f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5b08f0 | if ((unique, 0x31600, 1)) goto (ram, 0x5b0920, 1) |  | (ram, 0x5b0920, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5b08f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5b08f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 6 | 0x5b08fc | (register, 0x4000, 8) = (ram, 0x31f5d0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 7 | 0x5b0900 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5b0900 | if ((unique, 0x31600, 1)) goto (ram, 0x5b0920, 1) |  | (ram, 0x5b0920, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x5b0904 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x5b0904 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x5b0908 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5b0908 | if ((unique, 0x31600, 1)) goto (ram, 0x5b0920, 1) |  | (ram, 0x5b0920, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x5b090c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x5b090c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 15 | 0x5b090c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc74, 8) | inferred |
| 16 | 0x5b0910 | (unique, 0x22f00, 4) = (unique, 0x4cd00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 17 | 0x5b0918 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 18 | 0x5b0918 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc74, 8) | inferred |
| 19 | 0x5b091c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 20 | 0x5b091c | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0xc78, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0xc78, 8) | inferred |
| 21 | 0x5b091c | (unique, 0xc200, 8) = ptradd((unique, 0x10000044, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5b0928 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5b08dc\n0x5b08f0"]
    BB1["Block 1\n0x5b08f4\n0x5b0900"]
    BB2["Block 2\n0x5b0904\n0x5b0908"]
    BB3["Block 3\n0x5b090c\n0x5b091c"]
    BB4["Block 4\n0x5b0920\n0x5b0928"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b08dc | 0x5b08f0 | 0 | 2 |
| 1 | 0x5b08f4 | 0x5b0900 | 1 | 2 |
| 2 | 0x5b0904 | 0x5b0908 | 1 | 2 |
| 3 | 0x5b090c | 0x5b091c | 1 | 1 |
| 4 | 0x5b0920 | 0x5b0928 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5b08dc\n0x5b08f3"]
    BB1["Block 1\n0x5b08f4\n0x5b0903"]
    BB2["Block 2\n0x5b0904\n0x5b090b"]
    BB3["Block 3\n0x5b090c\n0x5b091f"]
    BB4["Block 4\n0x5b0920\n0x5b092b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b08dc | 0x5b08f3 | 6 |
| 1 | 0x5b08f4 | 0x5b0903 | 4 |
| 2 | 0x5b0904 | 0x5b090b | 2 |
| 3 | 0x5b090c | 0x5b091f | 5 |
| 4 | 0x5b0920 | 0x5b092b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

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
| call_arg | callee: (ram, 0x31f5d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CameraGenericModeSpecialCases["CameraGenericModeSpecialCases"]
    GetTaskHold_callee["GetTaskHold"]
    CameraGenericModeSpecialCases -->|"call"| GetTaskHold_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskHold` | `CPedIntelligence` | `0x31f5d0` | `0x5b08fc` | No | Yes | GetTaskHold |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877a48` | — | — | INDIRECTION | No | Yes |
| `0x8cc970` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCamera::CameraGenericModeSpecialCases | CCamera | WRITE | Yes | Yes |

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
