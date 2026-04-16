# Function: `~SelectScreen`

> **Qualified Name:** `SelectScreen::~SelectScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b630` |
| **Signature** | `void ~SelectScreen(SelectScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `SelectScreen` |
| **Class** | `SelectScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b630` .. `0x32b63f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b630
 * Qualified namespace: SelectScreen
 * Class / struct (namespace): SelectScreen
 * Signature: void ~SelectScreen(SelectScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~SelectScreen @ 0x466b5c | SelectScreen
 * TYPE: SelectScreen * | SelectScreen
 */

void __thiscall SelectScreen::~SelectScreen(SelectScreen *this)

{
  ~SelectScreen(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b63c` | **CALL** | `` | `(ram, 0x466b5c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b63c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SelectScreen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b630 | — |
| stmt_0 | StmtNode | call | 0x32b63c | 0 |
| expr_1 | ExprNode | None (ram, 0x466b5c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b63c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b63c | (ram, 0x466b5c, 8)((register, 0x4000, 8)) |  | (ram, 0x466b5c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b63c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b630\n0x32b63c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b630 | 0x32b63c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b630\n0x32b63f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b630 | 0x32b63f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SelectScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x466b5c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _SelectScreen["~SelectScreen"]
    _YesNoScreen_caller["~YesNoScreen"]
    _YesNoScreen_caller --> _SelectScreen
    _SelectScreen_caller["~SelectScreen"]
    _SelectScreen_caller --> _SelectScreen
    _GameScreen_caller["~GameScreen"]
    _GameScreen_caller --> _SelectScreen
    _BriefScreen_caller["~BriefScreen"]
    _BriefScreen_caller --> _SelectScreen
    _DownloadScreen_caller["~DownloadScreen"]
    _DownloadScreen_caller --> _SelectScreen
    _SaveScreen_caller["~SaveScreen"]
    _SaveScreen_caller --> _SelectScreen
    _OkScreen_caller["~OkScreen"]
    _OkScreen_caller --> _SelectScreen
    _CloudWaitScreen_caller["~CloudWaitScreen"]
    _CloudWaitScreen_caller --> _SelectScreen
    _StatsScreen_caller["~StatsScreen"]
    _StatsScreen_caller --> _SelectScreen
    _DeleteScreen_caller["~DeleteScreen"]
    _DeleteScreen_caller --> _SelectScreen
    _ControlsScreen_caller["~ControlsScreen"]
    _ControlsScreen_caller --> _SelectScreen
    _AudioScreen_caller["~AudioScreen"]
    _AudioScreen_caller --> _SelectScreen
    _CharSelectScreen_caller["~CharSelectScreen"]
    _CharSelectScreen_caller --> _SelectScreen
    _KeyboardControlsScreen_caller["~KeyboardControlsScreen"]
    _KeyboardControlsScreen_caller --> _SelectScreen
    _LoadScreen_caller["~LoadScreen"]
    _LoadScreen_caller --> _SelectScreen
    _LanguageScreen_caller["~LanguageScreen"]
    _LanguageScreen_caller --> _SelectScreen
    _KeyboardControlsScreen_caller["~KeyboardControlsScreen"]
    _KeyboardControlsScreen_caller --> _SelectScreen
    _DisplayScreen_caller["~DisplayScreen"]
    _DisplayScreen_caller --> _SelectScreen
    _SaveSelectScreen_caller["~SaveSelectScreen"]
    _SaveSelectScreen_caller --> _SelectScreen
    _SelectScreen_callee["~SelectScreen"]
    _SelectScreen -->|"call"| _SelectScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~YesNoScreen` | `YesNoScreen` | `0x46774c` |
| `~SelectScreen` | `SelectScreen` | `0x45ba14` |
| `~GameScreen` | `GameScreen` | `0x46353c` |
| `~BriefScreen` | `BriefScreen` | `0x465ab4` |
| `~DownloadScreen` | `DownloadScreen` | `0x466c0c` |
| `~SaveScreen` | `SaveScreen` | `0x466f14` |
| `~OkScreen` | `OkScreen` | `0x467a10` |
| `~CloudWaitScreen` | `CloudWaitScreen` | `0x467308` |
| `~StatsScreen` | `StatsScreen` | `0x464ce0` |
| `~DeleteScreen` | `DeleteScreen` | `0x466810` |
| `~ControlsScreen` | `ControlsScreen` | `0x45b4ec` |
| `~AudioScreen` | `AudioScreen` | `0x463b24` |
| `~CharSelectScreen` | `CharSelectScreen` | `0x45b9f0` |
| `~KeyboardControlsScreen` | `KeyboardControlsScreen` | `0x45fbc8` |
| `~LoadScreen` | `LoadScreen` | `0x46624c` |
| `~LanguageScreen` | `LanguageScreen` | `0x464a5c` |
| `~KeyboardControlsScreen` | `KeyboardControlsScreen` | `0x45fb20` |
| `~DisplayScreen` | `DisplayScreen` | `0x463744` |
| `~SaveSelectScreen` | `SaveSelectScreen` | `0x46627c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~SelectScreen` | `SelectScreen` | `0x466b5c` | `0x32b63c` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45b4fc` | ControlsScreen::~ControlsScreen | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ba00` | CharSelectScreen::~CharSelectScreen | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ba24` | SelectScreen::~SelectScreen | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fc5c` | KeyboardControlsScreen::~KeyboardControlsScreen | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46354c` | GameScreen::~GameScreen | GameScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463754` | DisplayScreen::~DisplayScreen | DisplayScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463b34` | AudioScreen::~AudioScreen | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464a6c` | LanguageScreen::~LanguageScreen | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464cf0` | StatsScreen::~StatsScreen | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465ac4` | BriefScreen::~BriefScreen | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46625c` | LoadScreen::~LoadScreen | LoadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46628c` | SaveSelectScreen::~SaveSelectScreen | SaveSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466820` | DeleteScreen::~DeleteScreen | DeleteScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466c1c` | DownloadScreen::~DownloadScreen | DownloadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466f24` | SaveScreen::~SaveScreen | SaveScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467318` | CloudWaitScreen::~CloudWaitScreen | CloudWaitScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46775c` | YesNoScreen::~YesNoScreen | YesNoScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467a20` | OkScreen::~OkScreen | OkScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fbc4` | KeyboardControlsScreen::~KeyboardControlsScreen | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | SelectScreen::~SelectScreen | SelectScreen | DATA | Yes | Yes |

## Class Context: `SelectScreen`

```mermaid
classDiagram
    class SelectScreen {
        MenuScreen super_MenuScreen
        char * titleTag
        OSArray<SelectScreen::MenuSelection_*> items
        OSArray<float> selected
        int selectedItem
        Render()
        Update()
        ~SelectScreen()
        AddItem()
        OnRestoreDefaults()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925d60`
