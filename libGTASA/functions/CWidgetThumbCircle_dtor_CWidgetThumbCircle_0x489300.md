# Function: `~CWidgetThumbCircle`

> **Qualified Name:** `CWidgetThumbCircle::~CWidgetThumbCircle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x489300` |
| **Signature** | `void ~CWidgetThumbCircle(CWidgetThumbCircle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetThumbCircle` |
| **Class** | `CWidgetThumbCircle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x489300` .. `0x489333` |

## Function Metadata

**Comment:**

WidgetThumbCircle.h:34
DWARF DIE: 433422
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetThumbCircle(CWidgetThumbCircle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x489300
 * Qualified namespace: CWidgetThumbCircle
 * Class / struct (namespace): CWidgetThumbCircle
 * Signature: void ~CWidgetThumbCircle(CWidgetThumbCircle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * TYPE: CWidgetThumbCircle * | CWidgetThumbCircle
 */

/* WidgetThumbCircle.h:34
   DWARF DIE: 433422
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetThumbCircle(CWidgetThumbCircle * this) */

void __thiscall CWidgetThumbCircle::~CWidgetThumbCircle(CWidgetThumbCircle *this)

{
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidgetThumbCircle_0092b3f0;
  CSprite2d::~CSprite2d(&this->m_SpriteIndicator);
  CWidget::~CWidget(&this->super_CWidget);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48931c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8)` | Store value to memory address |
| 1 | `0x48931c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92b3f0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48931c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x48931c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48931c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48931c` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 6 | `0x489320` | **CALL** | `` | `(ram, 0x329fc0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x489330` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x1000003a, 8)` | Direct function call |
| 8 | `0x489330` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x489330` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 68 | 72 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetThumbCircle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x489300 | — |
| stmt_0 | StmtNode | store | 0x48931c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48931c | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92b3f0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48931c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48931c | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48931c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48931c | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000012, 8) | — | — |
| stmt_12 | StmtNode | call | 0x489320 | 6 |
| expr_13 | ExprNode | None (ram, 0x329fc0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x489330 | 7 |
| expr_15 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_16 | StmtNode | return | 0x489330 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x489330 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48931c | *((unique, 0x1000002a, 8)) = (unique, 0x10000032, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | exact |
| 1 | 0x48931c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92b3f0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92b3f0, 8) | inferred |
| 2 | 0x48931c | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 3 | 0x48931c | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x48931c | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 5 | 0x48931c | (unique, 0x10000032, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000012, 8) | inferred |
| 6 | 0x489320 | (ram, 0x329fc0, 8)((register, 0x4000, 8)) |  | (ram, 0x329fc0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x489330 | (ram, 0x32c420, 8)((unique, 0x1000003a, 8)) |  | (ram, 0x32c420, 8), (unique, 0x1000003a, 8) | inferred |
| 8 | 0x489330 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x489330 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x489300\n0x489330"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x489300 | 0x489330 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x489300\n0x489333"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x489300 | 0x489333 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetThumbCircle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002a, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x32c420, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetThumbCircle["~CWidgetThumbCircle"]
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetThumbCircle -->|"call"| _CSprite2d_callee
    _CWidget_callee["~CWidget"]
    _CWidgetThumbCircle -->|"call"| _CWidget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x489320` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x489330` | No | Yes | ~CWidget |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870240` | — | — | INDIRECTION | No | Yes |
| `0x8ae010` | — | — | DATA | No | Yes |
| `0x92b3f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetThumbCircle::~CWidgetThumbCircle | CWidgetThumbCircle | WRITE | Yes | Yes |

## Class Context: `CWidgetThumbCircle`

```mermaid
classDiagram
    class CWidgetThumbCircle {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetThumbCircle()
        CWidgetThumbCircle()
        virtual Update()
        virtual Draw()
        virtual GetWidgetValue()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b3e0`
