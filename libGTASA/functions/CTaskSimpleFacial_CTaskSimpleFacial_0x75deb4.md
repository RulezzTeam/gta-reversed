# Function: `CTaskSimpleFacial`

> **Qualified Name:** `CTaskSimpleFacial::CTaskSimpleFacial`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75deb4` |
| **Signature** | `void CTaskSimpleFacial(CTaskSimpleFacial * this, int32 type, int32 time)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleFacial` |
| **Class** | `CTaskSimpleFacial` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x75deb4` .. `0x75deff` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:284
DWARF DIE: 105e057
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleFacial(CTaskSimpleFacial * this, int32 type, int32 time)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75deb4
 * Qualified namespace: CTaskSimpleFacial
 * Class / struct (namespace): CTaskSimpleFacial
 * Signature: void CTaskSimpleFacial(CTaskSimpleFacial * this, int32 type, int32 time)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskSimpleFacial * | CTaskSimpleFacial
 */

/* TaskSecondary.cpp:284
   DWARF DIE: 105e057
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleFacial(CTaskSimpleFacial * this, int32 type, int32
   time) */

void __thiscall CTaskSimpleFacial::CTaskSimpleFacial(CTaskSimpleFacial *this,int32 type,int32 time)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_timer).m_bIsActive = '\0';
  (this->m_timer).m_bIsStopped = '\0';
  (this->m_timer).m_iStartTime = 0;
  (this->m_timer).m_iDuration = 0;
  this->m_type = type;
  this->m_duration = time;
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleFacial_0093b030
  ;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75ded0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000099, 8)` | Direct function call |
| 1 | `0x75ded0` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x75dedc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x75dedc` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75dedc` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000059, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75dedc` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75dedc` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000069, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75dedc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x75dee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x75dee0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x75dee0` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x75dee0` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75dee0` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000089, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x75dee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x75dee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 15 | `0x75dee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 16 | `0x75dee4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x75dee4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75deec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x100000a1, 8)` | Store value to memory address |
| 19 | `0x75deec` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x93b030, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75deec` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x75deec` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75deec` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x75deec` | **CAST** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 24 | `0x75defc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| type | (register, 0x4008, 4) | ? | — | 40 | 40 | 0 |
| time | (register, 0x4010, 4) | ? | — | 42 | 42 | 0 |
| this | (register, 0x4000, 8) | ? | — | 100 | 116 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | typedef int32 sdword | 1 |
| time | typedef int32 sdword | 1 |
| this | CTaskSimpleFacial * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75deb4 | — |
| stmt_0 | StmtNode | call | 0x75ded0 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000099, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75ded0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x75dedc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x75dedc | 3 |
| expr_7 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75dedc | 4 |
| expr_9 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000059, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75dedc | 5 |
| expr_11 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75dedc | 6 |
| expr_13 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000069, 8), (const, 0x9, 8) | — | — |
| stmt_14 | StmtNode | store | 0x75dedc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | store | 0x75dee0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x75dee0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75dee0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75dee0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75dee0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000089, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x75dee0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x75dee4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | store | 0x75dee4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x75dee4 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x75dee4 | 17 |
| expr_35 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | store | 0x75deec | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x100000a1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75deec | 19 |
| expr_39 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x93b030, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x75deec | 20 |
| expr_41 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75deec | 21 |
| expr_43 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75deec | 22 |
| expr_45 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75deec | 23 |
| expr_47 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000009, 8) | — | — |
| stmt_48 | StmtNode | return | 0x75defc | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75ded0 | (ram, 0x32b7f0, 8)((unique, 0x10000099, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000099, 8) | inferred |
| 1 | 0x75ded0 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x75dedc | *((unique, 0x10000061, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (const, 0x0, 1) | exact |
| 3 | 0x75dedc | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x75dedc | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x8, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000059, 8), (const, 0x8, 8) | inferred |
| 5 | 0x75dedc | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x75dedc | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x9, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000069, 8), (const, 0x9, 8) | inferred |
| 7 | 0x75dedc | *((unique, 0x10000071, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 1) | exact |
| 8 | 0x75dee0 | *((unique, 0x10000081, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 4) | exact |
| 9 | 0x75dee0 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x75dee0 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 11 | 0x75dee0 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x75dee0 | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x4, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000089, 8), (const, 0x4, 8) | inferred |
| 13 | 0x75dee0 | *((unique, 0x10000091, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | exact |
| 14 | 0x75dee4 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 15 | 0x75dee4 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 16 | 0x75dee4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 17 | 0x75dee4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x75deec | *((unique, 0x10000051, 8)) = (unique, 0x100000a1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x100000a1, 8) | exact |
| 19 | 0x75deec | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x93b030, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x93b030, 8) | inferred |
| 20 | 0x75deec | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x75deec | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 22 | 0x75deec | (unique, 0x10000051, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 23 | 0x75deec | (unique, 0x100000a1, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000009, 8) | inferred |
| 24 | 0x75defc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75deb4\n0x75defc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75deb4 | 0x75defc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x75deb4\n0x75deff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75deb4 | 0x75deff | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | typedef int32 sdword |
| parameter | time | typedef int32 sdword |
| parameter | this | CTaskSimpleFacial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000051, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleFacial["CTaskSimpleFacial"]
    CTaskSimpleFacial_caller["CTaskSimpleFacial"]
    CTaskSimpleFacial_caller --> CTaskSimpleFacial
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleFacial -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleFacial` | `CTaskSimpleFacial` | `0x330a50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x75ded0` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9495d8` | — | — | DATA | No | Yes |
| `0x330a5c` | CTaskSimpleFacial::CTaskSimpleFacial | CTaskSimpleFacial | COMPUTED_CALL | Yes | Yes |
| `0x883eb0` | — | — | INDIRECTION | No | Yes |
| `0x8ffcb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleFacial::CTaskSimpleFacial | CTaskSimpleFacial | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFacial`

```mermaid
classDiagram
    class CTaskSimpleFacial {
        CTaskSimple super_CTaskSimple
        CTaskTimer m_timer
        int32 m_type
        int32 m_duration
        CreateTask()
        CTaskSimpleFacial()
        CreateTask()
        CTaskSimpleFacial()
        virtual ~CTaskSimpleFacial()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b020`
