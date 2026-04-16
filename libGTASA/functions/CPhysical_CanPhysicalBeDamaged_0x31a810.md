# Function: `CanPhysicalBeDamaged`

> **Qualified Name:** `CPhysical::CanPhysicalBeDamaged`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a810` |
| **Signature** | `Bool8 CanPhysicalBeDamaged(CPhysical * this, eWeaponType WeaponUsed, Bool8 * pBeingShotAt)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a810` .. `0x31a81f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a810
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: Bool8 CanPhysicalBeDamaged(CPhysical * this, eWeaponType WeaponUsed, Bool8 * pBeingShotAt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanPhysicalBeDamaged @ 0x5eb2e0 | CPhysical
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CPhysical * | CPhysical
 * TYPE: Bool8 * | Bool8
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

Bool8 __thiscall
CPhysical::CanPhysicalBeDamaged(CPhysical *this,eWeaponType WeaponUsed,Bool8 *pBeingShotAt)

{
  Bool8 BVar1;
  
  BVar1 = CanPhysicalBeDamaged(this,WeaponUsed,pBeingShotAt);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a81c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5eb2e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31a81c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31a81c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pBeingShotAt | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| WeaponUsed | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |
| pBeingShotAt | Bool8 * | 1 |
| WeaponUsed | eWeaponType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a810 | — |
| stmt_0 | StmtNode | call | 0x31a81c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5eb2e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31a81c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a81c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a81c | (register, 0x4000, 1) = (ram, 0x5eb2e0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x5eb2e0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31a81c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31a81c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a810\n0x31a81c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a810 | 0x31a81c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a810\n0x31a81f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a810 | 0x31a81f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |
| parameter | pBeingShotAt | Bool8 * |
| parameter | WeaponUsed | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5eb2e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanPhysicalBeDamaged["CanPhysicalBeDamaged"]
    ObjectDamage_caller["ObjectDamage"]
    ObjectDamage_caller --> CanPhysicalBeDamaged
    CanVehicleBeDamaged_caller["CanVehicleBeDamaged"]
    CanVehicleBeDamaged_caller --> CanPhysicalBeDamaged
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> CanPhysicalBeDamaged
    CanPhysicalBeDamaged_callee["CanPhysicalBeDamaged"]
    CanPhysicalBeDamaged -->|"call"| CanPhysicalBeDamaged_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ObjectDamage` | `CObject` | `0x63cf40` |
| `CanVehicleBeDamaged` | `CVehicle` | `0x7a7754` |
| `AffectsPed` | `CEventDamage` | `0x544bac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanPhysicalBeDamaged` | `CPhysical` | `0x5eb2e0` | `0x31a81c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x544ef0` | CEventDamage::AffectsPed | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63cfac` | CObject::ObjectDamage | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a77f8` | CVehicle::CanVehicleBeDamaged | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPhysical::CanPhysicalBeDamaged | CPhysical | DATA | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
