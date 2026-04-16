# Function: `IsLockedOn`

> **Qualified Name:** `CWeaponEffects::IsLockedOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c680` |
| **Signature** | `bool8 IsLockedOn(Int32 Index)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CWeaponEffects` |
| **Class** | `CWeaponEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c680` .. `0x32c68f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c680
 * Qualified namespace: CWeaponEffects
 * Class / struct (namespace): CWeaponEffects
 * Signature: bool8 IsLockedOn(Int32 Index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLockedOn @ 0x808cfc | CWeaponEffects
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

bool8 CWeaponEffects::IsLockedOn(Int32 Index)

{
  bool8 bVar1;
  
  bVar1 = IsLockedOn(Index);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c68c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x808cfc, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32c68c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32c68c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| Index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Index | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c680 | — |
| stmt_0 | StmtNode | call | 0x32c68c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x808cfc, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32c68c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c68c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c68c | (register, 0x4000, 1) = (ram, 0x808cfc, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x808cfc, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32c68c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32c68c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c680\n0x32c68c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c680 | 0x32c68c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c680\n0x32c68f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c680 | 0x32c68f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Index | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x808cfc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsLockedOn["IsLockedOn"]
    FireProjectile_caller["FireProjectile"]
    FireProjectile_caller --> IsLockedOn
    GetPlaneWeaponFiringStatus_caller["GetPlaneWeaponFiringStatus"]
    GetPlaneWeaponFiringStatus_caller --> IsLockedOn
    IsLockedOn_callee["IsLockedOn"]
    IsLockedOn -->|"call"| IsLockedOn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireProjectile` | `CWeapon` | `0x803274` |
| `GetPlaneWeaponFiringStatus` | `CVehicle` | `0x7b2148` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsLockedOn` | `CWeaponEffects` | `0x808cfc` | `0x32c68c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b232c` | CVehicle::GetPlaneWeaponFiringStatus | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803450` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CWeaponEffects::IsLockedOn | CWeaponEffects | DATA | Yes | Yes |

## Class Context: `CWeaponEffects`

```mermaid
classDiagram
    class CWeaponEffects {
        bool m_bRender
        uint32 clearTargetTimer
        CVector m_vecTargetPos
        uint8 m_red
        uint8 m_green
        Shutdown()
        MarkTarget()
        ClearCrossHair()
        ClearCrossHairImmediately()
        ClearAllCrosshairs()
    }
    note "No inheritance relations found"
```

