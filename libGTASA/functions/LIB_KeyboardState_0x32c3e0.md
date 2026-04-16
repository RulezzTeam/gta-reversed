# Function: `LIB_KeyboardState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c3e0` |
| **Signature** | `OSPointerState LIB_KeyboardState(OSKeyboardKey key)` |
| **Return Type** | `OSPointerState` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c3e0` .. `0x32c3ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c3e0
 * Signature: OSPointerState LIB_KeyboardState(OSKeyboardKey key)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_KeyboardState @ 0x427104 | (global)
 * TYPE: OSPointerState | OSPointerState
 * TYPE: OSKeyboardKey | OSKeyboardKey
 */

OSPointerState LIB_KeyboardState(OSKeyboardKey key)

{
  OSPointerState OVar1;
  
  OVar1 = LIB_KeyboardState(key);
  return OVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c3ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x427104, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32c3ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32c3ec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| key | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | OSKeyboardKey | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| OVar1 | OSPointerState | (register, 0x4000, 4) |
| key | OSKeyboardKey | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c3e0 | — |
| stmt_0 | StmtNode | call | 0x32c3ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x427104, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32c3ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c3ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c3ec | (register, 0x4000, 4) = (ram, 0x427104, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x427104, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32c3ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32c3ec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c3e0\n0x32c3ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c3e0 | 0x32c3ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c3e0\n0x32c3ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c3e0 | 0x32c3ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | OSKeyboardKey |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x427104, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LIB_KeyboardState["LIB_KeyboardState"]
    InternalCacheAnalogValues_caller["InternalCacheAnalogValues"]
    InternalCacheAnalogValues_caller --> LIB_KeyboardState
    Update_caller["Update"]
    Update_caller --> LIB_KeyboardState
    Update_caller["Update"]
    Update_caller --> LIB_KeyboardState
    InternalIsDoubleTapped_caller["InternalIsDoubleTapped"]
    InternalIsDoubleTapped_caller --> LIB_KeyboardState
    IsReleased_caller["IsReleased"]
    IsReleased_caller --> LIB_KeyboardState
    InternalIsPressed_caller["InternalIsPressed"]
    InternalIsPressed_caller --> LIB_KeyboardState
    IsReleased_caller["IsReleased"]
    IsReleased_caller --> LIB_KeyboardState
    InternalIsReleased_caller["InternalIsReleased"]
    InternalIsReleased_caller --> LIB_KeyboardState
    BackPressed_caller["BackPressed"]
    BackPressed_caller --> LIB_KeyboardState
    IsTouched_caller["IsTouched"]
    IsTouched_caller --> LIB_KeyboardState
    GetEscapeJustDown_caller["GetEscapeJustDown"]
    GetEscapeJustDown_caller --> LIB_KeyboardState
    Update_caller["Update"]
    Update_caller --> LIB_KeyboardState
    UserInput_caller["UserInput"]
    UserInput_caller --> LIB_KeyboardState
    LIB_KeyboardState_callee["LIB_KeyboardState"]
    LIB_KeyboardState -->|"call"| LIB_KeyboardState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InternalCacheAnalogValues` | `CHIDKeyboard` | `0x450d80` |
| `Update` | `MainMenuScreen` | `0x45872c` |
| `Update` | `CAdjustableHUD` | `0x43da60` |
| `InternalIsDoubleTapped` | `CHIDKeyboard` | `0x4508a4` |
| `IsReleased` | `CWidget` | `0x472794` |
| `InternalIsPressed` | `CHIDKeyboard` | `0x4509b4` |
| `IsReleased` | `CWidgetRegionSteeringSelection` | `0x485d70` |
| `InternalIsReleased` | `CHIDKeyboard` | `0x450afc` |
| `BackPressed` | `—` | `0x4532d0` |
| `IsTouched` | `CWidget` | `0x4725d0` |
| `GetEscapeJustDown` | `CPad` | `0x5e038c` |
| `Update` | `KeyboardControlsScreen` | `0x45fc78` |
| `UserInput` | `CMenuManager` | `0x6185c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_KeyboardState` | `—` | `0x427104` | `0x32c3ec` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43f674` | CAdjustableHUD::Update | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458750` | MainMenuScreen::Update | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fd84` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618944` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4508f8` | CHIDKeyboard::InternalIsDoubleTapped | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450a10` | CHIDKeyboard::InternalIsPressed | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450b44` | CHIDKeyboard::InternalIsReleased | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450db4` | CHIDKeyboard::InternalCacheAnalogValues | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453304` | BackPressed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472610` | CWidget::IsTouched | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472620` | CWidget::IsTouched | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4727d0` | CWidget::IsReleased | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485d88` | CWidgetRegionSteeringSelection::IsReleased | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e0428` | CPad::GetEscapeJustDown | CPad | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | LIB_KeyboardState | — | DATA | Yes | Yes |
