# Function: `NoPolice`

> **Qualified Name:** `CCullZones::NoPolice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328080` |
| **Signature** | `bool NoPolice(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328080` .. `0x32808f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328080
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: bool NoPolice(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NoPolice @ 0x7f44f0 | CCullZones
 * TYPE: bool | bool
 */

bool CCullZones::NoPolice(void)

{
  bool bVar1;
  
  bVar1 = NoPolice();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32808c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7f44f0, 8)` | Direct function call |
| 1 | `0x32808c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328080 | — |
| stmt_0 | StmtNode | call | 0x32808c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7f44f0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32808c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32808c | (register, 0x4000, 1) = (ram, 0x7f44f0, 8)() | (register, 0x4000, 1) | (ram, 0x7f44f0, 8) | inferred |
| 1 | 0x32808c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328080\n0x32808c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328080 | 0x32808c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328080\n0x32808f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328080 | 0x32808f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f44f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NoPolice["NoPolice"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> NoPolice
    BackToCruisingIfNoWantedLevel_caller["BackToCruisingIfNoWantedLevel"]
    BackToCruisingIfNoWantedLevel_caller --> NoPolice
    PersistPursuit_caller["PersistPursuit"]
    PersistPursuit_caller --> NoPolice
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> NoPolice
    Process_caller["Process"]
    Process_caller --> NoPolice
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> NoPolice
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> NoPolice
    NoPolice_callee["NoPolice"]
    NoPolice -->|"call"| NoPolice_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3148` |
| `BackToCruisingIfNoWantedLevel` | `CCarAI` | `0x4a6d34` |
| `PersistPursuit` | `CTaskComplexPolicePursuit` | `0x75a554` |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `ProcessControl` | `CHeli` | `0x793978` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e38c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NoPolice` | `CCullZones` | `0x7f44f0` | `0x32808c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a6d90` | CCarAI::BackToCruisingIfNoWantedLevel | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6db8` | CCarAI::BackToCruisingIfNoWantedLevel | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a746c` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee834` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e334c` | CTaskComplexKillPedOnFoot::CreateNextSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e39bc` | CTaskComplexKillPedOnFoot::CreateFirstSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a584` | CTaskComplexPolicePursuit::PersistPursuit | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a5a8` | CTaskComplexPolicePursuit::PersistPursuit | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794054` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7a44` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CCullZones::NoPolice | CCullZones | DATA | Yes | Yes |

## Class Context: `CCullZones`

```mermaid
classDiagram
    class CCullZones {
        undefined ?
        Cam1stPersonForPlayer()
        FindTunnelAttributesForCoors()
        FewerPeds()
        PlayerNoRain()
        FewerCars()
    }
    note "No inheritance relations found"
```

