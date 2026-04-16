# Function: `FlowScreen`

> **Qualified Name:** `FlowScreen::FlowScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319850` |
| **Signature** | `void FlowScreen(FlowScreen * this, bool withBack, bool isPauseScreen)` |
| **Return Type** | `void` |
| **Namespace** | `FlowScreen` |
| **Class** | `FlowScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319850` .. `0x31985f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319850
 * Qualified namespace: FlowScreen
 * Class / struct (namespace): FlowScreen
 * Signature: void FlowScreen(FlowScreen * this, bool withBack, bool isPauseScreen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlowScreen @ 0x457e34 | FlowScreen
 * TYPE: FlowScreen * | FlowScreen
 * TYPE: bool | bool
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */

void __thiscall FlowScreen::FlowScreen(FlowScreen *this,bool withBack,bool isPauseScreen)

{
  FlowScreen(this,withBack,isPauseScreen);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31985c` | **CALL** | `` | `(ram, 0x457e34, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x31985c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| withBack | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| isPauseScreen | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FlowScreen * | 1 |
| withBack | bool | 1 |
| isPauseScreen | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319850 | — |
| stmt_0 | StmtNode | call | 0x31985c | 0 |
| expr_1 | ExprNode | None (ram, 0x457e34, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31985c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31985c | (ram, 0x457e34, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1)) |  | (ram, 0x457e34, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x31985c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319850\n0x31985c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319850 | 0x31985c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319850\n0x31985f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319850 | 0x31985f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FlowScreen * |
| parameter | withBack | bool |
| parameter | isPauseScreen | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x457e34, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FlowScreen["FlowScreen"]
    UpdateDownload_caller["UpdateDownload"]
    UpdateDownload_caller --> FlowScreen
    SettingsScreen_caller["SettingsScreen"]
    SettingsScreen_caller --> FlowScreen
    OnStartGame_caller["OnStartGame"]
    OnStartGame_caller --> FlowScreen
    InitForPause_caller["InitForPause"]
    InitForPause_caller --> FlowScreen
    InitForTitle_caller["InitForTitle"]
    InitForTitle_caller --> FlowScreen
    InitForSignedOut_caller["InitForSignedOut"]
    InitForSignedOut_caller --> FlowScreen
    FlowScreen_callee["FlowScreen"]
    FlowScreen -->|"call"| FlowScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateDownload` | `MobileMenu` | `0x452e04` |
| `SettingsScreen` | `SettingsScreen` | `0x45a76c` |
| `OnStartGame` | `MainMenuScreen` | `0x45a31c` |
| `InitForPause` | `MobileMenu` | `0x457130` |
| `InitForTitle` | `MobileMenu` | `0x457588` |
| `InitForSignedOut` | `MobileMenu` | `0x457638` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FlowScreen` | `FlowScreen` | `0x457e34` | `0x31985c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45a3b8` | MainMenuScreen::OnStartGame | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a78c` | SettingsScreen::SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452ebc` | MobileMenu::UpdateDownload | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45718c` | MobileMenu::InitForPause | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4575b4` | MobileMenu::InitForTitle | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4576c4` | MobileMenu::InitForSignedOut | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | FlowScreen::FlowScreen | FlowScreen | DATA | Yes | Yes |

## Class Context: `FlowScreen`

```mermaid
classDiagram
    class FlowScreen {
        MenuScreen super_MenuScreen
        bool isPauseScreen
        undefined ?
        undefined ?
        RwTexture * presentsTex
        FlowScreen()
        Update()
        ~FlowScreen()
        DrawFeatheredQuad()
        FlowScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925b10`
