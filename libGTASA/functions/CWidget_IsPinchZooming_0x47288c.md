# Function: `IsPinchZooming`

> **Qualified Name:** `CWidget::IsPinchZooming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47288c` |
| **Signature** | `bool IsPinchZooming(CWidget * this, CVector2D * pVecOut)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x47288c` .. `0x4728a3` |

## Function Metadata

**Comment:**

Widget.cpp:317
DWARF DIE: 30759b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsPinchZooming(CWidget * this, CVector2D * pVecOut)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47288c
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool IsPinchZooming(CWidget * this, CVector2D * pVecOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidget * | CWidget
 * TYPE: CVector2D * | CVector2D
 */

/* Widget.cpp:317
   DWARF DIE: 30759b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsPinchZooming(CWidget * this, CVector2D * pVecOut) */

bool __thiscall CWidget::IsPinchZooming(CWidget *this,CVector2D *pVecOut)

{
  return m_pPinchZoomWidget == this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x472898` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8e60, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 1 | `0x4728a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x4728a0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x4728a0` | **COPY** | `(ram, 0x9d8e60, 8)` | `(ram, 0x9d8e60, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 9 | 9 | 0 |
| pVecOut | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |
| pVecOut | CVector2D * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47288c | — |
| stmt_0 | StmtNode | assignment | 0x472898 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x9d8e60, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x4728a0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4728a0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4728a0 | 3 |
| expr_7 | ExprNode | (ram, 0x9d8e60, 8) (ram, 0x9d8e60, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x472898 | (register, 0x108, 1) = int_equal((ram, 0x9d8e60, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9d8e60, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x4728a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x4728a0 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x4728a0 | (ram, 0x9d8e60, 8) = copy((ram, 0x9d8e60, 8)) | (ram, 0x9d8e60, 8) | (ram, 0x9d8e60, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47288c\n0x4728a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47288c | 0x4728a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47288c\n0x4728a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47288c | 0x4728a3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |
| parameter | pVecOut | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPinchZooming["IsPinchZooming"]
    IsPinchZooming_caller["IsPinchZooming"]
    IsPinchZooming_caller --> IsPinchZooming
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPinchZooming` | `CWidget` | `0x326450` |

## Reference Graph

**Incoming:** 68 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9442d8` | — | — | DATA | No | Yes |
| `0x32645c` | CWidget::IsPinchZooming | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f368` | — | — | INDIRECTION | No | Yes |
| `0x8aa350` | — | — | DATA | No | Yes |
| `0x926c28` | — | — | DATA | No | Yes |
| `0x926d50` | — | — | DATA | No | Yes |
| `0x926e78` | — | — | DATA | No | Yes |
| `0x926fa0` | — | — | DATA | No | Yes |
| `0x9270d0` | — | — | DATA | No | Yes |
| `0x927378` | — | — | DATA | No | Yes |
| `0x9274a0` | — | — | DATA | No | Yes |
| `0x9275c8` | — | — | DATA | No | Yes |
| `0x9276f0` | — | — | DATA | No | Yes |
| `0x927818` | — | — | DATA | No | Yes |
| `0x927940` | — | — | DATA | No | Yes |
| `0x927a68` | — | — | DATA | No | Yes |
| `0x927b90` | — | — | DATA | No | Yes |
| `0x927cb8` | — | — | DATA | No | Yes |
| `0x927de0` | — | — | DATA | No | Yes |
| `0x927f08` | — | — | DATA | No | Yes |
| `0x928030` | — | — | DATA | No | Yes |
| `0x928158` | — | — | DATA | No | Yes |
| `0x928280` | — | — | DATA | No | Yes |
| `0x9283a8` | — | — | DATA | No | Yes |
| `0x9284d0` | — | — | DATA | No | Yes |
| `0x9285f8` | — | — | DATA | No | Yes |
| `0x928720` | — | — | DATA | No | Yes |
| `0x928848` | — | — | DATA | No | Yes |
| `0x928970` | — | — | DATA | No | Yes |
| `0x928a98` | — | — | DATA | No | Yes |
| `0x928bc0` | — | — | DATA | No | Yes |
| `0x928ce8` | — | — | DATA | No | Yes |
| `0x928e18` | — | — | DATA | No | Yes |
| `0x928f48` | — | — | DATA | No | Yes |
| `0x929078` | — | — | DATA | No | Yes |
| `0x9291a0` | — | — | DATA | No | Yes |
| `0x9292c8` | — | — | DATA | No | Yes |
| `0x9293f0` | — | — | DATA | No | Yes |
| `0x929518` | — | — | DATA | No | Yes |
| `0x929640` | — | — | DATA | No | Yes |
| `0x929768` | — | — | DATA | No | Yes |
| `0x929890` | — | — | DATA | No | Yes |
| `0x9299b8` | — | — | DATA | No | Yes |
| `0x929ae0` | — | — | DATA | No | Yes |
| `0x929c08` | — | — | DATA | No | Yes |
| `0x929d30` | — | — | DATA | No | Yes |
| `0x929e58` | — | — | DATA | No | Yes |
| `0x929f80` | — | — | DATA | No | Yes |
| `0x92a1d0` | — | — | DATA | No | Yes |
| `0x92a2f8` | — | — | DATA | No | Yes |
| `0x92a420` | — | — | DATA | No | Yes |
| `0x92a548` | — | — | DATA | No | Yes |
| `0x92a670` | — | — | DATA | No | Yes |
| `0x92a798` | — | — | DATA | No | Yes |
| `0x92a8c0` | — | — | DATA | No | Yes |
| `0x92a9e8` | — | — | DATA | No | Yes |
| `0x92ab10` | — | — | DATA | No | Yes |
| `0x92ac38` | — | — | DATA | No | Yes |
| `0x92ad60` | — | — | DATA | No | Yes |
| `0x92ae88` | — | — | DATA | No | Yes |
| `0x92afb0` | — | — | DATA | No | Yes |
| `0x92b0d8` | — | — | DATA | No | Yes |
| `0x92b200` | — | — | DATA | No | Yes |
| `0x92b328` | — | — | DATA | No | Yes |
| `0x92b450` | — | — | DATA | No | Yes |
| `0x92b578` | — | — | DATA | No | Yes |
| `0x92b6a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CWidget::IsPinchZooming | CWidget | DATA | Yes | Yes |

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
