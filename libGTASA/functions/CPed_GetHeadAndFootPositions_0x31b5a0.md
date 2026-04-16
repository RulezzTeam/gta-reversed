# Function: `GetHeadAndFootPositions`

> **Qualified Name:** `CPed::GetHeadAndFootPositions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b5a0` |
| **Signature** | `void GetHeadAndFootPositions(CPed * this, CVector * vecPedHead, CVector * vecPedFeet, bool bOffset)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b5a0` .. `0x31b5af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b5a0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void GetHeadAndFootPositions(CPed * this, CVector * vecPedHead, CVector * vecPedFeet, bool bOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetHeadAndFootPositions @ 0x69f4c4 | CPed
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CPed::GetHeadAndFootPositions(CPed *this,CVector *vecPedHead,CVector *vecPedFeet,bool bOffset)

{
  GetHeadAndFootPositions(this,vecPedHead,vecPedFeet,bOffset);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b5ac` | **CALL** | `` | `(ram, 0x69f4c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b5ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vecPedHead | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bOffset | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| vecPedFeet | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| vecPedHead | CVector * | 1 |
| bOffset | bool | 1 |
| vecPedFeet | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b5a0 | — |
| stmt_0 | StmtNode | call | 0x31b5ac | 0 |
| expr_1 | ExprNode | None (ram, 0x69f4c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31b5ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b5ac | (ram, 0x69f4c4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x69f4c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b5ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b5a0\n0x31b5ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b5a0 | 0x31b5ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b5a0\n0x31b5af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b5a0 | 0x31b5af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | vecPedHead | CVector * |
| parameter | bOffset | bool |
| parameter | vecPedFeet | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69f4c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetHeadAndFootPositions["GetHeadAndFootPositions"]
    Update_caller["Update"]
    Update_caller --> GetHeadAndFootPositions
    HandleTapToTarget_caller["HandleTapToTarget"]
    HandleTapToTarget_caller --> GetHeadAndFootPositions
    GetFreeAimAssistance_caller["GetFreeAimAssistance"]
    GetFreeAimAssistance_caller --> GetHeadAndFootPositions
    DisplayTargettingDebug_caller["DisplayTargettingDebug"]
    DisplayTargettingDebug_caller --> GetHeadAndFootPositions
    GetHeadAndFootPositions_callee["GetHeadAndFootPositions"]
    GetHeadAndFootPositions -->|"call"| GetHeadAndFootPositions_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWidgetRegionResponse` | `0x482918` |
| `HandleTapToTarget` | `CPlayerPed` | `0x6c623c` |
| `GetFreeAimAssistance` | `CPad` | `0x5dfb9c` |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x6c51b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetHeadAndFootPositions` | `CPed` | `0x69f4c4` | `0x31b5ac` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x482a60` | CWidgetRegionResponse::Update | CWidgetRegionResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfc20` | CPad::GetFreeAimAssistance | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c52ac` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5500` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c64c4` | CPlayerPed::HandleTapToTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPed::GetHeadAndFootPositions | CPed | DATA | Yes | Yes |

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
