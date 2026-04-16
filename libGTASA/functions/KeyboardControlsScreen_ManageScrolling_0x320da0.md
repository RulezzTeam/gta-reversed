# Function: `ManageScrolling`

> **Qualified Name:** `KeyboardControlsScreen::ManageScrolling`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320da0` |
| **Signature** | `void ManageScrolling(KeyboardControlsScreen * this, float fDeltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320da0` .. `0x320daf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320da0
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: void ManageScrolling(KeyboardControlsScreen * this, float fDeltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ManageScrolling @ 0x461850 | KeyboardControlsScreen
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 * TYPE: float | float
 */

void __thiscall
KeyboardControlsScreen::ManageScrolling(KeyboardControlsScreen *this,float fDeltaTime)

{
  ManageScrolling(this,fDeltaTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320dac` | **CALL** | `` | `(ram, 0x461850, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x320dac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fDeltaTime | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | KeyboardControlsScreen * | 1 |
| fDeltaTime | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320da0 | — |
| stmt_0 | StmtNode | call | 0x320dac | 0 |
| expr_1 | ExprNode | None (ram, 0x461850, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x320dac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320dac | (ram, 0x461850, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x461850, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x320dac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320da0\n0x320dac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320da0 | 0x320dac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320da0\n0x320daf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320da0 | 0x320daf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | KeyboardControlsScreen * |
| parameter | fDeltaTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x461850, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ManageScrolling["ManageScrolling"]
    Update_caller["Update"]
    Update_caller --> ManageScrolling
    ManageScrolling_callee["ManageScrolling"]
    ManageScrolling -->|"call"| ManageScrolling_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `KeyboardControlsScreen` | `0x45fc78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ManageScrolling` | `KeyboardControlsScreen` | `0x461850` | `0x320dac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45fe04` | KeyboardControlsScreen::Update | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | DATA | Yes | Yes |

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
