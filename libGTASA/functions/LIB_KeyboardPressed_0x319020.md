# Function: `LIB_KeyboardPressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319020` |
| **Signature** | `int LIB_KeyboardPressed(OSKeyboardKey key)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319020` .. `0x31902f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319020
 * Signature: int LIB_KeyboardPressed(OSKeyboardKey key)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_KeyboardPressed @ 0x427114 | (global)
 * TYPE: int | int
 * TYPE: OSKeyboardKey | OSKeyboardKey
 */

int LIB_KeyboardPressed(OSKeyboardKey key)

{
  int iVar1;
  
  iVar1 = LIB_KeyboardPressed(key);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31902c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x427114, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31902c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31902c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| key | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | OSKeyboardKey | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| key | OSKeyboardKey | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319020 | — |
| stmt_0 | StmtNode | call | 0x31902c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x427114, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31902c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31902c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31902c | (register, 0x4000, 4) = (ram, 0x427114, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x427114, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31902c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31902c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319020\n0x31902c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319020 | 0x31902c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319020\n0x31902f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319020 | 0x31902f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | OSKeyboardKey |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x427114, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LIB_KeyboardPressed["LIB_KeyboardPressed"]
    IsCutsceneSkipButtonBeingPressed_caller["IsCutsceneSkipButtonBeingPressed"]
    IsCutsceneSkipButtonBeingPressed_caller --> LIB_KeyboardPressed
    InputGridMenu_caller["InputGridMenu"]
    InputGridMenu_caller --> LIB_KeyboardPressed
    Update_caller["Update"]
    Update_caller --> LIB_KeyboardPressed
    GetIsKeyboardKeyJustDown_caller["GetIsKeyboardKeyJustDown"]
    GetIsKeyboardKeyJustDown_caller --> LIB_KeyboardPressed
    InputStandardMenu_caller["InputStandardMenu"]
    InputStandardMenu_caller --> LIB_KeyboardPressed
    DoCheats_caller["DoCheats"]
    DoCheats_caller --> LIB_KeyboardPressed
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> LIB_KeyboardPressed
    RedefineScreenUserInput_caller["RedefineScreenUserInput"]
    RedefineScreenUserInput_caller --> LIB_KeyboardPressed
    CheckForInputChange_caller["CheckForInputChange"]
    CheckForInputChange_caller --> LIB_KeyboardPressed
    AdditionalOptionInput_caller["AdditionalOptionInput"]
    AdditionalOptionInput_caller --> LIB_KeyboardPressed
    Update_caller["Update"]
    Update_caller --> LIB_KeyboardPressed
    CheckFrontEndLeftInput_caller["CheckFrontEndLeftInput"]
    CheckFrontEndLeftInput_caller --> LIB_KeyboardPressed
    CheckFrontEndDownInput_caller["CheckFrontEndDownInput"]
    CheckFrontEndDownInput_caller --> LIB_KeyboardPressed
    CheckFrontEndRightInput_caller["CheckFrontEndRightInput"]
    CheckFrontEndRightInput_caller --> LIB_KeyboardPressed
    EditCodesForControls_caller["EditCodesForControls"]
    EditCodesForControls_caller --> LIB_KeyboardPressed
    CheckFrontEndUpInput_caller["CheckFrontEndUpInput"]
    CheckFrontEndUpInput_caller --> LIB_KeyboardPressed
    UserInput_caller["UserInput"]
    UserInput_caller --> LIB_KeyboardPressed
    CheckMissionPackValidMenu_caller["CheckMissionPackValidMenu"]
    CheckMissionPackValidMenu_caller --> LIB_KeyboardPressed
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    LIB_KeyboardPressed -->|"call"| LIB_KeyboardPressed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsCutsceneSkipButtonBeingPressed` | `CCutsceneMgr` | `0x569f88` |
| `InputGridMenu` | `CMenuSystem` | `0x621cc8` |
| `Update` | `CAdjustableHUD` | `0x43da60` |
| `GetIsKeyboardKeyJustDown` | `CControllerConfigManager` | `0x5c7a20` |
| `InputStandardMenu` | `CMenuSystem` | `0x621928` |
| `DoCheats` | `CCheat` | `0x4c345c` |
| `DoGameState` | `—` | `0x80a208` |
| `RedefineScreenUserInput` | `CMenuManager` | `0x618e10` |
| `CheckForInputChange` | `CHID` | `0x446b8c` |
| `AdditionalOptionInput` | `CMenuManager` | `0x617d00` |
| `Update` | `CWidgetList` | `0x4799f4` |
| `CheckFrontEndLeftInput` | `CMenuManager` | `0x617c58` |
| `CheckFrontEndDownInput` | `CMenuManager` | `0x617c04` |
| `CheckFrontEndRightInput` | `CMenuManager` | `0x617cac` |
| `EditCodesForControls` | `CPad` | `0x5e0240` |
| `CheckFrontEndUpInput` | `CMenuManager` | `0x617bb0` |
| `UserInput` | `CMenuManager` | `0x6185c8` |
| `CheckMissionPackValidMenu` | `CMenuManager` | `0x61bd88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_KeyboardPressed` | `—` | `0x427114` | `0x31902c` | No | No |  |

## Reference Graph

**Incoming:** 47 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43ece8` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ecf4` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ed18` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ed24` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ed48` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ed54` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ed78` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ed84` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618974` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618a88` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618a98` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618e90` | CMenuManager::RedefineScreenUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618eb0` | CMenuManager::RedefineScreenUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446d60` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479dec` | CWidgetList::Update | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479e44` | CWidgetList::Update | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3484` | CCheat::DoCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a030` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a05c` | CCutsceneMgr::IsCutsceneSkipButtonBeingPressed | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7a44` | CControllerConfigManager::GetIsKeyboardKeyJustDown | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e026c` | CPad::EditCodesForControls | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0288` | CPad::EditCodesForControls | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e029c` | CPad::EditCodesForControls | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e02b0` | CPad::EditCodesForControls | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e02c4` | CPad::EditCodesForControls | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e02d8` | CPad::EditCodesForControls | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e02ec` | CPad::EditCodesForControls | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0300` | CPad::EditCodesForControls | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0314` | CPad::EditCodesForControls | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0328` | CPad::EditCodesForControls | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e033c` | CPad::EditCodesForControls | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0350` | CPad::EditCodesForControls | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0364` | CPad::EditCodesForControls | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617bc4` | CMenuManager::CheckFrontEndUpInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617c18` | CMenuManager::CheckFrontEndDownInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617c6c` | CMenuManager::CheckFrontEndLeftInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617cc0` | CMenuManager::CheckFrontEndRightInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617d34` | CMenuManager::AdditionalOptionInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617d94` | CMenuManager::AdditionalOptionInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bea0` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621a40` | CMenuSystem::InputStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621d1c` | CMenuSystem::InputGridMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a2a0` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a2bc` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a2d0` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a2dc` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a2ec` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | LIB_KeyboardPressed | — | DATA | Yes | Yes |
