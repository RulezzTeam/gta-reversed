# Function: `GetPositionRelativeToCamera`

> **Qualified Name:** `CAEAudioEnvironment::GetPositionRelativeToCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f060` |
| **Signature** | `void GetPositionRelativeToCamera(CVector * pRelativePosition, CPlaceable * pPlaceableObject)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioEnvironment` |
| **Class** | `CAEAudioEnvironment` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f060` .. `0x31f06f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f060
 * Qualified namespace: CAEAudioEnvironment
 * Class / struct (namespace): CAEAudioEnvironment
 * Signature: void GetPositionRelativeToCamera(CVector * pRelativePosition, CPlaceable * pPlaceableObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPositionRelativeToCamera @ 0x56c4c0 | CAEAudioEnvironment
 * TYPE: CPlaceable * | CPlaceable
 * TYPE: CVector * | CVector
 */

void CAEAudioEnvironment::GetPositionRelativeToCamera
               (CVector *pRelativePosition,CPlaceable *pPlaceableObject)

{
  GetPositionRelativeToCamera(pRelativePosition,pPlaceableObject);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f06c` | **CALL** | `` | `(ram, 0x56c4c0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31f06c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPlaceableObject | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRelativePosition | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlaceableObject | CPlaceable * | 1 |
| pRelativePosition | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f060 | — |
| stmt_0 | StmtNode | call | 0x31f06c | 0 |
| expr_1 | ExprNode | None (ram, 0x56c4c0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f06c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f06c | (ram, 0x56c4c0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x56c4c0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31f06c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f060\n0x31f06c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f060 | 0x31f06c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f060\n0x31f06f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f060 | 0x31f06f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlaceableObject | CPlaceable * |
| parameter | pRelativePosition | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56c4c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetPositionRelativeToCamera["GetPositionRelativeToCamera"]
    PlayGunSounds_caller["PlayGunSounds"]
    PlayGunSounds_caller --> GetPositionRelativeToCamera
    GetPositionRelativeToCamera_callee["GetPositionRelativeToCamera"]
    GetPositionRelativeToCamera -->|"call"| GetPositionRelativeToCamera_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayGunSounds` | `CAEWeaponAudioEntity` | `0x597e98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x56c4c0` | `0x31f06c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5983c4` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5984f8` | CAEWeaponAudioEntity::PlayGunSounds | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CAEAudioEnvironment::GetPositionRelativeToCamera | CAEAudioEnvironment | DATA | Yes | Yes |

## Class Context: `CAEAudioEnvironment`

```mermaid
classDiagram
    class CAEAudioEnvironment {
        undefined ?
        GetPositionRelativeToCamera()
        GetPositionRelativeToCamera()
        GetDistanceAttenuation()
        GetDopplerRelativeFrequency()
        GetDirectionalMikeAttenuation()
    }
    note "No inheritance relations found"
```

