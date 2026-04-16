# Function: `Clone`

> **Qualified Name:** `CTaskComplexWanderFlee::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727c70` |
| **Signature** | `CTask * Clone(CTaskComplexWanderFlee * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWanderFlee` |
| **Class** | `CTaskComplexWanderFlee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x727c70` .. `0x727cc7` |

## Function Metadata

**Comment:**

TaskFlee.h:23
DWARF DIE: f8159b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexWanderFlee * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x727c70
 * Qualified namespace: CTaskComplexWanderFlee
 * Class / struct (namespace): CTaskComplexWanderFlee
 * Signature: CTask * Clone(CTaskComplexWanderFlee * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexWander @ 0x32d3a0 | CTaskComplexWander
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: CTaskComplexWanderFlee * | CTaskComplexWanderFlee
 */

/* TaskFlee.h:23
   DWARF DIE: f8159b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexWanderFlee * this) */

CTask * __thiscall CTaskComplexWanderFlee::Clone(CTaskComplexWanderFlee *this)

{
  CTaskComplexWander *this_00;
  
  this_00 = CTask::operator_new(0x38);
                    /* Begin: inline void CTaskComplexWanderFlee(CTaskComplexWanderFlee * this, int
                       iMoveState, UINT8 iDir) */
  CTaskComplexWander::CTaskComplexWander
            (this_00,(this->super_CTaskComplexWander).m_iMoveState,
             (this->super_CTaskComplexWander).m_iDir,false,0.5);
  (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexWanderFlee_00938418;
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x727c84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x727c8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x727c8c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x727c8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x727c94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x727c94` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x727c94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x727ca4` | **CALL** | `` | `(ram, 0x32d3a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 8 | `0x727cb0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 9 | `0x727cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x10000062, 8)` | Store value to memory address |
| 10 | `0x727cb8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x938418, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x727cb8` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x727cb8` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x727cb8` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x727cb8` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 15 | `0x727cc4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000006a, 8)` | Return from current function |
| 16 | `0x727cc4` | **CAST** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 21 | 116 | 95 |
| this | (register, 0x4000, 8) | ? | — | 112 | 114 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderFlee * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x727c70 | — |
| stmt_0 | StmtNode | call | 0x727c84 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x727c8c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x727c8c | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x727c8c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001a, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x727c94 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x727c94 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x727c94 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002a, 8), (const, 0x1c, 8) | — | — |
| stmt_14 | StmtNode | call | 0x727ca4 | 7 |
| expr_15 | ExprNode | None (ram, 0x32d3a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (unique... | — | — |
| stmt_16 | StmtNode | assignment | 0x727cb0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x727cb8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x10000062, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x727cb8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x938418, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x727cb8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x727cb8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x727cb8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x727cb8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000012, 8) | — | — |
| stmt_30 | StmtNode | return | 0x727cc4 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x727cc4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x727c84 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x727c8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x727c8c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x727c8c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001a, 8), (const, 0x18, 8) | inferred |
| 4 | 0x727c94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x727c94 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x727c94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002a, 8), (const, 0x1c, 8) | inferred |
| 7 | 0x727ca4 | (ram, 0x32d3a0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x4a100, 1), (const, 0x0, 1), (const, 0x3f000000, 4)) |  | (ram, 0x32d3a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 8 | 0x727cb0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x727cb8 | *((unique, 0x1000005a, 8)) = (unique, 0x10000062, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x10000062, 8) | exact |
| 10 | 0x727cb8 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x938418, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x938418, 8) | inferred |
| 11 | 0x727cb8 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x727cb8 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x727cb8 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 14 | 0x727cb8 | (unique, 0x10000062, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000012, 8) | inferred |
| 15 | 0x727cc4 | return (unique, 0x1000006a, 8) |  | (const, 0x0, 8), (unique, 0x1000006a, 8) | inferred |
| 16 | 0x727cc4 | (unique, 0x1000006a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x727c70\n0x727cc4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727c70 | 0x727cc4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x727c70\n0x727cc7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x727c70 | 0x727cc7 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderFlee * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d3a0, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000006a |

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
| `operator_new` | `CTask` | `0x32c460` | `0x727c84` | No | Yes | operator_new |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x32d3a0` | `0x727ca4` | No | Yes | CTaskComplexWander |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882270` | — | — | INDIRECTION | No | Yes |
| `0x8f85a8` | — | — | DATA | No | Yes |
| `0x938428` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWanderFlee::Clone | CTaskComplexWanderFlee | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderFlee`

```mermaid
classDiagram
    class CTaskComplexWanderFlee {
        CTaskComplexWander super_CTaskComplexWander
        CTaskComplexWanderFlee()
        virtual ~CTaskComplexWanderFlee()
        virtual ~CTaskComplexWanderFlee()
        virtual ControlSubTask()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938408`
