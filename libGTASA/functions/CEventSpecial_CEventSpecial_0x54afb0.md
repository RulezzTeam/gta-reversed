# Function: `CEventSpecial`

> **Qualified Name:** `CEventSpecial::CEventSpecial`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54afb0` |
| **Signature** | `void CEventSpecial(CEventSpecial * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventSpecial` |
| **Class** | `CEventSpecial` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x54afb0` .. `0x54afd3` |

## Function Metadata

**Comment:**

Events.cpp:6846
DWARF DIE: 7be856
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CEventSpecial(CEventSpecial * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54afb0
 * Qualified namespace: CEventSpecial
 * Class / struct (namespace): CEventSpecial
 * Signature: void CEventSpecial(CEventSpecial * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventSpecial * | CEventSpecial
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.cpp:6846
   DWARF DIE: 7be856
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CEventSpecial(CEventSpecial * this) */

void __thiscall CEventSpecial::CEventSpecial(CEventSpecial *this)

{
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  (this->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEvent_0092e360;
  (this->super_CEventEditableResponse).super_CEvent.m_iAccumulatedTime = 0;
  (this->super_CEventEditableResponse).super_CEvent.m_bIsPersistent = false;
  *(undefined3 *)&(this->super_CEventEditableResponse).super_CEvent.field_0xd = 0xc801;
  (this->super_CEventEditableResponse).m_iFacialTaskType = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54afc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (unique, 0x100000a8, 8)` | Store value to memory address |
| 1 | `0x54afc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x54afc8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92e360, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54afc8` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54afc8` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54afc8` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54afc8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54afc8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54afc8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54afc8` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x54afc8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x54afc8` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x54afc8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x54afc8` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54afc8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x54afc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x54afc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0xc801, 3)` | Store value to memory address |
| 17 | `0x54afc8` | **CAST** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 18 | `0x54afc8` | **CAST** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 19 | `0x54afcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 20 | `0x54afcc` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54afcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x54afd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 31 | 48 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventSpecial * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54afb0 | — |
| stmt_0 | StmtNode | store | 0x54afc8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (unique, 0x100000a8, 8) | — | — |
| stmt_2 | StmtNode | store | 0x54afc8 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x54afc8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92e360, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54afc8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54afc8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54afc8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000030, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54afc8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54afc8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54afc8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54afc8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54afc8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x54afc8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54afc8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x54afc8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x54afc8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0xd, 8) | — | — |
| stmt_30 | StmtNode | store | 0x54afc8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | store | 0x54afc8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0xc801, 3) | — | — |
| stmt_34 | StmtNode | assignment | 0x54afc8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54afc8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x54afcc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x54afcc | 20 |
| expr_41 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54afcc | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000020, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | return | 0x54afd0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54afc8 | *((unique, 0x10000050, 8)) = (unique, 0x100000a8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (unique, 0x100000a8, 8) | exact |
| 1 | 0x54afc8 | *((unique, 0x10000070, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 4) | exact |
| 2 | 0x54afc8 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92e360, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92e360, 8) | inferred |
| 3 | 0x54afc8 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x54afc8 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x54afc8 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000030, 8), (const, 0x0, 8) | inferred |
| 6 | 0x54afc8 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x54afc8 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 8 | 0x54afc8 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x8, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x8, 8) | inferred |
| 9 | 0x54afc8 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x54afc8 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 11 | 0x54afc8 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000080, 8), (const, 0xc, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0xc, 8) | inferred |
| 12 | 0x54afc8 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x54afc8 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 14 | 0x54afc8 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0xd, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0xd, 8) | inferred |
| 15 | 0x54afc8 | *((unique, 0x10000088, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 1) | exact |
| 16 | 0x54afc8 | *((unique, 0x100000b0, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0xc801, 3) | exact |
| 17 | 0x54afc8 | (unique, 0x100000a8, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000000, 8) | inferred |
| 18 | 0x54afc8 | (unique, 0x100000b0, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a0, 8) | inferred |
| 19 | 0x54afcc | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 20 | 0x54afcc | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x54afcc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000020, 8), (const, 0x10, 8) | inferred |
| 22 | 0x54afd0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54afb0\n0x54afd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54afb0 | 0x54afd0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54afb0\n0x54afd3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54afb0 | 0x54afd3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventSpecial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874850` | — | — | INDIRECTION | No | Yes |
| `0x8c05f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CEventSpecial::CEventSpecial | CEventSpecial | DATA | Yes | Yes |

## Class Context: `CEventSpecial`

```mermaid
classDiagram
    class CEventSpecial {
        CEventEditableResponse super_CEventEditableResponse
        CEventSpecial()
        virtual ~CEventSpecial()
        virtual GetEventType()
        virtual GetEventPriority()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e350`
