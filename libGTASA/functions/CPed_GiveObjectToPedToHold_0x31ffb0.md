# Function: `GiveObjectToPedToHold`

> **Qualified Name:** `CPed::GiveObjectToPedToHold`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ffb0` |
| **Signature** | `CEntity * GiveObjectToPedToHold(CPed * this, int32 modelIndex, bool8 dropCurrentObj)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ffb0` .. `0x31ffbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ffb0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: CEntity * GiveObjectToPedToHold(CPed * this, int32 modelIndex, bool8 dropCurrentObj)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GiveObjectToPedToHold @ 0x69ee30 | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CEntity * __thiscall CPed::GiveObjectToPedToHold(CPed *this,int32 modelIndex,bool8 dropCurrentObj)

{
  CEntity *pCVar1;
  
  pCVar1 = GiveObjectToPedToHold(this,modelIndex,dropCurrentObj);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ffbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x69ee30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31ffbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dropCurrentObj | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| modelIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dropCurrentObj | typedef bool8 uchar | 1 |
| modelIndex | typedef int32 sdword | 1 |
| this | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CEntity * | (register, 0x4000, 8) |
| this | CPed * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ffb0 | — |
| stmt_0 | StmtNode | call | 0x31ffbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x69ee30, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ffbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ffbc | (register, 0x4000, 8) = (ram, 0x69ee30, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) | (register, 0x4000, 8) | (ram, 0x69ee30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31ffbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ffb0\n0x31ffbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ffb0 | 0x31ffbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ffb0\n0x31ffbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ffb0 | 0x31ffbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dropCurrentObj | typedef bool8 uchar |
| parameter | modelIndex | typedef int32 sdword |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69ee30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GiveObjectToPedToHold["GiveObjectToPedToHold"]
    SetLeader_caller["SetLeader"]
    SetLeader_caller --> GiveObjectToPedToHold
    AddFollower_caller["AddFollower"]
    AddFollower_caller --> GiveObjectToPedToHold
    SetUpDriverAndPassengersForVehicle_caller["SetUpDriverAndPassengersForVehicle"]
    SetUpDriverAndPassengersForVehicle_caller --> GiveObjectToPedToHold
    GiveObjectToPedToHold_callee["GiveObjectToPedToHold"]
    GiveObjectToPedToHold -->|"call"| GiveObjectToPedToHold_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetLeader` | `CPedGroupMembership` | `0x6ab3b8` |
| `AddFollower` | `CPedGroupMembership` | `0x6ab6a8` |
| `SetUpDriverAndPassengersForVehicle` | `CCarCtrl` | `0x4af8b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GiveObjectToPedToHold` | `CPed` | `0x69ee30` | `0x31ffbc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4af928` | CCarCtrl::SetUpDriverAndPassengersForVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afa3c` | CCarCtrl::SetUpDriverAndPassengersForVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab594` | CPedGroupMembership::SetLeader | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab85c` | CPedGroupMembership::AddFollower | CPedGroupMembership | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPed::GiveObjectToPedToHold | CPed | DATA | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
