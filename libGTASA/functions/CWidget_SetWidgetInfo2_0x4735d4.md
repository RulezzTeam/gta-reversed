# Function: `SetWidgetInfo2`

> **Qualified Name:** `CWidget::SetWidgetInfo2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4735d4` |
| **Signature** | `void SetWidgetInfo2(CWidget * this, int nValue0, int nValue1, int nValue2, int nValue3, char * pszText0, char * pszText1)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4735d4` .. `0x4735d7` |

## Function Metadata

**Comment:**

Widget.h:272
DWARF DIE: 308616
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetWidgetInfo2(CWidget * this, int nValue0, int nValue1, int nValue2, int nValue3, char * pszText0, char * pszText1)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4735d4
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void SetWidgetInfo2(CWidget * this, int nValue0, int nValue1, int nValue2, int nValue3, char * pszText0, char * pszText1)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CWidget * | CWidget
 * TYPE: char * | char
 */

/* Widget.h:272
   DWARF DIE: 308616
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetWidgetInfo2(CWidget * this, int nValue0, int nValue1, int
   nValue2, int nValue3, char * pszText0, char * pszText1) */

void __thiscall
CWidget::SetWidgetInfo2
          (CWidget *this,int nValue0,int nValue1,int nValue2,int nValue3,char *pszText0,
          char *pszText1)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4735d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nValue0 | (register, 0x4008, 4) | ? | — | — | — | — |
| nValue2 | (register, 0x4018, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| nValue1 | (register, 0x4010, 4) | ? | — | — | — | — |
| pszText0 | (register, 0x4028, 8) | ? | — | — | — | — |
| nValue3 | (register, 0x4020, 4) | ? | — | — | — | — |
| pszText1 | (register, 0x4030, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nValue0 | int | 1 |
| nValue2 | int | 1 |
| this | CWidget * | 1 |
| nValue1 | int | 1 |
| pszText0 | char * | 1 |
| nValue3 | int | 1 |
| pszText1 | char * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4735d4 | — |
| stmt_0 | StmtNode | return | 0x4735d4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4735d4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735d4\n0x4735d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4735d4 | 0x4735d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4735d4\n0x4735d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4735d4 | 0x4735d7 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nValue0 | int |
| parameter | nValue2 | int |
| parameter | this | CWidget * |
| parameter | nValue1 | int |
| parameter | pszText0 | char * |
| parameter | nValue3 | int |
| parameter | pszText1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 63 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f4d0` | — | — | INDIRECTION | No | Yes |
| `0x8aa800` | — | — | DATA | No | Yes |
| `0x926cc8` | — | — | DATA | No | Yes |
| `0x926df0` | — | — | DATA | No | Yes |
| `0x926f18` | — | — | DATA | No | Yes |
| `0x927170` | — | — | DATA | No | Yes |
| `0x927040` | — | — | DATA | No | Yes |
| `0x927418` | — | — | DATA | No | Yes |
| `0x927540` | — | — | DATA | No | Yes |
| `0x927668` | — | — | DATA | No | Yes |
| `0x927790` | — | — | DATA | No | Yes |
| `0x9278b8` | — | — | DATA | No | Yes |
| `0x9279e0` | — | — | DATA | No | Yes |
| `0x927b08` | — | — | DATA | No | Yes |
| `0x927c30` | — | — | DATA | No | Yes |
| `0x927d58` | — | — | DATA | No | Yes |
| `0x927e80` | — | — | DATA | No | Yes |
| `0x927fa8` | — | — | DATA | No | Yes |
| `0x9280d0` | — | — | DATA | No | Yes |
| `0x9281f8` | — | — | DATA | No | Yes |
| `0x928320` | — | — | DATA | No | Yes |
| `0x928448` | — | — | DATA | No | Yes |
| `0x928570` | — | — | DATA | No | Yes |
| `0x928698` | — | — | DATA | No | Yes |
| `0x9287c0` | — | — | DATA | No | Yes |
| `0x9288e8` | — | — | DATA | No | Yes |
| `0x928a10` | — | — | DATA | No | Yes |
| `0x928c60` | — | — | DATA | No | Yes |
| `0x928d88` | — | — | DATA | No | Yes |
| `0x928eb8` | — | — | DATA | No | Yes |
| `0x928fe8` | — | — | DATA | No | Yes |
| `0x929118` | — | — | DATA | No | Yes |
| `0x929240` | — | — | DATA | No | Yes |
| `0x929368` | — | — | DATA | No | Yes |
| `0x9296e0` | — | — | DATA | No | Yes |
| `0x929808` | — | — | DATA | No | Yes |
| `0x929930` | — | — | DATA | No | Yes |
| `0x929a58` | — | — | DATA | No | Yes |
| `0x929b80` | — | — | DATA | No | Yes |
| `0x929ca8` | — | — | DATA | No | Yes |
| `0x929dd0` | — | — | DATA | No | Yes |
| `0x929ef8` | — | — | DATA | No | Yes |
| `0x92a020` | — | — | DATA | No | Yes |
| `0x92a148` | — | — | DATA | No | Yes |
| `0x92a270` | — | — | DATA | No | Yes |
| `0x92a398` | — | — | DATA | No | Yes |
| `0x92a4c0` | — | — | DATA | No | Yes |
| `0x92a5e8` | — | — | DATA | No | Yes |
| `0x92a710` | — | — | DATA | No | Yes |
| `0x92a838` | — | — | DATA | No | Yes |
| `0x92a960` | — | — | DATA | No | Yes |
| `0x92aa88` | — | — | DATA | No | Yes |
| `0x92abb0` | — | — | DATA | No | Yes |
| `0x92acd8` | — | — | DATA | No | Yes |
| `0x92ae00` | — | — | DATA | No | Yes |
| `0x92af28` | — | — | DATA | No | Yes |
| `0x92b178` | — | — | DATA | No | Yes |
| `0x92b2a0` | — | — | DATA | No | Yes |
| `0x92b3c8` | — | — | DATA | No | Yes |
| `0x92b4f0` | — | — | DATA | No | Yes |
| `0x92b618` | — | — | DATA | No | Yes |
| `0x92b050` | — | — | DATA | No | Yes |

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
