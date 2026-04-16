# Function: `FindZoneWithStairsAttributeForPlayer`

> **Qualified Name:** `CCullZones::FindZoneWithStairsAttributeForPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320670` |
| **Signature** | `CAttributeZone * FindZoneWithStairsAttributeForPlayer(void)` |
| **Return Type** | `CAttributeZone *` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320670` .. `0x32067f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320670
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: CAttributeZone * FindZoneWithStairsAttributeForPlayer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindZoneWithStairsAttributeForPlayer @ 0x7f410c | CCullZones
 * TYPE: CAttributeZone * | CAttributeZone
 */

CAttributeZone * CCullZones::FindZoneWithStairsAttributeForPlayer(void)

{
  CAttributeZone *pCVar1;
  
  pCVar1 = FindZoneWithStairsAttributeForPlayer();
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32067c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f410c, 8)` | Direct function call |
| 1 | `0x32067c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CAttributeZone * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320670 | — |
| stmt_0 | StmtNode | call | 0x32067c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7f410c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32067c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32067c | (register, 0x4000, 8) = (ram, 0x7f410c, 8)() | (register, 0x4000, 8) | (ram, 0x7f410c, 8) | inferred |
| 1 | 0x32067c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320670\n0x32067c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320670 | 0x32067c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320670\n0x32067f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320670 | 0x32067f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f410c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindZoneWithStairsAttributeForPlayer["FindZoneWithStairsAttributeForPlayer"]
    CamControl_caller["CamControl"]
    CamControl_caller --> FindZoneWithStairsAttributeForPlayer
    DamageKnockOffRider_caller["DamageKnockOffRider"]
    DamageKnockOffRider_caller --> FindZoneWithStairsAttributeForPlayer
    FindZoneWithStairsAttributeForPlayer_callee["FindZoneWithStairsAttributeForPlayer"]
    FindZoneWithStairsAttributeForPlayer -->|"call"| FindZoneWithStairsAttributeForPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CamControl` | `CCamera` | `0x5b4c48` |
| `DamageKnockOffRider` | `CBike` | `0x781d48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindZoneWithStairsAttributeForPlayer` | `CCullZones` | `0x7f410c` | `0x32067c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b6234` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b64f0` | CCamera::CamControl | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781fc0` | CBike::DamageKnockOffRider | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CCullZones::FindZoneWithStairsAttributeForPlayer | CCullZones | DATA | Yes | Yes |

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

