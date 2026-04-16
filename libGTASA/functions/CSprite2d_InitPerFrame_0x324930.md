# Function: `InitPerFrame`

> **Qualified Name:** `CSprite2d::InitPerFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324930` |
| **Signature** | `void InitPerFrame(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324930` .. `0x32493f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324930
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void InitPerFrame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitPerFrame @ 0x7ecf00 | CSprite2d
 */

void CSprite2d::InitPerFrame(void)

{
  InitPerFrame();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32493c` | **CALL** | `` | `(ram, 0x7ecf00, 8)` | Direct function call |
| 1 | `0x32493c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x324930 | — |
| stmt_0 | StmtNode | call | 0x32493c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ecf00, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32493c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32493c | (ram, 0x7ecf00, 8)() |  | (ram, 0x7ecf00, 8) | inferred |
| 1 | 0x32493c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324930\n0x32493c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324930 | 0x32493c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324930\n0x32493f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324930 | 0x32493f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ecf00, 8) |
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
    RenderSplash_caller["RenderSplash"]
    RenderSplash_caller --> InitPerFrame
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> InitPerFrame
    Process_caller["Process"]
    Process_caller --> InitPerFrame
    DoRWStuffStartOfFrame_caller["DoRWStuffStartOfFrame"]
    DoRWStuffStartOfFrame_caller --> InitPerFrame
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
| `RenderSplash` | `CLoadingScreen` | `0x6203fc` |
| `FrontendIdle` | `—` | `0x5d92c4` |
| `Process` | `CGame` | `0x5d62d4` |
| `DoRWStuffStartOfFrame` | `—` | `0x5d7c28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitPerFrame` | `CSprite2d` | `0x7ecf00` | `0x32493c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x456830` | MobileMenu::PrepareToRender | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d63c8` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7cf0` | DoRWStuffStartOfFrame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8f64` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d92dc` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6140e4` | CMenuManager::DrawFrontEnd | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616454` | CMenuManager::MessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620410` | CLoadingScreen::RenderSplash | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CSprite2d::InitPerFrame | CSprite2d | DATA | Yes | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

