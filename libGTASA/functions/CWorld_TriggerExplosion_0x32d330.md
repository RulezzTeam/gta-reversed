# Function: `TriggerExplosion`

> **Qualified Name:** `CWorld::TriggerExplosion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d330` |
| **Signature** | `void TriggerExplosion(CVector * vecPosition, float fEffectRadius, float fImpulseMagnitude, CEntity * pExplodingEntity, CEntity * pExplosionOwner, bool BlowUpQuick, float DamagePercentage)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d330` .. `0x32d33f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d330
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void TriggerExplosion(CVector * vecPosition, float fEffectRadius, float fImpulseMagnitude, CEntity * pExplodingEntity, CEntity * pExplosionOwner, bool BlowUpQuick, float DamagePercentage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TriggerExplosion @ 0x60af60 | CWorld
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 */

void CWorld::TriggerExplosion
               (CVector *vecPosition,float fEffectRadius,float fImpulseMagnitude,
               CEntity *pExplodingEntity,CEntity *pExplosionOwner,bool BlowUpQuick,
               float DamagePercentage)

{
  TriggerExplosion(vecPosition,fEffectRadius,fImpulseMagnitude,pExplodingEntity,pExplosionOwner,
                   BlowUpQuick,DamagePercentage);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d33c` | **CALL** | `` | `(ram, 0x60af60, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32d33c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fEffectRadius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| vecPosition | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pExplodingEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fImpulseMagnitude | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| BlowUpQuick | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| pExplosionOwner | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| DamagePercentage | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fEffectRadius | float | 1 |
| vecPosition | CVector * | 1 |
| pExplodingEntity | CEntity * | 1 |
| fImpulseMagnitude | float | 1 |
| BlowUpQuick | bool | 1 |
| pExplosionOwner | CEntity * | 1 |
| DamagePercentage | float | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d330 | — |
| stmt_0 | StmtNode | call | 0x32d33c | 0 |
| expr_1 | ExprNode | None (ram, 0x60af60, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32d33c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d33c | (ram, 0x60af60, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x5040, 4)) |  | (ram, 0x60af60, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32d33c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d330\n0x32d33c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d330 | 0x32d33c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d330\n0x32d33f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d330 | 0x32d33f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fEffectRadius | float |
| parameter | vecPosition | CVector * |
| parameter | pExplodingEntity | CEntity * |
| parameter | fImpulseMagnitude | float |
| parameter | BlowUpQuick | bool |
| parameter | pExplosionOwner | CEntity * |
| parameter | DamagePercentage | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60af60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TriggerExplosion["TriggerExplosion"]
    Update_caller["Update"]
    Update_caller --> TriggerExplosion
    AddExplosion_caller["AddExplosion"]
    AddExplosion_caller --> TriggerExplosion
    TriggerExplosion_callee["TriggerExplosion"]
    TriggerExplosion -->|"call"| TriggerExplosion_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CExplosion` | `0x7fdc88` |
| `AddExplosion` | `CExplosion` | `0x7fcfac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TriggerExplosion` | `CWorld` | `0x60af60` | `0x32d33c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fdb88` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fddbc` | CExplosion::Update | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CWorld::TriggerExplosion | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

