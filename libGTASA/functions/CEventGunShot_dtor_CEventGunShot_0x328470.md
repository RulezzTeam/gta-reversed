# Function: `~CEventGunShot`

> **Qualified Name:** `CEventGunShot::~CEventGunShot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328470` |
| **Signature** | `void ~CEventGunShot(CEventGunShot * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventGunShot` |
| **Class** | `CEventGunShot` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328470` .. `0x32847f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328470
 * Qualified namespace: CEventGunShot
 * Class / struct (namespace): CEventGunShot
 * Signature: void ~CEventGunShot(CEventGunShot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CEventGunShot @ 0x5428a4 | CEventGunShot
 * TYPE: CEventGunShot * | CEventGunShot
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */

void __thiscall CEventGunShot::~CEventGunShot(CEventGunShot *this)

{
  ~CEventGunShot(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32847c` | **CALL** | `` | `(ram, 0x5428a4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32847c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGunShot * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328470 | — |
| stmt_0 | StmtNode | call | 0x32847c | 0 |
| expr_1 | ExprNode | None (ram, 0x5428a4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32847c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32847c | (ram, 0x5428a4, 8)((register, 0x4000, 8)) |  | (ram, 0x5428a4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32847c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328470\n0x32847c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328470 | 0x32847c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328470\n0x32847f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328470 | 0x32847f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGunShot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5428a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventGunShot["~CEventGunShot"]
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> _CEventGunShot
    FireInstantHitFromCar2_caller["FireInstantHitFromCar2"]
    FireInstantHitFromCar2_caller --> _CEventGunShot
    FireSniper_caller["FireSniper"]
    FireSniper_caller --> _CEventGunShot
    FireProjectile_caller["FireProjectile"]
    FireProjectile_caller --> _CEventGunShot
    _CEventGunShot_callee["~CEventGunShot"]
    _CEventGunShot -->|"call"| _CEventGunShot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireInstantHit` | `CWeapon` | `0x801494` |
| `FireInstantHitFromCar2` | `CWeapon` | `0x807098` |
| `FireSniper` | `CWeapon` | `0x802b20` |
| `FireProjectile` | `CWeapon` | `0x803274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CEventGunShot` | `CEventGunShot` | `0x5428a4` | `0x32847c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8021f4` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802e30` | CWeapon::FireSniper | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8039e4` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80725c` | CWeapon::FireInstantHitFromCar2 | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CEventGunShot::~CEventGunShot | CEventGunShot | DATA | Yes | Yes |

## Class Context: `CEventGunShot`

```mermaid
classDiagram
    class CEventGunShot {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pFiringEntity
        CVector m_vShotOrigin
        CVector m_vShotTarget
        bool m_bSilent
        CEventGunShot()
        ~CEventGunShot()
        ~CEventGunShot()
        CEventGunShot()
        virtual ~CEventGunShot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ccd0`
