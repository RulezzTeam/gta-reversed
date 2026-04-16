# Function: `~CWidgetButtonAutoHydraulics`

> **Qualified Name:** `CWidgetButtonAutoHydraulics::~CWidgetButtonAutoHydraulics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x475fb0` |
| **Signature** | `void ~CWidgetButtonAutoHydraulics(CWidgetButtonAutoHydraulics * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonAutoHydraulics` |
| **Class** | `CWidgetButtonAutoHydraulics` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x475fb0` .. `0x475feb` |

## Function Metadata

**Comment:**

WidgetButtonAutoHydraulics.h:21
DWARF DIE: 350525
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetButtonAutoHydraulics(CWidgetButtonAutoHydraulics * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x475fb0
 * Qualified namespace: CWidgetButtonAutoHydraulics
 * Class / struct (namespace): CWidgetButtonAutoHydraulics
 * Signature: void ~CWidgetButtonAutoHydraulics(CWidgetButtonAutoHydraulics * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CWidgetButtonAutoHydraulics * | CWidgetButtonAutoHydraulics
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonAutoHydraulics": ignoring overlapping field "m_bIsPlayerOnAMission"
    */
/* WidgetButtonAutoHydraulics.h:21
   DWARF DIE: 350525
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetButtonAutoHydraulics(CWidgetButtonAutoHydraulics * this)
    */

void __thiscall
CWidgetButtonAutoHydraulics::~CWidgetButtonAutoHydraulics(CWidgetButtonAutoHydraulics *this)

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
| 0 | `0x475fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x10000053, 8)` | Store value to memory address |
| 1 | `0x475fcc` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x926cf0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x475fcc` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x475fcc` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x475fcc` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x475fcc` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000023, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x475fcc` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x475fcc` | **CAST** | `(unique, 0x10000053, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 8 | `0x475fd0` | **CALL** | `` | `(ram, 0x329fc0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x475fd8` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x1000005b, 8)` | Direct function call |
| 10 | `0x475fd8` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x475fe8` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x475fe8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CWidgetButtonAutoHydraulics * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x475fb0 | — |
| stmt_0 | StmtNode | store | 0x475fcc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x475fcc | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x926cf0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x475fcc | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x475fcc | 3 |
| expr_7 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x475fcc | 4 |
| expr_9 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x475fcc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x10000023, 8), (const, 0xb0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x475fcc | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x475fcc | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_16 | StmtNode | call | 0x475fd0 | 8 |
| expr_17 | ExprNode | None (ram, 0x329fc0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | call | 0x475fd8 | 9 |
| expr_19 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x475fd8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | call | 0x475fe8 | 11 |
| expr_23 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x475fe8 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x475fcc | *((unique, 0x1000004b, 8)) = (unique, 0x10000053, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | exact |
| 1 | 0x475fcc | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x926cf0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x926cf0, 8) | inferred |
| 2 | 0x475fcc | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x475fcc | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x475fcc | (unique, 0x1000003b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 5 | 0x475fcc | (register, 0x4000, 8) = ptrsub((unique, 0x10000023, 8), (const, 0xb0, 8)) | (register, 0x4000, 8) | (unique, 0x10000023, 8), (const, 0xb0, 8) | inferred |
| 6 | 0x475fcc | (unique, 0x1000004b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x475fcc | (unique, 0x10000053, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000001b, 8) | inferred |
| 8 | 0x475fd0 | (ram, 0x329fc0, 8)((register, 0x4000, 8)) |  | (ram, 0x329fc0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x475fd8 | (ram, 0x32c420, 8)((unique, 0x1000005b, 8)) |  | (ram, 0x32c420, 8), (unique, 0x1000005b, 8) | inferred |
| 10 | 0x475fd8 | (unique, 0x1000005b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x475fe8 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x475fe8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475fb0\n0x475fe8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x475fb0 | 0x475fe8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475fb0\n0x475feb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x475fb0 | 0x475feb | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonAutoHydraulics * |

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
    _CWidgetButtonAutoHydraulics["~CWidgetButtonAutoHydraulics"]
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetButtonAutoHydraulics -->|"call"| _CSprite2d_callee
    _CWidget_callee["~CWidget"]
    _CWidgetButtonAutoHydraulics -->|"call"| _CWidget_callee
    operator_delete_callee["operator.delete"]
    _CWidgetButtonAutoHydraulics -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x475fd0` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x475fd8` | No | Yes | ~CWidget |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x475fe8` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f7b0` | — | — | INDIRECTION | No | Yes |
| `0x8ab348` | — | — | DATA | No | Yes |
| `0x928228` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonAutoHydraulics::~CWidgetButtonAutoHydraulics | CWidgetButtonAutoHydraulics | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonAutoHydraulics`

```mermaid
classDiagram
    class CWidgetButtonAutoHydraulics {
        CWidgetButton super_CWidgetButton
        Bool8 m_bIsPlayerOnAMission
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonAutoHydraulics()
        CWidgetButtonAutoHydraulics()
        virtual Update()
        virtual ~CWidgetButtonAutoHydraulics()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928210`
