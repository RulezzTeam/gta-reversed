# Function: `ArrestPlayer`

> **Qualified Name:** `CPlayerInfo::ArrestPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f07f8` |
| **Signature** | `void ArrestPlayer(CPlayerInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x5f07f8` .. `0x5f0833` |

## Function Metadata

**Comment:**

player.cpp:1799
DWARF DIE: a4dff3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ArrestPlayer(CPlayerInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f07f8
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: void ArrestPlayer(CPlayerInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetOnPlayerDeath @ 0x329de0 | CDarkel
 * CALLEE: IncrementStat @ 0x324570 | CStats
 * CALLEE: EndGangWar @ 0x328d90 | CGangWars
 * TYPE: CPlayerInfo * | CPlayerInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1799
   DWARF DIE: a4dff3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ArrestPlayer(CPlayerInfo * this) */

void __thiscall CPlayerInfo::ArrestPlayer(CPlayerInfo *this)

{
  if (this->PlayerState != '\0') {
    return;
  }
  this->PlayerState = '\x02';
  this->m_nBustedAudioStatus = '\0';
  CDarkel::ResetOnPlayerDeath();
  CStats::IncrementStat(0x85,1.0);
  CGangWars::EndGangWar(false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f07f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5f07f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f07fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x5f07fc` | **CBRANCH** | `` | `(ram, 0x5f0804, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f0800` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x5f0810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 6 | `0x5f0810` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5f0814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x5f0814` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f0818` | **CALL** | `` | `(ram, 0x329de0, 8)` | Direct function call |
| 10 | `0x5f0824` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x85, 2), (const, 0x3f800000, 4)` | Direct function call |
| 11 | `0x5f0830` | **CALL** | `` | `(ram, 0x328d90, 8), (const, 0x0, 1)` | Direct function call |
| 12 | `0x5f0830` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 90 | 92 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f07f8 | — |
| block_1 | BlockNode | B1 | 0x5f0804 | — |
| block_2 | BlockNode | B2 | 0x5f0800 | — |
| stmt_0 | StmtNode | load | 0x5f07f8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f07f8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f07fc | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5f07fc | 3 |
| expr_7 | ExprNode | None (ram, 0x5f0804, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x5f0800 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x5f0810 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f0810 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_14 | StmtNode | store | 0x5f0814 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f0814 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_18 | StmtNode | call | 0x5f0818 | 9 |
| expr_19 | ExprNode | None (ram, 0x329de0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x5f0824 | 10 |
| expr_21 | ExprNode | None (ram, 0x324570, 8), (const, 0x85, 2), (const, 0x3f800000, 4) | — | — |
| stmt_22 | StmtNode | call | 0x5f0830 | 11 |
| expr_23 | ExprNode | None (ram, 0x328d90, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | return | 0x5f0830 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f07f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5f07f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 2 | 0x5f07fc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x5f07fc | if ((unique, 0x31500, 1)) goto (ram, 0x5f0804, 1) |  | (ram, 0x5f0804, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5f0800 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x5f0810 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 6 | 0x5f0810 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 7 | 0x5f0814 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 8 | 0x5f0814 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 9 | 0x5f0818 | (ram, 0x329de0, 8)() |  | (ram, 0x329de0, 8) | inferred |
| 10 | 0x5f0824 | (ram, 0x324570, 8)((const, 0x85, 2), (const, 0x3f800000, 4)) |  | (ram, 0x324570, 8), (const, 0x85, 2), (const, 0x3f800000, 4) | inferred |
| 11 | 0x5f0830 | (ram, 0x328d90, 8)((const, 0x0, 1)) |  | (ram, 0x328d90, 8), (const, 0x0, 1) | inferred |
| 12 | 0x5f0830 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5f07f8\n0x5f07fc"]
    BB1["Block 1\n0x5f0804\n0x5f0830"]
    BB2["Block 2\n0x5f0800\n0x5f0800"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f07f8 | 0x5f07fc | 0 | 2 |
| 1 | 0x5f0804 | 0x5f0830 | 1 | 0 |
| 2 | 0x5f0800 | 0x5f0800 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5f07f8\n0x5f07ff"]
    BB1["Block 1\n0x5f0800\n0x5f0803"]
    BB2["Block 2\n0x5f0804\n0x5f0833"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f07f8 | 0x5f07ff | 2 |
| 1 | 0x5f0800 | 0x5f0803 | 1 |
| 2 | 0x5f0804 | 0x5f0833 | 12 |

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
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329de0, 8) |
| call_arg | callee: (ram, 0x324570, 8) |
| call_arg | callee: (ram, 0x328d90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ArrestPlayer["ArrestPlayer"]
    ArrestPlayer_caller["ArrestPlayer"]
    ArrestPlayer_caller --> ArrestPlayer
    ResetOnPlayerDeath_callee["ResetOnPlayerDeath"]
    ArrestPlayer -->|"call"| ResetOnPlayerDeath_callee
    IncrementStat_callee["IncrementStat"]
    ArrestPlayer -->|"call"| IncrementStat_callee
    EndGangWar_callee["EndGangWar"]
    ArrestPlayer -->|"call"| EndGangWar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ArrestPlayer` | `CPlayerInfo` | `0x31d7f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetOnPlayerDeath` | `CDarkel` | `0x329de0` | `0x5f0818` | No | Yes | ResetOnPlayerDeath |
| `IncrementStat` | `CStats` | `0x324570` | `0x5f0824` | No | Yes | IncrementStat |
| `EndGangWar` | `CGangWars` | `0x328d90` | `0x5f0830` | No | Yes | EndGangWar |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fca8` | — | — | DATA | No | Yes |
| `0x31d7fc` | CPlayerInfo::ArrestPlayer | CPlayerInfo | COMPUTED_CALL | Yes | Yes |
| `0x879158` | — | — | INDIRECTION | No | Yes |
| `0x8d2860` | — | — | DATA | No | Yes |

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

