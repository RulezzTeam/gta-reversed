# Function: `~CWidgetButtonSwapWeapons`

> **Qualified Name:** `CWidgetButtonSwapWeapons::~CWidgetButtonSwapWeapons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x475378` |
| **Signature** | `void ~CWidgetButtonSwapWeapons(CWidgetButtonSwapWeapons * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonSwapWeapons` |
| **Class** | `CWidgetButtonSwapWeapons` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x475378` .. `0x4753b3` |

## Function Metadata

**Comment:**

WidgetButtonSwapWeapons.h:19
DWARF DIE: 3375c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetButtonSwapWeapons(CWidgetButtonSwapWeapons * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x475378
 * Qualified namespace: CWidgetButtonSwapWeapons
 * Class / struct (namespace): CWidgetButtonSwapWeapons
 * Signature: void ~CWidgetButtonSwapWeapons(CWidgetButtonSwapWeapons * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CWidgetButtonSwapWeapons * | CWidgetButtonSwapWeapons
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonSwapWeapons.h:19
   DWARF DIE: 3375c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetButtonSwapWeapons(CWidgetButtonSwapWeapons * this) */

void __thiscall CWidgetButtonSwapWeapons::~CWidgetButtonSwapWeapons(CWidgetButtonSwapWeapons *this)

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
| 0 | `0x475394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x10000053, 8)` | Store value to memory address |
| 1 | `0x475394` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x926cf0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x475394` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x475394` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x475394` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x475394` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000023, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x475394` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x475394` | **CAST** | `(unique, 0x10000053, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 8 | `0x475398` | **CALL** | `` | `(ram, 0x329fc0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x4753a0` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x1000005b, 8)` | Direct function call |
| 10 | `0x4753a0` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x4753b0` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x4753b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidgetButtonSwapWeapons * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x475378 | — |
| stmt_0 | StmtNode | store | 0x475394 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x475394 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x926cf0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x475394 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x475394 | 3 |
| expr_7 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x475394 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x475394 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x10000023, 8), (const, 0xb0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x475394 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x475394 | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_16 | StmtNode | call | 0x475398 | 8 |
| expr_17 | ExprNode | None (ram, 0x329fc0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | call | 0x4753a0 | 9 |
| expr_19 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4753a0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | call | 0x4753b0 | 11 |
| expr_23 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x4753b0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x475394 | *((unique, 0x1000004b, 8)) = (unique, 0x10000053, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | exact |
| 1 | 0x475394 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x926cf0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x926cf0, 8) | inferred |
| 2 | 0x475394 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x475394 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x475394 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 5 | 0x475394 | (register, 0x4000, 8) = ptrsub((unique, 0x10000023, 8), (const, 0xb0, 8)) | (register, 0x4000, 8) | (unique, 0x10000023, 8), (const, 0xb0, 8) | inferred |
| 6 | 0x475394 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x475394 | (unique, 0x10000053, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000001b, 8) | inferred |
| 8 | 0x475398 | (ram, 0x329fc0, 8)((register, 0x4000, 8)) |  | (ram, 0x329fc0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x4753a0 | (ram, 0x32c420, 8)((unique, 0x1000005b, 8)) |  | (ram, 0x32c420, 8), (unique, 0x1000005b, 8) | inferred |
| 10 | 0x4753a0 | (unique, 0x1000005b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x4753b0 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x4753b0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475378\n0x4753b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x475378 | 0x4753b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475378\n0x4753b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x475378 | 0x4753b3 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonSwapWeapons * |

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
    _CWidgetButtonSwapWeapons["~CWidgetButtonSwapWeapons"]
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetButtonSwapWeapons -->|"call"| _CSprite2d_callee
    _CWidget_callee["~CWidget"]
    _CWidgetButtonSwapWeapons -->|"call"| _CWidget_callee
    operator_delete_callee["operator.delete"]
    _CWidgetButtonSwapWeapons -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x475398` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x4753a0` | No | Yes | ~CWidget |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x4753b0` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f6c8` | — | — | INDIRECTION | No | Yes |
| `0x8aafc0` | — | — | DATA | No | Yes |
| `0x927b38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonSwapWeapons::~CWidgetButtonSwapWeapons | CWidgetButtonSwapWeapons | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonSwapWeapons`

```mermaid
classDiagram
    class CWidgetButtonSwapWeapons {
        CWidgetButton super_CWidgetButton
        CWidgetButtonSwapWeapons()
        CWidgetButtonSwapWeapons()
        virtual Update()
        virtual ~CWidgetButtonSwapWeapons()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927b20`
