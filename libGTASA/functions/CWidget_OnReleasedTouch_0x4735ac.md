# Function: `OnReleasedTouch`

> **Qualified Name:** `CWidget::OnReleasedTouch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4735ac` |
| **Signature** | `void OnReleasedTouch(CWidget * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4735ac` .. `0x4735af` |

## Function Metadata

**Comment:**

Widget.h:263
DWARF DIE: 3083dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void OnReleasedTouch(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4735ac
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void OnReleasedTouch(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidget * | CWidget
 */

/* Widget.h:263
   DWARF DIE: 3083dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void OnReleasedTouch(CWidget * this) */

void __thiscall CWidget::OnReleasedTouch(CWidget *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4735ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x4735ac | — |
| stmt_0 | StmtNode | return | 0x4735ac | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4735ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735ac\n0x4735ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4735ac | 0x4735ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735ac\n0x4735af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4735ac | 0x4735af | 1 |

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

**Incoming:** 65 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f488` | — | — | INDIRECTION | No | Yes |
| `0x8aa728` | — | — | DATA | No | Yes |
| `0x926c80` | — | — | DATA | No | Yes |
| `0x926da8` | — | — | DATA | No | Yes |
| `0x926ed0` | — | — | DATA | No | Yes |
| `0x926ff8` | — | — | DATA | No | Yes |
| `0x927128` | — | — | DATA | No | Yes |
| `0x9273d0` | — | — | DATA | No | Yes |
| `0x9274f8` | — | — | DATA | No | Yes |
| `0x927620` | — | — | DATA | No | Yes |
| `0x927748` | — | — | DATA | No | Yes |
| `0x927870` | — | — | DATA | No | Yes |
| `0x927998` | — | — | DATA | No | Yes |
| `0x927ac0` | — | — | DATA | No | Yes |
| `0x927be8` | — | — | DATA | No | Yes |
| `0x927d10` | — | — | DATA | No | Yes |
| `0x927e38` | — | — | DATA | No | Yes |
| `0x927f60` | — | — | DATA | No | Yes |
| `0x928088` | — | — | DATA | No | Yes |
| `0x9281b0` | — | — | DATA | No | Yes |
| `0x9282d8` | — | — | DATA | No | Yes |
| `0x928400` | — | — | DATA | No | Yes |
| `0x928528` | — | — | DATA | No | Yes |
| `0x928650` | — | — | DATA | No | Yes |
| `0x928778` | — | — | DATA | No | Yes |
| `0x9288a0` | — | — | DATA | No | Yes |
| `0x9289c8` | — | — | DATA | No | Yes |
| `0x928af0` | — | — | DATA | No | Yes |
| `0x928c18` | — | — | DATA | No | Yes |
| `0x928d40` | — | — | DATA | No | Yes |
| `0x928e70` | — | — | DATA | No | Yes |
| `0x928fa0` | — | — | DATA | No | Yes |
| `0x9290d0` | — | — | DATA | No | Yes |
| `0x9291f8` | — | — | DATA | No | Yes |
| `0x929320` | — | — | DATA | No | Yes |
| `0x929448` | — | — | DATA | No | Yes |
| `0x929570` | — | — | DATA | No | Yes |
| `0x929698` | — | — | DATA | No | Yes |
| `0x9297c0` | — | — | DATA | No | Yes |
| `0x9298e8` | — | — | DATA | No | Yes |
| `0x929a10` | — | — | DATA | No | Yes |
| `0x929b38` | — | — | DATA | No | Yes |
| `0x929c60` | — | — | DATA | No | Yes |
| `0x929d88` | — | — | DATA | No | Yes |
| `0x929eb0` | — | — | DATA | No | Yes |
| `0x929fd8` | — | — | DATA | No | Yes |
| `0x92a228` | — | — | DATA | No | Yes |
| `0x92a350` | — | — | DATA | No | Yes |
| `0x92a478` | — | — | DATA | No | Yes |
| `0x92a5a0` | — | — | DATA | No | Yes |
| `0x92a6c8` | — | — | DATA | No | Yes |
| `0x92a7f0` | — | — | DATA | No | Yes |
| `0x92a918` | — | — | DATA | No | Yes |
| `0x92aa40` | — | — | DATA | No | Yes |
| `0x92ab68` | — | — | DATA | No | Yes |
| `0x92ac90` | — | — | DATA | No | Yes |
| `0x92adb8` | — | — | DATA | No | Yes |
| `0x92b130` | — | — | DATA | No | Yes |
| `0x92b258` | — | — | DATA | No | Yes |
| `0x92b380` | — | — | DATA | No | Yes |
| `0x92b4a8` | — | — | DATA | No | Yes |
| `0x92b5d0` | — | — | DATA | No | Yes |
| `0x92b6f8` | — | — | DATA | No | Yes |
| `0x92b008` | — | — | DATA | No | Yes |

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
