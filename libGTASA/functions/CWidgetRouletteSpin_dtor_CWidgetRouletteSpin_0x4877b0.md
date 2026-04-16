# Function: `~CWidgetRouletteSpin`

> **Qualified Name:** `CWidgetRouletteSpin::~CWidgetRouletteSpin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4877b0` |
| **Signature** | `void ~CWidgetRouletteSpin(CWidgetRouletteSpin * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRouletteSpin` |
| **Class** | `CWidgetRouletteSpin` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x4877b0` .. `0x4877eb` |

## Function Metadata

**Comment:**

WidgetRouletteSpin.h:22
DWARF DIE: 41f411
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetRouletteSpin(CWidgetRouletteSpin * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4877b0
 * Qualified namespace: CWidgetRouletteSpin
 * Class / struct (namespace): CWidgetRouletteSpin
 * Signature: void ~CWidgetRouletteSpin(CWidgetRouletteSpin * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CWidgetRouletteSpin * | CWidgetRouletteSpin
 */

/* WidgetRouletteSpin.h:22
   DWARF DIE: 41f411
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetRouletteSpin(CWidgetRouletteSpin * this) */

void __thiscall CWidgetRouletteSpin::~CWidgetRouletteSpin(CWidgetRouletteSpin *this)

{
                    /* Begin: inline void ~CWidgetRouletteSpin(CWidgetRouletteSpin * this) */
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidgetRouletteSpin_0092af50;
  CSprite2d::~CSprite2d(&this->m_SpriteBallColor);
  CWidget::~CWidget(&this->super_CWidget);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4877cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8)` | Store value to memory address |
| 1 | `0x4877cc` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x92af50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4877cc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4877cc` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4877cc` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4877cc` | **CAST** | `(unique, 0x1000003b, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 6 | `0x4877d0` | **CALL** | `` | `(ram, 0x329fc0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x4877d8` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x10000043, 8)` | Direct function call |
| 8 | `0x4877d8` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x4877e8` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x4877e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 46 | 86 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRouletteSpin * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4877b0 | — |
| stmt_0 | StmtNode | store | 0x4877cc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4877cc | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x92af50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4877cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4877cc | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4877cc | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4877cc | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4877d0 | 6 |
| expr_13 | ExprNode | None (ram, 0x329fc0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x4877d8 | 7 |
| expr_15 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x10000043, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4877d8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | call | 0x4877e8 | 9 |
| expr_19 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x4877e8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4877cc | *((unique, 0x10000033, 8)) = (unique, 0x1000003b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | exact |
| 1 | 0x4877cc | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x92af50, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x92af50, 8) | inferred |
| 2 | 0x4877cc | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 3 | 0x4877cc | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4877cc | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4877cc | (unique, 0x1000003b, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x1000003b, 8) | (unique, 0x1000001b, 8) | inferred |
| 6 | 0x4877d0 | (ram, 0x329fc0, 8)((register, 0x4000, 8)) |  | (ram, 0x329fc0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x4877d8 | (ram, 0x32c420, 8)((unique, 0x10000043, 8)) |  | (ram, 0x32c420, 8), (unique, 0x10000043, 8) | inferred |
| 8 | 0x4877d8 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 9 | 0x4877e8 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x4877e8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4877b0\n0x4877e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4877b0 | 0x4877e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4877b0\n0x4877eb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4877b0 | 0x4877eb | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRouletteSpin * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000033, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x32c420, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetRouletteSpin["~CWidgetRouletteSpin"]
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetRouletteSpin -->|"call"| _CSprite2d_callee
    _CWidget_callee["~CWidget"]
    _CWidgetRouletteSpin -->|"call"| _CWidget_callee
    operator_delete_callee["operator.delete"]
    _CWidgetRouletteSpin -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x4877d0` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x4877d8` | No | Yes | ~CWidget |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x4877e8` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870138` | — | — | INDIRECTION | No | Yes |
| `0x8adbf8` | — | — | DATA | No | Yes |
| `0x92af58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRouletteSpin::~CWidgetRouletteSpin | CWidgetRouletteSpin | WRITE | Yes | Yes |

## Class Context: `CWidgetRouletteSpin`

```mermaid
classDiagram
    class CWidgetRouletteSpin {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRouletteSpin()
        CWidgetRouletteSpin()
        virtual Update()
        virtual Draw()
        virtual SetWidgetValue2()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92af40`
