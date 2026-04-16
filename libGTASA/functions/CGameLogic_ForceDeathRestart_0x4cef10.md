# Function: `ForceDeathRestart`

> **Qualified Name:** `CGameLogic::ForceDeathRestart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cef10` |
| **Signature** | `void ForceDeathRestart(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x4cef10` .. `0x4cef9b` |

## Function Metadata

**Comment:**

gamelogic.cpp:847
DWARF DIE: 55f43a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cef10
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void ForceDeathRestart(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFadeColour @ 0x329ce0 | CCamera
 * CALLEE: Fade @ 0x32ef70 | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gamelogic.cpp:847
   DWARF DIE: 55f43a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGameLogic::ForceDeathRestart(void)

{
                    /* Unresolved local var: CPlayerInfo * pPlayerInfo@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  TimeOfLastEvent = CTimer::m_snTimeInMilliseconds - 0xbb9;
  GameState = '\x01';
  CWorld::Players[CWorld::PlayerInFocus].PlayerState = '\x01';
  CCamera::SetFadeColour(&TheCamera,'\0','\0','\0');
  CCamera::Fade(&TheCamera,4.0,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cef3c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4cef58` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb9, 4)` | Integer subtraction |
| 2 | `0x4cef5c` | **COPY** | `(ram, 0xa82111, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x4cef60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 4 | `0x4cef60` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4cef60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4cef60` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4cef60` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4cef60` | **PTRADD** | `(unique, 0x1000003e, 8)` | `(unique, 0x10000026, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4cef60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003e, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4cef80` | **CALL** | `` | `(ram, 0x329ce0, 8), (unique, 0x10000016, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 11 | `0x4cef80` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4cef80` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(unique, 0x78c00, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4cef80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4cef80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4cef80` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4cef98` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x1000001e, 8), (const, 0x40800000, 4), ...` | Direct function call |
| 17 | `0x4cef98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x4cef98` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4cef98` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 20 | `0x4cef98` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4cef98` | **COPY** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4)` | Direct copy/assignment of a value |
| 22 | `0x4cef98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4cef98` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 24 | `0x4cef98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4cef98` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 26 | `0x4cef98` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cef10 | — |
| stmt_0 | StmtNode | assignment | 0x4cef3c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cef58 | 1 |
| expr_3 | ExprNode | (unique, 0x78c00, 4) (ram, 0xcdc558, 4), (const, 0xbb9, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cef5c | 2 |
| expr_5 | ExprNode | (ram, 0xa82111, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | store | 0x4cef60 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cef60 | 4 |
| expr_9 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cef60 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cef60 | 6 |
| expr_13 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cef60 | 7 |
| expr_15 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cef60 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x10000026, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x4cef60 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003e, 8), (const, 0x118, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4cef80 | 10 |
| expr_21 | ExprNode | None (ram, 0x329ce0, 8), (unique, 0x10000016, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x4cef80 | 11 |
| expr_23 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cef80 | 12 |
| expr_25 | ExprNode | (ram, 0xa82114, 4) (unique, 0x78c00, 4), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cef80 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cef80 | 14 |
| expr_29 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cef80 | 15 |
| expr_31 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x4cef98 | 16 |
| expr_33 | ExprNode | None (ram, 0x32ef70, 8), (unique, 0x1000001e, 8), (const, 0x40800000, 4), (co... | — | — |
| stmt_34 | StmtNode | return | 0x4cef98 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cef98 | 18 |
| expr_37 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x50, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cef98 | 19 |
| expr_39 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cef98 | 20 |
| expr_41 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x50, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cef98 | 21 |
| expr_43 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cef98 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cef98 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cef98 | 24 |
| expr_49 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x50, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cef98 | 25 |
| expr_51 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cef98 | 26 |
| expr_53 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cef3c | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 1 | 0x4cef58 | (unique, 0x78c00, 4) = (ram, 0xcdc558, 4) - (const, 0xbb9, 4) | (unique, 0x78c00, 4) | (ram, 0xcdc558, 4), (const, 0xbb9, 4) | exact |
| 2 | 0x4cef5c | (ram, 0xa82111, 1) = copy((const, 0x1, 1)) | (ram, 0xa82111, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x4cef60 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 4 | 0x4cef60 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x30, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x30, 4) | inferred |
| 5 | 0x4cef60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 6 | 0x4cef60 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x30, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x30, 4) | inferred |
| 7 | 0x4cef60 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 8 | 0x4cef60 | (unique, 0x1000003e, 8) = ptradd((unique, 0x10000026, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0x1000003e, 8) | (unique, 0x10000026, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 9 | 0x4cef60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003e, 8), (const, 0x118, 8) | inferred |
| 10 | 0x4cef80 | (ram, 0x329ce0, 8)((unique, 0x10000016, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x329ce0, 8), (unique, 0x10000016, 8), (const, 0x0, 1), (cons... | inferred |
| 11 | 0x4cef80 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x3e, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x3e, 4) | inferred |
| 12 | 0x4cef80 | (ram, 0xa82114, 4) = indirect((unique, 0x78c00, 4), (const, 0x3e, 4)) | (ram, 0xa82114, 4) | (unique, 0x78c00, 4), (const, 0x3e, 4) | inferred |
| 13 | 0x4cef80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e, 4) | inferred |
| 14 | 0x4cef80 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3e, 4) | inferred |
| 15 | 0x4cef80 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 16 | 0x4cef98 | (ram, 0x32ef70, 8)((unique, 0x1000001e, 8), (const, 0x40800000, 4), (const, 0x0, 2)) |  | (ram, 0x32ef70, 8), (unique, 0x1000001e, 8), (const, 0x40800000, 4)... | inferred |
| 17 | 0x4cef98 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x4cef98 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x50, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x50, 4) | inferred |
| 19 | 0x4cef98 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 20 | 0x4cef98 | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x50, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x50, 4) | inferred |
| 21 | 0x4cef98 | (ram, 0xa82114, 4) = copy((ram, 0xa82114, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4) | inferred |
| 22 | 0x4cef98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 23 | 0x4cef98 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 24 | 0x4cef98 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x50, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x50, 4) | inferred |
| 25 | 0x4cef98 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 26 | 0x4cef98 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4cef10\n0x4cef98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cef10 | 0x4cef98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4cef10\n0x4cef9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cef10 | 0x4cef9b | 35 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329ce0, 8) |
| call_arg | callee: (ram, 0x32ef70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ForceDeathRestart["ForceDeathRestart"]
    ForceDeathRestart_caller["ForceDeathRestart"]
    ForceDeathRestart_caller --> ForceDeathRestart
    SetFadeColour_callee["SetFadeColour"]
    ForceDeathRestart -->|"call"| SetFadeColour_callee
    Fade_callee["Fade"]
    ForceDeathRestart -->|"call"| Fade_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ForceDeathRestart` | `CGameLogic` | `0x3212c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFadeColour` | `CCamera` | `0x329ce0` | `0x4cef80` | No | Yes | SetFadeColour |
| `Fade` | `CCamera` | `0x32ef70` | `0x4cef98` | No | Yes | Fade |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941a10` | — | — | DATA | No | Yes |
| `0x3212cc` | CGameLogic::ForceDeathRestart | CGameLogic | COMPUTED_CALL | Yes | Yes |
| `0x871d60` | — | — | INDIRECTION | No | Yes |
| `0x8b54a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGameLogic::ForceDeathRestart | CGameLogic | WRITE | Yes | Yes |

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

