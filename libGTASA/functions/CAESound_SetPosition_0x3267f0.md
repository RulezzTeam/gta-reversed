# Function: `SetPosition`

> **Qualified Name:** `CAESound::SetPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3267f0` |
| **Signature** | `void SetPosition(CAESound * this, CVector position)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3267f0` .. `0x3267ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3267f0
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void SetPosition(CAESound * this, CVector position)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPosition @ 0x5832b0 | CAESound
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CAESound * | CAESound
 */

void __thiscall CAESound::SetPosition(CAESound *this,CVector position)

{
  SetPosition(this,position);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3267fc` | **CALL** | `` | `(ram, 0x5832b0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1 | `0x3267fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| position | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| position | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CAESound * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3267f0 | — |
| stmt_0 | StmtNode | call | 0x3267fc | 0 |
| expr_1 | ExprNode | None (ram, 0x5832b0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_2 | StmtNode | return | 0x3267fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3267fc | (ram, 0x5832b0, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x5832b0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12) | inferred |
| 1 | 0x3267fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3267f0\n0x3267fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3267f0 | 0x3267fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3267f0\n0x3267ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3267f0 | 0x3267ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | position | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5832b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPosition["SetPosition"]
    Service_caller["Service"]
    Service_caller --> SetPosition
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> SetPosition
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> SetPosition
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> SetPosition
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> SetPosition
    UpdateGenericWaterCannonSound_caller["UpdateGenericWaterCannonSound"]
    UpdateGenericWaterCannonSound_caller --> SetPosition
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> SetPosition
    UpdateLoopingCollisionSound_caller["UpdateLoopingCollisionSound"]
    UpdateLoopingCollisionSound_caller --> SetPosition
    UpdateTwinLoopSound_caller["UpdateTwinLoopSound"]
    UpdateTwinLoopSound_caller --> SetPosition
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> SetPosition
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> SetPosition
    SetPosition_callee["SetPosition"]
    SetPosition -->|"call"| SetPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEWaterCannonAudioEntity` | `0x596fb4` |
| `UpdateParameters` | `CAEPedAudioEntity` | `0x574d0c` |
| `UpdateParameters` | `CAEPedSpeechAudioEntity` | `0x576f88` |
| `UpdateParameters` | `CAEScriptAudioEntity` | `0x580c14` |
| `UpdateParameters` | `CAEFrontendAudioEntity` | `0x5724a0` |
| `UpdateGenericWaterCannonSound` | `CAEWaterCannonAudioEntity` | `0x596e50` |
| `UpdateParameters` | `CAEPedlessSpeechAudioEntity` | `0x5793c4` |
| `UpdateLoopingCollisionSound` | `CAECollisionAudioEntity` | `0x56e764` |
| `UpdateTwinLoopSound` | `CAETwinLoopSoundEntity` | `0x5875cc` |
| `UpdateParameters` | `CAEVehicleAudioEntity` | `0x58887c` |
| `UpdateParameters` | `CAEFireAudioEntity` | `0x570ecc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPosition` | `CAESound` | `0x5832b0` | `0x3267fc` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x570f0c` | CAEFireAudioEntity::UpdateParameters | CAEFireAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57701c` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57943c` | CAEPedlessSpeechAudioEntity::UpdateParameters | CAEPedlessSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580d20` | CAEScriptAudioEntity::UpdateParameters | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587610` | CAETwinLoopSoundEntity::UpdateTwinLoopSound | CAETwinLoopSoundEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587640` | CAETwinLoopSoundEntity::UpdateTwinLoopSound | CAETwinLoopSoundEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588940` | CAEVehicleAudioEntity::UpdateParameters | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5889b4` | CAEVehicleAudioEntity::UpdateParameters | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597088` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5970c4` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5971dc` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e9e0` | CAECollisionAudioEntity::UpdateLoopingCollisionSound | CAECollisionAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574dfc` | CAEPedAudioEntity::UpdateParameters | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596ebc` | CAEWaterCannonAudioEntity::UpdateGenericWaterCannonSound | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597294` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5725a0` | CAEFrontendAudioEntity::UpdateParameters | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAESound::SetPosition | CAESound | DATA | Yes | Yes |

## Class Context: `CAESound`

```mermaid
classDiagram
    class CAESound {
        Int16 m_BankSlotID
        Int16 m_SoundID
        CAEAudioEntity * m_pAudioEntity
        CEntity * m_pPhysicalEntity
        tAudioEvent m_AudioEvent
        StopSound()
        StopSoundAndForget()
        SetIndividualEnvironment()
        SetPosition()
        ~CAESound()
    }
    note "No inheritance relations found"
```

