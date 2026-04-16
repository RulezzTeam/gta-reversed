# Function: `ProcessUserInput`

> **Qualified Name:** `CMenuManager::ProcessUserInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cb10` |
| **Signature** | `void ProcessUserInput(CMenuManager * this, bool8 GoDownMenu, bool8 GoUpMenu, bool8 EnterMenuOption, bool8 GoBackOneMenu, Int8 LeftRight)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cb10` .. `0x31cb1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cb10
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void ProcessUserInput(CMenuManager * this, bool8 GoDownMenu, bool8 GoUpMenu, bool8 EnterMenuOption, bool8 GoBackOneMenu, Int8 LeftRight)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessUserInput @ 0x617030 | CMenuManager
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: typedef Int8 char | typedef Int8 char
 */

void __thiscall
CMenuManager::ProcessUserInput
          (CMenuManager *this,bool8 GoDownMenu,bool8 GoUpMenu,bool8 EnterMenuOption,
          bool8 GoBackOneMenu,Int8 LeftRight)

{
  ProcessUserInput(this,GoDownMenu,GoUpMenu,EnterMenuOption,GoBackOneMenu,LeftRight);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cb1c` | **CALL** | `` | `(ram, 0x617030, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x31cb1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GoUpMenu | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| GoDownMenu | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| GoBackOneMenu | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| EnterMenuOption | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| LeftRight | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GoUpMenu | typedef bool8 uchar | 1 |
| GoDownMenu | typedef bool8 uchar | 1 |
| GoBackOneMenu | typedef bool8 uchar | 1 |
| EnterMenuOption | typedef bool8 uchar | 1 |
| this | CMenuManager * | 1 |
| LeftRight | typedef Int8 char | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cb10 | — |
| stmt_0 | StmtNode | call | 0x31cb1c | 0 |
| expr_1 | ExprNode | None (ram, 0x617030, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31cb1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cb1c | (ram, 0x617030, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1)) |  | (ram, 0x617030, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x31cb1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cb10\n0x31cb1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cb10 | 0x31cb1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cb10\n0x31cb1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cb10 | 0x31cb1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | GoUpMenu | typedef bool8 uchar |
| parameter | GoDownMenu | typedef bool8 uchar |
| parameter | GoBackOneMenu | typedef bool8 uchar |
| parameter | EnterMenuOption | typedef bool8 uchar |
| parameter | this | CMenuManager * |
| parameter | LeftRight | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x617030, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessUserInput["ProcessUserInput"]
    UserInput_caller["UserInput"]
    UserInput_caller --> ProcessUserInput
    ProcessUserInput_callee["ProcessUserInput"]
    ProcessUserInput -->|"call"| ProcessUserInput_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UserInput` | `CMenuManager` | `0x6185c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessUserInput` | `CMenuManager` | `0x617030` | `0x31cb1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x618d7c` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CMenuManager::ProcessUserInput | CMenuManager | DATA | Yes | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

