# Function: `PoliceAbandonCars`

> **Qualified Name:** `CCullZones::PoliceAbandonCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bbf0` |
| **Signature** | `bool PoliceAbandonCars(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bbf0` .. `0x32bbff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bbf0
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: bool PoliceAbandonCars(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PoliceAbandonCars @ 0x7f4504 | CCullZones
 * TYPE: bool | bool
 */

bool CCullZones::PoliceAbandonCars(void)

{
  bool bVar1;
  
  bVar1 = PoliceAbandonCars();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bbfc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7f4504, 8)` | Direct function call |
| 1 | `0x32bbfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32bbf0 | — |
| stmt_0 | StmtNode | call | 0x32bbfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7f4504, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bbfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bbfc | (register, 0x4000, 1) = (ram, 0x7f4504, 8)() | (register, 0x4000, 1) | (ram, 0x7f4504, 8) | inferred |
| 1 | 0x32bbfc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bbf0\n0x32bbfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bbf0 | 0x32bbfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bbf0\n0x32bbff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bbf0 | 0x32bbff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f4504, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PoliceAbandonCars["PoliceAbandonCars"]
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> PoliceAbandonCars
    Process_caller["Process"]
    Process_caller --> PoliceAbandonCars
    PoliceAbandonCars_callee["PoliceAbandonCars"]
    PoliceAbandonCars -->|"call"| PoliceAbandonCars_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PoliceAbandonCars` | `CCullZones` | `0x7f4504` | `0x32bbfc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a86ec` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ee83c` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CCullZones::PoliceAbandonCars | CCullZones | DATA | Yes | Yes |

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

