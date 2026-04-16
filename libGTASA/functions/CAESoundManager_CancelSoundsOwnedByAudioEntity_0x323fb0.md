# Function: `CancelSoundsOwnedByAudioEntity`

> **Qualified Name:** `CAESoundManager::CancelSoundsOwnedByAudioEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323fb0` |
| **Signature** | `void CancelSoundsOwnedByAudioEntity(CAESoundManager * this, CAEAudioEntity * pAudioEntity, Bool8 Forget)` |
| **Return Type** | `void` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323fb0` .. `0x323fbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323fb0
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: void CancelSoundsOwnedByAudioEntity(CAESoundManager * this, CAEAudioEntity * pAudioEntity, Bool8 Forget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CancelSoundsOwnedByAudioEntity @ 0x584e18 | CAESoundManager
 * TYPE: CAEAudioEntity * | CAEAudioEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAESoundManager * | CAESoundManager
 */

void __thiscall
CAESoundManager::CancelSoundsOwnedByAudioEntity
          (CAESoundManager *this,CAEAudioEntity *pAudioEntity,Bool8 Forget)

{
  CancelSoundsOwnedByAudioEntity(this,pAudioEntity,Forget);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323fbc` | **CALL** | `` | `(ram, 0x584e18, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x323fbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAudioEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| Forget | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAudioEntity | CAEAudioEntity * | 1 |
| Forget | typedef Bool8 uchar | 1 |
| this | CAESoundManager * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323fb0 | — |
| stmt_0 | StmtNode | call | 0x323fbc | 0 |
| expr_1 | ExprNode | None (ram, 0x584e18, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x323fbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323fbc | (ram, 0x584e18, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x584e18, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x323fbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323fb0\n0x323fbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323fb0 | 0x323fbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323fb0\n0x323fbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323fb0 | 0x323fbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAudioEntity | CAEAudioEntity * |
| parameter | Forget | typedef Bool8 uchar |
| parameter | this | CAESoundManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x584e18, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CancelSoundsOwnedByAudioEntity["CancelSoundsOwnedByAudioEntity"]
    Terminate_caller["Terminate"]
    Terminate_caller --> CancelSoundsOwnedByAudioEntity
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> CancelSoundsOwnedByAudioEntity
    Terminate_caller["Terminate"]
    Terminate_caller --> CancelSoundsOwnedByAudioEntity
    Reset_caller["Reset"]
    Reset_caller --> CancelSoundsOwnedByAudioEntity
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> CancelSoundsOwnedByAudioEntity
    Terminate_caller["Terminate"]
    Terminate_caller --> CancelSoundsOwnedByAudioEntity
    Reset_caller["Reset"]
    Reset_caller --> CancelSoundsOwnedByAudioEntity
    Terminate_caller["Terminate"]
    Terminate_caller --> CancelSoundsOwnedByAudioEntity
    CancelSoundsOwnedByAudioEntity_callee["CancelSoundsOwnedByAudioEntity"]
    CancelSoundsOwnedByAudioEntity -->|"call"| CancelSoundsOwnedByAudioEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Terminate` | `CAEPedAudioEntity` | `0x574ef4` |
| `AddAudioEvent` | `CAEDoorAudioEntity` | `0x570308` |
| `Terminate` | `CAEFrontendAudioEntity` | `0x57101c` |
| `Reset` | `CAEWeaponAudioEntity` | `0x597b60` |
| `UpdateParameters` | `CAEDoorAudioEntity` | `0x570704` |
| `Terminate` | `CAEWeaponAudioEntity` | `0x597b44` |
| `Reset` | `CAEDoorAudioEntity` | `0x5702ec` |
| `Terminate` | `CAEFireAudioEntity` | `0x570b7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CancelSoundsOwnedByAudioEntity` | `CAESoundManager` | `0x584e18` | `0x323fbc` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5707a8` | CAEDoorAudioEntity::UpdateParameters | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57081c` | CAEDoorAudioEntity::UpdateParameters | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570b9c` | CAEFireAudioEntity::Terminate | CAEFireAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574f4c` | CAEPedAudioEntity::Terminate | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597b80` | CAEWeaponAudioEntity::Reset | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570304` | CAEDoorAudioEntity::Reset | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571034` | CAEFrontendAudioEntity::Terminate | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597b5c` | CAEWeaponAudioEntity::Terminate | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570384` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570408` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5704c8` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAESoundManager::CancelSoundsOwnedByAudioEntity | CAESoundManager | DATA | Yes | Yes |

## Class Context: `CAESoundManager`

```mermaid
classDiagram
    class CAESoundManager {
        UInt16 m_AllocatedPhysicalChannels
        Int16 m_AudioHardwareHandle
        CAESound[300] m_VirtuallyPlayingSoundList
        CAEPhysicallyPlayingSound * m_PhysicallyPlayingSoundList
        Int16 * m_ChannelPosition
        CancelSoundsInBankSlot()
        AreSoundsOfThisEventPlayingForThisEntityAndPhysical()
        Service()
        Terminate()
        CancelSoundsOfThisEventPlayingForThisEntityAndPhysical()
    }
    note "No inheritance relations found"
```

