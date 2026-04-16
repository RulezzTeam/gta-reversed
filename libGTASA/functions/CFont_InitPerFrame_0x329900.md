# Function: `InitPerFrame`

> **Qualified Name:** `CFont::InitPerFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329900` |
| **Signature** | `void InitPerFrame(void)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329900` .. `0x32990f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329900
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void InitPerFrame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitPerFrame @ 0x7cc898 | CFont
 */

void CFont::InitPerFrame(void)

{
  InitPerFrame();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32990c` | **CALL** | `` | `(ram, 0x7cc898, 8)` | Direct function call |
| 1 | `0x32990c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329900 | — |
| stmt_0 | StmtNode | call | 0x32990c | 0 |
| expr_1 | ExprNode | None (ram, 0x7cc898, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32990c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32990c | (ram, 0x7cc898, 8)() |  | (ram, 0x7cc898, 8) | inferred |
| 1 | 0x32990c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329900\n0x32990c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329900 | 0x32990c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329900\n0x32990f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329900 | 0x32990f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cc898, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitPerFrame["InitPerFrame"]
    DrawFrontEnd_caller["DrawFrontEnd"]
    DrawFrontEnd_caller --> InitPerFrame
    PrepareToRender_caller["PrepareToRender"]
    PrepareToRender_caller --> InitPerFrame
    Idle_caller["Idle"]
    Idle_caller --> InitPerFrame
    MessageScreen_caller["MessageScreen"]
    MessageScreen_caller --> InitPerFrame
    ConvertingTexturesScreen_caller["ConvertingTexturesScreen"]
    ConvertingTexturesScreen_caller --> InitPerFrame
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> InitPerFrame
    Process_caller["Process"]
    Process_caller --> InitPerFrame
    InitPerFrame_callee["InitPerFrame"]
    InitPerFrame -->|"call"| InitPerFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawFrontEnd` | `CMenuManager` | `0x6140b8` |
| `PrepareToRender` | `MobileMenu` | `0x456818` |
| `Idle` | `—` | `0x5d8e60` |
| `MessageScreen` | `CMenuManager` | `0x6163d8` |
| `ConvertingTexturesScreen` | `—` | `0x7f85b8` |
| `FrontendIdle` | `—` | `0x5d92c4` |
| `Process` | `CGame` | `0x5d62d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitPerFrame` | `CFont` | `0x7cc898` | `0x32990c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x456834` | MobileMenu::PrepareToRender | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d63cc` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8f68` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d92e0` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6140e8` | CMenuManager::DrawFrontEnd | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616458` | CMenuManager::MessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8608` | ConvertingTexturesScreen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CFont::InitPerFrame | CFont | DATA | Yes | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

