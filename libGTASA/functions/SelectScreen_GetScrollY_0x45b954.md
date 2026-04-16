# Function: `GetScrollY`

> **Qualified Name:** `SelectScreen::GetScrollY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45b954` |
| **Signature** | `float GetScrollY(SelectScreen * this)` |
| **Return Type** | `float` |
| **Namespace** | `SelectScreen` |
| **Class** | `SelectScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x45b954` .. `0x45b95b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1867
DWARF DIE: 2d497d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetScrollY(SelectScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45b954
 * Qualified namespace: SelectScreen
 * Class / struct (namespace): SelectScreen
 * Signature: float GetScrollY(SelectScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: SelectScreen * | SelectScreen
 */

/* MobileMenu.cpp:1867
   DWARF DIE: 2d497d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetScrollY(SelectScreen * this) */

float __thiscall SelectScreen::GetScrollY(SelectScreen *this)

{
  return 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45b954` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x45b958` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| this | SelectScreen * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45b954 | — |
| stmt_0 | StmtNode | assignment | 0x45b954 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x45b958 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45b954 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x45b958 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45b954\n0x45b958"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45b954 | 0x45b958 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45b954\n0x45b95b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45b954 | 0x45b95b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SelectScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86eb40` | — | — | INDIRECTION | No | Yes |
| `0x8a8098` | — | — | DATA | No | Yes |
| `0x926630` | — | — | DATA | No | Yes |
| `0x926908` | — | — | DATA | No | Yes |
| `0x926850` | — | — | DATA | No | Yes |
| `0x925c78` | — | — | DATA | No | Yes |
| `0x925d30` | — | — | DATA | No | Yes |
| `0x926060` | — | — | DATA | No | Yes |
| `0x926118` | — | — | DATA | No | Yes |
| `0x9261d0` | — | — | DATA | No | Yes |
| `0x9262e0` | — | — | DATA | No | Yes |
| `0x926398` | — | — | DATA | No | Yes |
| `0x926450` | — | — | DATA | No | Yes |
| `0x926740` | — | — | DATA | No | Yes |
| `0x926578` | — | — | DATA | No | Yes |
| `0x926ad0` | — | — | DATA | No | Yes |
| `0x926b88` | — | — | DATA | No | Yes |
| `0x925de8` | — | — | DATA | No | Yes |
| `0x926a18` | — | — | DATA | No | Yes |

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
