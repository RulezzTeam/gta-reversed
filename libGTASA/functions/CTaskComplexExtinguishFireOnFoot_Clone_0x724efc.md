# Function: `Clone`

> **Qualified Name:** `CTaskComplexExtinguishFireOnFoot::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x724efc` |
| **Signature** | `CTask * Clone(CTaskComplexExtinguishFireOnFoot * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexExtinguishFireOnFoot` |
| **Class** | `CTaskComplexExtinguishFireOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x724efc` .. `0x724f4b` |

## Function Metadata

**Comment:**

TaskEmergencyServices.h:431
DWARF DIE: f702a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexExtinguishFireOnFoot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x724efc
 * Qualified namespace: CTaskComplexExtinguishFireOnFoot
 * Class / struct (namespace): CTaskComplexExtinguishFireOnFoot
 * Signature: CTask * Clone(CTaskComplexExtinguishFireOnFoot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexExtinguishFireOnFoot * | CTaskComplexExtinguishFireOnFoot
 */

/* TaskEmergencyServices.h:431
   DWARF DIE: f702a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexExtinguishFireOnFoot * this) */

CTask * __thiscall CTaskComplexExtinguishFireOnFoot::Clone(CTaskComplexExtinguishFireOnFoot *this)

{
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x28);
                    /* Begin: inline void
                       CTaskComplexExtinguishFireOnFoot(CTaskComplexExtinguishFireOnFoot * this,
                       CVector * vFirePos) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexExtinguishFireOnFoot_00938308
  ;
  *(RwReal *)&this_00[1].super_CTask.m_pParent = (this->m_vFirePos).super_RwV3d.z;
  this_00[1].super_CTask._vptr_CTask = *(_func_int ***)&(this->m_vFirePos).super_RwV3d;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x724f10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x724f18` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x724f24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x724f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x1000009a, 8)` | Store value to memory address |
| 4 | `0x724f2c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x938308, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x724f2c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x724f2c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x724f2c` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 8 | `0x724f30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x724f30` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x724f30` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x724f30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000072, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x724f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x724f34` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x724f34` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x724f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x724f34` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 17 | `0x724f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 18 | `0x724f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x724f38` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x724f38` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 21 | `0x724f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8), (register, 0x4040, 8)` | Store value to memory address |
| 22 | `0x724f3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x724f3c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x724f3c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x724f48` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000b2, 8)` | Return from current function |
| 26 | `0x724f48` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 99 | 77 |
| this | (register, 0x4000, 8) | ? | — | 92 | 97 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexExtinguishFireOnFoot * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x724efc | — |
| stmt_0 | StmtNode | call | 0x724f10 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | call | 0x724f18 | 1 |
| expr_3 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x724f24 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | store | 0x724f2c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x1000009a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x724f2c | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x938308, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x724f2c | 5 |
| expr_11 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x724f2c | 6 |
| expr_13 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x724f2c | 7 |
| expr_15 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_16 | StmtNode | load | 0x724f30 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x724f30 | 9 |
| expr_19 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x724f30 | 10 |
| expr_21 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x724f30 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000072, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x724f34 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x724f34 | 13 |
| expr_27 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x724f34 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x724f34 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003a, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x724f34 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x724f38 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x724f38 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x724f38 | 19 |
| expr_39 | ExprNode | (unique, 0x10000052, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x724f38 | 20 |
| expr_41 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000052, 8) | — | — |
| stmt_42 | StmtNode | store | 0x724f3c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008a, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x724f3c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x724f3c | 23 |
| expr_47 | ExprNode | (unique, 0x10000062, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x724f3c | 24 |
| expr_49 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | return | 0x724f48 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x724f48 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x724f10 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x724f18 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x724f24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x724f2c | *((unique, 0x1000006a, 8)) = (unique, 0x1000009a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x1000009a, 8) | exact |
| 4 | 0x724f2c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x938308, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x938308, 8) | inferred |
| 5 | 0x724f2c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x724f2c | (unique, 0x1000006a, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 7 | 0x724f2c | (unique, 0x1000009a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000012, 8) | inferred |
| 8 | 0x724f30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x724f30 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x724f30 | (unique, 0x10000072, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 11 | 0x724f30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000072, 8), (const, 0x8, 8) | inferred |
| 12 | 0x724f34 | *((unique, 0x100000a2, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x724f34 | (unique, 0x10000032, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 14 | 0x724f34 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 15 | 0x724f34 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003a, 8), (const, 0x8, 8) | inferred |
| 16 | 0x724f34 | (unique, 0x100000a2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000a2, 8) | (unique, 0xc000, 8) | inferred |
| 17 | 0x724f38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 18 | 0x724f38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x724f38 | (unique, 0x10000052, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 20 | 0x724f38 | (unique, 0x100000aa, 8) = cast((unique, 0x10000052, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000052, 8) | inferred |
| 21 | 0x724f3c | *((unique, 0x1000008a, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008a, 8), (register, 0x4040, 8) | exact |
| 22 | 0x724f3c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 23 | 0x724f3c | (unique, 0x10000062, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 24 | 0x724f3c | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 25 | 0x724f48 | return (unique, 0x100000b2, 8) |  | (const, 0x0, 8), (unique, 0x100000b2, 8) | inferred |
| 26 | 0x724f48 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x724efc\n0x724f48"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x724efc | 0x724f48 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x724efc\n0x724f4b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x724efc | 0x724f4b | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexExtinguishFireOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0x1000008a, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000b2 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x724f10` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x724f18` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882088` | — | — | INDIRECTION | No | Yes |
| `0x8f7da8` | — | — | DATA | No | Yes |
| `0x938318` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexExtinguishFireOnFoot::Clone | CTaskComplexExtinguishFireOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskComplexExtinguishFireOnFoot`

```mermaid
classDiagram
    class CTaskComplexExtinguishFireOnFoot {
        CTaskComplex super_CTaskComplex
        CVector m_vFirePos
        CTaskComplexExtinguishFireOnFoot()
        CTaskComplexExtinguishFireOnFoot()
        virtual ~CTaskComplexExtinguishFireOnFoot()
        virtual ~CTaskComplexExtinguishFireOnFoot()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9382f8`
