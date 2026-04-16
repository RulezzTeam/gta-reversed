# Function: `KeyboardControlsScreen`

> **Qualified Name:** `KeyboardControlsScreen::KeyboardControlsScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319350` |
| **Signature** | `void KeyboardControlsScreen(KeyboardControlsScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319350` .. `0x31935f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319350
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: void KeyboardControlsScreen(KeyboardControlsScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: KeyboardControlsScreen @ 0x45c524 | KeyboardControlsScreen
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 */

void __thiscall KeyboardControlsScreen::KeyboardControlsScreen(KeyboardControlsScreen *this)

{
  KeyboardControlsScreen(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31935c` | **CALL** | `` | `(ram, 0x45c524, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31935c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | KeyboardControlsScreen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319350 | — |
| stmt_0 | StmtNode | call | 0x31935c | 0 |
| expr_1 | ExprNode | None (ram, 0x45c524, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31935c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31935c | (ram, 0x45c524, 8)((register, 0x4000, 8)) |  | (ram, 0x45c524, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31935c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319350\n0x31935c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319350 | 0x31935c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319350\n0x31935f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319350 | 0x31935f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | KeyboardControlsScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45c524, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    KeyboardControlsScreen["KeyboardControlsScreen"]
    OnKeyboardControls_caller["OnKeyboardControls"]
    OnKeyboardControls_caller --> KeyboardControlsScreen
    KeyboardControlsScreen_callee["KeyboardControlsScreen"]
    KeyboardControlsScreen -->|"call"| KeyboardControlsScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnKeyboardControls` | `ControlsScreen` | `0x45b3b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `KeyboardControlsScreen` | `KeyboardControlsScreen` | `0x45c524` | `0x31935c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45b3d0` | ControlsScreen::OnKeyboardControls | ControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | KeyboardControlsScreen::KeyboardControlsScreen | KeyboardControlsScreen | DATA | Yes | Yes |

## Class Context: `KeyboardControlsScreen`

```mermaid
classDiagram
    class KeyboardControlsScreen {
        SelectScreen super_SelectScreen
        OSArray<MappingStruct> m_MappingStructs
        float m_fAnchorY
        float m_fScrollY
        CRect m_RectOnFoot
        KeyboardControlsScreen()
        IsConflictedControl()
        RemapKey()
        ManageScrolling()
        DoOnFootMappings()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925e18`
