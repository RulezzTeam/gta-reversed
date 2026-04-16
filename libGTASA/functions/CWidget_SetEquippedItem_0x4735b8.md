# Function: `SetEquippedItem`

> **Qualified Name:** `CWidget::SetEquippedItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4735b8` |
| **Signature** | `void SetEquippedItem(CWidget * this, int nValue)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4735b8` .. `0x4735bb` |

## Function Metadata

**Comment:**

Widget.h:266
DWARF DIE: 308449
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetEquippedItem(CWidget * this, int nValue)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4735b8
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void SetEquippedItem(CWidget * this, int nValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CWidget * | CWidget
 */

/* Widget.h:266
   DWARF DIE: 308449
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetEquippedItem(CWidget * this, int nValue) */

void __thiscall CWidget::SetEquippedItem(CWidget *this,int nValue)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4735b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nValue | (register, 0x4008, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nValue | int | 1 |
| this | CWidget * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4735b8 | — |
| stmt_0 | StmtNode | return | 0x4735b8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4735b8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735b8\n0x4735b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4735b8 | 0x4735b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735b8\n0x4735bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4735b8 | 0x4735bb | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nValue | int |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 64 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f4a0` | — | — | INDIRECTION | No | Yes |
| `0x8aa770` | — | — | DATA | No | Yes |
| `0x926c98` | — | — | DATA | No | Yes |
| `0x926dc0` | — | — | DATA | No | Yes |
| `0x926ee8` | — | — | DATA | No | Yes |
| `0x927140` | — | — | DATA | No | Yes |
| `0x927010` | — | — | DATA | No | Yes |
| `0x9273e8` | — | — | DATA | No | Yes |
| `0x927510` | — | — | DATA | No | Yes |
| `0x927638` | — | — | DATA | No | Yes |
| `0x927760` | — | — | DATA | No | Yes |
| `0x927888` | — | — | DATA | No | Yes |
| `0x9279b0` | — | — | DATA | No | Yes |
| `0x927ad8` | — | — | DATA | No | Yes |
| `0x927c00` | — | — | DATA | No | Yes |
| `0x927d28` | — | — | DATA | No | Yes |
| `0x927e50` | — | — | DATA | No | Yes |
| `0x927f78` | — | — | DATA | No | Yes |
| `0x9280a0` | — | — | DATA | No | Yes |
| `0x9281c8` | — | — | DATA | No | Yes |
| `0x9282f0` | — | — | DATA | No | Yes |
| `0x928418` | — | — | DATA | No | Yes |
| `0x928540` | — | — | DATA | No | Yes |
| `0x928668` | — | — | DATA | No | Yes |
| `0x928790` | — | — | DATA | No | Yes |
| `0x9288b8` | — | — | DATA | No | Yes |
| `0x9289e0` | — | — | DATA | No | Yes |
| `0x928b08` | — | — | DATA | No | Yes |
| `0x928c30` | — | — | DATA | No | Yes |
| `0x9290e8` | — | — | DATA | No | Yes |
| `0x929210` | — | — | DATA | No | Yes |
| `0x929338` | — | — | DATA | No | Yes |
| `0x929460` | — | — | DATA | No | Yes |
| `0x929588` | — | — | DATA | No | Yes |
| `0x9296b0` | — | — | DATA | No | Yes |
| `0x9297d8` | — | — | DATA | No | Yes |
| `0x929900` | — | — | DATA | No | Yes |
| `0x929a28` | — | — | DATA | No | Yes |
| `0x929b50` | — | — | DATA | No | Yes |
| `0x929c78` | — | — | DATA | No | Yes |
| `0x929da0` | — | — | DATA | No | Yes |
| `0x929ec8` | — | — | DATA | No | Yes |
| `0x929ff0` | — | — | DATA | No | Yes |
| `0x92a118` | — | — | DATA | No | Yes |
| `0x92a240` | — | — | DATA | No | Yes |
| `0x92a368` | — | — | DATA | No | Yes |
| `0x92a490` | — | — | DATA | No | Yes |
| `0x92a5b8` | — | — | DATA | No | Yes |
| `0x92a6e0` | — | — | DATA | No | Yes |
| `0x92a808` | — | — | DATA | No | Yes |
| `0x92a930` | — | — | DATA | No | Yes |
| `0x92aa58` | — | — | DATA | No | Yes |
| `0x92ab80` | — | — | DATA | No | Yes |
| `0x92aca8` | — | — | DATA | No | Yes |
| `0x92add0` | — | — | DATA | No | Yes |
| `0x92aef8` | — | — | DATA | No | Yes |
| `0x92b148` | — | — | DATA | No | Yes |
| `0x92b270` | — | — | DATA | No | Yes |
| `0x92b398` | — | — | DATA | No | Yes |
| `0x92b4c0` | — | — | DATA | No | Yes |
| `0x92b5e8` | — | — | DATA | No | Yes |
| `0x92b710` | — | — | DATA | No | Yes |
| `0x92b020` | — | — | DATA | No | Yes |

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
