# Function: `CWidgetButtonSprint`

> **Qualified Name:** `CWidgetButtonSprint::CWidgetButtonSprint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4761b4` |
| **Signature** | `void CWidgetButtonSprint(CWidgetButtonSprint * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonSprint` |
| **Class** | `CWidgetButtonSprint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x4761b4` .. `0x47620b` |

## Function Metadata

**Comment:**

WidgetButtonSprint.cpp:15
DWARF DIE: 357682
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetButtonSprint(CWidgetButtonSprint * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4761b4
 * Qualified namespace: CWidgetButtonSprint
 * Class / struct (namespace): CWidgetButtonSprint
 * Signature: void CWidgetButtonSprint(CWidgetButtonSprint * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButton @ 0x31eaa0 | CWidgetButton
 * CALLEE: SetFillSprite @ 0x323560 | CWidgetButton
 * TYPE: CWidgetButtonSprint * | CWidgetButtonSprint
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonSprint.cpp:15
   DWARF DIE: 357682
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetButtonSprint(CWidgetButtonSprint * this, char * pszSprite,
   WidgetPosition * WidgetPos) */

void __thiscall
CWidgetButtonSprint::CWidgetButtonSprint
          (CWidgetButtonSprint *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetButton::CWidgetButton
            (&this->super_CWidgetButton,pszSprite,WidgetPos,1,0x40,HID_MAPPING_SPRINT);
  (this->super_CWidgetButton).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetButton_00928470;
  CWidgetButton::SetFillSprite(&this->super_CWidgetButton,"sprint",0.12,0.88);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4761d0` | **CALL** | `` | `(ram, 0x31eaa0, 8), (unique, 0x1000003a, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x4761d0` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4761f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x10000042, 8)` | Store value to memory address |
| 3 | `0x4761f4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x928470, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4761f4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4761f4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4761f4` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4761f4` | **CAST** | `(unique, 0x10000042, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 8 | `0x476208` | **CALL** | `` | `(ram, 0x323560, 8), (unique, 0x1000004a, 8), (unique, 0x10000012, 8),...` | Direct function call |
| 9 | `0x476208` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x476208` | **COPY** | `(unique, 0x10000012, 8)` | `(const, 0x846b21, 8)` | Direct copy/assignment of a value |
| 11 | `0x476208` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 127 | 132 | 5 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 21 | 21 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonSprint * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4761b4 | — |
| stmt_0 | StmtNode | call | 0x4761d0 | 0 |
| expr_1 | ExprNode | None (ram, 0x31eaa0, 8), (unique, 0x1000003a, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x4761d0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x4761f4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x10000042, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4761f4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x928470, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4761f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4761f4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4761f4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4761f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_16 | StmtNode | call | 0x476208 | 8 |
| expr_17 | ExprNode | None (ram, 0x323560, 8), (unique, 0x1000004a, 8), (unique, 0x10000012, 8), (c... | — | — |
| stmt_18 | StmtNode | return | 0x476208 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x476208 | 10 |
| expr_21 | ExprNode | (unique, 0x10000012, 8) (const, 0x846b21, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x476208 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4761d0 | (ram, 0x31eaa0, 8)((unique, 0x1000003a, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 4), (const, 0x40, 4), (const, 0x2, 4)) |  | (ram, 0x31eaa0, 8), (unique, 0x1000003a, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x4761d0 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x4761f4 | *((unique, 0x10000032, 8)) = (unique, 0x10000042, 8) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (unique, 0x10000042, 8) | exact |
| 3 | 0x4761f4 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x928470, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x928470, 8) | inferred |
| 4 | 0x4761f4 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4761f4 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4761f4 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4761f4 | (unique, 0x10000042, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000001a, 8) | inferred |
| 8 | 0x476208 | (ram, 0x323560, 8)((unique, 0x1000004a, 8), (unique, 0x10000012, 8), (const, 0x3df5c28f, 4), (const, 0x3f6147ae, 4)) |  | (ram, 0x323560, 8), (unique, 0x1000004a, 8), (unique, 0x10000012, 8... | inferred |
| 9 | 0x476208 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x476208 | (unique, 0x10000012, 8) = copy((const, 0x846b21, 8)) | (unique, 0x10000012, 8) | (const, 0x846b21, 8) | inferred |
| 11 | 0x476208 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4761b4\n0x476208"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4761b4 | 0x476208 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4761b4\n0x47620b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4761b4 | 0x47620b | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonSprint * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |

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
    CWidgetButtonSprint["CWidgetButtonSprint"]
    CWidgetButtonSprint_caller["CWidgetButtonSprint"]
    CWidgetButtonSprint_caller --> CWidgetButtonSprint
    CWidgetButton_callee["CWidgetButton"]
    CWidgetButtonSprint -->|"call"| CWidgetButton_callee
    SetFillSprite_callee["SetFillSprite"]
    CWidgetButtonSprint -->|"call"| SetFillSprite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetButtonSprint` | `CWidgetButtonSprint` | `0x329bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButton` | `CWidgetButton` | `0x31eaa0` | `0x4761d0` | No | Yes | CWidgetButton |
| `SetFillSprite` | `CWidgetButton` | `0x323560` | `0x476208` | No | Yes | SetFillSprite |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945e88` | — | — | DATA | No | Yes |
| `0x329bbc` | CWidgetButtonSprint::CWidgetButtonSprint | CWidgetButtonSprint | COMPUTED_CALL | Yes | Yes |
| `0x86f7e0` | — | — | INDIRECTION | No | Yes |
| `0x8ab408` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonSprint::CWidgetButtonSprint | CWidgetButtonSprint | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonSprint`

```mermaid
classDiagram
    class CWidgetButtonSprint {
        CWidgetButton super_CWidgetButton
        CWidgetButtonSprint()
        CWidgetButtonSprint()
        virtual Update()
        virtual IsDoubleTapped()
        virtual DrawHelpIcon()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928460`
