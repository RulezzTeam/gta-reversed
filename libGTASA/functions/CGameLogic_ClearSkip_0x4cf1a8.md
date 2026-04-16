# Function: `ClearSkip`

> **Qualified Name:** `CGameLogic::ClearSkip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf1a8` |
| **Signature** | `void ClearSkip(bool bLeaveAfterMission)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x4cf1a8` .. `0x4cf227` |

## Function Metadata

**Comment:**

gamelogic.cpp:1690
DWARF DIE: 55f696
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cf1a8
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void ClearSkip(bool bLeaveAfterMission)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFadeColour @ 0x329ce0 | CCamera
 * CALLEE: Fade @ 0x32ef70 | CCamera
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gamelogic.cpp:1690
   DWARF DIE: 55f696
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGameLogic::ClearSkip(bool bLeaveAfterMission)

{
  CPad *pCVar1;
  
  if ((SkipState != 4) || (!bLeaveAfterMission)) {
    if (SkipState == 2) {
      CCamera::SetFadeColour(&TheCamera,'\0','\0','\0');
      CCamera::Fade(&TheCamera,0.5,1);
    }
    SkipState = 0;
    pCVar1 = CPad::GetPad(0);
                    /* Begin: inline void EnableControlsShortCut(CPad * this) */
    pCVar1->DisablePlayerControls = pCVar1->DisablePlayerControls & 0xfeff;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cf1c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8212c, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 1 | `0x4cf1c4` | **CBRANCH** | `` | `(ram, 0x4cf1cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4cf1c8` | **CBRANCH** | `` | `(ram, 0x4cf21c, 1), (unique, 0x1000002c, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4cf1c8` | **BOOL_NEGATE** | `(unique, 0x1000002c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4 | `0x4cf1cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8212c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 5 | `0x4cf1d0` | **CBRANCH** | `` | `(ram, 0x4cf200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4cf1ec` | **CALL** | `` | `(ram, 0x329ce0, 8), (unique, 0x1000002e, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 7 | `0x4cf1ec` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4cf1ec` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4cf1fc` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x10000036, 8), (const, 0x3f000000, 4), ...` | Direct function call |
| 10 | `0x4cf1fc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4cf1fc` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4cf204` | **COPY** | `(ram, 0xa8212c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x4cf208` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 14 | `0x4cf208` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4cf20c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x4cf20c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4cf214` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfeff, 2)` | Bitwise AND |
| 18 | `0x4cf218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 19 | `0x4cf218` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4cf218` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4cf21c` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4cf224` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x4cf224` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 81 | 304 | 223 |
| bLeaveAfterMission | (register, 0x4000, 1) | ? | — | 292 | 292 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bLeaveAfterMission | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cf1a8 | — |
| block_1 | BlockNode | B1 | 0x4cf1c8 | — |
| block_2 | BlockNode | B2 | 0x4cf1cc | — |
| block_3 | BlockNode | B3 | 0x4cf1d4 | — |
| block_4 | BlockNode | B4 | 0x4cf200 | — |
| block_5 | BlockNode | B5 | 0x4cf21c | — |
| stmt_0 | StmtNode | assignment | 0x4cf1c0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa8212c, 4), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4cf1c4 | 1 |
| expr_3 | ExprNode | None (ram, 0x4cf1cc, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x4cf1c8 | 2 |
| expr_5 | ExprNode | None (ram, 0x4cf21c, 1), (unique, 0x1000002c, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cf1c8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cf1cc | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xa8212c, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4cf1d0 | 5 |
| expr_11 | ExprNode | None (ram, 0x4cf200, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x4cf1ec | 6 |
| expr_13 | ExprNode | None (ram, 0x329ce0, 8), (unique, 0x1000002e, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x4cf1ec | 7 |
| expr_15 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x41, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cf1ec | 8 |
| expr_17 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x4cf1fc | 9 |
| expr_19 | ExprNode | None (ram, 0x32ef70, 8), (unique, 0x10000036, 8), (const, 0x3f000000, 4), (co... | — | — |
| stmt_20 | StmtNode | assignment | 0x4cf1fc | 10 |
| expr_21 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x4a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cf1fc | 11 |
| expr_23 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cf204 | 12 |
| expr_25 | ExprNode | (ram, 0xa8212c, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | call | 0x4cf208 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cf208 | 14 |
| expr_29 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x51, 4) | — | — |
| stmt_30 | StmtNode | load | 0x4cf20c | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cf20c | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cf214 | 17 |
| expr_35 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfeff, 2) | — | — |
| stmt_36 | StmtNode | store | 0x4cf218 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cf218 | 19 |
| expr_39 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x5a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cf218 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cf21c | 21 |
| expr_43 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | — | — |
| stmt_44 | StmtNode | return | 0x4cf224 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cf224 | 23 |
| expr_47 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cf1c0 | (register, 0x108, 1) = int_notequal((ram, 0xa8212c, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (ram, 0xa8212c, 4), (const, 0x4, 4) | inferred |
| 1 | 0x4cf1c4 | if ((register, 0x108, 1)) goto (ram, 0x4cf1cc, 1) |  | (ram, 0x4cf1cc, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4cf1c8 | if ((unique, 0x1000002c, 1)) goto (ram, 0x4cf21c, 1) |  | (ram, 0x4cf21c, 1), (unique, 0x1000002c, 1) | inferred |
| 3 | 0x4cf1c8 | (unique, 0x1000002c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000002c, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x4cf1cc | (register, 0x108, 1) = int_equal((ram, 0xa8212c, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xa8212c, 4), (const, 0x2, 4) | inferred |
| 5 | 0x4cf1d0 | if ((register, 0x108, 1)) goto (ram, 0x4cf200, 1) |  | (ram, 0x4cf200, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4cf1ec | (ram, 0x329ce0, 8)((unique, 0x1000002e, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x329ce0, 8), (unique, 0x1000002e, 8), (const, 0x0, 1), (cons... | inferred |
| 7 | 0x4cf1ec | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x41, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x41, 4) | inferred |
| 8 | 0x4cf1ec | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 9 | 0x4cf1fc | (ram, 0x32ef70, 8)((unique, 0x10000036, 8), (const, 0x3f000000, 4), (const, 0x1, 2)) |  | (ram, 0x32ef70, 8), (unique, 0x10000036, 8), (const, 0x3f000000, 4)... | inferred |
| 10 | 0x4cf1fc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x4a, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x4a, 4) | inferred |
| 11 | 0x4cf1fc | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 12 | 0x4cf204 | (ram, 0xa8212c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8212c, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x4cf208 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 14 | 0x4cf208 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x51, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x51, 4) | inferred |
| 15 | 0x4cf20c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x4cf20c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 17 | 0x4cf214 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfeff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfeff, 2) | inferred |
| 18 | 0x4cf218 | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 19 | 0x4cf218 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x5a, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x5a, 4) | inferred |
| 20 | 0x4cf218 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 21 | 0x4cf21c | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 22 | 0x4cf224 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x4cf224 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf1a8\n0x4cf1c4"]
    BB1["Block 1\n0x4cf1c8\n0x4cf1c8"]
    BB2["Block 2\n0x4cf1cc\n0x4cf1d0"]
    BB3["Block 3\n0x4cf1d4\n0x4cf1fc"]
    BB4["Block 4\n0x4cf200\n0x4cf218"]
    BB5["Block 5\n0x4cf21c\n0x4cf224"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf1a8 | 0x4cf1c4 | 0 | 2 |
| 1 | 0x4cf1c8 | 0x4cf1c8 | 1 | 2 |
| 2 | 0x4cf1cc | 0x4cf1d0 | 2 | 2 |
| 3 | 0x4cf1d4 | 0x4cf1fc | 1 | 1 |
| 4 | 0x4cf200 | 0x4cf218 | 2 | 1 |
| 5 | 0x4cf21c | 0x4cf224 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf1a8\n0x4cf1c7"]
    BB1["Block 1\n0x4cf1c8\n0x4cf1cb"]
    BB2["Block 2\n0x4cf1cc\n0x4cf1d3"]
    BB3["Block 3\n0x4cf1d4\n0x4cf1ff"]
    BB4["Block 4\n0x4cf200\n0x4cf21b"]
    BB5["Block 5\n0x4cf21c\n0x4cf227"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cf1a8 | 0x4cf1c7 | 8 |
| 1 | 0x4cf1c8 | 0x4cf1cb | 1 |
| 2 | 0x4cf1cc | 0x4cf1d3 | 2 |
| 3 | 0x4cf1d4 | 0x4cf1ff | 11 |
| 4 | 0x4cf200 | 0x4cf21b | 7 |
| 5 | 0x4cf21c | 0x4cf227 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bLeaveAfterMission | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ce0, 8) |
| call_arg | callee: (ram, 0x32ef70, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearSkip["ClearSkip"]
    ClearSkip_caller["ClearSkip"]
    ClearSkip_caller --> ClearSkip
    SetFadeColour_callee["SetFadeColour"]
    ClearSkip -->|"call"| SetFadeColour_callee
    Fade_callee["Fade"]
    ClearSkip -->|"call"| Fade_callee
    GetPad_callee["GetPad"]
    ClearSkip -->|"call"| GetPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearSkip` | `CGameLogic` | `0x3216c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFadeColour` | `CCamera` | `0x329ce0` | `0x4cf1ec` | No | Yes | SetFadeColour |
| `Fade` | `CCamera` | `0x32ef70` | `0x4cf1fc` | No | Yes | Fade |
| `GetPad` | `CPad` | `0x32fa20` | `0x4cf208` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941c10` | — | — | DATA | No | Yes |
| `0x3216cc` | CGameLogic::ClearSkip | CGameLogic | COMPUTED_CALL | Yes | Yes |
| `0x871d88` | — | — | INDIRECTION | No | Yes |
| `0x8b5540` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGameLogic::ClearSkip | CGameLogic | WRITE | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

