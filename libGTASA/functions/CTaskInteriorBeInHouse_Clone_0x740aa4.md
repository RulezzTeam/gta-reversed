# Function: `Clone`

> **Qualified Name:** `CTaskInteriorBeInHouse::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x740aa4` |
| **Signature** | `CTask * Clone(CTaskInteriorBeInHouse * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskInteriorBeInHouse` |
| **Class** | `CTaskInteriorBeInHouse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x740aa4` .. `0x740aef` |

## Function Metadata

**Comment:**

TaskInterior.cpp:75
DWARF DIE: fdc81a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskInteriorBeInHouse * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x740aa4
 * Qualified namespace: CTaskInteriorBeInHouse
 * Class / struct (namespace): CTaskInteriorBeInHouse
 * Signature: CTask * Clone(CTaskInteriorBeInHouse * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskInteriorBeInHouse * | CTaskInteriorBeInHouse
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.cpp:75
   DWARF DIE: fdc81a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskInteriorBeInHouse * this) */

CTask * __thiscall CTaskInteriorBeInHouse::Clone(CTaskInteriorBeInHouse *this)

{
  CTaskComplex *this_00;
  InteriorGroup_c *pIVar1;
  
                    /* Unresolved local var: CTaskInteriorBeInHouse * pTask@[???] */
  this_00 = CTask::operator_new(0x30);
  pIVar1 = this->m_pInteriorGroup;
                    /* Begin: inline void CTaskInteriorBeInHouse(CTaskInteriorBeInHouse * this,
                       InteriorGroup_c * pInteriorGroup) */
  CTaskComplex::CTaskComplex(this_00);
  this_00[1].super_CTask.m_pParent = (CTask *)0x0;
  this_00[1].m_pSubTask = (CTask *)0x0;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)pIVar1;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskInteriorBeInHouse_00939cb8;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x740ab8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x740abc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x740abc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x740ac4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x740ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x740ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x740ad0` | **PTRADD** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x740ad0` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x740ad0` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x740ad0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000003a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x740ad0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x740ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x1000007a, 8)` | Store value to memory address |
| 12 | `0x740ad4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x740ad4` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x740ad4` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x740ad4` | **CAST** | `(unique, 0x1000007a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 16 | `0x740ad8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x740ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x10000082, 8)` | Store value to memory address |
| 18 | `0x740ae0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x939cb8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x740ae0` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x740ae0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x740ae0` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 22 | `0x740aec` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000008a, 8)` | Return from current function |
| 23 | `0x740aec` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 94 | 94 | 0 |
| pIVar1 | (register, 0x40a0, 8) | ? | — | 26 | 106 | 80 |
| this_00 | (register, 0x4000, 8) | ? | — | 24 | 102 | 78 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorBeInHouse * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x740aa4 | — |
| stmt_0 | StmtNode | call | 0x740ab8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x740abc | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x740abc | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x740ac4 | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x740ad0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x740ad0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x740ad0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x740ad0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x740ad0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x740ad0 | 9 |
| expr_19 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000003a, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x740ad0 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x740ad4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x740ad4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x740ad4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000052, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x740ad4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x740ad4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007a, 8) (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x740ad8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | store | 0x740ae0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x10000082, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x740ae0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x939cb8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x740ae0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x740ae0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x740ae0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000082, 8) (unique, 0x10000012, 8) | — | — |
| stmt_44 | StmtNode | return | 0x740aec | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x740aec | 23 |
| expr_47 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x740ab8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x740abc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x740abc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x740ac4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x740ad0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 5 | 0x740ad0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 6 | 0x740ad0 | (unique, 0x10000022, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 7 | 0x740ad0 | (unique, 0x1000002a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x0, 8) | inferred |
| 8 | 0x740ad0 | (unique, 0x1000003a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 9 | 0x740ad0 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x1000003a, 8), (const, 0x10, 8) | inferred |
| 10 | 0x740ad0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 11 | 0x740ad4 | *((unique, 0x1000006a, 8)) = (unique, 0x1000007a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x1000007a, 8) | exact |
| 12 | 0x740ad4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x740ad4 | (unique, 0x10000052, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 14 | 0x740ad4 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 15 | 0x740ad4 | (unique, 0x1000007a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000007a, 8) | (register, 0x40a0, 8) | inferred |
| 16 | 0x740ad8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x740ae0 | *((unique, 0x10000072, 8)) = (unique, 0x10000082, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x10000082, 8) | exact |
| 18 | 0x740ae0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x939cb8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x939cb8, 8) | inferred |
| 19 | 0x740ae0 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x740ae0 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x740ae0 | (unique, 0x10000082, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000082, 8) | (unique, 0x10000012, 8) | inferred |
| 22 | 0x740aec | return (unique, 0x1000008a, 8) |  | (const, 0x0, 8), (unique, 0x1000008a, 8) | inferred |
| 23 | 0x740aec | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x740aa4\n0x740aec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x740aa4 | 0x740aec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x740aa4\n0x740aef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x740aa4 | 0x740aef | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorBeInHouse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x740ab8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x740ac4` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883100` | — | — | INDIRECTION | No | Yes |
| `0x8fc290` | — | — | DATA | No | Yes |
| `0x939cc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskInteriorBeInHouse::Clone | CTaskInteriorBeInHouse | WRITE | Yes | Yes |

## Class Context: `CTaskInteriorBeInHouse`

```mermaid
classDiagram
    class CTaskInteriorBeInHouse {
        CTaskComplex super_CTaskComplex
        InteriorGroup_c * m_pInteriorGroup
        Interior_c * m_pCurrInterior
        InteriorInfo_t * m_pCurrInteriorInfo
        CTaskInteriorBeInHouse()
        CTaskInteriorBeInHouse()
        virtual ~CTaskInteriorBeInHouse()
        virtual ~CTaskInteriorBeInHouse()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939ca8`
