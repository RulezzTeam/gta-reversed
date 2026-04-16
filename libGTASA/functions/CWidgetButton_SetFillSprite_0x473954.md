# Function: `SetFillSprite`

> **Qualified Name:** `CWidgetButton::SetFillSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x473954` |
| **Signature** | `void SetFillSprite(CWidgetButton * this, char * pszSprite, float fTVTop, float fTVBottom)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButton` |
| **Class** | `CWidgetButton` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x473954` .. `0x47396b` |

## Function Metadata

**Comment:**

WidgetButton.cpp:105
DWARF DIE: 30cb27
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetFillSprite(CWidgetButton * this, char * pszSprite, float fTVTop, float fTVBottom)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x473954
 * Qualified namespace: CWidgetButton
 * Class / struct (namespace): CWidgetButton
 * Signature: void SetFillSprite(CWidgetButton * this, char * pszSprite, float fTVTop, float fTVBottom)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * TYPE: CWidgetButton * | CWidgetButton
 * TYPE: float | float
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButton.cpp:105
   DWARF DIE: 30cb27
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetFillSprite(CWidgetButton * this, char * pszSprite, float
   fTVTop, float fTVBottom) */

void __thiscall
CWidgetButton::SetFillSprite(CWidgetButton *this,char *pszSprite,float fTVTop,float fTVBottom)

{
  this->m_fTVTop = fTVTop;
  this->m_fTVBottom = fTVBottom;
  CWidget::SetTexture(&this->super_CWidget,&this->m_SpriteFill,pszSprite,true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x473958` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x473964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2 | `0x473964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3 | `0x473964` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x473964` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x473968` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x10000021, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 6 | `0x473968` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x473968` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 30 | 33 | 3 |
| fTVTop | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 14 | 14 | 0 |
| fTVBottom | (register, 0x5020, 4) | ? | — | 13 | 13 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButton * | 1 |
| fTVTop | float | 1 |
| pszSprite | char * | 1 |
| fTVBottom | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x473954 | — |
| stmt_0 | StmtNode | assignment | 0x473958 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x473964 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | store | 0x473964 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x473964 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x473964 | 4 |
| expr_9 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x473968 | 5 |
| expr_11 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x10000021, 8), (unique, 0x23700, 8), (regi... | — | — |
| stmt_12 | StmtNode | return | 0x473968 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x473968 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x473958 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 1 | 0x473964 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 2 | 0x473964 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 3 | 0x473964 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 4 | 0x473964 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 5 | 0x473968 | (ram, 0x31c210, 8)((unique, 0x10000021, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x10000021, 8), (unique, 0x23700, 8), ... | inferred |
| 6 | 0x473968 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x473968 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x473954\n0x473968"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x473954 | 0x473968 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x473954\n0x47396b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x473954 | 0x47396b | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButton * |
| parameter | fTVTop | float |
| parameter | pszSprite | char * |
| parameter | fTVBottom | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFillSprite["SetFillSprite"]
    SetFillSprite_caller["SetFillSprite"]
    SetFillSprite_caller --> SetFillSprite
    SetTexture_callee["SetTexture"]
    SetFillSprite -->|"call"| SetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetFillSprite` | `CWidgetButton` | `0x323560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTexture` | `CWidget` | `0x31c210` | `0x473968` | No | Yes | SetTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942b60` | — | — | DATA | No | Yes |
| `0x32356c` | CWidgetButton::SetFillSprite | CWidgetButton | COMPUTED_CALL | Yes | Yes |
| `0x86f4f8` | — | — | INDIRECTION | No | Yes |
| `0x8aa8b8` | — | — | DATA | No | Yes |

## Class Context: `CWidgetButton`

```mermaid
classDiagram
    class CWidgetButton {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButton()
        CWidgetButton()
        Draw()
        Update()
        SetFillSprite()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926ce0`
