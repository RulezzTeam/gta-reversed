# Function: `IsButton`

> **Qualified Name:** `CWidget::IsButton`

| Property | Value |
| -------- | ----- |
| **Address** | `0x473520` |
| **Signature** | `bool IsButton(CWidget * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x473520` .. `0x473527` |

## Function Metadata

**Comment:**

Widget.h:249
DWARF DIE: 308327
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsButton(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x473520
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool IsButton(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidget * | CWidget
 */

/* Widget.h:249
   DWARF DIE: 308327
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsButton(CWidget * this) */

bool __thiscall CWidget::IsButton(CWidget *this)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x473524` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x473524` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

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
| this | CWidget * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x473520 | — |
| stmt_0 | StmtNode | return | 0x473524 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x473524 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x473524 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x473524 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x473520\n0x473524"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x473520 | 0x473524 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x473520\n0x473527"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x473520 | 0x473527 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 43 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f460` | — | — | INDIRECTION | No | Yes |
| `0x8aa6a8` | — | — | DATA | No | Yes |
| `0x926c10` | — | — | DATA | No | Yes |
| `0x928958` | — | — | DATA | No | Yes |
| `0x928a80` | — | — | DATA | No | Yes |
| `0x928ba8` | — | — | DATA | No | Yes |
| `0x928cd0` | — | — | DATA | No | Yes |
| `0x928e00` | — | — | DATA | No | Yes |
| `0x928f30` | — | — | DATA | No | Yes |
| `0x929060` | — | — | DATA | No | Yes |
| `0x929188` | — | — | DATA | No | Yes |
| `0x9292b0` | — | — | DATA | No | Yes |
| `0x9293d8` | — | — | DATA | No | Yes |
| `0x929500` | — | — | DATA | No | Yes |
| `0x929628` | — | — | DATA | No | Yes |
| `0x929750` | — | — | DATA | No | Yes |
| `0x929878` | — | — | DATA | No | Yes |
| `0x9299a0` | — | — | DATA | No | Yes |
| `0x929ac8` | — | — | DATA | No | Yes |
| `0x929bf0` | — | — | DATA | No | Yes |
| `0x929d18` | — | — | DATA | No | Yes |
| `0x929e40` | — | — | DATA | No | Yes |
| `0x929f68` | — | — | DATA | No | Yes |
| `0x92a090` | — | — | DATA | No | Yes |
| `0x92a1b8` | — | — | DATA | No | Yes |
| `0x92a2e0` | — | — | DATA | No | Yes |
| `0x92a408` | — | — | DATA | No | Yes |
| `0x92a530` | — | — | DATA | No | Yes |
| `0x92a780` | — | — | DATA | No | Yes |
| `0x92a8a8` | — | — | DATA | No | Yes |
| `0x92a9d0` | — | — | DATA | No | Yes |
| `0x92aaf8` | — | — | DATA | No | Yes |
| `0x92ac20` | — | — | DATA | No | Yes |
| `0x92ad48` | — | — | DATA | No | Yes |
| `0x92ae70` | — | — | DATA | No | Yes |
| `0x92af98` | — | — | DATA | No | Yes |
| `0x92b0c0` | — | — | DATA | No | Yes |
| `0x92b1e8` | — | — | DATA | No | Yes |
| `0x92b310` | — | — | DATA | No | Yes |
| `0x92b438` | — | — | DATA | No | Yes |
| `0x92b560` | — | — | DATA | No | Yes |
| `0x92b688` | — | — | DATA | No | Yes |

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
