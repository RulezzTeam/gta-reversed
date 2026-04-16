# Function: `Clone`

> **Qualified Name:** `CTaskComplexWaitAtAttractor::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fbf38` |
| **Signature** | `CTask * Clone(CTaskComplexWaitAtAttractor * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWaitAtAttractor` |
| **Class** | `CTaskComplexWaitAtAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x6fbf38` .. `0x6fbf8f` |

## Function Metadata

**Comment:**

TaskBasic.h:1850
DWARF DIE: ee8fde
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexWaitAtAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fbf38
 * Qualified namespace: CTaskComplexWaitAtAttractor
 * Class / struct (namespace): CTaskComplexWaitAtAttractor
 * Signature: CTask * Clone(CTaskComplexWaitAtAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: CTaskComplexWaitAtAttractor * | CTaskComplexWaitAtAttractor
 * TYPE: int | int
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:1850
   DWARF DIE: ee8fde
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexWaitAtAttractor * this) */

CTask * __thiscall CTaskComplexWaitAtAttractor::Clone(CTaskComplexWaitAtAttractor *this)

{
  int iVar1;
  CTaskComplex *this_00;
  CPedAttractor *pCVar2;
  
  this_00 = CTask::operator_new(0x28);
  pCVar2 = this->m_pAttractor;
  iVar1 = this->m_iSlot;
                    /* Begin: inline void CTaskComplexWaitAtAttractor(CTaskComplexWaitAtAttractor *
                       this, CPedAttractor * pAttractor, int iSlot) */
  CTaskComplex::CTaskComplex(this_00);
  this_00[1].super_CTask._vptr_CTask = (_func_int **)pCVar2;
  *(int *)&this_00[1].super_CTask.m_pParent = iVar1;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexWaitAtAttractor_00934e68;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fbf50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x6fbf54` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6fbf54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fbf58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x6fbf58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fbf60` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x6fbf6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x10000072, 8)` | Store value to memory address |
| 7 | `0x6fbf6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6fbf6c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6fbf6c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6fbf6c` | **CAST** | `(unique, 0x10000072, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 11 | `0x6fbf70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 12 | `0x6fbf70` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6fbf70` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6fbf70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6fbf70` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16 | `0x6fbf74` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x6fbf7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x10000082, 8)` | Store value to memory address |
| 18 | `0x6fbf7c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x934e68, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6fbf7c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6fbf7c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6fbf7c` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 22 | `0x6fbf8c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000008a, 8)` | Return from current function |
| 23 | `0x6fbf8c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x40a0, 8) | ? | — | 27 | 109 | 82 |
| this | (register, 0x4000, 8) | ? | — | 98 | 99 | 1 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 29 | 40 | 11 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 105 | 80 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWaitAtAttractor * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fbf38 | — |
| stmt_0 | StmtNode | call | 0x6fbf50 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6fbf54 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fbf54 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6fbf58 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fbf58 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6fbf60 | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6fbf6c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x10000072, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fbf6c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fbf6c | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fbf6c | 9 |
| expr_19 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fbf6c | 10 |
| expr_21 | ExprNode | (unique, 0x10000072, 8) (register, 0x40a0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6fbf70 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fbf70 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fbf70 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fbf70 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fbf70 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007a, 8) (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fbf74 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6fbf7c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x10000082, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fbf7c | 18 |
| expr_37 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x934e68, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fbf7c | 19 |
| expr_39 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fbf7c | 20 |
| expr_41 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fbf7c | 21 |
| expr_43 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000012, 8) | — | — |
| stmt_44 | StmtNode | return | 0x6fbf8c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fbf8c | 23 |
| expr_47 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fbf50 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x6fbf54 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6fbf54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6fbf58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x6fbf58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6fbf60 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x6fbf6c | *((unique, 0x1000005a, 8)) = (unique, 0x10000072, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x10000072, 8) | exact |
| 7 | 0x6fbf6c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6fbf6c | (unique, 0x10000032, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6fbf6c | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6fbf6c | (unique, 0x10000072, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000072, 8) | (register, 0x40a0, 8) | inferred |
| 11 | 0x6fbf70 | *((unique, 0x1000007a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x48f00, 4) | exact |
| 12 | 0x6fbf70 | (unique, 0x1000003a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x6fbf70 | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6fbf70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6fbf70 | (unique, 0x1000007a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000007a, 8) | (unique, 0xc000, 8) | inferred |
| 16 | 0x6fbf74 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x6fbf7c | *((unique, 0x1000006a, 8)) = (unique, 0x10000082, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x10000082, 8) | exact |
| 18 | 0x6fbf7c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x934e68, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x934e68, 8) | inferred |
| 19 | 0x6fbf7c | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6fbf7c | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6fbf7c | (unique, 0x10000082, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000012, 8) | inferred |
| 22 | 0x6fbf8c | return (unique, 0x1000008a, 8) |  | (const, 0x0, 8), (unique, 0x1000008a, 8) | inferred |
| 23 | 0x6fbf8c | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x6fbf38\n0x6fbf8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fbf38 | 0x6fbf8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fbf38\n0x6fbf8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fbf38 | 0x6fbf8f | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWaitAtAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000008a |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6fbf50` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fbf60` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880340` | — | — | INDIRECTION | No | Yes |
| `0x8f0728` | — | — | DATA | No | Yes |
| `0x934e78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWaitAtAttractor::Clone | CTaskComplexWaitAtAttractor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWaitAtAttractor`

```mermaid
classDiagram
    class CTaskComplexWaitAtAttractor {
        CTaskComplex super_CTaskComplex
        CPedAttractor * m_pAttractor
        int m_iSlot
        CTaskComplexWaitAtAttractor()
        CTaskComplexWaitAtAttractor()
        virtual ~CTaskComplexWaitAtAttractor()
        virtual ~CTaskComplexWaitAtAttractor()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934e58`
