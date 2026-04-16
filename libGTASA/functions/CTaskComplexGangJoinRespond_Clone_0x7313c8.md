# Function: `Clone`

> **Qualified Name:** `CTaskComplexGangJoinRespond::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7313c8` |
| **Signature** | `CTask * Clone(CTaskComplexGangJoinRespond * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGangJoinRespond` |
| **Class** | `CTaskComplexGangJoinRespond` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x7313c8` .. `0x731413` |

## Function Metadata

**Comment:**

TaskGangs.h:742
DWARF DIE: fa12ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexGangJoinRespond * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7313c8
 * Qualified namespace: CTaskComplexGangJoinRespond
 * Class / struct (namespace): CTaskComplexGangJoinRespond
 * Signature: CTask * Clone(CTaskComplexGangJoinRespond * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexGangJoinRespond * | CTaskComplexGangJoinRespond
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* TaskGangs.h:742
   DWARF DIE: fa12ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexGangJoinRespond * this) */

CTask * __thiscall CTaskComplexGangJoinRespond::Clone(CTaskComplexGangJoinRespond *this)

{
  bool8 bVar1;
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x20);
  bVar1 = this->m_response;
                    /* Begin: inline void CTaskComplexGangJoinRespond(CTaskComplexGangJoinRespond *
                       this, bool8 response) */
  CTaskComplex::CTaskComplex(this_00);
  *(bool8 *)&this_00[1].super_CTask._vptr_CTask = bVar1;
  *(undefined1 *)((long)&this_00[1].super_CTask._vptr_CTask + 1) = 0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexGangJoinRespond_00938cf8;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7313dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x7313e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x7313e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7313e8` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x7313f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 5 | `0x7313f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7313f4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7313f4` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7313f4` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 9 | `0x7313f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x7313f8` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7313f8` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7313f8` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7313f8` | **INT_ADD** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x1, 8)` | Integer addition |
| 14 | `0x7313f8` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 15 | `0x7313f8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 16 | `0x7313fc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x731404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x1000008a, 8)` | Store value to memory address |
| 18 | `0x731404` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x938cf8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x731404` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x731404` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x731404` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 22 | `0x731410` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000092, 8)` | Return from current function |
| 23 | `0x731410` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 96 | 96 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 24 | 34 | 10 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 102 | 80 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGangJoinRespond * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7313c8 | — |
| stmt_0 | StmtNode | call | 0x7313dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7313e0 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7313e0 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x7313e8 | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x7313f4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7313f4 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7313f4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7313f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7313f4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000052, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7313f8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7313f8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7313f8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7313f8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7313f8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7313f8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7313f8 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000082, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7313fc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | store | 0x731404 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x731404 | 18 |
| expr_37 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x938cf8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x731404 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x731404 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x731404 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_44 | StmtNode | return | 0x731410 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (unique, 0x10000092, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x731410 | 23 |
| expr_47 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7313dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x7313e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x7313e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x7313e8 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x7313f4 | *((unique, 0x10000072, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x4a100, 1) | exact |
| 5 | 0x7313f4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 6 | 0x7313f4 | (unique, 0x1000002a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7313f4 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7313f4 | (unique, 0x10000072, 8) = cast((unique, 0x10000052, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000052, 8) | inferred |
| 9 | 0x7313f8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 10 | 0x7313f8 | (unique, 0x10000032, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x7313f8 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7313f8 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7313f8 | (unique, 0x10000082, 8) = (unique, 0x1000007a, 8) + (const, 0x1, 8) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x1, 8) | exact |
| 14 | 0x7313f8 | (unique, 0x1000007a, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000005a, 8) | inferred |
| 15 | 0x7313f8 | (unique, 0xbc00, 8) = cast((unique, 0x10000082, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000082, 8) | inferred |
| 16 | 0x7313fc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x731404 | *((unique, 0x1000006a, 8)) = (unique, 0x1000008a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (unique, 0x1000008a, 8) | exact |
| 18 | 0x731404 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x938cf8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x938cf8, 8) | inferred |
| 19 | 0x731404 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x731404 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 21 | 0x731404 | (unique, 0x1000008a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000012, 8) | inferred |
| 22 | 0x731410 | return (unique, 0x10000092, 8) |  | (const, 0x0, 8), (unique, 0x10000092, 8) | inferred |
| 23 | 0x731410 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7313c8\n0x731410"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7313c8 | 0x731410 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7313c8\n0x731413"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7313c8 | 0x731413 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGangJoinRespond * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000092 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x7313dc` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7313e8` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8827c8` | — | — | INDIRECTION | No | Yes |
| `0x8f9b88` | — | — | DATA | No | Yes |
| `0x938d08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGangJoinRespond::Clone | CTaskComplexGangJoinRespond | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGangJoinRespond`

```mermaid
classDiagram
    class CTaskComplexGangJoinRespond {
        CTaskComplex super_CTaskComplex
        bool8 m_response
        bool8 m_animsReferenced
        int32 m_attempts
        CTaskComplexGangJoinRespond()
        CTaskComplexGangJoinRespond()
        virtual ~CTaskComplexGangJoinRespond()
        virtual ~CTaskComplexGangJoinRespond()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938ce8`
