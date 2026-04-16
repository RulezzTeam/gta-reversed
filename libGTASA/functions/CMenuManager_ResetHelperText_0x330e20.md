# Function: `ResetHelperText`

> **Qualified Name:** `CMenuManager::ResetHelperText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330e20` |
| **Signature** | `void ResetHelperText(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330e20` .. `0x330e2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330e20
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void ResetHelperText(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetHelperText @ 0x61b420 | CMenuManager
 * TYPE: CMenuManager * | CMenuManager
 */

void __thiscall CMenuManager::ResetHelperText(CMenuManager *this)

{
  ResetHelperText(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330e2c` | **CALL** | `` | `(ram, 0x61b420, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x330e2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CMenuManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330e20 | — |
| stmt_0 | StmtNode | call | 0x330e2c | 0 |
| expr_1 | ExprNode | None (ram, 0x61b420, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330e2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330e2c | (ram, 0x61b420, 8)((register, 0x4000, 8)) |  | (ram, 0x61b420, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x330e2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330e20\n0x330e2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330e20 | 0x330e2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330e20\n0x330e2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330e20 | 0x330e2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61b420, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetHelperText["ResetHelperText"]
    ProcessMenuOptions_caller["ProcessMenuOptions"]
    ProcessMenuOptions_caller --> ResetHelperText
    DrawBackground_caller["DrawBackground"]
    DrawBackground_caller --> ResetHelperText
    SwitchToNewScreen_caller["SwitchToNewScreen"]
    SwitchToNewScreen_caller --> ResetHelperText
    ProcessFileActions_caller["ProcessFileActions"]
    ProcessFileActions_caller --> ResetHelperText
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> ResetHelperText
    ResetHelperText_callee["ResetHelperText"]
    ResetHelperText -->|"call"| ResetHelperText_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessMenuOptions` | `CMenuManager` | `0x617504` |
| `DrawBackground` | `CMenuManager` | `0x61417c` |
| `SwitchToNewScreen` | `CMenuManager` | `0x6169a4` |
| `ProcessFileActions` | `CMenuManager` | `0x616bd8` |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetHelperText` | `CMenuManager` | `0x61b420` | `0x330e2c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6145e0` | CMenuManager::DrawBackground | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615988` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6159d0` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616a10` | CMenuManager::SwitchToNewScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616c54` | CMenuManager::ProcessFileActions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616d98` | CMenuManager::ProcessFileActions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616e30` | CMenuManager::ProcessFileActions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616ee4` | CMenuManager::ProcessFileActions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616fec` | CMenuManager::ProcessFileActions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617760` | CMenuManager::ProcessMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61781c` | CMenuManager::ProcessMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6179b0` | CMenuManager::ProcessMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6178b4` | CMenuManager::ProcessMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CMenuManager::ResetHelperText | CMenuManager | DATA | Yes | Yes |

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

