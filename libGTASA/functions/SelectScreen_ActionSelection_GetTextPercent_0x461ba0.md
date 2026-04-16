# Function: `GetTextPercent`

> **Qualified Name:** `SelectScreen::ActionSelection::GetTextPercent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x461ba0` |
| **Signature** | `float GetTextPercent(ActionSelection * this)` |
| **Return Type** | `float` |
| **Namespace** | `SelectScreen::ActionSelection` |
| **Class** | `ActionSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x461ba0` .. `0x461ba7` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1455
DWARF DIE: 2dad21
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetTextPercent(ActionSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x461ba0
 * Qualified namespace: SelectScreen::ActionSelection
 * Class / struct (namespace): ActionSelection
 * Signature: float GetTextPercent(ActionSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ActionSelection * | ActionSelection
 */

/* MobileMenu.cpp:1455
   DWARF DIE: 2dad21
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetTextPercent(ActionSelection * this) */

float __thiscall SelectScreen::ActionSelection::GetTextPercent(ActionSelection *this)

{
  return 1.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x461ba0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1 | `0x461ba4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ActionSelection * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x461ba0 | — |
| stmt_0 | StmtNode | assignment | 0x461ba0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x461ba4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x461ba0 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 1 | 0x461ba4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x461ba0\n0x461ba4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x461ba0 | 0x461ba4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x461ba0\n0x461ba7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x461ba0 | 0x461ba7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ActionSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ec98` | — | — | INDIRECTION | No | Yes |
| `0x8a8688` | — | — | DATA | No | Yes |
| `0x925f50` | — | — | DATA | No | Yes |

## Class Context: `ActionSelection`

```mermaid
classDiagram
    class ActionSelection {
        MenuSelection super_MenuSelection
        _func_void_SelectScreen_ptr_int32 * OnSelect
        int data
        ~ActionSelection()
        GetTextPercent()
        HandleInput()
    }
    note "No inheritance relations found"
```

