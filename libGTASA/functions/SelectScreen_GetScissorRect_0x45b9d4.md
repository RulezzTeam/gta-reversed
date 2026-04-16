# Function: `GetScissorRect`

> **Qualified Name:** `SelectScreen::GetScissorRect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45b9d4` |
| **Signature** | `CRect GetScissorRect(SelectScreen * this)` |
| **Return Type** | `/DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4 ` |
| **Namespace** | `SelectScreen` |
| **Class** | `SelectScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x45b9d4` .. `0x45b9e7` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1883
DWARF DIE: 2d4a3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CRect GetScissorRect(SelectScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45b9d4
 * Qualified namespace: SelectScreen
 * Class / struct (namespace): SelectScreen
 * Signature: CRect GetScissorRect(SelectScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: SelectScreen * | SelectScreen
 */

/* MobileMenu.cpp:1883
   DWARF DIE: 2d4a3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CRect GetScissorRect(SelectScreen * this) */

CRect __thiscall SelectScreen::GetScissorRect(SelectScreen *this)

{
  return (CRect)ZEXT816(0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45b9e4` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 16)` | Return from current function |
| 1 | `0x45b9e4` | **INT_ZEXT** | `(unique, 0x10000020, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 2 | `0x45b9e4` | **CAST** | `(VARIABLE, 0x0, 16)` | `(unique, 0x10000020, 16)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SelectScreen * | 1 |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45b9d4 | — |
| stmt_0 | StmtNode | return | 0x45b9e4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 16) | — | — |
| stmt_2 | StmtNode | assignment | 0x45b9e4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000020, 16) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x45b9e4 | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 16) (unique, 0x10000020, 16) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45b9e4 | return (VARIABLE, 0x0, 16) |  | (const, 0x0, 8), (VARIABLE, 0x0, 16) | inferred |
| 1 | 0x45b9e4 | (unique, 0x10000020, 16) = int_zext((const, 0x0, 8)) | (unique, 0x10000020, 16) | (const, 0x0, 8) | inferred |
| 2 | 0x45b9e4 | (VARIABLE, 0x0, 16) = cast((unique, 0x10000020, 16)) | (VARIABLE, 0x0, 16) | (unique, 0x10000020, 16) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45b9d4\n0x45b9e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45b9d4 | 0x45b9e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45b9d4\n0x45b9e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45b9d4 | 0x45b9e7 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SelectScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 16) |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86eb60` | — | — | INDIRECTION | No | Yes |
| `0x8a8100` | — | — | DATA | No | Yes |
| `0x926650` | — | — | DATA | No | Yes |
| `0x926928` | — | — | DATA | No | Yes |
| `0x926870` | — | — | DATA | No | Yes |
| `0x925c98` | — | — | DATA | No | Yes |
| `0x925d50` | — | — | DATA | No | Yes |
| `0x926080` | — | — | DATA | No | Yes |
| `0x926138` | — | — | DATA | No | Yes |
| `0x9261f0` | — | — | DATA | No | Yes |
| `0x926300` | — | — | DATA | No | Yes |
| `0x9263b8` | — | — | DATA | No | Yes |
| `0x926470` | — | — | DATA | No | Yes |
| `0x926760` | — | — | DATA | No | Yes |
| `0x926598` | — | — | DATA | No | Yes |
| `0x926af0` | — | — | DATA | No | Yes |
| `0x926ba8` | — | — | DATA | No | Yes |
| `0x925e08` | — | — | DATA | No | Yes |
| `0x926a38` | — | — | DATA | No | Yes |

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
