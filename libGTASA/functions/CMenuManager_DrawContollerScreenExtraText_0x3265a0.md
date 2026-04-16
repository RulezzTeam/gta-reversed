# Function: `DrawContollerScreenExtraText`

> **Qualified Name:** `CMenuManager::DrawContollerScreenExtraText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3265a0` |
| **Signature** | `void DrawContollerScreenExtraText(CMenuManager * this, int StartingYPos)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3265a0` .. `0x3265af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3265a0
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void DrawContollerScreenExtraText(CMenuManager * this, int StartingYPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawContollerScreenExtraText @ 0x61a46c | CMenuManager
 * TYPE: int | int
 * TYPE: CMenuManager * | CMenuManager
 */

void __thiscall CMenuManager::DrawContollerScreenExtraText(CMenuManager *this,int StartingYPos)

{
  DrawContollerScreenExtraText(this,StartingYPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3265ac` | **CALL** | `` | `(ram, 0x61a46c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x3265ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| StartingYPos | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| StartingYPos | int | 1 |
| this | CMenuManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3265a0 | — |
| stmt_0 | StmtNode | call | 0x3265ac | 0 |
| expr_1 | ExprNode | None (ram, 0x61a46c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3265ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3265ac | (ram, 0x61a46c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x61a46c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x3265ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3265a0\n0x3265ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3265a0 | 0x3265ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3265a0\n0x3265af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3265a0 | 0x3265af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | StartingYPos | int |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a46c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawContollerScreenExtraText["DrawContollerScreenExtraText"]
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> DrawContollerScreenExtraText
    DrawContollerScreenExtraText_callee["DrawContollerScreenExtraText"]
    DrawContollerScreenExtraText -->|"call"| DrawContollerScreenExtraText_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawContollerScreenExtraText` | `CMenuManager` | `0x61a46c` | `0x3265ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6149f4` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CMenuManager::DrawContollerScreenExtraText | CMenuManager | DATA | Yes | Yes |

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

