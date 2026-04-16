# Function: `GunShotSetsOilOnFire`

> **Qualified Name:** `CShadows::GunShotSetsOilOnFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fe90` |
| **Signature** | `void GunShotSetsOilOnFire(CVector * pShotStart, CVector * pShotEnd)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fe90` .. `0x31fe9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fe90
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void GunShotSetsOilOnFire(CVector * pShotStart, CVector * pShotEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GunShotSetsOilOnFire @ 0x7e20d8 | CShadows
 * TYPE: CVector * | CVector
 */

void CShadows::GunShotSetsOilOnFire(CVector *pShotStart,CVector *pShotEnd)

{
  GunShotSetsOilOnFire(pShotStart,pShotEnd);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fe9c` | **CALL** | `` | `(ram, 0x7e20d8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31fe9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pShotEnd | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pShotStart | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pShotEnd | CVector * | 1 |
| pShotStart | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fe90 | — |
| stmt_0 | StmtNode | call | 0x31fe9c | 0 |
| expr_1 | ExprNode | None (ram, 0x7e20d8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31fe9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fe9c | (ram, 0x7e20d8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7e20d8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31fe9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fe90\n0x31fe9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fe90 | 0x31fe9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fe90\n0x31fe9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fe90 | 0x31fe9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pShotEnd | CVector * |
| parameter | pShotStart | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e20d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GunShotSetsOilOnFire["GunShotSetsOilOnFire"]
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> GunShotSetsOilOnFire
    ProcessLineOfSight_caller["ProcessLineOfSight"]
    ProcessLineOfSight_caller --> GunShotSetsOilOnFire
    FireM16_1stPerson_caller["FireM16_1stPerson"]
    FireM16_1stPerson_caller --> GunShotSetsOilOnFire
    FireInstantHitFromCar2_caller["FireInstantHitFromCar2"]
    FireInstantHitFromCar2_caller --> GunShotSetsOilOnFire
    GunShotSetsOilOnFire_callee["GunShotSetsOilOnFire"]
    GunShotSetsOilOnFire -->|"call"| GunShotSetsOilOnFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `ProcessLineOfSight` | `CWeapon` | `0x804988` |
| `FireM16_1stPerson` | `CWeapon` | `0x802e54` |
| `FireInstantHitFromCar2` | `CWeapon` | `0x807098` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GunShotSetsOilOnFire` | `CShadows` | `0x7e20d8` | `0x31fe9c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80185c` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8019a0` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801b6c` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802194` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802504` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802f78` | CWeapon::FireM16_1stPerson | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8071fc` | CWeapon::FireInstantHitFromCar2 | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8049d8` | CWeapon::ProcessLineOfSight | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CShadows::GunShotSetsOilOnFire | CShadows | DATA | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

