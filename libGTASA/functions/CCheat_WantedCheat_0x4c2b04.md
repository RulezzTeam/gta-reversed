# Function: `WantedCheat`

> **Qualified Name:** `CCheat::WantedCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2b04` |
| **Signature** | `void WantedCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x4c2b04` .. `0x4c2b1f` |

## Function Metadata

**Comment:**

cheat.cpp:2329
DWARF DIE: 518d81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c2b04
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void WantedCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CheatWantedLevel @ 0x32cd80 | CPlayerPed
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:2329
   DWARF DIE: 518d81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::WantedCheat(void)

{
  CPlayerPed *this;
  
  this = FindPlayerPed(-1);
  CPlayerPed::CheatWantedLevel(this,6);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c2b10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4c2b1c` | **CALL** | `` | `(ram, 0x32cd80, 8), (register, 0x4000, 8), (const, 0x6, 4)` | Direct function call |
| 2 | `0x4c2b1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 9 | 20 | 11 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c2b04 | — |
| stmt_0 | StmtNode | call | 0x4c2b10 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4c2b1c | 1 |
| expr_3 | ExprNode | None (ram, 0x32cd80, 8), (register, 0x4000, 8), (const, 0x6, 4) | — | — |
| stmt_4 | StmtNode | return | 0x4c2b1c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c2b10 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4c2b1c | (ram, 0x32cd80, 8)((register, 0x4000, 8), (const, 0x6, 4)) |  | (ram, 0x32cd80, 8), (register, 0x4000, 8), (const, 0x6, 4) | inferred |
| 2 | 0x4c2b1c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2b04\n0x4c2b1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2b04 | 0x4c2b1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2b04\n0x4c2b1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c2b04 | 0x4c2b1f | 7 |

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
    WantedCheat["WantedCheat"]
    FindPlayerPed_callee["FindPlayerPed"]
    WantedCheat -->|"call"| FindPlayerPed_callee
    CheatWantedLevel_callee["CheatWantedLevel"]
    WantedCheat -->|"call"| CheatWantedLevel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2b10` | No | Yes | FindPlayerPed |
| `CheatWantedLevel` | `CPlayerPed` | `0x32cd80` | `0x4c2b1c` | No | Yes | CheatWantedLevel |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f1c8` | — | — | DATA | No | Yes |
| `0x871870` | — | — | INDIRECTION | No | Yes |
| `0x8b3fc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCheat::WantedCheat | CCheat | WRITE | Yes | Yes |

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

