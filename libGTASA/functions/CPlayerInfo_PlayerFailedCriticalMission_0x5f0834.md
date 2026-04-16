# Function: `PlayerFailedCriticalMission`

> **Qualified Name:** `CPlayerInfo::PlayerFailedCriticalMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f0834` |
| **Signature** | `void PlayerFailedCriticalMission(CPlayerInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x5f0834` .. `0x5f086f` |

## Function Metadata

**Comment:**

player.cpp:1903
DWARF DIE: a4e01b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PlayerFailedCriticalMission(CPlayerInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f0834
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: void PlayerFailedCriticalMission(CPlayerInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetOnPlayerDeath @ 0x329de0 | CDarkel
 * TYPE: CPlayerInfo * | CPlayerInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1903
   DWARF DIE: a4e01b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PlayerFailedCriticalMission(CPlayerInfo * this) */

void __thiscall CPlayerInfo::PlayerFailedCriticalMission(CPlayerInfo *this)

{
  if (this->PlayerState != '\0') {
    return;
  }
  this->PlayerState = '\x03';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  CGameLogic::GameState = '\x03';
  CGameLogic::TimeOfLastEvent = CTimer::m_snTimeInMilliseconds;
  CDarkel::ResetOnPlayerDeath();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f0834` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5f0834` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f0838` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x5f0838` | **CBRANCH** | `` | `(ram, 0x5f0840, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f083c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x5f083c` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 6 | `0x5f083c` | **COPY** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4)` | Direct copy/assignment of a value |
| 7 | `0x5f083c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 8 | `0x5f0844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 9 | `0x5f0844` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5f0844` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f085c` | **COPY** | `(ram, 0xa82111, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 12 | `0x5f0868` | **COPY** | `(ram, 0xa82114, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 13 | `0x5f086c` | **CALL** | `` | `(ram, 0x329de0, 8)` | Direct function call |
| 14 | `0x5f086c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x5f086c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5f086c` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 17 | `0x5f086c` | **INDIRECT** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5f086c` | **COPY** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4)` | Direct copy/assignment of a value |
| 19 | `0x5f086c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5f086c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 60 | 61 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f0834 | — |
| block_1 | BlockNode | B1 | 0x5f0840 | — |
| block_2 | BlockNode | B2 | 0x5f083c | — |
| stmt_0 | StmtNode | load | 0x5f0834 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f0834 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f0838 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5f0838 | 3 |
| expr_7 | ExprNode | None (ram, 0x5f0840, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x5f083c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f083c | 5 |
| expr_11 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f083c | 6 |
| expr_13 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f083c | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_16 | StmtNode | store | 0x5f0844 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f0844 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f0844 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f085c | 11 |
| expr_23 | ExprNode | (ram, 0xa82111, 1) (const, 0x3, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f0868 | 12 |
| expr_25 | ExprNode | (ram, 0xa82114, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_26 | StmtNode | call | 0x5f086c | 13 |
| expr_27 | ExprNode | None (ram, 0x329de0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x5f086c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f086c | 15 |
| expr_31 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x1e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f086c | 16 |
| expr_33 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f086c | 17 |
| expr_35 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4), (const, 0x1e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f086c | 18 |
| expr_37 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f086c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f086c | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f0834 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5f0834 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 2 | 0x5f0838 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x5f0838 | if ((unique, 0x31500, 1)) goto (ram, 0x5f0840, 1) |  | (ram, 0x5f0840, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5f083c | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x5f083c | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 6 | 0x5f083c | (ram, 0xa82114, 4) = copy((ram, 0xa82114, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4) | inferred |
| 7 | 0x5f083c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 8 | 0x5f0844 | *((unique, 0xbc00, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | exact |
| 9 | 0x5f0844 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc, 4) | inferred |
| 10 | 0x5f0844 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 11 | 0x5f085c | (ram, 0xa82111, 1) = copy((const, 0x3, 1)) | (ram, 0xa82111, 1) | (const, 0x3, 1) | inferred |
| 12 | 0x5f0868 | (ram, 0xa82114, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xa82114, 4) | (ram, 0xcdc558, 4) | inferred |
| 13 | 0x5f086c | (ram, 0x329de0, 8)() |  | (ram, 0x329de0, 8) | inferred |
| 14 | 0x5f086c | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x5f086c | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x1e, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x1e, 4) | inferred |
| 16 | 0x5f086c | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 17 | 0x5f086c | (ram, 0xa82114, 4) = indirect((ram, 0xa82114, 4), (const, 0x1e, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4), (const, 0x1e, 4) | inferred |
| 18 | 0x5f086c | (ram, 0xa82114, 4) = copy((ram, 0xa82114, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4) | inferred |
| 19 | 0x5f086c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e, 4) | inferred |
| 20 | 0x5f086c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0834\n0x5f0838"]
    BB1["Block 1\n0x5f0840\n0x5f086c"]
    BB2["Block 2\n0x5f083c\n0x5f083c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f0834 | 0x5f0838 | 0 | 2 |
| 1 | 0x5f0840 | 0x5f086c | 1 | 0 |
| 2 | 0x5f083c | 0x5f083c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0834\n0x5f083b"]
    BB1["Block 1\n0x5f083c\n0x5f083f"]
    BB2["Block 2\n0x5f0840\n0x5f086f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f0834 | 0x5f083b | 2 |
| 1 | 0x5f083c | 0x5f083f | 1 |
| 2 | 0x5f0840 | 0x5f086f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329de0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayerFailedCriticalMission["PlayerFailedCriticalMission"]
    ResetOnPlayerDeath_callee["ResetOnPlayerDeath"]
    PlayerFailedCriticalMission -->|"call"| ResetOnPlayerDeath_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetOnPlayerDeath` | `CDarkel` | `0x329de0` | `0x5f086c` | No | Yes | ResetOnPlayerDeath |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879160` | — | — | INDIRECTION | No | Yes |
| `0x8d2880` | — | — | DATA | No | Yes |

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

