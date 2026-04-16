# Function: `SetWidgetInfo`

> **Qualified Name:** `CWidget::SetWidgetInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4735d0` |
| **Signature** | `void SetWidgetInfo(CWidget * this, char * pszText, float fValue, bool bTitle, bool bPercentage, bool bTime, bool bNumber, int nColor)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4735d0` .. `0x4735d3` |

## Function Metadata

**Comment:**

Widget.h:271
DWARF DIE: 308583
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetWidgetInfo(CWidget * this, char * pszText, float fValue, bool bTitle, bool bPercentage, bool bTime, bool bNumber, int nColor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4735d0
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void SetWidgetInfo(CWidget * this, char * pszText, float fValue, bool bTitle, bool bPercentage, bool bTime, bool bNumber, int nColor)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: CWidget * | CWidget
 */

/* Widget.h:271
   DWARF DIE: 308583
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetWidgetInfo(CWidget * this, char * pszText, float fValue, bool
   bTitle, bool bPercentage, bool bTime, bool bNumber, int nColor) */

void __thiscall
CWidget::SetWidgetInfo
          (CWidget *this,char *pszText,float fValue,bool bTitle,bool bPercentage,bool bTime,
          bool bNumber,int nColor)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4735d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nColor | (register, 0x4030, 4) | ? | — | — | — | — |
| fValue | (register, 0x5000, 4) | ? | — | — | — | — |
| pszText | (register, 0x4008, 8) | ? | — | — | — | — |
| bPercentage | (register, 0x4018, 1) | ? | — | — | — | — |
| bTitle | (register, 0x4010, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bNumber | (register, 0x4028, 1) | ? | — | — | — | — |
| bTime | (register, 0x4020, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nColor | int | 1 |
| fValue | float | 1 |
| pszText | char * | 1 |
| bPercentage | bool | 1 |
| bTitle | bool | 1 |
| this | CWidget * | 1 |
| bNumber | bool | 1 |
| bTime | bool | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4735d0 | — |
| stmt_0 | StmtNode | return | 0x4735d0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4735d0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735d0\n0x4735d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4735d0 | 0x4735d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735d0\n0x4735d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4735d0 | 0x4735d3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nColor | int |
| parameter | fValue | float |
| parameter | pszText | char * |
| parameter | bPercentage | bool |
| parameter | bTitle | bool |
| parameter | this | CWidget * |
| parameter | bNumber | bool |
| parameter | bTime | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 66 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f4c8` | — | — | INDIRECTION | No | Yes |
| `0x8aa7e8` | — | — | DATA | No | Yes |
| `0x926cc0` | — | — | DATA | No | Yes |
| `0x926de8` | — | — | DATA | No | Yes |
| `0x926f10` | — | — | DATA | No | Yes |
| `0x927168` | — | — | DATA | No | Yes |
| `0x927038` | — | — | DATA | No | Yes |
| `0x927410` | — | — | DATA | No | Yes |
| `0x927538` | — | — | DATA | No | Yes |
| `0x927660` | — | — | DATA | No | Yes |
| `0x927788` | — | — | DATA | No | Yes |
| `0x9278b0` | — | — | DATA | No | Yes |
| `0x9279d8` | — | — | DATA | No | Yes |
| `0x927b00` | — | — | DATA | No | Yes |
| `0x927c28` | — | — | DATA | No | Yes |
| `0x927d50` | — | — | DATA | No | Yes |
| `0x927e78` | — | — | DATA | No | Yes |
| `0x927fa0` | — | — | DATA | No | Yes |
| `0x9280c8` | — | — | DATA | No | Yes |
| `0x9281f0` | — | — | DATA | No | Yes |
| `0x928318` | — | — | DATA | No | Yes |
| `0x928440` | — | — | DATA | No | Yes |
| `0x928568` | — | — | DATA | No | Yes |
| `0x928690` | — | — | DATA | No | Yes |
| `0x9287b8` | — | — | DATA | No | Yes |
| `0x9288e0` | — | — | DATA | No | Yes |
| `0x928a08` | — | — | DATA | No | Yes |
| `0x928b30` | — | — | DATA | No | Yes |
| `0x928d80` | — | — | DATA | No | Yes |
| `0x928eb0` | — | — | DATA | No | Yes |
| `0x928fe0` | — | — | DATA | No | Yes |
| `0x929110` | — | — | DATA | No | Yes |
| `0x929238` | — | — | DATA | No | Yes |
| `0x929360` | — | — | DATA | No | Yes |
| `0x929488` | — | — | DATA | No | Yes |
| `0x9295b0` | — | — | DATA | No | Yes |
| `0x9296d8` | — | — | DATA | No | Yes |
| `0x929800` | — | — | DATA | No | Yes |
| `0x929928` | — | — | DATA | No | Yes |
| `0x929a50` | — | — | DATA | No | Yes |
| `0x929b78` | — | — | DATA | No | Yes |
| `0x929ca0` | — | — | DATA | No | Yes |
| `0x929dc8` | — | — | DATA | No | Yes |
| `0x929ef0` | — | — | DATA | No | Yes |
| `0x92a018` | — | — | DATA | No | Yes |
| `0x92a140` | — | — | DATA | No | Yes |
| `0x92a268` | — | — | DATA | No | Yes |
| `0x92a390` | — | — | DATA | No | Yes |
| `0x92a4b8` | — | — | DATA | No | Yes |
| `0x92a5e0` | — | — | DATA | No | Yes |
| `0x92a708` | — | — | DATA | No | Yes |
| `0x92a830` | — | — | DATA | No | Yes |
| `0x92a958` | — | — | DATA | No | Yes |
| `0x92aa80` | — | — | DATA | No | Yes |
| `0x92aba8` | — | — | DATA | No | Yes |
| `0x92acd0` | — | — | DATA | No | Yes |
| `0x92adf8` | — | — | DATA | No | Yes |
| `0x92af20` | — | — | DATA | No | Yes |
| `0x92b170` | — | — | DATA | No | Yes |
| `0x92b298` | — | — | DATA | No | Yes |
| `0x92b3c0` | — | — | DATA | No | Yes |
| `0x92b4e8` | — | — | DATA | No | Yes |
| `0x92b610` | — | — | DATA | No | Yes |
| `0x92b738` | — | — | DATA | No | Yes |
| `0x92b048` | — | — | DATA | No | Yes |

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
