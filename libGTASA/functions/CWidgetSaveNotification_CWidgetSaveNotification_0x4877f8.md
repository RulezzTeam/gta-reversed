# Function: `CWidgetSaveNotification`

> **Qualified Name:** `CWidgetSaveNotification::CWidgetSaveNotification`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4877f8` |
| **Signature** | `void CWidgetSaveNotification(CWidgetSaveNotification * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetSaveNotification` |
| **Class** | `CWidgetSaveNotification` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x4877f8` .. `0x487833` |

## Function Metadata

**Comment:**

WidgetSaveNotification.cpp:14
DWARF DIE: 421a51
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetSaveNotification(CWidgetSaveNotification * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4877f8
 * Qualified namespace: CWidgetSaveNotification
 * Class / struct (namespace): CWidgetSaveNotification
 * Signature: void CWidgetSaveNotification(CWidgetSaveNotification * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidget @ 0x31a2f0 | CWidget
 * TYPE: CWidgetSaveNotification * | CWidgetSaveNotification
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetSaveNotification": ignoring overlapping field "m_fTimeRemaining" */
/* WidgetSaveNotification.cpp:14
   DWARF DIE: 421a51
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetSaveNotification(CWidgetSaveNotification * this, char *
   pszSprite, WidgetPosition * WidgetPos) */

void __thiscall
CWidgetSaveNotification::CWidgetSaveNotification
          (CWidgetSaveNotification *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidget::CWidget(&this->super_CWidget,pszSprite,WidgetPos,4,HID_MAPPING_UNKNOWN);
  *(undefined8 *)&(this->super_CWidget).field_0xa4 = 0;
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidget_0092b078;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487810` | **CALL** | `` | `(ram, 0x31a2f0, 8), (unique, 0x10000039, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x487810` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x48781c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x48781c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48781c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000011, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48781c` | **CAST** | `(unique, 0x10000041, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 6 | `0x487824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000049, 8)` | Store value to memory address |
| 7 | `0x487824` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x92b078, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x487824` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x487824` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x487824` | **CAST** | `(unique, 0x10000049, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 11 | `0x487830` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 69 | 74 | 5 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 21 | 21 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetSaveNotification * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4877f8 | — |
| stmt_0 | StmtNode | call | 0x487810 | 0 |
| expr_1 | ExprNode | None (ram, 0x31a2f0, 8), (unique, 0x10000039, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x487810 | 1 |
| expr_3 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x48781c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48781c | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48781c | 4 |
| expr_9 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000011, 8), (const, 0xa4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48781c | 5 |
| expr_11 | ExprNode | (unique, 0x10000041, 8) (unique, 0xcb00, 8) | — | — |
| stmt_12 | StmtNode | store | 0x487824 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000049, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x487824 | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x92b078, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x487824 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x487824 | 9 |
| expr_19 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x487824 | 10 |
| expr_21 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000009, 8) | — | — |
| stmt_22 | StmtNode | return | 0x487830 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x487810 | (ram, 0x31a2f0, 8)((unique, 0x10000039, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x4, 4), (const, 0x0, 4)) |  | (ram, 0x31a2f0, 8), (unique, 0x10000039, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x487810 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x48781c | *((unique, 0x10000041, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 8) | exact |
| 3 | 0x48781c | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x48781c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000011, 8), (const, 0xa4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000011, 8), (const, 0xa4, 8) | inferred |
| 5 | 0x48781c | (unique, 0x10000041, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000041, 8) | (unique, 0xcb00, 8) | inferred |
| 6 | 0x487824 | *((unique, 0x10000031, 8)) = (unique, 0x10000049, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000049, 8) | exact |
| 7 | 0x487824 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x92b078, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x92b078, 8) | inferred |
| 8 | 0x487824 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x487824 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 10 | 0x487824 | (unique, 0x10000049, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000009, 8) | inferred |
| 11 | 0x487830 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4877f8\n0x487830"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4877f8 | 0x487830 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4877f8\n0x487833"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4877f8 | 0x487833 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetSaveNotification * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a2f0, 8) |
| global_write | addr: (unique, 0x10000041, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetSaveNotification["CWidgetSaveNotification"]
    CWidgetSaveNotification_caller["CWidgetSaveNotification"]
    CWidgetSaveNotification_caller --> CWidgetSaveNotification
    CWidget_callee["CWidget"]
    CWidgetSaveNotification -->|"call"| CWidget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetSaveNotification` | `CWidgetSaveNotification` | `0x31d0c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidget` | `CWidget` | `0x31a2f0` | `0x487810` | No | Yes | CWidget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f910` | — | — | DATA | No | Yes |
| `0x31d0cc` | CWidgetSaveNotification::CWidgetSaveNotification | CWidgetSaveNotification | COMPUTED_CALL | Yes | Yes |
| `0x870148` | — | — | INDIRECTION | No | Yes |
| `0x8adc30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetSaveNotification::CWidgetSaveNotification | CWidgetSaveNotification | WRITE | Yes | Yes |

## Class Context: `CWidgetSaveNotification`

```mermaid
classDiagram
    class CWidgetSaveNotification {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetSaveNotification()
        CWidgetSaveNotification()
        virtual Update()
        virtual Draw()
        EndSave()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b068`
