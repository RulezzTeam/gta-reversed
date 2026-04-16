# Function: `IsScrolling`

> **Qualified Name:** `SelectScreen::IsScrolling`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45b9e8` |
| **Signature** | `bool IsScrolling(SelectScreen * this)` |
| **Return Type** | `bool` |
| **Namespace** | `SelectScreen` |
| **Class** | `SelectScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x45b9e8` .. `0x45b9ef` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1887
DWARF DIE: 2d4a60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsScrolling(SelectScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45b9e8
 * Qualified namespace: SelectScreen
 * Class / struct (namespace): SelectScreen
 * Signature: bool IsScrolling(SelectScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: SelectScreen * | SelectScreen
 */

/* MobileMenu.cpp:1887
   DWARF DIE: 2d4a60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsScrolling(SelectScreen * this) */

bool __thiscall SelectScreen::IsScrolling(SelectScreen *this)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45b9ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x45b9ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x45b9e8 | — |
| stmt_0 | StmtNode | return | 0x45b9ec | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x45b9ec | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45b9ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x45b9ec | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45b9e8\n0x45b9ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45b9e8 | 0x45b9ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45b9e8\n0x45b9ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45b9e8 | 0x45b9ef | 2 |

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
| `0x86eb68` | — | — | INDIRECTION | No | Yes |
| `0x8a8118` | — | — | DATA | No | Yes |
| `0x926658` | — | — | DATA | No | Yes |
| `0x926930` | — | — | DATA | No | Yes |
| `0x926878` | — | — | DATA | No | Yes |
| `0x925ca0` | — | — | DATA | No | Yes |
| `0x925d58` | — | — | DATA | No | Yes |
| `0x926088` | — | — | DATA | No | Yes |
| `0x926140` | — | — | DATA | No | Yes |
| `0x9261f8` | — | — | DATA | No | Yes |
| `0x926308` | — | — | DATA | No | Yes |
| `0x9263c0` | — | — | DATA | No | Yes |
| `0x926478` | — | — | DATA | No | Yes |
| `0x926768` | — | — | DATA | No | Yes |
| `0x9265a0` | — | — | DATA | No | Yes |
| `0x926af8` | — | — | DATA | No | Yes |
| `0x926bb0` | — | — | DATA | No | Yes |
| `0x925e10` | — | — | DATA | No | Yes |
| `0x926a40` | — | — | DATA | No | Yes |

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
