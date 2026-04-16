# Function: `LIB_PointerGetButton`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323e50` |
| **Signature** | `OSPointerState LIB_PointerGetButton(int deviceIndex, int buttonIndex)` |
| **Return Type** | `OSPointerState` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323e50` .. `0x323e5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323e50
 * Signature: OSPointerState LIB_PointerGetButton(int deviceIndex, int buttonIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_PointerGetButton @ 0x42703c | (global)
 * TYPE: int | int
 * TYPE: OSPointerState | OSPointerState
 */

OSPointerState LIB_PointerGetButton(int deviceIndex,int buttonIndex)

{
  OSPointerState OVar1;
  
  OVar1 = LIB_PointerGetButton(deviceIndex,buttonIndex);
  return OVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323e5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x42703c, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x323e5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x323e5c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| deviceIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| buttonIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| OVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deviceIndex | int | 1 |
| buttonIndex | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| deviceIndex | int | (register, 0x4000, 4) |
| OVar1 | OSPointerState | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323e50 | — |
| stmt_0 | StmtNode | call | 0x323e5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x42703c, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x323e5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x323e5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323e5c | (register, 0x4000, 4) = (ram, 0x42703c, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x42703c, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x323e5c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x323e5c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323e50\n0x323e5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323e50 | 0x323e5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323e50\n0x323e5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323e50 | 0x323e5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deviceIndex | int |
| parameter | buttonIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x42703c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LIB_PointerGetButton["LIB_PointerGetButton"]
    InternalCacheAnalogValues_caller["InternalCacheAnalogValues"]
    InternalCacheAnalogValues_caller --> LIB_PointerGetButton
    Clear_caller["Clear"]
    Clear_caller --> LIB_PointerGetButton
    InternalIsDoubleTapped_caller["InternalIsDoubleTapped"]
    InternalIsDoubleTapped_caller --> LIB_PointerGetButton
    IsTouchDown_caller["IsTouchDown"]
    IsTouchDown_caller --> LIB_PointerGetButton
    Update_caller["Update"]
    Update_caller --> LIB_PointerGetButton
    InternalIsPressed_caller["InternalIsPressed"]
    InternalIsPressed_caller --> LIB_PointerGetButton
    CheckForInputChange_caller["CheckForInputChange"]
    CheckForInputChange_caller --> LIB_PointerGetButton
    InternalIsReleased_caller["InternalIsReleased"]
    InternalIsReleased_caller --> LIB_PointerGetButton
    Update_caller["Update"]
    Update_caller --> LIB_PointerGetButton
    IsPointerDown_caller["IsPointerDown"]
    IsPointerDown_caller --> LIB_PointerGetButton
    Menu_MapUpdate_caller["Menu_MapUpdate"]
    Menu_MapUpdate_caller --> LIB_PointerGetButton
    Update_caller["Update"]
    Update_caller --> LIB_PointerGetButton
    UpdateMouse_caller["UpdateMouse"]
    UpdateMouse_caller --> LIB_PointerGetButton
    Draw_caller["Draw"]
    Draw_caller --> LIB_PointerGetButton
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    LIB_PointerGetButton -->|"call"| LIB_PointerGetButton_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InternalCacheAnalogValues` | `CHIDKeyboard` | `0x450d80` |
| `Clear` | `CTouchInterface` | `0x46f374` |
| `InternalIsDoubleTapped` | `CHIDKeyboard` | `0x4508a4` |
| `IsTouchDown` | `CTouchInterface` | `0x46f9a4` |
| `Update` | `CWidgetRegionRhythmSelect` | `0x482c50` |
| `InternalIsPressed` | `CHIDKeyboard` | `0x4509b4` |
| `CheckForInputChange` | `CHID` | `0x446b8c` |
| `InternalIsReleased` | `CHIDKeyboard` | `0x450afc` |
| `Update` | `MobileMenu` | `0x456a7c` |
| `IsPointerDown` | `—` | `0x5dad40` |
| `Menu_MapUpdate` | `—` | `0x468a58` |
| `Update` | `KeyboardControlsScreen` | `0x45fc78` |
| `UpdateMouse` | `CPad` | `0x5dad60` |
| `Draw` | `CWidgetRegionRhythmSelect` | `0x48333c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_PointerGetButton` | `—` | `0x42703c` | `0x323e5c` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45fd98` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fdac` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fdc0` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446c04` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446c64` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446c88` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446cac` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446ccc` | CHID::CheckForInputChange | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450918` | CHIDKeyboard::InternalIsDoubleTapped | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450a34` | CHIDKeyboard::InternalIsPressed | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450b64` | CHIDKeyboard::InternalIsReleased | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450dd4` | CHIDKeyboard::InternalCacheAnalogValues | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456d10` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456da4` | MobileMenu::Update | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468c8c` | Menu_MapUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f3d4` | CTouchInterface::Clear | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f4d8` | CTouchInterface::Clear | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f658` | CTouchInterface::Clear | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f9b0` | CTouchInterface::IsTouchDown | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4831b8` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483310` | CWidgetRegionRhythmSelect::Update | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4833e4` | CWidgetRegionRhythmSelect::Draw | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dad48` | IsPointerDown | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dad9c` | CPad::UpdateMouse | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dadbc` | CPad::UpdateMouse | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dadd8` | CPad::UpdateMouse | CPad | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dadf4` | CPad::UpdateMouse | CPad | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | LIB_PointerGetButton | — | DATA | Yes | Yes |
