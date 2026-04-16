# Function: `LoopSelections`

> **Qualified Name:** `SelectScreen::LoopSelections`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45b94c` |
| **Signature** | `bool LoopSelections(SelectScreen * this)` |
| **Return Type** | `bool` |
| **Namespace** | `SelectScreen` |
| **Class** | `SelectScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x45b94c` .. `0x45b953` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1685
DWARF DIE: 2d4959
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool LoopSelections(SelectScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45b94c
 * Qualified namespace: SelectScreen
 * Class / struct (namespace): SelectScreen
 * Signature: bool LoopSelections(SelectScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: SelectScreen * | SelectScreen
 */

/* MobileMenu.cpp:1685
   DWARF DIE: 2d4959
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool LoopSelections(SelectScreen * this) */

bool __thiscall SelectScreen::LoopSelections(SelectScreen *this)

{
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45b950` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x45b950` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SelectScreen * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45b94c | — |
| stmt_0 | StmtNode | return | 0x45b950 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x45b950 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45b950 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x45b950 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45b94c\n0x45b950"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45b94c | 0x45b950 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45b94c\n0x45b953"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45b94c | 0x45b953 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SelectScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86eb38` | — | — | INDIRECTION | No | Yes |
| `0x8a8080` | — | — | DATA | No | Yes |
| `0x926628` | — | — | DATA | No | Yes |
| `0x926900` | — | — | DATA | No | Yes |
| `0x926848` | — | — | DATA | No | Yes |
| `0x925c70` | — | — | DATA | No | Yes |
| `0x925d28` | — | — | DATA | No | Yes |
| `0x926058` | — | — | DATA | No | Yes |
| `0x926110` | — | — | DATA | No | Yes |
| `0x9261c8` | — | — | DATA | No | Yes |
| `0x9262d8` | — | — | DATA | No | Yes |
| `0x926390` | — | — | DATA | No | Yes |
| `0x926448` | — | — | DATA | No | Yes |
| `0x926738` | — | — | DATA | No | Yes |
| `0x926570` | — | — | DATA | No | Yes |
| `0x926ac8` | — | — | DATA | No | Yes |
| `0x926b80` | — | — | DATA | No | Yes |
| `0x925de0` | — | — | DATA | No | Yes |
| `0x926a10` | — | — | DATA | No | Yes |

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
