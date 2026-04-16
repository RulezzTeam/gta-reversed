# Function: `Clone`

> **Qualified Name:** `CTaskSimpleSetCharIgnoreWeaponRangeFlag::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6edcd4` |
| **Signature** | `CTask * Clone(CTaskSimpleSetCharIgnoreWeaponRangeFlag * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleSetCharIgnoreWeaponRangeFlag` |
| **Class** | `CTaskSimpleSetCharIgnoreWeaponRangeFlag` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6edcd4` .. `0x6edd1b` |

## Function Metadata

**Comment:**

TaskAttack.h:1487
DWARF DIE: ebbef1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleSetCharIgnoreWeaponRangeFlag * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6edcd4
 * Qualified namespace: CTaskSimpleSetCharIgnoreWeaponRangeFlag
 * Class / struct (namespace): CTaskSimpleSetCharIgnoreWeaponRangeFlag
 * Signature: CTask * Clone(CTaskSimpleSetCharIgnoreWeaponRangeFlag * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleSetCharIgnoreWeaponRangeFlag * | CTaskSimpleSetCharIgnoreWeaponRangeFlag
 * TYPE: CTask * | CTask
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* TaskAttack.h:1487
   DWARF DIE: ebbef1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleSetCharIgnoreWeaponRangeFlag * this) */

CTask * __thiscall
CTaskSimpleSetCharIgnoreWeaponRangeFlag::Clone(CTaskSimpleSetCharIgnoreWeaponRangeFlag *this)

{
  Bool8 BVar1;
  CTask *this_00;
  
  this_00 = CTask::operator_new(0x18);
  BVar1 = this->m_bIgnoreRange;
                    /* Begin: inline void
                       CTaskSimpleSetCharIgnoreWeaponRangeFlag(CTaskSimpleSetCharIgnoreWeaponRangeFlag
                       * this, Bool8 bIgnoreRange) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(Bool8 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = BVar1;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_00934300;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6edce8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 1 | `0x6edcec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6edcec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6edcf4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000004a, 8)` | Direct function call |
| 4 | `0x6edcf4` | **CAST** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x6edd00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 6 | `0x6edd00` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6edd00` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6edd00` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6edd00` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 10 | `0x6edd00` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 11 | `0x6edd04` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x6edd0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x1000006a, 8)` | Store value to memory address |
| 13 | `0x6edd0c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x934300, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6edd0c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6edd0c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6edd0c` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 17 | `0x6edd0c` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 18 | `0x6edd18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 93 | 93 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 24 | 99 | 75 |
| BVar1 | (unique, 0x4a100, 1) | ? | — | 26 | 36 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSetCharIgnoreWeaponRangeFlag * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleSetCharIgnoreWeaponRangeFlag * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6edcd4 | — |
| stmt_0 | StmtNode | call | 0x6edce8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6edcec | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6edcec | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6edcf4 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6edcf4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6edd00 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6edd00 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6edd00 | 7 |
| expr_15 | ExprNode | (unique, 0x10000052, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6edd00 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6edd00 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000052, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6edd00 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6edd04 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6edd0c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6edd0c | 13 |
| expr_27 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x934300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6edd0c | 14 |
| expr_29 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6edd0c | 15 |
| expr_31 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6edd0c | 16 |
| expr_33 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000062, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6edd0c | 17 |
| expr_35 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6edd18 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6edce8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 1 | 0x6edcec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6edcec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6edcf4 | (ram, 0x32b7f0, 8)((unique, 0x1000004a, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000004a, 8) | inferred |
| 4 | 0x6edcf4 | (unique, 0x1000004a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x6edd00 | *((unique, 0x1000005a, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x4a100, 1) | exact |
| 6 | 0x6edd00 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6edd00 | (unique, 0x10000052, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6edd00 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6edd00 | (unique, 0x1000002a, 8) = cast((unique, 0x10000052, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000052, 8) | inferred |
| 10 | 0x6edd00 | (unique, 0x1000005a, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000003a, 8) | inferred |
| 11 | 0x6edd04 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x6edd0c | *((unique, 0x10000042, 8)) = (unique, 0x1000006a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (unique, 0x1000006a, 8) | exact |
| 13 | 0x6edd0c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x934300, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x934300, 8) | inferred |
| 14 | 0x6edd0c | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6edd0c | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6edd0c | (unique, 0x10000032, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000062, 8) | inferred |
| 17 | 0x6edd0c | (unique, 0x1000006a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000012, 8) | inferred |
| 18 | 0x6edd18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6edcd4\n0x6edd18"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6edcd4 | 0x6edd18 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6edcd4\n0x6edd1b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6edcd4 | 0x6edd1b | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSetCharIgnoreWeaponRangeFl... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| global_write | addr: (unique, 0x10000042, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6edce8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6edcf4` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f310` | — | — | INDIRECTION | No | Yes |
| `0x8ec820` | — | — | DATA | No | Yes |
| `0x934310` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleSetCharIgnoreWeaponRangeFlag::Clone | CTaskSimpleSetCharIgnoreWeaponRangeFlag | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleSetCharIgnoreWeaponRangeFlag`

```mermaid
classDiagram
    class CTaskSimpleSetCharIgnoreWeaponRangeFlag {
        CTaskSimple super_CTaskSimple
        Bool8 m_bIgnoreRange
        virtual ProcessPed()
        virtual ~CTaskSimpleSetCharIgnoreWeaponRangeFlag()
        virtual Clone()
        virtual GetTaskType()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9342f0`
