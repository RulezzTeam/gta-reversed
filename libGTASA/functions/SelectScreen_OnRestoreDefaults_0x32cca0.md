# Function: `OnRestoreDefaults`

> **Qualified Name:** `SelectScreen::OnRestoreDefaults`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cca0` |
| **Signature** | `void OnRestoreDefaults(SelectScreen * screen, int32 data)` |
| **Return Type** | `void` |
| **Namespace** | `SelectScreen` |
| **Class** | `SelectScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cca0` .. `0x32ccaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cca0
 * Qualified namespace: SelectScreen
 * Class / struct (namespace): SelectScreen
 * Signature: void OnRestoreDefaults(SelectScreen * screen, int32 data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OnRestoreDefaults @ 0x45b428 | SelectScreen
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void SelectScreen::OnRestoreDefaults(SelectScreen *screen,int32 data)

{
  OnRestoreDefaults(screen,data);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ccac` | **CALL** | `` | `(ram, 0x45b428, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32ccac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| screen | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| data | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| screen | SelectScreen * | 1 |
| data | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cca0 | — |
| stmt_0 | StmtNode | call | 0x32ccac | 0 |
| expr_1 | ExprNode | None (ram, 0x45b428, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32ccac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ccac | (ram, 0x45b428, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x45b428, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32ccac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cca0\n0x32ccac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cca0 | 0x32ccac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cca0\n0x32ccaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cca0 | 0x32ccaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | screen | SelectScreen * |
| parameter | data | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45b428, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnRestoreDefaults["OnRestoreDefaults"]
    OnRestoreDefaults_caller["OnRestoreDefaults"]
    OnRestoreDefaults_caller --> OnRestoreDefaults
    OnRestoreDefaults_callee["OnRestoreDefaults"]
    OnRestoreDefaults -->|"call"| OnRestoreDefaults_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OnRestoreDefaults` | `AudioScreen` | `0x463af8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OnRestoreDefaults` | `SelectScreen` | `0x45b428` | `0x32ccac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x463b00` | AudioScreen::OnRestoreDefaults | AudioScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | SelectScreen::OnRestoreDefaults | SelectScreen | DATA | Yes | Yes |

## Class Context: `SelectScreen`

```mermaid
classDiagram
    class SelectScreen {
        MenuScreen super_MenuScreen
        char * titleTag
        OSArray<SelectScreen::MenuSelection_*> items
        OSArray<float> selected
        int selectedItem
        Render()
        Update()
        ~SelectScreen()
        AddItem()
        OnRestoreDefaults()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925d60`
