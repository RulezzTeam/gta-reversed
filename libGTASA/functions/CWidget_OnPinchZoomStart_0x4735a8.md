# Function: `OnPinchZoomStart`

> **Qualified Name:** `CWidget::OnPinchZoomStart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4735a8` |
| **Signature** | `void OnPinchZoomStart(CWidget * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4735a8` .. `0x4735ab` |

## Function Metadata

**Comment:**

Widget.h:262
DWARF DIE: 3083b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void OnPinchZoomStart(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4735a8
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void OnPinchZoomStart(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidget * | CWidget
 */

/* Widget.h:262
   DWARF DIE: 3083b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void OnPinchZoomStart(CWidget * this) */

void __thiscall CWidget::OnPinchZoomStart(CWidget *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4735a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x4735a8 | — |
| stmt_0 | StmtNode | return | 0x4735a8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4735a8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735a8\n0x4735a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4735a8 | 0x4735a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735a8\n0x4735ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4735a8 | 0x4735ab | 1 |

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

**Incoming:** 67 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f480` | — | — | INDIRECTION | No | Yes |
| `0x8aa710` | — | — | DATA | No | Yes |
| `0x926c78` | — | — | DATA | No | Yes |
| `0x926da0` | — | — | DATA | No | Yes |
| `0x926ec8` | — | — | DATA | No | Yes |
| `0x926ff0` | — | — | DATA | No | Yes |
| `0x927120` | — | — | DATA | No | Yes |
| `0x9273c8` | — | — | DATA | No | Yes |
| `0x9274f0` | — | — | DATA | No | Yes |
| `0x927618` | — | — | DATA | No | Yes |
| `0x927740` | — | — | DATA | No | Yes |
| `0x927868` | — | — | DATA | No | Yes |
| `0x927990` | — | — | DATA | No | Yes |
| `0x927ab8` | — | — | DATA | No | Yes |
| `0x927be0` | — | — | DATA | No | Yes |
| `0x927d08` | — | — | DATA | No | Yes |
| `0x927e30` | — | — | DATA | No | Yes |
| `0x927f58` | — | — | DATA | No | Yes |
| `0x928080` | — | — | DATA | No | Yes |
| `0x9281a8` | — | — | DATA | No | Yes |
| `0x9282d0` | — | — | DATA | No | Yes |
| `0x9283f8` | — | — | DATA | No | Yes |
| `0x928520` | — | — | DATA | No | Yes |
| `0x928648` | — | — | DATA | No | Yes |
| `0x928770` | — | — | DATA | No | Yes |
| `0x928898` | — | — | DATA | No | Yes |
| `0x9289c0` | — | — | DATA | No | Yes |
| `0x928ae8` | — | — | DATA | No | Yes |
| `0x928c10` | — | — | DATA | No | Yes |
| `0x928d38` | — | — | DATA | No | Yes |
| `0x928e68` | — | — | DATA | No | Yes |
| `0x928f98` | — | — | DATA | No | Yes |
| `0x9290c8` | — | — | DATA | No | Yes |
| `0x9291f0` | — | — | DATA | No | Yes |
| `0x929318` | — | — | DATA | No | Yes |
| `0x929440` | — | — | DATA | No | Yes |
| `0x929568` | — | — | DATA | No | Yes |
| `0x929690` | — | — | DATA | No | Yes |
| `0x9297b8` | — | — | DATA | No | Yes |
| `0x9298e0` | — | — | DATA | No | Yes |
| `0x929a08` | — | — | DATA | No | Yes |
| `0x929b30` | — | — | DATA | No | Yes |
| `0x929c58` | — | — | DATA | No | Yes |
| `0x929d80` | — | — | DATA | No | Yes |
| `0x929ea8` | — | — | DATA | No | Yes |
| `0x929fd0` | — | — | DATA | No | Yes |
| `0x92a0f8` | — | — | DATA | No | Yes |
| `0x92a220` | — | — | DATA | No | Yes |
| `0x92a348` | — | — | DATA | No | Yes |
| `0x92a470` | — | — | DATA | No | Yes |
| `0x92a598` | — | — | DATA | No | Yes |
| `0x92a6c0` | — | — | DATA | No | Yes |
| `0x92a7e8` | — | — | DATA | No | Yes |
| `0x92a910` | — | — | DATA | No | Yes |
| `0x92aa38` | — | — | DATA | No | Yes |
| `0x92ab60` | — | — | DATA | No | Yes |
| `0x92ac88` | — | — | DATA | No | Yes |
| `0x92adb0` | — | — | DATA | No | Yes |
| `0x92aed8` | — | — | DATA | No | Yes |
| `0x92b128` | — | — | DATA | No | Yes |
| `0x92b250` | — | — | DATA | No | Yes |
| `0x92b378` | — | — | DATA | No | Yes |
| `0x92b4a0` | — | — | DATA | No | Yes |
| `0x92b5c8` | — | — | DATA | No | Yes |
| `0x92b6f0` | — | — | DATA | No | Yes |
| `0x92b000` | — | — | DATA | No | Yes |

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
