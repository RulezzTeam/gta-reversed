# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexLeaveBoat::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x703d04` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexLeaveBoat * this, int iSubTaskType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveBoat` |
| **Class** | `CTaskComplexLeaveBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x703d04` .. `0x703d4f` |

## Function Metadata

**Comment:**

TaskCar.cpp:5496
DWARF DIE: f048ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexLeaveBoat * this, int iSubTaskType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x703d04
 * Qualified namespace: CTaskComplexLeaveBoat
 * Class / struct (namespace): CTaskComplexLeaveBoat
 * Signature: CTask * CreateSubTask(CTaskComplexLeaveBoat * this, int iSubTaskType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarSetPedOut @ 0x321de0 | CTaskSimpleCarSetPedOut
 * TYPE: int | int
 * TYPE: CTaskSimpleCarSetPedOut * | CTaskSimpleCarSetPedOut
 * TYPE: CTaskComplexLeaveBoat * | CTaskComplexLeaveBoat
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:5496
   DWARF DIE: f048ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexLeaveBoat * this, int iSubTaskType)
    */

CTask * __thiscall
CTaskComplexLeaveBoat::CreateSubTask(CTaskComplexLeaveBoat *this,int iSubTaskType)

{
  CTaskSimpleCarSetPedOut *this_00;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 0x330) {
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut(this_00,this->m_pTargetVehicle,0,true);
  }
  else {
    this_00 = (CTaskSimpleCarSetPedOut *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x703d10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x330, 4)` | Integer equality comparison (==) |
| 1 | `0x703d18` | **CBRANCH** | `` | `(ram, 0x703d3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x703d20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 3 | `0x703d24` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x703d24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x703d34` | **CALL** | `` | `(ram, 0x321de0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 6 | `0x703d38` | **BRANCH** | `` | `(ram, 0x703d40, 1)` | Unconditional jump to target address |
| 7 | `0x703d3c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x703d40` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x703d44` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 10 | `0x703d4c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000001e, 8)` | Return from current function |
| 11 | `0x703d4c` | **CAST** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 21 | 21 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 105 | 74 |
| this_00 | (register, 0x4098, 8) | ? | — | 47 | 105 | 58 |
| this_00 | (register, 0x4098, 8) | ? | — | 53 | 105 | 52 |
| this | (register, 0x4000, 8) | ? | — | 119 | 119 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| this | CTaskComplexLeaveBoat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x703d40 | COPY@0x703d44 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x703d04 | — |
| block_1 | BlockNode | B1 | 0x703d3c | — |
| block_2 | BlockNode | B2 | 0x703d1c | — |
| block_3 | BlockNode | B3 | 0x703d40 | — |
| stmt_0 | StmtNode | assignment | 0x703d10 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x330, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x703d18 | 1 |
| expr_3 | ExprNode | None (ram, 0x703d3c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x703d20 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x703d24 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x703d24 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | call | 0x703d34 | 5 |
| expr_11 | ExprNode | None (ram, 0x321de0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_12 | StmtNode | branch | 0x703d38 | 6 |
| expr_13 | ExprNode | None (ram, 0x703d40, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x703d3c | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x703d40 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x703d44 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_20 | StmtNode | return | 0x703d4c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (unique, 0x1000001e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x703d4c | 11 |
| expr_23 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x703d10 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x330, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x330, 4) | inferred |
| 1 | 0x703d18 | if ((register, 0x108, 1)) goto (ram, 0x703d3c, 1) |  | (ram, 0x703d3c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x703d20 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 3 | 0x703d24 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x703d24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x703d34 | (ram, 0x321de0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x1, 1)) |  | (ram, 0x321de0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 6 | 0x703d38 | branch((ram, 0x703d40, 1)) |  | (ram, 0x703d40, 1) | inferred |
| 7 | 0x703d3c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x703d40 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 9 | 0x703d44 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 10 | 0x703d4c | return (unique, 0x1000001e, 8) |  | (const, 0x0, 8), (unique, 0x1000001e, 8) | inferred |
| 11 | 0x703d4c | (unique, 0x1000001e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x703d04\n0x703d18"]
    BB1["Block 1\n0x703d3c\n0x703d3c"]
    BB2["Block 2\n0x703d1c\n0x703d38"]
    BB3["Block 3\n0x703d40\n0x703d4c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x703d04 | 0x703d18 | 0 | 2 |
| 1 | 0x703d3c | 0x703d3c | 1 | 1 |
| 2 | 0x703d1c | 0x703d38 | 1 | 1 |
| 3 | 0x703d40 | 0x703d4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x703d04\n0x703d1b"]
    BB1["Block 1\n0x703d1c\n0x703d3b"]
    BB2["Block 2\n0x703d3c\n0x703d3f"]
    BB3["Block 3\n0x703d40\n0x703d4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x703d04 | 0x703d1b | 6 |
| 1 | 0x703d1c | 0x703d3b | 8 |
| 2 | 0x703d3c | 0x703d3f | 1 |
| 3 | 0x703d40 | 0x703d4f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexLeaveBoat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x321de0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000001e |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarSetPedOut_callee["CTaskSimpleCarSetPedOut"]
    CreateSubTask -->|"call"| CTaskSimpleCarSetPedOut_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x703d20` | No | Yes | operator_new |
| `CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x321de0` | `0x703d34` | No | Yes | CTaskSimpleCarSetPedOut |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880870` | — | — | INDIRECTION | No | Yes |
| `0x8f1be8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexLeaveBoat::CreateSubTask | CTaskComplexLeaveBoat | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveBoat`

```mermaid
classDiagram
    class CTaskComplexLeaveBoat {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iDelayTime
        CTaskComplexLeaveBoat()
        CreateTask()
        CreateTask()
        CTaskComplexLeaveBoat()
        virtual ~CTaskComplexLeaveBoat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936430`
