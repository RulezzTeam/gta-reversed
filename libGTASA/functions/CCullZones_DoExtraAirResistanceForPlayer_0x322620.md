# Function: `DoExtraAirResistanceForPlayer`

> **Qualified Name:** `CCullZones::DoExtraAirResistanceForPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322620` |
| **Signature** | `bool DoExtraAirResistanceForPlayer(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322620` .. `0x32262f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322620
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: bool DoExtraAirResistanceForPlayer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoExtraAirResistanceForPlayer @ 0x7f4590 | CCullZones
 * TYPE: bool | bool
 */

bool CCullZones::DoExtraAirResistanceForPlayer(void)

{
  bool bVar1;
  
  bVar1 = DoExtraAirResistanceForPlayer();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32262c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7f4590, 8)` | Direct function call |
| 1 | `0x32262c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x322620 | — |
| stmt_0 | StmtNode | call | 0x32262c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7f4590, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32262c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32262c | (register, 0x4000, 1) = (ram, 0x7f4590, 8)() | (register, 0x4000, 1) | (ram, 0x7f4590, 8) | inferred |
| 1 | 0x32262c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322620\n0x32262c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322620 | 0x32262c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322620\n0x32262f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322620 | 0x32262f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f4590, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoExtraAirResistanceForPlayer["DoExtraAirResistanceForPlayer"]
    ProcessPlayerVehicleEngine_caller["ProcessPlayerVehicleEngine"]
    ProcessPlayerVehicleEngine_caller --> DoExtraAirResistanceForPlayer
    ApplyAirResistance_caller["ApplyAirResistance"]
    ApplyAirResistance_caller --> DoExtraAirResistanceForPlayer
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> DoExtraAirResistanceForPlayer
    DoExtraAirResistanceForPlayer_callee["DoExtraAirResistanceForPlayer"]
    DoExtraAirResistanceForPlayer -->|"call"| DoExtraAirResistanceForPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPlayerVehicleEngine` | `CAEVehicleAudioEntity` | `0x58ccf0` |
| `ApplyAirResistance` | `CPhysical` | `0x5e2104` |
| `ProcessControl` | `CBike` | `0x782bc8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoExtraAirResistanceForPlayer` | `CCullZones` | `0x7f4590` | `0x32262c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e2158` | CPhysical::ApplyAirResistance | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7834c8` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d5d0` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e24c` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58dd08` | CAEVehicleAudioEntity::ProcessPlayerVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CCullZones::DoExtraAirResistanceForPlayer | CCullZones | DATA | Yes | Yes |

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

