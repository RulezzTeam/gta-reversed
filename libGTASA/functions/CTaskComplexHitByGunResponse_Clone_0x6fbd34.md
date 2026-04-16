# Function: `Clone`

> **Qualified Name:** `CTaskComplexHitByGunResponse::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fbd34` |
| **Signature** | `CTask * Clone(CTaskComplexHitByGunResponse * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexHitByGunResponse` |
| **Class** | `CTaskComplexHitByGunResponse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6fbd34` .. `0x6fbd7b` |

## Function Metadata

**Comment:**

TaskBasic.h:1416
DWARF DIE: ee8db8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexHitByGunResponse * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fbd34
 * Qualified namespace: CTaskComplexHitByGunResponse
 * Class / struct (namespace): CTaskComplexHitByGunResponse
 * Signature: CTask * Clone(CTaskComplexHitByGunResponse * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: int | int
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexHitByGunResponse * | CTaskComplexHitByGunResponse
 */

/* TaskBasic.h:1416
   DWARF DIE: ee8db8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexHitByGunResponse * this) */

CTask * __thiscall CTaskComplexHitByGunResponse::Clone(CTaskComplexHitByGunResponse *this)

{
  int iVar1;
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x20);
  iVar1 = this->m_iHitSide;
                    /* Begin: inline void CTaskComplexHitByGunResponse(CTaskComplexHitByGunResponse
                       * this, int iHitSide) */
  CTaskComplex::CTaskComplex(this_00);
  *(int *)&this_00[1].super_CTask._vptr_CTask = iVar1;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexHitByGunResponse_00934d00;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fbd48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x6fbd4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6fbd4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fbd54` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x6fbd60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5 | `0x6fbd60` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6fbd60` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6fbd60` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6fbd60` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 9 | `0x6fbd64` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x6fbd6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x10000052, 8)` | Store value to memory address |
| 11 | `0x6fbd6c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x934d00, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6fbd6c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6fbd6c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6fbd6c` | **CAST** | `(unique, 0x10000052, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 15 | `0x6fbd78` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000005a, 8)` | Return from current function |
| 16 | `0x6fbd78` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| iVar1 | (unique, 0x48f00, 4) | ? | — | 24 | 33 | 9 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 90 | 68 |
| this | (register, 0x4000, 8) | ? | — | 87 | 87 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexHitByGunResponse * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fbd34 | — |
| stmt_0 | StmtNode | call | 0x6fbd48 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6fbd4c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fbd4c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6fbd54 | 3 |
| expr_7 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6fbd60 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fbd60 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fbd60 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fbd60 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fbd60 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fbd64 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6fbd6c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x10000052, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fbd6c | 11 |
| expr_23 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x934d00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fbd6c | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fbd6c | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fbd6c | 14 |
| expr_29 | ExprNode | (unique, 0x10000052, 8) (unique, 0x10000012, 8) | — | — |
| stmt_30 | StmtNode | return | 0x6fbd78 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fbd78 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fbd48 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x6fbd4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6fbd4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6fbd54 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x6fbd60 | *((unique, 0x1000004a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004a, 8), (unique, 0x48f00, 4) | exact |
| 5 | 0x6fbd60 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6fbd60 | (unique, 0x1000002a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6fbd60 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6fbd60 | (unique, 0x1000004a, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x1000004a, 8) | (unique, 0x1000003a, 8) | inferred |
| 9 | 0x6fbd64 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x6fbd6c | *((unique, 0x10000042, 8)) = (unique, 0x10000052, 8) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x10000052, 8) | exact |
| 11 | 0x6fbd6c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x934d00, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x934d00, 8) | inferred |
| 12 | 0x6fbd6c | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6fbd6c | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6fbd6c | (unique, 0x10000052, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000052, 8) | (unique, 0x10000012, 8) | inferred |
| 15 | 0x6fbd78 | return (unique, 0x1000005a, 8) |  | (const, 0x0, 8), (unique, 0x1000005a, 8) | inferred |
| 16 | 0x6fbd78 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fbd34\n0x6fbd78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fbd34 | 0x6fbd78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6fbd34\n0x6fbd7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fbd34 | 0x6fbd7b | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexHitByGunResponse * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000004a, 8) |
| global_write | addr: (unique, 0x10000042, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000005a |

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
| `operator_new` | `CTask` | `0x32c460` | `0x6fbd48` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6fbd54` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880300` | — | — | INDIRECTION | No | Yes |
| `0x8f0640` | — | — | DATA | No | Yes |
| `0x934d10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexHitByGunResponse::Clone | CTaskComplexHitByGunResponse | WRITE | Yes | Yes |

## Class Context: `CTaskComplexHitByGunResponse`

```mermaid
classDiagram
    class CTaskComplexHitByGunResponse {
        CTaskComplex super_CTaskComplex
        int m_iHitSide
        CTaskComplexHitByGunResponse()
        CTaskComplexHitByGunResponse()
        virtual ~CTaskComplexHitByGunResponse()
        virtual ~CTaskComplexHitByGunResponse()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934cf0`
