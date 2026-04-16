# Function: `IsHeldDown`

> **Qualified Name:** `CWidget::IsHeldDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x473528` |
| **Signature** | `bool IsHeldDown(CWidget * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x473528` .. `0x47352f` |

## Function Metadata

**Comment:**

Widget.h:251
DWARF DIE: 30834b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsHeldDown(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x473528
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool IsHeldDown(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidget * | CWidget
 */

/* Widget.h:251
   DWARF DIE: 30834b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsHeldDown(CWidget * this) */

bool __thiscall CWidget::IsHeldDown(CWidget *this)

{
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47352c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x47352c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x473528 | — |
| stmt_0 | StmtNode | return | 0x47352c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x47352c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47352c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x47352c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x473528\n0x47352c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x473528 | 0x47352c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x473528\n0x47352f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x473528 | 0x47352f | 2 |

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

**Incoming:** 63 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f468` | — | — | INDIRECTION | No | Yes |
| `0x8aa6c0` | — | — | DATA | No | Yes |
| `0x926c20` | — | — | DATA | No | Yes |
| `0x926d48` | — | — | DATA | No | Yes |
| `0x926e70` | — | — | DATA | No | Yes |
| `0x926f98` | — | — | DATA | No | Yes |
| `0x9270c8` | — | — | DATA | No | Yes |
| `0x927370` | — | — | DATA | No | Yes |
| `0x927498` | — | — | DATA | No | Yes |
| `0x9275c0` | — | — | DATA | No | Yes |
| `0x9276e8` | — | — | DATA | No | Yes |
| `0x927810` | — | — | DATA | No | Yes |
| `0x927938` | — | — | DATA | No | Yes |
| `0x927a60` | — | — | DATA | No | Yes |
| `0x927b88` | — | — | DATA | No | Yes |
| `0x927cb0` | — | — | DATA | No | Yes |
| `0x927f00` | — | — | DATA | No | Yes |
| `0x928028` | — | — | DATA | No | Yes |
| `0x928150` | — | — | DATA | No | Yes |
| `0x928278` | — | — | DATA | No | Yes |
| `0x9283a0` | — | — | DATA | No | Yes |
| `0x9284c8` | — | — | DATA | No | Yes |
| `0x9285f0` | — | — | DATA | No | Yes |
| `0x928718` | — | — | DATA | No | Yes |
| `0x928840` | — | — | DATA | No | Yes |
| `0x928968` | — | — | DATA | No | Yes |
| `0x928a90` | — | — | DATA | No | Yes |
| `0x928bb8` | — | — | DATA | No | Yes |
| `0x928ce0` | — | — | DATA | No | Yes |
| `0x928e10` | — | — | DATA | No | Yes |
| `0x928f40` | — | — | DATA | No | Yes |
| `0x929070` | — | — | DATA | No | Yes |
| `0x929198` | — | — | DATA | No | Yes |
| `0x9293e8` | — | — | DATA | No | Yes |
| `0x929510` | — | — | DATA | No | Yes |
| `0x929638` | — | — | DATA | No | Yes |
| `0x929888` | — | — | DATA | No | Yes |
| `0x9299b0` | — | — | DATA | No | Yes |
| `0x929ad8` | — | — | DATA | No | Yes |
| `0x929c00` | — | — | DATA | No | Yes |
| `0x929d28` | — | — | DATA | No | Yes |
| `0x929e50` | — | — | DATA | No | Yes |
| `0x929f78` | — | — | DATA | No | Yes |
| `0x92a1c8` | — | — | DATA | No | Yes |
| `0x92a2f0` | — | — | DATA | No | Yes |
| `0x92a418` | — | — | DATA | No | Yes |
| `0x92a540` | — | — | DATA | No | Yes |
| `0x92a668` | — | — | DATA | No | Yes |
| `0x92a790` | — | — | DATA | No | Yes |
| `0x92a8b8` | — | — | DATA | No | Yes |
| `0x92a9e0` | — | — | DATA | No | Yes |
| `0x92ab08` | — | — | DATA | No | Yes |
| `0x92ac30` | — | — | DATA | No | Yes |
| `0x92ad58` | — | — | DATA | No | Yes |
| `0x92ae80` | — | — | DATA | No | Yes |
| `0x92afa8` | — | — | DATA | No | Yes |
| `0x92b0d0` | — | — | DATA | No | Yes |
| `0x92b1f8` | — | — | DATA | No | Yes |
| `0x92b320` | — | — | DATA | No | Yes |
| `0x92b448` | — | — | DATA | No | Yes |
| `0x92b570` | — | — | DATA | No | Yes |
| `0x92b698` | — | — | DATA | No | Yes |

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
