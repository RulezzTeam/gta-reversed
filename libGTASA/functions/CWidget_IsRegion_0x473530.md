# Function: `IsRegion`

> **Qualified Name:** `CWidget::IsRegion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x473530` |
| **Signature** | `bool IsRegion(CWidget * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x473530` .. `0x473537` |

## Function Metadata

**Comment:**

Widget.h:254
DWARF DIE: 30836f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsRegion(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x473530
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool IsRegion(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidget * | CWidget
 */

/* Widget.h:254
   DWARF DIE: 30836f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsRegion(CWidget * this) */

bool __thiscall CWidget::IsRegion(CWidget *this)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x473534` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x473534` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x473530 | — |
| stmt_0 | StmtNode | return | 0x473534 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x473534 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x473534 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x473534 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x473530\n0x473534"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x473530 | 0x473534 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x473530\n0x473537"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x473530 | 0x473537 | 2 |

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

**Incoming:** 49 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f470` | — | — | INDIRECTION | No | Yes |
| `0x8aa6d8` | — | — | DATA | No | Yes |
| `0x926c38` | — | — | DATA | No | Yes |
| `0x926d60` | — | — | DATA | No | Yes |
| `0x926e88` | — | — | DATA | No | Yes |
| `0x926fb0` | — | — | DATA | No | Yes |
| `0x9270e0` | — | — | DATA | No | Yes |
| `0x927388` | — | — | DATA | No | Yes |
| `0x9274b0` | — | — | DATA | No | Yes |
| `0x9275d8` | — | — | DATA | No | Yes |
| `0x927700` | — | — | DATA | No | Yes |
| `0x927828` | — | — | DATA | No | Yes |
| `0x927950` | — | — | DATA | No | Yes |
| `0x927a78` | — | — | DATA | No | Yes |
| `0x927ba0` | — | — | DATA | No | Yes |
| `0x927cc8` | — | — | DATA | No | Yes |
| `0x927df0` | — | — | DATA | No | Yes |
| `0x927f18` | — | — | DATA | No | Yes |
| `0x928040` | — | — | DATA | No | Yes |
| `0x928168` | — | — | DATA | No | Yes |
| `0x928290` | — | — | DATA | No | Yes |
| `0x9283b8` | — | — | DATA | No | Yes |
| `0x9284e0` | — | — | DATA | No | Yes |
| `0x928608` | — | — | DATA | No | Yes |
| `0x928730` | — | — | DATA | No | Yes |
| `0x928858` | — | — | DATA | No | Yes |
| `0x928980` | — | — | DATA | No | Yes |
| `0x928aa8` | — | — | DATA | No | Yes |
| `0x928bd0` | — | — | DATA | No | Yes |
| `0x928cf8` | — | — | DATA | No | Yes |
| `0x928e28` | — | — | DATA | No | Yes |
| `0x928f58` | — | — | DATA | No | Yes |
| `0x929088` | — | — | DATA | No | Yes |
| `0x9291b0` | — | — | DATA | No | Yes |
| `0x9292d8` | — | — | DATA | No | Yes |
| `0x929400` | — | — | DATA | No | Yes |
| `0x929528` | — | — | DATA | No | Yes |
| `0x929650` | — | — | DATA | No | Yes |
| `0x929778` | — | — | DATA | No | Yes |
| `0x92a680` | — | — | DATA | No | Yes |
| `0x92ae98` | — | — | DATA | No | Yes |
| `0x92afc0` | — | — | DATA | No | Yes |
| `0x92b0e8` | — | — | DATA | No | Yes |
| `0x92b210` | — | — | DATA | No | Yes |
| `0x92b338` | — | — | DATA | No | Yes |
| `0x92b460` | — | — | DATA | No | Yes |
| `0x92b588` | — | — | DATA | No | Yes |
| `0x92b6b0` | — | — | DATA | No | Yes |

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
