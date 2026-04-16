# Function: `SetCameraDirectlyBehindForFollowPed_CamOnAString`

> **Qualified Name:** `CCamera::SetCameraDirectlyBehindForFollowPed_CamOnAString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b822c` |
| **Signature** | `void SetCameraDirectlyBehindForFollowPed_CamOnAString(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x5b822c` .. `0x5b8273` |

## Function Metadata

**Comment:**

Camera.cpp:14276
DWARF DIE: 97fea2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetCameraDirectlyBehindForFollowPed_CamOnAString(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b822c
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void SetCameraDirectlyBehindForFollowPed_CamOnAString(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * TYPE: CCamera * | CCamera
 * TYPE: float | float
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:14276
   DWARF DIE: 97fea2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetCameraDirectlyBehindForFollowPed_CamOnAString(CCamera * this)
    */

void __thiscall CCamera::SetCameraDirectlyBehindForFollowPed_CamOnAString(CCamera *this)

{
  CPlayerPed *pCVar1;
  CMatrix *pCVar2;
  float fVar3;
  
                    /* Unresolved local var: CPlayerPed * ThePlayer@[???] */
                    /* Begin: inline void SetCamDirectlyBehind(CCamera * this, bool bCamBehind) */
  TheCamera.m_bCamDirectlyBehind = true;
  pCVar1 = FindPlayerPed(-1);
  if (pCVar1 != (CPlayerPed *)0x0) {
    pCVar2 = (pCVar1->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    fVar3 = CGeneral::GetATanOfXY(pCVar2->xy,pCVar2->yy);
    this->m_PedOrientForBehindOrInFront = fVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b824c` | **COPY** | `(ram, 0xcba8f2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x5b8250` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2 | `0x5b8250` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5b8254` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x5b8254` | **CBRANCH** | `` | `(ram, 0x5b8268, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5b8258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x5b8258` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b8258` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b8258` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5b8258` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b8258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b825c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12 | `0x5b825c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 13 | `0x5b825c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b825c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5b8260` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 16 | `0x5b8260` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5b8264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x5b8264` | **INDIRECT** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5b8264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5b8268` | **MULTIEQUAL** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5b8270` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x5b8270` | **COPY** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 144 | 144 | 0 |
| fVar3 | (register, 0x5000, 4) | ? | — | 44 | 46 | 2 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 26 | 140 | 114 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 30 | 143 | 113 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b822c | — |
| block_1 | BlockNode | B1 | 0x5b8258 | — |
| block_2 | BlockNode | B2 | 0x5b8268 | — |
| stmt_0 | StmtNode | assignment | 0x5b824c | 0 |
| expr_1 | ExprNode | (ram, 0xcba8f2, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | call | 0x5b8250 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b8250 | 2 |
| expr_5 | ExprNode | (ram, 0xcba8f2, 1) (ram, 0xcba8f2, 1), (const, 0x1a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b8254 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5b8254 | 4 |
| expr_9 | ExprNode | None (ram, 0x5b8268, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5b8258 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b8258 | 6 |
| expr_13 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b8258 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b8258 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b8258 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b8258 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5b825c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5b825c | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b825c | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b825c | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | call | 0x5b8260 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x5b8260 | 16 |
| expr_33 | ExprNode | (ram, 0xcba8f2, 1) (ram, 0xcba8f2, 1), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | store | 0x5b8264 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b8264 | 18 |
| expr_37 | ExprNode | (ram, 0xcba8f2, 1) (ram, 0xcba8f2, 1), (const, 0x2e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b8264 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b8268 | 20 |
| expr_41 | ExprNode | (ram, 0xcba8f2, 1) (ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1) | — | — |
| stmt_42 | StmtNode | return | 0x5b8270 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b8270 | 22 |
| expr_45 | ExprNode | (ram, 0xcba8f2, 1) (ram, 0xcba8f2, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b824c | (ram, 0xcba8f2, 1) = copy((const, 0x1, 1)) | (ram, 0xcba8f2, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x5b8250 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 2 | 0x5b8250 | (ram, 0xcba8f2, 1) = indirect((ram, 0xcba8f2, 1), (const, 0x1a, 4)) | (ram, 0xcba8f2, 1) | (ram, 0xcba8f2, 1), (const, 0x1a, 4) | inferred |
| 3 | 0x5b8254 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5b8254 | if ((unique, 0x31600, 1)) goto (ram, 0x5b8268, 1) |  | (ram, 0x5b8268, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5b8258 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x5b8258 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5b8258 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5b8258 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5b8258 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5b8258 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8), (const, 0x18, 8) | inferred |
| 11 | 0x5b825c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 12 | 0x5b825c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 13 | 0x5b825c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 14 | 0x5b825c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 15 | 0x5b8260 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x5b8260 | (ram, 0xcba8f2, 1) = indirect((ram, 0xcba8f2, 1), (const, 0x2c, 4)) | (ram, 0xcba8f2, 1) | (ram, 0xcba8f2, 1), (const, 0x2c, 4) | inferred |
| 17 | 0x5b8264 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 18 | 0x5b8264 | (ram, 0xcba8f2, 1) = indirect((ram, 0xcba8f2, 1), (const, 0x2e, 4)) | (ram, 0xcba8f2, 1) | (ram, 0xcba8f2, 1), (const, 0x2e, 4) | inferred |
| 19 | 0x5b8264 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 20 | 0x5b8268 | (ram, 0xcba8f2, 1) = phi((ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1)) | (ram, 0xcba8f2, 1) | (ram, 0xcba8f2, 1), (ram, 0xcba8f2, 1) | inferred |
| 21 | 0x5b8270 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x5b8270 | (ram, 0xcba8f2, 1) = copy((ram, 0xcba8f2, 1)) | (ram, 0xcba8f2, 1) | (ram, 0xcba8f2, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5b822c\n0x5b8254"]
    BB1["Block 1\n0x5b8258\n0x5b8264"]
    BB2["Block 2\n0x5b8268\n0x5b8270"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b822c | 0x5b8254 | 0 | 2 |
| 1 | 0x5b8258 | 0x5b8264 | 1 | 1 |
| 2 | 0x5b8268 | 0x5b8270 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5b822c\n0x5b8257"]
    BB1["Block 1\n0x5b8258\n0x5b8267"]
    BB2["Block 2\n0x5b8268\n0x5b8273"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b822c | 0x5b8257 | 11 |
| 1 | 0x5b8258 | 0x5b8267 | 4 |
| 2 | 0x5b8268 | 0x5b8273 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCameraDirectlyBehindForFollowPed_CamOnAString["SetCameraDirectlyBehindForFollowPed_CamOnAString"]
    SetCameraDirectlyBehindForFollowPed_CamOnAString_caller["SetCameraDirectlyBehindForFollowPed_CamOnAString"]
    SetCameraDirectlyBehindForFollowPed_CamOnAString_caller --> SetCameraDirectlyBehindForFollowPed_CamOnAString
    FindPlayerPed_callee["FindPlayerPed"]
    SetCameraDirectlyBehindForFollowPed_CamOnAString -->|"call"| FindPlayerPed_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SetCameraDirectlyBehindForFollowPed_CamOnAString -->|"call"| GetATanOfXY_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCameraDirectlyBehindForFollowPed_CamOnAString` | `CCamera` | `0x320e00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5b8250` | No | Yes | FindPlayerPed |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x5b8260` | No | Yes | GetATanOfXY |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9417b0` | — | — | DATA | No | Yes |
| `0x320e0c` | CCamera::SetCameraDirectlyBehindForFollowPed_CamOnAString | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877c20` | — | — | INDIRECTION | No | Yes |
| `0x8cd190` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCamera::SetCameraDirectlyBehindForFollowPed_CamOnAString | CCamera | WRITE | Yes | Yes |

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
