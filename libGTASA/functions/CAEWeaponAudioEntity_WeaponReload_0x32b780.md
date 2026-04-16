# Function: `WeaponReload`

> **Qualified Name:** `CAEWeaponAudioEntity::WeaponReload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b780` |
| **Signature** | `void WeaponReload(CAEWeaponAudioEntity * this, eWeaponType WeaponType, CPhysical * pParentPhysical, tAudioEvent AudioEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeaponAudioEntity` |
| **Class** | `CAEWeaponAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b780` .. `0x32b78f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b780
 * Qualified namespace: CAEWeaponAudioEntity
 * Class / struct (namespace): CAEWeaponAudioEntity
 * Signature: void WeaponReload(CAEWeaponAudioEntity * this, eWeaponType WeaponType, CPhysical * pParentPhysical, tAudioEvent AudioEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: WeaponReload @ 0x598d90 | CAEWeaponAudioEntity
 * TYPE: CAEWeaponAudioEntity * | CAEWeaponAudioEntity
 * TYPE: CPhysical * | CPhysical
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CAEWeaponAudioEntity::WeaponReload
          (CAEWeaponAudioEntity *this,eWeaponType WeaponType,CPhysical *pParentPhysical,
          tAudioEvent AudioEvent)

{
  WeaponReload(this,WeaponType,pParentPhysical,AudioEvent);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b78c` | **CALL** | `` | `(ram, 0x598d90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32b78c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pParentPhysical | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| WeaponType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| AudioEvent | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWeaponAudioEntity * | 1 |
| pParentPhysical | CPhysical * | 1 |
| WeaponType | eWeaponType | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b780 | — |
| stmt_0 | StmtNode | call | 0x32b78c | 0 |
| expr_1 | ExprNode | None (ram, 0x598d90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32b78c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b78c | (ram, 0x598d90, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x598d90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32b78c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b780\n0x32b78c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b780 | 0x32b78c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b780\n0x32b78f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b780 | 0x32b78f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWeaponAudioEntity * |
| parameter | pParentPhysical | CPhysical * |
| parameter | WeaponType | eWeaponType |
| parameter | AudioEvent | typedef tAudioEvent int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x598d90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WeaponReload["WeaponReload"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> WeaponReload
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> WeaponReload
    WeaponReload_callee["WeaponReload"]
    WeaponReload -->|"call"| WeaponReload_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEPedWeaponAudioEntity` | `0x5798b8` |
| `AddAudioEvent` | `CAEGlobalWeaponAudioEntity` | `0x57262c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `WeaponReload` | `CAEWeaponAudioEntity` | `0x598d90` | `0x32b78c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x572678` | CAEGlobalWeaponAudioEntity::AddAudioEvent | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57991c` | CAEPedWeaponAudioEntity::AddAudioEvent | CAEPedWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CAEWeaponAudioEntity::WeaponReload | CAEWeaponAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEWeaponAudioEntity`

```mermaid
classDiagram
    class CAEWeaponAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bMiniGunSpinActive
        Bool8 m_bMiniGunFireActive
        Int8 m_nLastWeaponPlaneFrequencyIndex
        Int8 m_nMiniGunState
        Initialise()
        WeaponFire()
        Terminate()
        StopFlameThrowerIdleGasLoop()
        ReportChainsawEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f8d8`
