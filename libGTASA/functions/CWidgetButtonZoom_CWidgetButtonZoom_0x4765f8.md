# Function: `CWidgetButtonZoom`

> **Qualified Name:** `CWidgetButtonZoom::CWidgetButtonZoom`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4765f8` |
| **Signature** | `void CWidgetButtonZoom(CWidgetButtonZoom * this, char * pszSprite, WidgetPosition * WidgetPos, HIDMapping Mapping)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonZoom` |
| **Class** | `CWidgetButtonZoom` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x4765f8` .. `0x476637` |

## Function Metadata

**Comment:**

WidgetButtonZoom.cpp:13
DWARF DIE: 3691db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetButtonZoom(CWidgetButtonZoom * this, char * pszSprite, WidgetPosition * WidgetPos, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4765f8
 * Qualified namespace: CWidgetButtonZoom
 * Class / struct (namespace): CWidgetButtonZoom
 * Signature: void CWidgetButtonZoom(CWidgetButtonZoom * this, char * pszSprite, WidgetPosition * WidgetPos, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButton @ 0x31eaa0 | CWidgetButton
 * TYPE: CWidgetButtonZoom * | CWidgetButtonZoom
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: HIDMapping | HIDMapping
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonZoom.cpp:13
   DWARF DIE: 3691db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetButtonZoom(CWidgetButtonZoom * this, char * pszSprite,
   WidgetPosition * WidgetPos, HIDMapping Mapping) */

void __thiscall
CWidgetButtonZoom::CWidgetButtonZoom
          (CWidgetButtonZoom *this,char *pszSprite,WidgetPosition *WidgetPos,HIDMapping Mapping)

{
  CWidgetButton::CWidgetButton(&this->super_CWidgetButton,pszSprite,WidgetPos,1,0xc00,Mapping);
  (this->super_CWidgetButton).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetButton_009287e8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x476618` | **CALL** | `` | `(ram, 0x31eaa0, 8), (unique, 0x10000029, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x476618` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x476628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8)` | Store value to memory address |
| 3 | `0x476628` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x9287e8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x476628` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x476628` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x476628` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x476628` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 8 | `0x476634` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 75 | 78 | 3 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 24 | 24 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 24 | 24 | 0 |
| Mapping | (register, 0x4018, 4) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonZoom * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |
| Mapping | HIDMapping | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4765f8 | — |
| stmt_0 | StmtNode | call | 0x476618 | 0 |
| expr_1 | ExprNode | None (ram, 0x31eaa0, 8), (unique, 0x10000029, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x476618 | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x476628 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x476628 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x9287e8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x476628 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x476628 | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x476628 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x476628 | 7 |
| expr_15 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000009, 8) | — | — |
| stmt_16 | StmtNode | return | 0x476634 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x476618 | (ram, 0x31eaa0, 8)((unique, 0x10000029, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 4), (const, 0xc00, 4), (register, 0x4018, 4)) |  | (ram, 0x31eaa0, 8), (unique, 0x10000029, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x476618 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x476628 | *((unique, 0x10000021, 8)) = (unique, 0x10000031, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8) | exact |
| 3 | 0x476628 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x9287e8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x9287e8, 8) | inferred |
| 4 | 0x476628 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x476628 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 6 | 0x476628 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 7 | 0x476628 | (unique, 0x10000031, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000009, 8) | inferred |
| 8 | 0x476634 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4765f8\n0x476634"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4765f8 | 0x476634 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4765f8\n0x476637"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4765f8 | 0x476637 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonZoom * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eaa0, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonZoom["CWidgetButtonZoom"]
    CWidgetButtonZoom_caller["CWidgetButtonZoom"]
    CWidgetButtonZoom_caller --> CWidgetButtonZoom
    CWidgetButton_callee["CWidgetButton"]
    CWidgetButtonZoom -->|"call"| CWidgetButton_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetButtonZoom` | `CWidgetButtonZoom` | `0x32d7d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButton` | `CWidgetButton` | `0x31eaa0` | `0x476618` | No | Yes | CWidgetButton |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947c98` | — | — | DATA | No | Yes |
| `0x32d7dc` | CWidgetButtonZoom::CWidgetButtonZoom | CWidgetButtonZoom | COMPUTED_CALL | Yes | Yes |
| `0x86f850` | — | — | INDIRECTION | No | Yes |
| `0x8ab5b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonZoom::CWidgetButtonZoom | CWidgetButtonZoom | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonZoom`

```mermaid
classDiagram
    class CWidgetButtonZoom {
        CWidgetButton super_CWidgetButton
        CWidgetButtonZoom()
        CWidgetButtonZoom()
        virtual Update()
        virtual ~CWidgetButtonZoom()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9287d8`
