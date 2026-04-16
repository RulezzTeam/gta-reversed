# Function: `Pulsate`

> **Qualified Name:** `CWidget::Pulsate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4735b4` |
| **Signature** | `void Pulsate(CWidget * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4735b4` .. `0x4735b7` |

## Function Metadata

**Comment:**

Widget.h:265
DWARF DIE: 308425
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Pulsate(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4735b4
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void Pulsate(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidget * | CWidget
 */

/* Widget.h:265
   DWARF DIE: 308425
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Pulsate(CWidget * this) */

void __thiscall CWidget::Pulsate(CWidget *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4735b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4735b4 | — |
| stmt_0 | StmtNode | return | 0x4735b4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4735b4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735b4\n0x4735b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4735b4 | 0x4735b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735b4\n0x4735b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4735b4 | 0x4735b7 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 43 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f498` | — | — | INDIRECTION | No | Yes |
| `0x8aa758` | — | — | DATA | No | Yes |
| `0x926c90` | — | — | DATA | No | Yes |
| `0x9289d8` | — | — | DATA | No | Yes |
| `0x928b00` | — | — | DATA | No | Yes |
| `0x928c28` | — | — | DATA | No | Yes |
| `0x928d50` | — | — | DATA | No | Yes |
| `0x928e80` | — | — | DATA | No | Yes |
| `0x928fb0` | — | — | DATA | No | Yes |
| `0x9290e0` | — | — | DATA | No | Yes |
| `0x929208` | — | — | DATA | No | Yes |
| `0x929330` | — | — | DATA | No | Yes |
| `0x929458` | — | — | DATA | No | Yes |
| `0x929580` | — | — | DATA | No | Yes |
| `0x9296a8` | — | — | DATA | No | Yes |
| `0x9297d0` | — | — | DATA | No | Yes |
| `0x9298f8` | — | — | DATA | No | Yes |
| `0x929a20` | — | — | DATA | No | Yes |
| `0x929b48` | — | — | DATA | No | Yes |
| `0x929c70` | — | — | DATA | No | Yes |
| `0x929d98` | — | — | DATA | No | Yes |
| `0x929ec0` | — | — | DATA | No | Yes |
| `0x929fe8` | — | — | DATA | No | Yes |
| `0x92a110` | — | — | DATA | No | Yes |
| `0x92a238` | — | — | DATA | No | Yes |
| `0x92a360` | — | — | DATA | No | Yes |
| `0x92a488` | — | — | DATA | No | Yes |
| `0x92a5b0` | — | — | DATA | No | Yes |
| `0x92a800` | — | — | DATA | No | Yes |
| `0x92a928` | — | — | DATA | No | Yes |
| `0x92aa50` | — | — | DATA | No | Yes |
| `0x92ab78` | — | — | DATA | No | Yes |
| `0x92aca0` | — | — | DATA | No | Yes |
| `0x92adc8` | — | — | DATA | No | Yes |
| `0x92aef0` | — | — | DATA | No | Yes |
| `0x92b140` | — | — | DATA | No | Yes |
| `0x92b268` | — | — | DATA | No | Yes |
| `0x92b390` | — | — | DATA | No | Yes |
| `0x92b4b8` | — | — | DATA | No | Yes |
| `0x92b5e0` | — | — | DATA | No | Yes |
| `0x92b708` | — | — | DATA | No | Yes |
| `0x92b018` | — | — | DATA | No | Yes |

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
