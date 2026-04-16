# Function: `GetWidgetValue2`

> **Qualified Name:** `CWidget::GetWidgetValue2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47351c` |
| **Signature** | `void GetWidgetValue2(CWidget * this, float * pfValue0, float * pfValue1)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x47351c` .. `0x47351f` |

## Function Metadata

**Comment:**

Widget.h:248
DWARF DIE: 3082e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetWidgetValue2(CWidget * this, float * pfValue0, float * pfValue1)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47351c
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void GetWidgetValue2(CWidget * this, float * pfValue0, float * pfValue1)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidget * | CWidget
 * TYPE: float * | float
 */

/* Widget.h:248
   DWARF DIE: 3082e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetWidgetValue2(CWidget * this, float * pfValue0, float *
   pfValue1) */

void __thiscall CWidget::GetWidgetValue2(CWidget *this,float *pfValue0,float *pfValue1)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47351c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pfValue0 | (register, 0x4008, 8) | ? | — | — | — | — |
| pfValue1 | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |
| pfValue0 | float * | 1 |
| pfValue1 | float * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47351c | — |
| stmt_0 | StmtNode | return | 0x47351c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47351c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47351c\n0x47351c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47351c | 0x47351c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47351c\n0x47351f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47351c | 0x47351f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |
| parameter | pfValue0 | float * |
| parameter | pfValue1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 62 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f458` | — | — | INDIRECTION | No | Yes |
| `0x8aa690` | — | — | DATA | No | Yes |
| `0x926c08` | — | — | DATA | No | Yes |
| `0x926d30` | — | — | DATA | No | Yes |
| `0x926e58` | — | — | DATA | No | Yes |
| `0x926f80` | — | — | DATA | No | Yes |
| `0x9270b0` | — | — | DATA | No | Yes |
| `0x927358` | — | — | DATA | No | Yes |
| `0x927480` | — | — | DATA | No | Yes |
| `0x9275a8` | — | — | DATA | No | Yes |
| `0x9276d0` | — | — | DATA | No | Yes |
| `0x9277f8` | — | — | DATA | No | Yes |
| `0x927920` | — | — | DATA | No | Yes |
| `0x927a48` | — | — | DATA | No | Yes |
| `0x927b70` | — | — | DATA | No | Yes |
| `0x927c98` | — | — | DATA | No | Yes |
| `0x927dc0` | — | — | DATA | No | Yes |
| `0x927ee8` | — | — | DATA | No | Yes |
| `0x928010` | — | — | DATA | No | Yes |
| `0x928138` | — | — | DATA | No | Yes |
| `0x928260` | — | — | DATA | No | Yes |
| `0x928388` | — | — | DATA | No | Yes |
| `0x9284b0` | — | — | DATA | No | Yes |
| `0x9285d8` | — | — | DATA | No | Yes |
| `0x928700` | — | — | DATA | No | Yes |
| `0x928828` | — | — | DATA | No | Yes |
| `0x928950` | — | — | DATA | No | Yes |
| `0x928a78` | — | — | DATA | No | Yes |
| `0x928ba0` | — | — | DATA | No | Yes |
| `0x928cc8` | — | — | DATA | No | Yes |
| `0x928df8` | — | — | DATA | No | Yes |
| `0x928f28` | — | — | DATA | No | Yes |
| `0x929058` | — | — | DATA | No | Yes |
| `0x929180` | — | — | DATA | No | Yes |
| `0x9292a8` | — | — | DATA | No | Yes |
| `0x9293d0` | — | — | DATA | No | Yes |
| `0x9294f8` | — | — | DATA | No | Yes |
| `0x929620` | — | — | DATA | No | Yes |
| `0x929748` | — | — | DATA | No | Yes |
| `0x929870` | — | — | DATA | No | Yes |
| `0x929ac0` | — | — | DATA | No | Yes |
| `0x929be8` | — | — | DATA | No | Yes |
| `0x929d10` | — | — | DATA | No | Yes |
| `0x929e38` | — | — | DATA | No | Yes |
| `0x929f60` | — | — | DATA | No | Yes |
| `0x92a528` | — | — | DATA | No | Yes |
| `0x92a650` | — | — | DATA | No | Yes |
| `0x92a778` | — | — | DATA | No | Yes |
| `0x92a8a0` | — | — | DATA | No | Yes |
| `0x92a9c8` | — | — | DATA | No | Yes |
| `0x92aaf0` | — | — | DATA | No | Yes |
| `0x92ac18` | — | — | DATA | No | Yes |
| `0x92ad40` | — | — | DATA | No | Yes |
| `0x92ae68` | — | — | DATA | No | Yes |
| `0x92af90` | — | — | DATA | No | Yes |
| `0x92b0b8` | — | — | DATA | No | Yes |
| `0x92b1e0` | — | — | DATA | No | Yes |
| `0x92b308` | — | — | DATA | No | Yes |
| `0x92b430` | — | — | DATA | No | Yes |
| `0x92b558` | — | — | DATA | No | Yes |
| `0x92b680` | — | — | DATA | No | Yes |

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
