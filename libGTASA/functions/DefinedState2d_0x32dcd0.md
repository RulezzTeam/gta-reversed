# Function: `DefinedState2d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dcd0` |
| **Signature** | `void DefinedState2d(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dcd0` .. `0x32dcdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dcd0
 * Signature: void DefinedState2d(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DefinedState2d @ 0x7f4fb0 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DefinedState2d(void)

{
  DefinedState2d();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dcdc` | **CALL** | `` | `(ram, 0x7f4fb0, 8)` | Direct function call |
| 1 | `0x32dcdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32dcd0 | — |
| stmt_0 | StmtNode | call | 0x32dcdc | 0 |
| expr_1 | ExprNode | None (ram, 0x7f4fb0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32dcdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dcdc | (ram, 0x7f4fb0, 8)() |  | (ram, 0x7f4fb0, 8) | inferred |
| 1 | 0x32dcdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dcd0\n0x32dcdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dcd0 | 0x32dcdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dcd0\n0x32dcdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dcd0 | 0x32dcdf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f4fb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DefinedState2d["DefinedState2d"]
    DrawFrontEnd_caller["DrawFrontEnd"]
    DrawFrontEnd_caller --> DefinedState2d
    PrepareToRender_caller["PrepareToRender"]
    PrepareToRender_caller --> DefinedState2d
    RenderCredits_caller["RenderCredits"]
    RenderCredits_caller --> DefinedState2d
    MessageScreen_caller["MessageScreen"]
    MessageScreen_caller --> DefinedState2d
    ConvertingTexturesScreen_caller["ConvertingTexturesScreen"]
    ConvertingTexturesScreen_caller --> DefinedState2d
    DisplayPCScreen_caller["DisplayPCScreen"]
    DisplayPCScreen_caller --> DefinedState2d
    DisplayNextSplash_caller["DisplayNextSplash"]
    DisplayNextSplash_caller --> DefinedState2d
    DefinedState2d_callee["DefinedState2d"]
    DefinedState2d -->|"call"| DefinedState2d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawFrontEnd` | `CMenuManager` | `0x6140b8` |
| `PrepareToRender` | `MobileMenu` | `0x456818` |
| `RenderCredits` | `CCredits` | `0x6479c4` |
| `MessageScreen` | `CMenuManager` | `0x6163d8` |
| `ConvertingTexturesScreen` | `—` | `0x7f85b8` |
| `DisplayPCScreen` | `CLoadingScreen` | `0x620370` |
| `DisplayNextSplash` | `CLoadingScreen` | `0x620a14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DefinedState2d` | `—` | `0x7f4fb0` | `0x32dcdc` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6479e0` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456874` | MobileMenu::PrepareToRender | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6140ec` | CMenuManager::DrawFrontEnd | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61645c` | CMenuManager::MessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620390` | CLoadingScreen::DisplayPCScreen | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620a68` | CLoadingScreen::DisplayNextSplash | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f860c` | ConvertingTexturesScreen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | DefinedState2d | — | DATA | Yes | Yes |
