# Function: `ServiceAmbientGunFire`

> **Qualified Name:** `CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328f10` |
| **Signature** | `void ServiceAmbientGunFire(CAEGlobalWeaponAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEGlobalWeaponAudioEntity` |
| **Class** | `CAEGlobalWeaponAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328f10` .. `0x328f1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328f10
 * Qualified namespace: CAEGlobalWeaponAudioEntity
 * Class / struct (namespace): CAEGlobalWeaponAudioEntity
 * Signature: void ServiceAmbientGunFire(CAEGlobalWeaponAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ServiceAmbientGunFire @ 0x572904 | CAEGlobalWeaponAudioEntity
 * TYPE: CAEGlobalWeaponAudioEntity * | CAEGlobalWeaponAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire(CAEGlobalWeaponAudioEntity *this)

{
  ServiceAmbientGunFire(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328f1c` | **CALL** | `` | `(ram, 0x572904, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328f1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAEGlobalWeaponAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328f10 | — |
| stmt_0 | StmtNode | call | 0x328f1c | 0 |
| expr_1 | ExprNode | None (ram, 0x572904, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328f1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328f1c | (ram, 0x572904, 8)((register, 0x4000, 8)) |  | (ram, 0x572904, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328f1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328f10\n0x328f1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328f10 | 0x328f1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328f10\n0x328f1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328f10 | 0x328f1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEGlobalWeaponAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x572904, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ServiceAmbientGunFire["ServiceAmbientGunFire"]
    Service_caller["Service"]
    Service_caller --> ServiceAmbientGunFire
    ServiceAmbientGunFire_callee["ServiceAmbientGunFire"]
    ServiceAmbientGunFire -->|"call"| ServiceAmbientGunFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAudioEngine` | `0x59a900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ServiceAmbientGunFire` | `CAEGlobalWeaponAudioEntity` | `0x572904` | `0x328f1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59aa2c` | CAudioEngine::Service | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire | CAEGlobalWeaponAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEGlobalWeaponAudioEntity`

```mermaid
classDiagram
    class CAEGlobalWeaponAudioEntity {
        CAEWeaponAudioEntity super_CAEWeaponAudioEntity
        CPhysical * m_pGunFirePhysical
        int8 m_nLastMissileFrequencyIndex
        undefined ?
        undefined ?
        AddAudioEvent()
        ServiceAmbientGunFire()
        AddAudioEvent()
        ProjectileFire()
        virtual UpdateParameters()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f610`
