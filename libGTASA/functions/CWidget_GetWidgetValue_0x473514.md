# Function: `GetWidgetValue`

> **Qualified Name:** `CWidget::GetWidgetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x473514` |
| **Signature** | `float GetWidgetValue(CWidget * this)` |
| **Return Type** | `float` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x473514` .. `0x47351b` |

## Function Metadata

**Comment:**

Widget.h:247
DWARF DIE: 3082c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetWidgetValue(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x473514
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: float GetWidgetValue(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidget * | CWidget
 */

/* Widget.h:247
   DWARF DIE: 3082c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetWidgetValue(CWidget * this) */

float __thiscall CWidget::GetWidgetValue(CWidget *this)

{
  return this->m_fUserData;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x473514` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x473514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x473518` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x473514 | — |
| stmt_0 | StmtNode | load | 0x473514 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x473514 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_4 | StmtNode | return | 0x473518 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x473514 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x473514 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 2 | 0x473518 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x473514\n0x473518"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x473514 | 0x473518 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x473514\n0x47351b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x473514 | 0x47351b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 59 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f450` | — | — | INDIRECTION | No | Yes |
| `0x8aa678` | — | — | DATA | No | Yes |
| `0x926c00` | — | — | DATA | No | Yes |
| `0x926d28` | — | — | DATA | No | Yes |
| `0x9270a8` | — | — | DATA | No | Yes |
| `0x927350` | — | — | DATA | No | Yes |
| `0x927478` | — | — | DATA | No | Yes |
| `0x9275a0` | — | — | DATA | No | Yes |
| `0x9276c8` | — | — | DATA | No | Yes |
| `0x9277f0` | — | — | DATA | No | Yes |
| `0x927918` | — | — | DATA | No | Yes |
| `0x927a40` | — | — | DATA | No | Yes |
| `0x927b68` | — | — | DATA | No | Yes |
| `0x927c90` | — | — | DATA | No | Yes |
| `0x927db8` | — | — | DATA | No | Yes |
| `0x927ee0` | — | — | DATA | No | Yes |
| `0x928008` | — | — | DATA | No | Yes |
| `0x928130` | — | — | DATA | No | Yes |
| `0x928258` | — | — | DATA | No | Yes |
| `0x928380` | — | — | DATA | No | Yes |
| `0x9284a8` | — | — | DATA | No | Yes |
| `0x9285d0` | — | — | DATA | No | Yes |
| `0x9286f8` | — | — | DATA | No | Yes |
| `0x928820` | — | — | DATA | No | Yes |
| `0x928948` | — | — | DATA | No | Yes |
| `0x928a70` | — | — | DATA | No | Yes |
| `0x928b98` | — | — | DATA | No | Yes |
| `0x929050` | — | — | DATA | No | Yes |
| `0x929178` | — | — | DATA | No | Yes |
| `0x9292a0` | — | — | DATA | No | Yes |
| `0x9293c8` | — | — | DATA | No | Yes |
| `0x9294f0` | — | — | DATA | No | Yes |
| `0x929618` | — | — | DATA | No | Yes |
| `0x929740` | — | — | DATA | No | Yes |
| `0x929868` | — | — | DATA | No | Yes |
| `0x929990` | — | — | DATA | No | Yes |
| `0x929ab8` | — | — | DATA | No | Yes |
| `0x929d08` | — | — | DATA | No | Yes |
| `0x929e30` | — | — | DATA | No | Yes |
| `0x929f58` | — | — | DATA | No | Yes |
| `0x92a080` | — | — | DATA | No | Yes |
| `0x92a1a8` | — | — | DATA | No | Yes |
| `0x92a2d0` | — | — | DATA | No | Yes |
| `0x92a3f8` | — | — | DATA | No | Yes |
| `0x92a520` | — | — | DATA | No | Yes |
| `0x92a648` | — | — | DATA | No | Yes |
| `0x92a770` | — | — | DATA | No | Yes |
| `0x92a898` | — | — | DATA | No | Yes |
| `0x92a9c0` | — | — | DATA | No | Yes |
| `0x92aae8` | — | — | DATA | No | Yes |
| `0x92ac10` | — | — | DATA | No | Yes |
| `0x92ad38` | — | — | DATA | No | Yes |
| `0x92ae60` | — | — | DATA | No | Yes |
| `0x92af88` | — | — | DATA | No | Yes |
| `0x92b0b0` | — | — | DATA | No | Yes |
| `0x92b300` | — | — | DATA | No | Yes |
| `0x92b550` | — | — | DATA | No | Yes |
| `0x92b678` | — | — | DATA | No | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
