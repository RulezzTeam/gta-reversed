# Function: `CreateRouteTask`

> **Qualified Name:** `CTaskComplexWalkRoundCar::CreateRouteTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71d1cc` |
| **Signature** | `CTask * CreateRouteTask(CTaskComplexWalkRoundCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWalkRoundCar` |
| **Class** | `CTaskComplexWalkRoundCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x71d1cc` .. `0x71d237` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1191
DWARF DIE: f572d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateRouteTask(CTaskComplexWalkRoundCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71d1cc
 * Qualified namespace: CTaskComplexWalkRoundCar
 * Class / struct (namespace): CTaskComplexWalkRoundCar
 * Signature: CTask * CreateRouteTask(CTaskComplexWalkRoundCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexFollowPointRoute @ 0x31e7b0 | CTaskComplexFollowPointRoute
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexWalkRoundCar * | CTaskComplexWalkRoundCar
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:1191
   DWARF DIE: f572d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateRouteTask(CTaskComplexWalkRoundCar * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexWalkRoundCar::CreateRouteTask(CTaskComplexWalkRoundCar *this,CPed *pPed)

{
  CTaskComplexFollowPointRoute *this_00;
  
  if (this->m_pPointRoute->m_iRouteSize == 0) {
    this_00 = (CTaskComplexFollowPointRoute *)0x0;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: CTask * task@[???] */
    this_00 = CTask::operator_new(0x50);
    CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute
              (this_00,(int)this->m_iMoveState,this->m_pPointRoute,0,0.5,0.0,true,false,false);
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71d1dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71d1dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71d1e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 3 | `0x71d1e0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71d1e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x71d1e4` | **CBRANCH** | `` | `(ram, 0x71d224, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x71d1ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 7 | `0x71d1f4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x71d1f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71d1f8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x71d1f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x71d21c` | **CALL** | `` | `(ram, 0x31e7b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 12 | `0x71d21c` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 13 | `0x71d220` | **BRANCH** | `` | `(ram, 0x71d228, 1)` | Unconditional jump to target address |
| 14 | `0x71d224` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x71d228` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x71d22c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 17 | `0x71d234` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000032, 8)` | Return from current function |
| 18 | `0x71d234` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 170 | 173 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 26 | 125 | 99 |
| this_00 | (register, 0x4098, 8) | ? | — | 64 | 125 | 61 |
| this_00 | (register, 0x4098, 8) | ? | — | 70 | 125 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWalkRoundCar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x71d228 | COPY@0x71d22c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71d1cc | — |
| block_1 | BlockNode | B1 | 0x71d224 | — |
| block_2 | BlockNode | B2 | 0x71d1e8 | — |
| block_3 | BlockNode | B3 | 0x71d228 | — |
| stmt_0 | StmtNode | load | 0x71d1dc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71d1dc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x71d1e0 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71d1e0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71d1e4 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x71d1e4 | 5 |
| expr_11 | ExprNode | None (ram, 0x71d224, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x71d1ec | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_14 | StmtNode | load | 0x71d1f4 | 7 |
| expr_15 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71d1f4 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x71d1f8 | 9 |
| expr_19 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71d1f8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | call | 0x71d21c | 11 |
| expr_23 | ExprNode | None (ram, 0x31e7b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_24 | StmtNode | assignment | 0x71d21c | 12 |
| expr_25 | ExprNode | (register, 0x4008, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x71d220 | 13 |
| expr_27 | ExprNode | None (ram, 0x71d228, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x71d224 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71d228 | 15 |
| expr_31 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71d22c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_34 | StmtNode | return | 0x71d234 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (unique, 0x10000032, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71d234 | 18 |
| expr_37 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71d1dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71d1dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x71d1e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 3 | 0x71d1e0 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x71d1e4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x71d1e4 | if ((unique, 0x31500, 1)) goto (ram, 0x71d224, 1) |  | (ram, 0x71d224, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x71d1ec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 7 | 0x71d1f4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x71d1f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x71d1f8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x71d1f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 11 | 0x71d21c | (ram, 0x31e7b0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x3f000000, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x31e7b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 12 | 0x71d21c | (register, 0x4008, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4008, 4) | (unique, 0x4ab00, 1) | inferred |
| 13 | 0x71d220 | branch((ram, 0x71d228, 1)) |  | (ram, 0x71d228, 1) | inferred |
| 14 | 0x71d224 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x71d228 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 16 | 0x71d22c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 17 | 0x71d234 | return (unique, 0x10000032, 8) |  | (const, 0x0, 8), (unique, 0x10000032, 8) | inferred |
| 18 | 0x71d234 | (unique, 0x10000032, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x71d1cc\n0x71d1e4"]
    BB1["Block 1\n0x71d224\n0x71d224"]
    BB2["Block 2\n0x71d1e8\n0x71d220"]
    BB3["Block 3\n0x71d228\n0x71d234"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71d1cc | 0x71d1e4 | 0 | 2 |
| 1 | 0x71d224 | 0x71d224 | 1 | 1 |
| 2 | 0x71d1e8 | 0x71d220 | 1 | 1 |
| 3 | 0x71d228 | 0x71d234 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x71d1cc\n0x71d1e7"]
    BB1["Block 1\n0x71d1e8\n0x71d223"]
    BB2["Block 2\n0x71d224\n0x71d227"]
    BB3["Block 3\n0x71d228\n0x71d237"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71d1cc | 0x71d1e7 | 7 |
| 1 | 0x71d1e8 | 0x71d223 | 15 |
| 2 | 0x71d224 | 0x71d227 | 1 |
| 3 | 0x71d228 | 0x71d237 | 4 |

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
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWalkRoundCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e7b0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000032 |

## Call Graph

```mermaid
flowchart LR
    CreateRouteTask["CreateRouteTask"]
    operator_new_callee["operator_new"]
    CreateRouteTask -->|"call"| operator_new_callee
    CTaskComplexFollowPointRoute_callee["CTaskComplexFollowPointRoute"]
    CreateRouteTask -->|"call"| CTaskComplexFollowPointRoute_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x71d1ec` | No | Yes | operator_new |
| `CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x31e7b0` | `0x71d21c` | No | Yes | CTaskComplexFollowPointRoute |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881aa8` | — | — | INDIRECTION | No | Yes |
| `0x8f65d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexWalkRoundCar::CreateRouteTask | CTaskComplexWalkRoundCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundCar`

```mermaid
classDiagram
    class CTaskComplexWalkRoundCar {
        CTaskComplex super_CTaskComplex
        int8 m_iMoveState
        uint8:1 m_bGoingForDoor
        uint8:1 m_bNewVehicle
        int8:4 m_iDirectionGoingRoundCar
        CreateTask()
        SetNewVehicle()
        CTaskComplexWalkRoundCar()
        GoingForDoor()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937c68`
