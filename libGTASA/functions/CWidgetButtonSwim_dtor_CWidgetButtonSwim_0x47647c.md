# Function: `~CWidgetButtonSwim`

> **Qualified Name:** `CWidgetButtonSwim::~CWidgetButtonSwim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47647c` |
| **Signature** | `void ~CWidgetButtonSwim(CWidgetButtonSwim * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonSwim` |
| **Class** | `CWidgetButtonSwim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x47647c` .. `0x4764b7` |

## Function Metadata

**Comment:**

WidgetButtonSwim.h:17
DWARF DIE: 35ea4b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetButtonSwim(CWidgetButtonSwim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47647c
 * Qualified namespace: CWidgetButtonSwim
 * Class / struct (namespace): CWidgetButtonSwim
 * Signature: void ~CWidgetButtonSwim(CWidgetButtonSwim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CWidgetButtonSwim * | CWidgetButtonSwim
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonSwim.h:17
   DWARF DIE: 35ea4b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetButtonSwim(CWidgetButtonSwim * this) */

void __thiscall CWidgetButtonSwim::~CWidgetButtonSwim(CWidgetButtonSwim *this)

{
                    /* Begin: inline void ~CWidgetButton(CWidgetButton * this) */
  (this->super_CWidgetButton).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetButton_00926cf0;
  CSprite2d::~CSprite2d(&(this->super_CWidgetButton).m_SpriteFill);
  CWidget::~CWidget((CWidget *)this);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x476498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x10000053, 8)` | Store value to memory address |
| 1 | `0x476498` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x926cf0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x476498` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x476498` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x476498` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x476498` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000023, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x476498` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x476498` | **CAST** | `(unique, 0x10000053, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 8 | `0x47649c` | **CALL** | `` | `(ram, 0x329fc0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x4764a4` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x1000005b, 8)` | Direct function call |
| 10 | `0x4764a4` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x4764b4` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x4764b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 46 | 89 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonSwim * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47647c | — |
| stmt_0 | StmtNode | store | 0x476498 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x476498 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x926cf0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x476498 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x476498 | 3 |
| expr_7 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x476498 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x476498 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x10000023, 8), (const, 0xb0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x476498 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x476498 | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_16 | StmtNode | call | 0x47649c | 8 |
| expr_17 | ExprNode | None (ram, 0x329fc0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | call | 0x4764a4 | 9 |
| expr_19 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4764a4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | call | 0x4764b4 | 11 |
| expr_23 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x4764b4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x476498 | *((unique, 0x1000004b, 8)) = (unique, 0x10000053, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | exact |
| 1 | 0x476498 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x926cf0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x926cf0, 8) | inferred |
| 2 | 0x476498 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x476498 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x476498 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 5 | 0x476498 | (register, 0x4000, 8) = ptrsub((unique, 0x10000023, 8), (const, 0xb0, 8)) | (register, 0x4000, 8) | (unique, 0x10000023, 8), (const, 0xb0, 8) | inferred |
| 6 | 0x476498 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x476498 | (unique, 0x10000053, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000001b, 8) | inferred |
| 8 | 0x47649c | (ram, 0x329fc0, 8)((register, 0x4000, 8)) |  | (ram, 0x329fc0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x4764a4 | (ram, 0x32c420, 8)((unique, 0x1000005b, 8)) |  | (ram, 0x32c420, 8), (unique, 0x1000005b, 8) | inferred |
| 10 | 0x4764a4 | (unique, 0x1000005b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x4764b4 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x4764b4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47647c\n0x4764b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47647c | 0x4764b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47647c\n0x4764b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47647c | 0x4764b7 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonSwim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000004b, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x32c420, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWidgetButtonSwim["~CWidgetButtonSwim"]
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetButtonSwim -->|"call"| _CSprite2d_callee
    _CWidget_callee["~CWidget"]
    _CWidgetButtonSwim -->|"call"| _CWidget_callee
    operator_delete_callee["operator.delete"]
    _CWidgetButtonSwim -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x47649c` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x4764a4` | No | Yes | ~CWidget |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x4764b4` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f820` | — | — | INDIRECTION | No | Yes |
| `0x8ab508` | — | — | DATA | No | Yes |
| `0x9285a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonSwim::~CWidgetButtonSwim | CWidgetButtonSwim | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonSwim`

```mermaid
classDiagram
    class CWidgetButtonSwim {
        CWidgetButton super_CWidgetButton
        CWidgetButtonSwim()
        CWidgetButtonSwim()
        virtual Update()
        virtual ~CWidgetButtonSwim()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928588`
