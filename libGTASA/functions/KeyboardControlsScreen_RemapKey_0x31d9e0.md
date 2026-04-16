# Function: `RemapKey`

> **Qualified Name:** `KeyboardControlsScreen::RemapKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d9e0` |
| **Signature** | `void RemapKey(KeyboardControlsScreen * this, OSKeyboardKey Key, MouseButtons MouseButton)` |
| **Return Type** | `void` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d9e0` .. `0x31d9ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d9e0
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: void RemapKey(KeyboardControlsScreen * this, OSKeyboardKey Key, MouseButtons MouseButton)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemapKey @ 0x46154c | KeyboardControlsScreen
 * TYPE: MouseButtons | MouseButtons
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 */

void __thiscall
KeyboardControlsScreen::RemapKey
          (KeyboardControlsScreen *this,OSKeyboardKey Key,MouseButtons MouseButton)

{
  RemapKey(this,Key,MouseButton);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d9ec` | **CALL** | `` | `(ram, 0x46154c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31d9ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MouseButton | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| Key | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MouseButton | MouseButtons | 1 |
| Key | OSKeyboardKey | 1 |
| this | KeyboardControlsScreen * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d9e0 | — |
| stmt_0 | StmtNode | call | 0x31d9ec | 0 |
| expr_1 | ExprNode | None (ram, 0x46154c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31d9ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d9ec | (ram, 0x46154c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x46154c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31d9ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d9e0\n0x31d9ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d9e0 | 0x31d9ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d9e0\n0x31d9ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d9e0 | 0x31d9ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MouseButton | MouseButtons |
| parameter | Key | OSKeyboardKey |
| parameter | this | KeyboardControlsScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46154c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemapKey["RemapKey"]
    Update_caller["Update"]
    Update_caller --> RemapKey
    RemapKey_callee["RemapKey"]
    RemapKey -->|"call"| RemapKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `KeyboardControlsScreen` | `0x45fc78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemapKey` | `KeyboardControlsScreen` | `0x46154c` | `0x31d9ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45fec4` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | DATA | Yes | Yes |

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
