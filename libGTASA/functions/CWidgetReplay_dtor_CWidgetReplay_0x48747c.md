# Function: `~CWidgetReplay`

> **Qualified Name:** `CWidgetReplay::~CWidgetReplay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48747c` |
| **Signature** | `void ~CWidgetReplay(CWidgetReplay * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetReplay` |
| **Class** | `CWidgetReplay` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x48747c` .. `0x4874af` |

## Function Metadata

**Comment:**

WidgetReplay.h:29
DWARF DIE: 41ad90
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CWidgetReplay(CWidgetReplay * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48747c
 * Qualified namespace: CWidgetReplay
 * Class / struct (namespace): CWidgetReplay
 * Signature: void ~CWidgetReplay(CWidgetReplay * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * CALLEE: ~CWidget @ 0x32c420 | CWidget
 * TYPE: CWidgetReplay * | CWidgetReplay
 */

/* WidgetReplay.h:29
   DWARF DIE: 41ad90
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CWidgetReplay(CWidgetReplay * this) */

void __thiscall CWidgetReplay::~CWidgetReplay(CWidgetReplay *this)

{
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidgetReplay_0092ae28;
  CSprite2d::~CSprite2d(&this->mSpriteCrossHairs);
  CWidget::~CWidget(&this->super_CWidget);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8)` | Store value to memory address |
| 1 | `0x487498` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92ae28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x487498` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x487498` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x487498` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x487498` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 6 | `0x48749c` | **CALL** | `` | `(ram, 0x329fc0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x4874ac` | **CALL** | `` | `(ram, 0x32c420, 8), (unique, 0x1000003a, 8)` | Direct function call |
| 8 | `0x4874ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x4874ac` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | CWidgetReplay * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48747c | — |
| stmt_0 | StmtNode | store | 0x487498 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x487498 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92ae28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x487498 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x487498 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x487498 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x487498 | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000012, 8) | — | — |
| stmt_12 | StmtNode | call | 0x48749c | 6 |
| expr_13 | ExprNode | None (ram, 0x329fc0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x4874ac | 7 |
| expr_15 | ExprNode | None (ram, 0x32c420, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_16 | StmtNode | return | 0x4874ac | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4874ac | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x487498 | *((unique, 0x1000002a, 8)) = (unique, 0x10000032, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8) | exact |
| 1 | 0x487498 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92ae28, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92ae28, 8) | inferred |
| 2 | 0x487498 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 3 | 0x487498 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x487498 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 5 | 0x487498 | (unique, 0x10000032, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000012, 8) | inferred |
| 6 | 0x48749c | (ram, 0x329fc0, 8)((register, 0x4000, 8)) |  | (ram, 0x329fc0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x4874ac | (ram, 0x32c420, 8)((unique, 0x1000003a, 8)) |  | (ram, 0x32c420, 8), (unique, 0x1000003a, 8) | inferred |
| 8 | 0x4874ac | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x4874ac | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48747c\n0x4874ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48747c | 0x4874ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48747c\n0x4874af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48747c | 0x4874af | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetReplay * |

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
    _CWidgetReplay["~CWidgetReplay"]
    _CSprite2d_callee["~CSprite2d"]
    _CWidgetReplay -->|"call"| _CSprite2d_callee
    _CWidget_callee["~CWidget"]
    _CWidgetReplay -->|"call"| _CWidget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x48749c` | No | Yes | ~CSprite2d |
| `~CWidget` | `CWidget` | `0x32c420` | `0x4874ac` | No | Yes | ~CWidget |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8700f8` | — | — | INDIRECTION | No | Yes |
| `0x8adaf0` | — | — | DATA | No | Yes |
| `0x92ae28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetReplay::~CWidgetReplay | CWidgetReplay | WRITE | Yes | Yes |

## Class Context: `CWidgetReplay`

```mermaid
classDiagram
    class CWidgetReplay {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetReplay()
        CWidgetReplay()
        virtual Update()
        ForceStopRecording()
        virtual OnReleasedTouch()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ae18`
