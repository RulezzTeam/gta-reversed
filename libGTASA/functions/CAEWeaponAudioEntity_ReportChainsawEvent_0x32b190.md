# Function: `ReportChainsawEvent`

> **Qualified Name:** `CAEWeaponAudioEntity::ReportChainsawEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b190` |
| **Signature** | `void ReportChainsawEvent(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical, tAudioEvent AudioEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeaponAudioEntity` |
| **Class** | `CAEWeaponAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b190` .. `0x32b19f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b190
 * Qualified namespace: CAEWeaponAudioEntity
 * Class / struct (namespace): CAEWeaponAudioEntity
 * Signature: void ReportChainsawEvent(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical, tAudioEvent AudioEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportChainsawEvent @ 0x59901c | CAEWeaponAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CAEWeaponAudioEntity * | CAEWeaponAudioEntity
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CAEWeaponAudioEntity::ReportChainsawEvent
          (CAEWeaponAudioEntity *this,CPhysical *pParentPhysical,tAudioEvent AudioEvent)

{
  ReportChainsawEvent(this,pParentPhysical,AudioEvent);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b19c` | **CALL** | `` | `(ram, 0x59901c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32b19c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AudioEvent | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pParentPhysical | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AudioEvent | typedef tAudioEvent int | 1 |
| this | CAEWeaponAudioEntity * | 1 |
| pParentPhysical | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b190 | — |
| stmt_0 | StmtNode | call | 0x32b19c | 0 |
| expr_1 | ExprNode | None (ram, 0x59901c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32b19c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b19c | (ram, 0x59901c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x59901c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32b19c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b190\n0x32b19c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b190 | 0x32b19c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b190\n0x32b19f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b190 | 0x32b19f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | this | CAEWeaponAudioEntity * |
| parameter | pParentPhysical | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59901c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportChainsawEvent["ReportChainsawEvent"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> ReportChainsawEvent
    ReportChainsawEvent_callee["ReportChainsawEvent"]
    ReportChainsawEvent -->|"call"| ReportChainsawEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEPedWeaponAudioEntity` | `0x5798b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportChainsawEvent` | `CAEWeaponAudioEntity` | `0x59901c` | `0x32b19c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x579910` | CAEPedWeaponAudioEntity::AddAudioEvent | CAEPedWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CAEWeaponAudioEntity::ReportChainsawEvent | CAEWeaponAudioEntity | DATA | Yes | Yes |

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
