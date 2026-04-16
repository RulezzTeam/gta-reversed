# Function: `Clone`

> **Qualified Name:** `CTaskComplexFallAndGetUp::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74cd18` |
| **Signature** | `CTask * Clone(CTaskComplexFallAndGetUp * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFallAndGetUp` |
| **Class** | `CTaskComplexFallAndGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x74cd18` .. `0x74cd6f` |

## Function Metadata

**Comment:**

TaskJumpFall.h:158
DWARF DIE: 1004efb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexFallAndGetUp * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74cd18
 * Qualified namespace: CTaskComplexFallAndGetUp
 * Class / struct (namespace): CTaskComplexFallAndGetUp
 * Signature: CTask * Clone(CTaskComplexFallAndGetUp * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 * TYPE: int | int
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: _func_int * * | _func_int
 */

/* TaskJumpFall.h:158
   DWARF DIE: 1004efb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexFallAndGetUp * this) */

CTask * __thiscall CTaskComplexFallAndGetUp::Clone(CTaskComplexFallAndGetUp *this)

{
  int iVar1;
  CTaskComplex *this_00;
  _func_int **pp_Var2;
  
  this_00 = CTask::operator_new(0x28);
  pp_Var2 = *(_func_int ***)&this->m_animID;
  iVar1 = this->m_iDownTime;
                    /* Begin: inline void CTaskComplexFallAndGetUp(CTaskComplexFallAndGetUp * this,
                       AnimationId animID, AssocGroupId animGroup, int iDownTime) */
  CTaskComplex::CTaskComplex(this_00);
  this_00[1].super_CTask._vptr_CTask = pp_Var2;
  *(int *)&this_00[1].super_CTask.m_pParent = iVar1;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexFallAndGetUp_0093a2c8;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74cd30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x74cd34` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 2 | `0x74cd34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74cd34` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x74cd38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x74cd38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x74cd40` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x74cd4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 8 | `0x74cd4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x74cd4c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x74cd4c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x74cd50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 12 | `0x74cd50` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x74cd50` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74cd50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x74cd50` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16 | `0x74cd54` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x74cd5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x10000082, 8)` | Store value to memory address |
| 18 | `0x74cd5c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x93a2c8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x74cd5c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x74cd5c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x74cd5c` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 22 | `0x74cd6c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000008a, 8)` | Return from current function |
| 23 | `0x74cd6c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 98 | 99 | 1 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 29 | 40 | 11 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 105 | 80 |
| pp_Var2 | (register, 0x40a0, 8) | ? | — | 27 | 38 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFallAndGetUp * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74cd18 | — |
| stmt_0 | StmtNode | call | 0x74cd30 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x74cd34 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74cd34 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74cd34 | 3 |
| expr_7 | ExprNode | (unique, 0x10000072, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | load | 0x74cd38 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74cd38 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | call | 0x74cd40 | 6 |
| expr_13 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x74cd4c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x74cd4c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74cd4c | 9 |
| expr_19 | ExprNode | (unique, 0x10000032, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x74cd4c | 10 |
| expr_21 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x74cd50 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x74cd50 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74cd50 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74cd50 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74cd50 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007a, 8) (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x74cd54 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | store | 0x74cd5c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x10000082, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74cd5c | 18 |
| expr_37 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x93a2c8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x74cd5c | 19 |
| expr_39 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74cd5c | 20 |
| expr_41 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74cd5c | 21 |
| expr_43 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000012, 8) | — | — |
| stmt_44 | StmtNode | return | 0x74cd6c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74cd6c | 23 |
| expr_47 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74cd30 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x74cd34 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 2 | 0x74cd34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x74cd34 | (unique, 0x10000072, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000072, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x74cd38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x74cd38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x74cd40 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x74cd4c | *((unique, 0x1000005a, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x40a0, 8) | exact |
| 8 | 0x74cd4c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 9 | 0x74cd4c | (unique, 0x10000032, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 10 | 0x74cd4c | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 11 | 0x74cd50 | *((unique, 0x1000007a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x48f00, 4) | exact |
| 12 | 0x74cd50 | (unique, 0x1000003a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x74cd50 | (unique, 0x10000042, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 14 | 0x74cd50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 15 | 0x74cd50 | (unique, 0x1000007a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000007a, 8) | (unique, 0xc000, 8) | inferred |
| 16 | 0x74cd54 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x74cd5c | *((unique, 0x1000006a, 8)) = (unique, 0x10000082, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x10000082, 8) | exact |
| 18 | 0x74cd5c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x93a2c8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x93a2c8, 8) | inferred |
| 19 | 0x74cd5c | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x74cd5c | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 21 | 0x74cd5c | (unique, 0x10000082, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000012, 8) | inferred |
| 22 | 0x74cd6c | return (unique, 0x1000008a, 8) |  | (const, 0x0, 8), (unique, 0x1000008a, 8) | inferred |
| 23 | 0x74cd6c | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x74cd18\n0x74cd6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74cd18 | 0x74cd6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74cd18\n0x74cd6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74cd18 | 0x74cd6f | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFallAndGetUp * |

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
| `operator_new` | `CTask` | `0x32c460` | `0x74cd30` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x74cd40` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8837a8` | — | — | INDIRECTION | No | Yes |
| `0x8fde88` | — | — | DATA | No | Yes |
| `0x93a2d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFallAndGetUp::Clone | CTaskComplexFallAndGetUp | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFallAndGetUp`

```mermaid
classDiagram
    class CTaskComplexFallAndGetUp {
        CTaskComplex super_CTaskComplex
        AnimationId m_animID
        AssocGroupId m_animGroup
        int m_iDownTime
        CreateTask()
        CTaskComplexFallAndGetUp()
        IsFalling()
        CTaskComplexFallAndGetUp()
        SetDownTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a2b8`
