# Function: `DrawControllerSetupScreen`

> **Qualified Name:** `CMenuManager::DrawControllerSetupScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cf90` |
| **Signature** | `void DrawControllerSetupScreen(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cf90` .. `0x31cf9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cf90
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void DrawControllerSetupScreen(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawControllerSetupScreen @ 0x6199fc | CMenuManager
 * TYPE: CMenuManager * | CMenuManager
 */

void __thiscall CMenuManager::DrawControllerSetupScreen(CMenuManager *this)

{
  DrawControllerSetupScreen(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cf9c` | **CALL** | `` | `(ram, 0x6199fc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31cf9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31cf90 | — |
| stmt_0 | StmtNode | call | 0x31cf9c | 0 |
| expr_1 | ExprNode | None (ram, 0x6199fc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31cf9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cf9c | (ram, 0x6199fc, 8)((register, 0x4000, 8)) |  | (ram, 0x6199fc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31cf9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cf90\n0x31cf9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cf90 | 0x31cf9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cf90\n0x31cf9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cf90 | 0x31cf9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6199fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawControllerSetupScreen["DrawControllerSetupScreen"]
    DrawBackground_caller["DrawBackground"]
    DrawBackground_caller --> DrawControllerSetupScreen
    DrawControllerSetupScreen_callee["DrawControllerSetupScreen"]
    DrawControllerSetupScreen -->|"call"| DrawControllerSetupScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawBackground` | `CMenuManager` | `0x61417c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawControllerSetupScreen` | `CMenuManager` | `0x6199fc` | `0x31cf9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6142c0` | CMenuManager::DrawBackground | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CMenuManager::DrawControllerSetupScreen | CMenuManager | DATA | Yes | Yes |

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

