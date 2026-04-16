# Function: `Render`

> **Qualified Name:** `CharSelectScreen::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a7a0` |
| **Signature** | `void Render(CharSelectScreen * this, int stackPos)` |
| **Return Type** | `void` |
| **Namespace** | `CharSelectScreen` |
| **Class** | `CharSelectScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a7a0` .. `0x32a7af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a7a0
 * Qualified namespace: CharSelectScreen
 * Class / struct (namespace): CharSelectScreen
 * Signature: void Render(CharSelectScreen * this, int stackPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render @ 0x45b634 | CharSelectScreen
 * TYPE: int | int
 * TYPE: CharSelectScreen * | CharSelectScreen
 */

void __thiscall CharSelectScreen::Render(CharSelectScreen *this,int stackPos)

{
  Render(this,stackPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a7ac` | **CALL** | `` | `(ram, 0x45b634, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32a7ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| stackPos | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stackPos | int | 1 |
| this | CharSelectScreen * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a7a0 | — |
| stmt_0 | StmtNode | call | 0x32a7ac | 0 |
| expr_1 | ExprNode | None (ram, 0x45b634, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32a7ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a7ac | (ram, 0x45b634, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x45b634, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32a7ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a7a0\n0x32a7ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a7a0 | 0x32a7ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a7a0\n0x32a7af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a7a0 | 0x32a7af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stackPos | int |
| parameter | this | CharSelectScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45b634, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    Render_caller["Render"]
    Render_caller --> Render
    Render_caller["Render"]
    Render_caller --> Render
    Render_caller["Render"]
    Render_caller --> Render
    Render_caller["Render"]
    Render_caller --> Render
    Render_callee["Render"]
    Render -->|"call"| Render_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CloudWaitScreen` | `0x46732c` |
| `Render` | `DownloadScreen` | `0x466c30` |
| `Render` | `ConfirmationScreen` | `0x467544` |
| `Render` | `YesNoScreen` | `0x467770` |
| `Render` | `BriefScreen` | `0x465c84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Render` | `CharSelectScreen` | `0x45b634` | `0x32a7ac` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x463b4c` | AudioScreen::Render | AudioScreen | UNCONDITIONAL_JUMP | No | Yes |
| `0x465e68` | BriefScreen::Render | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466270` | SaveSelectScreen::Render | SaveSelectScreen | UNCONDITIONAL_JUMP | No | Yes |
| `0x466c58` | DownloadScreen::Render | DownloadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467344` | CloudWaitScreen::Render | CloudWaitScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46755c` | ConfirmationScreen::Render | ConfirmationScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467788` | YesNoScreen::Render | YesNoScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CharSelectScreen::Render | CharSelectScreen | DATA | Yes | Yes |

## Class Context: `CharSelectScreen`

```mermaid
classDiagram
    class CharSelectScreen {
        SelectScreen super_SelectScreen
        RwTexture * curCharTex
        RwTexture * newCharTex
        float charCountdown
        int panelFlip
        CharSelectScreen()
        Render()
        Update()
        CharSelectScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925ca8`
