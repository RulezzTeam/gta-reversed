# Function: `CWidgetRacing`

> **Qualified Name:** `CWidgetRacing::CWidgetRacing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47f71c` |
| **Signature** | `void CWidgetRacing(CWidgetRacing * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRacing` |
| **Class** | `CWidgetRacing` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x47f71c` .. `0x47f75f` |

## Function Metadata

**Comment:**

WidgetRacing.cpp:17
DWARF DIE: 3aff3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetRacing(CWidgetRacing * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47f71c
 * Qualified namespace: CWidgetRacing
 * Class / struct (namespace): CWidgetRacing
 * Signature: void CWidgetRacing(CWidgetRacing * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidget @ 0x31a2f0 | CWidget
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: CWidgetRacing * | CWidgetRacing
 */

/* WARNING: Struct "CWidgetRacing": ignoring overlapping field "m_nPlace" */
/* WidgetRacing.cpp:17
   DWARF DIE: 3aff3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetRacing(CWidgetRacing * this, char * pszSprite,
   WidgetPosition * WidgetPos) */

void __thiscall
CWidgetRacing::CWidgetRacing(CWidgetRacing *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidget::CWidget(&this->super_CWidget,pszSprite,WidgetPos,0,HID_MAPPING_UNKNOWN);
  this->m_nTimeInSeconds = 0;
  this->m_nCurrentLap = 0;
  this->m_nMaxLaps = 0;
  *(undefined8 *)&(this->super_CWidget).field_0xa4 = 0;
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidget_009295e0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47f734` | **CALL** | `` | `(ram, 0x31a2f0, 8), (unique, 0x10000059, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x47f734` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x47f740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x47f740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47f744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000049, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x47f744` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47f744` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47f744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x47f748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x47f748` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x47f748` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000021, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47f748` | **CAST** | `(unique, 0x10000061, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12 | `0x47f750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000069, 8)` | Store value to memory address |
| 13 | `0x47f750` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x9295e0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x47f750` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x47f750` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x47f750` | **CAST** | `(unique, 0x10000069, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 17 | `0x47f75c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetPos | (register, 0x4010, 8) | ? | — | 22 | 22 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 22 | 22 | 0 |
| this | (register, 0x4000, 8) | ? | — | 78 | 88 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |
| this | CWidgetRacing * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47f71c | — |
| stmt_0 | StmtNode | call | 0x47f734 | 0 |
| expr_1 | ExprNode | None (ram, 0x31a2f0, 8), (unique, 0x10000059, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x47f734 | 1 |
| expr_3 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x47f740 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x47f740 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_8 | StmtNode | store | 0x47f744 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000049, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x47f744 | 5 |
| expr_11 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47f744 | 6 |
| expr_13 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x47f744 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | store | 0x47f748 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47f748 | 9 |
| expr_19 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x47f748 | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000021, 8), (const, 0xa4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47f748 | 11 |
| expr_23 | ExprNode | (unique, 0x10000061, 8) (unique, 0xcb00, 8) | — | — |
| stmt_24 | StmtNode | store | 0x47f750 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000069, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x47f750 | 13 |
| expr_27 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x9295e0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x47f750 | 14 |
| expr_29 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x47f750 | 15 |
| expr_31 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x47f750 | 16 |
| expr_33 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000009, 8) | — | — |
| stmt_34 | StmtNode | return | 0x47f75c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47f734 | (ram, 0x31a2f0, 8)((unique, 0x10000059, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x31a2f0, 8), (unique, 0x10000059, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x47f734 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x47f740 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 3 | 0x47f740 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 4 | 0x47f744 | *((unique, 0x10000049, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000049, 8), (const, 0x0, 4) | exact |
| 5 | 0x47f744 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 6 | 0x47f744 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 7 | 0x47f744 | *((unique, 0x10000051, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (const, 0x0, 4) | exact |
| 8 | 0x47f748 | *((unique, 0x10000061, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 8) | exact |
| 9 | 0x47f748 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x47f748 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000021, 8), (const, 0xa4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000021, 8), (const, 0xa4, 8) | inferred |
| 11 | 0x47f748 | (unique, 0x10000061, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000061, 8) | (unique, 0xcb00, 8) | inferred |
| 12 | 0x47f750 | *((unique, 0x10000041, 8)) = (unique, 0x10000069, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000069, 8) | exact |
| 13 | 0x47f750 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x9295e0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x9295e0, 8) | inferred |
| 14 | 0x47f750 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x47f750 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 16 | 0x47f750 | (unique, 0x10000069, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000009, 8) | inferred |
| 17 | 0x47f75c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47f71c\n0x47f75c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47f71c | 0x47f75c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47f71c\n0x47f75f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47f71c | 0x47f75f | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | this | CWidgetRacing * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a2f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000049, 8) |
| global_write | addr: (unique, 0x10000051, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0x10000041, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRacing["CWidgetRacing"]
    CWidgetRacing_caller["CWidgetRacing"]
    CWidgetRacing_caller --> CWidgetRacing
    CWidget_callee["CWidget"]
    CWidgetRacing -->|"call"| CWidget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRacing` | `CWidgetRacing` | `0x31c3f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidget` | `CWidget` | `0x31a2f0` | `0x47f734` | No | Yes | CWidget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f2a8` | — | — | DATA | No | Yes |
| `0x31c3fc` | CWidgetRacing::CWidgetRacing | CWidgetRacing | COMPUTED_CALL | Yes | Yes |
| `0x86fbd0` | — | — | INDIRECTION | No | Yes |
| `0x8ac618` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRacing::CWidgetRacing | CWidgetRacing | WRITE | Yes | Yes |

## Class Context: `CWidgetRacing`

```mermaid
classDiagram
    class CWidgetRacing {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRacing()
        CWidgetRacing()
        virtual Update()
        virtual Draw()
        RenderRowText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9295d0`
