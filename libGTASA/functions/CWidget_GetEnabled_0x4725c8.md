# Function: `GetEnabled`

> **Qualified Name:** `CWidget::GetEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4725c8` |
| **Signature** | `bool GetEnabled(CWidget * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4725c8` .. `0x4725cf` |

## Function Metadata

**Comment:**

Widget.cpp:679
DWARF DIE: 30739f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool GetEnabled(CWidget * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4725c8
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: bool GetEnabled(CWidget * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidget * | CWidget
 */

/* Widget.cpp:679
   DWARF DIE: 30739f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool GetEnabled(CWidget * this) */

bool __thiscall CWidget::GetEnabled(CWidget *this)

{
  return this->m_bEnabled;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4725c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4725c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4725cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x4725cc` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidget * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4725c8 | — |
| stmt_0 | StmtNode | load | 0x4725c8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4725c8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x59, 8) | — | — |
| stmt_4 | StmtNode | return | 0x4725cc | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4725cc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4725c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4725c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 2 | 0x4725cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x4725cc | (register, 0x4000, 1) = copy((unique, 0x4a100, 1)) | (register, 0x4000, 1) | (unique, 0x4a100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4725c8\n0x4725cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4725c8 | 0x4725cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4725c8\n0x4725cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4725c8 | 0x4725cf | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidget * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetEnabled["GetEnabled"]
    GetEnabled_caller["GetEnabled"]
    GetEnabled_caller --> GetEnabled
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetEnabled` | `CWidget` | `0x32fbe0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948ea0` | — | — | DATA | No | Yes |
| `0x32fbec` | CWidget::GetEnabled | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f350` | — | — | INDIRECTION | No | Yes |
| `0x8aa2f8` | — | — | DATA | No | Yes |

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
