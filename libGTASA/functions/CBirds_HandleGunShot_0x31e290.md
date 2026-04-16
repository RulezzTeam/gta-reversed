# Function: `HandleGunShot`

> **Qualified Name:** `CBirds::HandleGunShot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e290` |
| **Signature** | `void HandleGunShot(CVector * pShotStart, CVector * pShotEnd)` |
| **Return Type** | `void` |
| **Namespace** | `CBirds` |
| **Class** | `CBirds` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e290` .. `0x31e29f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e290
 * Qualified namespace: CBirds
 * Class / struct (namespace): CBirds
 * Signature: void HandleGunShot(CVector * pShotStart, CVector * pShotEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HandleGunShot @ 0x7c23ec | CBirds
 * TYPE: CVector * | CVector
 */

void CBirds::HandleGunShot(CVector *pShotStart,CVector *pShotEnd)

{
  HandleGunShot(pShotStart,pShotEnd);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e29c` | **CALL** | `` | `(ram, 0x7c23ec, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31e29c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pShotStart | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pShotEnd | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pShotStart | CVector * | 1 |
| pShotEnd | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e290 | — |
| stmt_0 | StmtNode | call | 0x31e29c | 0 |
| expr_1 | ExprNode | None (ram, 0x7c23ec, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e29c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e29c | (ram, 0x7c23ec, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7c23ec, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31e29c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e290\n0x31e29c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e290 | 0x31e29c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e290\n0x31e29f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e290 | 0x31e29f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pShotStart | CVector * |
| parameter | pShotEnd | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c23ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandleGunShot["HandleGunShot"]
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> HandleGunShot
    ProcessLineOfSight_caller["ProcessLineOfSight"]
    ProcessLineOfSight_caller --> HandleGunShot
    FireM16_1stPerson_caller["FireM16_1stPerson"]
    FireM16_1stPerson_caller --> HandleGunShot
    FireInstantHitFromCar2_caller["FireInstantHitFromCar2"]
    FireInstantHitFromCar2_caller --> HandleGunShot
    HandleGunShot_callee["HandleGunShot"]
    HandleGunShot -->|"call"| HandleGunShot_callee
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
| `HandleGunShot` | `CBirds` | `0x7c23ec` | `0x31e29c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x801850` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801994` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801b60` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802188` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8024f8` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802f6c` | CWeapon::FireM16_1stPerson | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8071f0` | CWeapon::FireInstantHitFromCar2 | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8049cc` | CWeapon::ProcessLineOfSight | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CBirds::HandleGunShot | CBirds | DATA | Yes | Yes |

## Class Context: `CBirds`

```mermaid
classDiagram
    class CBirds {
        undefined ?
        HandleGunShot()
        CreateNumberOfBirds()
        Update()
        Render()
        Init()
    }
    note "No inheritance relations found"
```

