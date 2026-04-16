# Function: `NotWantedCheat`

> **Qualified Name:** `CCheat::NotWantedCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2acc` |
| **Signature** | `void NotWantedCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x4c2acc` .. `0x4c2b03` |

## Function Metadata

**Comment:**

cheat.cpp:2323
DWARF DIE: 518d6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c2acc
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void NotWantedCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CheatWantedLevel @ 0x32cd80 | CPlayerPed
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:2323
   DWARF DIE: 518d6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::NotWantedCheat(void)

{
  CPlayerPed *this;
  
  this = FindPlayerPed(-1);
  CPlayerPed::CheatWantedLevel(this,0);
  m_aCheatsActive[0x49] = m_aCheatsActive[0x49] == '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c2ad8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4c2ad8` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4c2ae0` | **CALL** | `` | `(ram, 0x32cd80, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 3 | `0x4c2ae0` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4c2af0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76929, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x4c2af8` | **COPY** | `(ram, 0xa76929, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 6 | `0x4c2b00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x4c2b00` | **COPY** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 9 | 13 | 4 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c2acc | — |
| stmt_0 | StmtNode | call | 0x4c2ad8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c2ad8 | 1 |
| expr_3 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x9, 4) | — | — |
| stmt_4 | StmtNode | call | 0x4c2ae0 | 2 |
| expr_5 | ExprNode | None (ram, 0x32cd80, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c2ae0 | 3 |
| expr_7 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0xd, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c2af0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xa76929, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c2af8 | 5 |
| expr_11 | ExprNode | (ram, 0xa76929, 1) (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | return | 0x4c2b00 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c2b00 | 7 |
| expr_15 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c2ad8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4c2ad8 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x9, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x9, 4) | inferred |
| 2 | 0x4c2ae0 | (ram, 0x32cd80, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x32cd80, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x4c2ae0 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0xd, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0xd, 4) | inferred |
| 4 | 0x4c2af0 | (register, 0x108, 1) = int_equal((ram, 0xa76929, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa76929, 1), (const, 0x0, 1) | inferred |
| 5 | 0x4c2af8 | (ram, 0xa76929, 1) = copy((register, 0x108, 1)) | (ram, 0xa76929, 1) | (register, 0x108, 1) | inferred |
| 6 | 0x4c2b00 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x4c2b00 | (ram, 0xa76929, 1) = copy((ram, 0xa76929, 1)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2acc\n0x4c2b00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2acc | 0x4c2b00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2acc\n0x4c2b03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c2acc | 0x4c2b03 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32cd80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NotWantedCheat["NotWantedCheat"]
    FindPlayerPed_callee["FindPlayerPed"]
    NotWantedCheat -->|"call"| FindPlayerPed_callee
    CheatWantedLevel_callee["CheatWantedLevel"]
    NotWantedCheat -->|"call"| CheatWantedLevel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2ad8` | No | Yes | FindPlayerPed |
| `CheatWantedLevel` | `CPlayerPed` | `0x32cd80` | `0x4c2ae0` | No | Yes | CheatWantedLevel |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f1c0` | — | — | DATA | No | Yes |
| `0x871868` | — | — | INDIRECTION | No | Yes |
| `0x8b3fa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCheat::NotWantedCheat | CCheat | WRITE | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

