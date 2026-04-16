# Function: `CWidgetButtonSwim`

> **Qualified Name:** `CWidgetButtonSwim::CWidgetButtonSwim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4763ac` |
| **Signature** | `void CWidgetButtonSwim(CWidgetButtonSwim * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonSwim` |
| **Class** | `CWidgetButtonSwim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x4763ac` .. `0x4763ff` |

## Function Metadata

**Comment:**

WidgetButtonSwim.cpp:15
DWARF DIE: 35c599
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetButtonSwim(CWidgetButtonSwim * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4763ac
 * Qualified namespace: CWidgetButtonSwim
 * Class / struct (namespace): CWidgetButtonSwim
 * Signature: void CWidgetButtonSwim(CWidgetButtonSwim * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButton @ 0x31eaa0 | CWidgetButton
 * CALLEE: SetFillSprite @ 0x323560 | CWidgetButton
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: CWidgetButtonSwim * | CWidgetButtonSwim
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonSwim.cpp:15
   DWARF DIE: 35c599
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetButtonSwim(CWidgetButtonSwim * this, char * pszSprite,
   WidgetPosition * WidgetPos) */

void __thiscall
CWidgetButtonSwim::CWidgetButtonSwim
          (CWidgetButtonSwim *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetButton::CWidgetButton
            (&this->super_CWidgetButton,pszSprite,WidgetPos,1,0x40,HID_MAPPING_SPRINT);
  (this->super_CWidgetButton).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetButton_00928598;
  CWidgetButton::SetFillSprite(&this->super_CWidgetButton,"hud_swim",0.25,0.8);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4763c8` | **CALL** | `` | `(ram, 0x31eaa0, 8), (unique, 0x1000003a, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x4763c8` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4763e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x10000042, 8)` | Store value to memory address |
| 3 | `0x4763e4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x928598, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4763e4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4763e4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4763e4` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4763e4` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 8 | `0x4763fc` | **CALL** | `` | `(ram, 0x323560, 8), (unique, 0x1000004a, 8), (unique, 0x10000012, 8),...` | Direct function call |
| 9 | `0x4763fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x4763fc` | **COPY** | `(unique, 0x10000012, 8)` | `(const, 0x8391ef, 8)` | Direct copy/assignment of a value |
| 11 | `0x4763fc` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetPos | (register, 0x4010, 8) | ? | — | 21 | 21 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 21 | 21 | 0 |
| this | (register, 0x4000, 8) | ? | — | 125 | 130 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |
| this | CWidgetButtonSwim * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4763ac | — |
| stmt_0 | StmtNode | call | 0x4763c8 | 0 |
| expr_1 | ExprNode | None (ram, 0x31eaa0, 8), (unique, 0x1000003a, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x4763c8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x4763e4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x10000042, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4763e4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x928598, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4763e4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4763e4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4763e4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4763e4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_16 | StmtNode | call | 0x4763fc | 8 |
| expr_17 | ExprNode | None (ram, 0x323560, 8), (unique, 0x1000004a, 8), (unique, 0x10000012, 8), (c... | — | — |
| stmt_18 | StmtNode | return | 0x4763fc | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4763fc | 10 |
| expr_21 | ExprNode | (unique, 0x10000012, 8) (const, 0x8391ef, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4763fc | 11 |
| expr_23 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4763c8 | (ram, 0x31eaa0, 8)((unique, 0x1000003a, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 4), (const, 0x40, 4), (const, 0x2, 4)) |  | (ram, 0x31eaa0, 8), (unique, 0x1000003a, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x4763c8 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x4763e4 | *((unique, 0x10000032, 8)) = (unique, 0x10000042, 8) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x10000042, 8) | exact |
| 3 | 0x4763e4 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x928598, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x928598, 8) | inferred |
| 4 | 0x4763e4 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4763e4 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4763e4 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4763e4 | (unique, 0x10000042, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000001a, 8) | inferred |
| 8 | 0x4763fc | (ram, 0x323560, 8)((unique, 0x1000004a, 8), (unique, 0x10000012, 8), (const, 0x3e800000, 4), (const, 0x3f4ccccd, 4)) |  | (ram, 0x323560, 8), (unique, 0x1000004a, 8), (unique, 0x10000012, 8... | inferred |
| 9 | 0x4763fc | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x4763fc | (unique, 0x10000012, 8) = copy((const, 0x8391ef, 8)) | (unique, 0x10000012, 8) | (const, 0x8391ef, 8) | inferred |
| 11 | 0x4763fc | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4763ac\n0x4763fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4763ac | 0x4763fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4763ac\n0x4763ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4763ac | 0x4763ff | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | this | CWidgetButtonSwim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eaa0, 8) |
| global_write | addr: (unique, 0x10000032, 8) |
| call_arg | callee: (ram, 0x323560, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonSwim["CWidgetButtonSwim"]
    CWidgetButtonSwim_caller["CWidgetButtonSwim"]
    CWidgetButtonSwim_caller --> CWidgetButtonSwim
    CWidgetButton_callee["CWidgetButton"]
    CWidgetButtonSwim -->|"call"| CWidgetButton_callee
    SetFillSprite_callee["SetFillSprite"]
    CWidgetButtonSwim -->|"call"| SetFillSprite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetButtonSwim` | `CWidgetButtonSwim` | `0x32a7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButton` | `CWidgetButton` | `0x31eaa0` | `0x4763c8` | No | Yes | CWidgetButton |
| `SetFillSprite` | `CWidgetButton` | `0x323560` | `0x4763fc` | No | Yes | SetFillSprite |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946490` | — | — | DATA | No | Yes |
| `0x32a7cc` | CWidgetButtonSwim::CWidgetButtonSwim | CWidgetButtonSwim | COMPUTED_CALL | Yes | Yes |
| `0x86f810` | — | — | INDIRECTION | No | Yes |
| `0x8ab4c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonSwim::CWidgetButtonSwim | CWidgetButtonSwim | WRITE | Yes | Yes |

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
