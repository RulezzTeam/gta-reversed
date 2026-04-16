# Function: `AddAudioEvent`

> **Qualified Name:** `CAEGlobalWeaponAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f9b0` |
| **Signature** | `void AddAudioEvent(CAEGlobalWeaponAudioEntity * this, tAudioEvent AudioEvent, eWeaponType WeaponType, CPhysical * pParentPhysical)` |
| **Return Type** | `void` |
| **Namespace** | `CAEGlobalWeaponAudioEntity` |
| **Class** | `CAEGlobalWeaponAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f9b0` .. `0x31f9bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f9b0
 * Qualified namespace: CAEGlobalWeaponAudioEntity
 * Class / struct (namespace): CAEGlobalWeaponAudioEntity
 * Signature: void AddAudioEvent(CAEGlobalWeaponAudioEntity * this, tAudioEvent AudioEvent, eWeaponType WeaponType, CPhysical * pParentPhysical)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAudioEvent @ 0x57262c | CAEGlobalWeaponAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CPhysical * | CPhysical
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CAEGlobalWeaponAudioEntity * | CAEGlobalWeaponAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CAEGlobalWeaponAudioEntity::AddAudioEvent
          (CAEGlobalWeaponAudioEntity *this,tAudioEvent AudioEvent,eWeaponType WeaponType,
          CPhysical *pParentPhysical)

{
  AddAudioEvent(this,AudioEvent,WeaponType,pParentPhysical);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f9bc` | **CALL** | `` | `(ram, 0x57262c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31f9bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AudioEvent | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pParentPhysical | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| WeaponType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AudioEvent | typedef tAudioEvent int | 1 |
| pParentPhysical | CPhysical * | 1 |
| WeaponType | eWeaponType | 1 |
| this | CAEGlobalWeaponAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f9b0 | — |
| stmt_0 | StmtNode | call | 0x31f9bc | 0 |
| expr_1 | ExprNode | None (ram, 0x57262c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31f9bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f9bc | (ram, 0x57262c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 8)) |  | (ram, 0x57262c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31f9bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f9b0\n0x31f9bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f9b0 | 0x31f9bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f9b0\n0x31f9bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f9b0 | 0x31f9bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | pParentPhysical | CPhysical * |
| parameter | WeaponType | eWeaponType |
| parameter | this | CAEGlobalWeaponAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57262c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAudioEvent["AddAudioEvent"]
    ReportWeaponEvent_caller["ReportWeaponEvent"]
    ReportWeaponEvent_caller --> AddAudioEvent
    AddAudioEvent_callee["AddAudioEvent"]
    AddAudioEvent -->|"call"| AddAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportWeaponEvent` | `CAudioEngine` | `0x59b394` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAudioEvent` | `CAEGlobalWeaponAudioEntity` | `0x57262c` | `0x31f9bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59b398` | CAudioEngine::ReportWeaponEvent | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CAEGlobalWeaponAudioEntity::AddAudioEvent | CAEGlobalWeaponAudioEntity | DATA | Yes | Yes |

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
