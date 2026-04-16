# Function: `Clone`

> **Qualified Name:** `CTaskComplexWanderMedic::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x725054` |
| **Signature** | `CTask * Clone(CTaskComplexWanderMedic * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWanderMedic` |
| **Class** | `CTaskComplexWanderMedic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x725054` .. `0x7250af` |

## Function Metadata

**Comment:**

TaskGoTo.h:1288
DWARF DIE: f704f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexWanderMedic * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x725054
 * Qualified namespace: CTaskComplexWanderMedic
 * Class / struct (namespace): CTaskComplexWanderMedic
 * Signature: CTask * Clone(CTaskComplexWanderMedic * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexWander @ 0x32d3a0 | CTaskComplexWander
 * TYPE: CTaskComplexWanderMedic * | CTaskComplexWanderMedic
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 */

/* TaskGoTo.h:1288
   DWARF DIE: f704f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexWanderMedic * this) */

CTask * __thiscall CTaskComplexWanderMedic::Clone(CTaskComplexWanderMedic *this)

{
  CTaskComplexWander *this_00;
  
  this_00 = CTask::operator_new(0x38);
                    /* Begin: inline void CTaskComplexWanderMedic(CTaskComplexWanderMedic * this,
                       int iMoveState, UINT8 iDir, bool bWanderSensibly) */
  CTaskComplexWander::CTaskComplexWander
            (this_00,(this->super_CTaskComplexWander).m_iMoveState,
             (this->super_CTaskComplexWander).m_iDir,
             (bool)((this->super_CTaskComplexWander).field_0x30 & 1),0.5);
  (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexWander_00938380;
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x725068` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x725070` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x725070` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x725070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x725074` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x725074` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x725074` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72507c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x72507c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72507c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x725084` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x72508c` | **CALL** | `` | `(ram, 0x32d3a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 12 | `0x72508c` | **CAST** | `(unique, 0x1000007a, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 13 | `0x725098` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x7250a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x1000007b, 8)` | Store value to memory address |
| 15 | `0x7250a0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x938380, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7250a0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7250a0` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7250a0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7250a0` | **CAST** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 20 | `0x7250ac` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000083, 8)` | Return from current function |
| 21 | `0x7250ac` | **CAST** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 121 | 125 | 4 |
| this_00 | (register, 0x4000, 8) | ? | — | 21 | 127 | 106 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderMedic * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x725054 | — |
| stmt_0 | StmtNode | call | 0x725068 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x725070 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x725070 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x725070 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001a, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x725074 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x725074 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x725074 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002a, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | load | 0x72507c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72507c | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72507c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003a, 8), (const, 0x1c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x725084 | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | call | 0x72508c | 11 |
| expr_23 | ExprNode | None (ram, 0x32d3a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (unique... | — | — |
| stmt_24 | StmtNode | assignment | 0x72508c | 12 |
| expr_25 | ExprNode | (unique, 0x1000007a, 1) (unique, 0x24300, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x725098 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x7250a0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7250a0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x938380, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7250a0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7250a0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7250a0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7250a0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000012, 8) | — | — |
| stmt_40 | StmtNode | return | 0x7250ac | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (unique, 0x10000083, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7250ac | 21 |
| expr_43 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x725068 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x725070 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x725070 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x725070 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001a, 8), (const, 0x18, 8) | inferred |
| 4 | 0x725074 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x725074 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x725074 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002a, 8), (const, 0x30, 8) | inferred |
| 7 | 0x72507c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x72507c | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72507c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003a, 8), (const, 0x1c, 8) | inferred |
| 10 | 0x725084 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 11 | 0x72508c | (ram, 0x32d3a0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x4a100, 1), (unique, 0x1000007a, 1), (const, 0x3f000000, 4)) |  | (ram, 0x32d3a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 12 | 0x72508c | (unique, 0x1000007a, 1) = cast((unique, 0x24300, 1)) | (unique, 0x1000007a, 1) | (unique, 0x24300, 1) | inferred |
| 13 | 0x725098 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x7250a0 | *((unique, 0x10000072, 8)) = (unique, 0x1000007b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x1000007b, 8) | exact |
| 15 | 0x7250a0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x938380, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x938380, 8) | inferred |
| 16 | 0x7250a0 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7250a0 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7250a0 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7250a0 | (unique, 0x1000007b, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000012, 8) | inferred |
| 20 | 0x7250ac | return (unique, 0x10000083, 8) |  | (const, 0x0, 8), (unique, 0x10000083, 8) | inferred |
| 21 | 0x7250ac | (unique, 0x10000083, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x725054\n0x7250ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x725054 | 0x7250ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x725054\n0x7250af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x725054 | 0x7250af | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderMedic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d3a0, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000083 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplexWander_callee["CTaskComplexWander"]
    Clone -->|"call"| CTaskComplexWander_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x725068` | No | Yes | operator_new |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x32d3a0` | `0x72508c` | No | Yes | CTaskComplexWander |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8820a8` | — | — | INDIRECTION | No | Yes |
| `0x8f7e28` | — | — | DATA | No | Yes |
| `0x938390` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWanderMedic::Clone | CTaskComplexWanderMedic | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderMedic`

```mermaid
classDiagram
    class CTaskComplexWanderMedic {
        CTaskComplexWander super_CTaskComplexWander
        virtual ~CTaskComplexWanderMedic()
        virtual Clone()
        virtual GetWanderType()
        virtual ScanForStuff()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938370`
