# Function: `~CTaskSimpleWaitUntilPedIsInCar`

> **Qualified Name:** `CTaskSimpleWaitUntilPedIsInCar::~CTaskSimpleWaitUntilPedIsInCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7161a8` |
| **Signature** | `void ~CTaskSimpleWaitUntilPedIsInCar(CTaskSimpleWaitUntilPedIsInCar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleWaitUntilPedIsInCar` |
| **Class** | `CTaskSimpleWaitUntilPedIsInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7161a8` .. `0x7161ef` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:6141
DWARF DIE: f30690
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleWaitUntilPedIsInCar(CTaskSimpleWaitUntilPedIsInCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7161a8
 * Qualified namespace: CTaskSimpleWaitUntilPedIsInCar
 * Class / struct (namespace): CTaskSimpleWaitUntilPedIsInCar
 * Signature: void ~CTaskSimpleWaitUntilPedIsInCar(CTaskSimpleWaitUntilPedIsInCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskSimpleWaitUntilPedIsInCar * | CTaskSimpleWaitUntilPedIsInCar
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:6141
   DWARF DIE: f30690
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleWaitUntilPedIsInCar(CTaskSimpleWaitUntilPedIsInCar *
   this) */

void __thiscall
CTaskSimpleWaitUntilPedIsInCar::~CTaskSimpleWaitUntilPedIsInCar
          (CTaskSimpleWaitUntilPedIsInCar *this)

{
  CPed *this_00;
  
                    /* Begin: inline void
                       ~CTaskSimpleWaitUntilPedIsInCar(CTaskSimpleWaitUntilPedIsInCar * this) */
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleWaitUntilPedIsInCar_009378a0;
  this_00 = this->m_pTargetPed;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pTargetPed);
  }
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7161c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x10000044, 8)` | Store value to memory address |
| 1 | `0x7161c8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9378a0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7161c8` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7161c8` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7161c8` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7161c8` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 6 | `0x7161cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x7161cc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7161d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7161d0` | **CBRANCH** | `` | `(ram, 0x7161d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7161d4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000004c, 8), (unique, 0x10000054, 8)` | Direct function call |
| 11 | `0x7161d4` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x7161d4` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x7161dc` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x1000005c, 8)` | Direct function call |
| 14 | `0x7161dc` | **CAST** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x7161ec` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x7161ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 49 | 107 | 58 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 105 | 74 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleWaitUntilPedIsInCar * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7161a8 | — |
| block_1 | BlockNode | B1 | 0x7161d4 | — |
| block_2 | BlockNode | B2 | 0x7161d8 | — |
| stmt_0 | StmtNode | store | 0x7161c8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x10000044, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7161c8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9378a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7161c8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7161c8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7161c8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7161c8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7161cc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7161cc | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7161d0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7161d0 | 9 |
| expr_19 | ExprNode | None (ram, 0x7161d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x7161d4 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7161d4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7161d4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7161dc | 13 |
| expr_27 | ExprNode | None (ram, 0x330470, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7161dc | 14 |
| expr_29 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | call | 0x7161ec | 15 |
| expr_31 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | return | 0x7161ec | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7161c8 | *((unique, 0x1000003c, 8)) = (unique, 0x10000044, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (unique, 0x10000044, 8) | exact |
| 1 | 0x7161c8 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9378a0, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9378a0, 8) | inferred |
| 2 | 0x7161c8 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7161c8 | (unique, 0x10000034, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7161c8 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7161c8 | (unique, 0x10000044, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000001c, 8) | inferred |
| 6 | 0x7161cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x7161cc | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x7161d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7161d0 | if ((unique, 0x31600, 1)) goto (ram, 0x7161d8, 1) |  | (ram, 0x7161d8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x7161d4 | (ram, 0x32e120, 8)((unique, 0x1000004c, 8), (unique, 0x10000054, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | inferred |
| 11 | 0x7161d4 | (unique, 0x1000004c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x7161d4 | (unique, 0x10000054, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x7161dc | (ram, 0x330470, 8)((unique, 0x1000005c, 8)) |  | (ram, 0x330470, 8), (unique, 0x1000005c, 8) | inferred |
| 14 | 0x7161dc | (unique, 0x1000005c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x7161ec | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x7161ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7161a8\n0x7161d0"]
    BB1["Block 1\n0x7161d4\n0x7161d4"]
    BB2["Block 2\n0x7161d8\n0x7161ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7161a8 | 0x7161d0 | 0 | 2 |
| 1 | 0x7161d4 | 0x7161d4 | 1 | 1 |
| 2 | 0x7161d8 | 0x7161ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7161a8\n0x7161d3"]
    BB1["Block 1\n0x7161d4\n0x7161d7"]
    BB2["Block 2\n0x7161d8\n0x7161ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7161a8 | 0x7161d3 | 11 |
| 1 | 0x7161d4 | 0x7161d7 | 1 |
| 2 | 0x7161d8 | 0x7161ef | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleWaitUntilPedIsInCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003c, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleWaitUntilPedIsInCar["~CTaskSimpleWaitUntilPedIsInCar"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleWaitUntilPedIsInCar -->|"call"| CleanUpOldReference_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleWaitUntilPedIsInCar -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleWaitUntilPedIsInCar -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7161d4` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x7161dc` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x7161ec` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881530` | — | — | INDIRECTION | No | Yes |
| `0x8f5038` | — | — | DATA | No | Yes |
| `0x9378a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleWaitUntilPedIsInCar::~CTaskSimpleWaitUntilPedIsInCar | CTaskSimpleWaitUntilPedIsInCar | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleWaitUntilPedIsInCar`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilPedIsInCar {
        CTaskSimple super_CTaskSimple
        CPed * m_pTargetPed
        bool m_bIsWalkingToDoor
        CTaskSimpleWaitUntilPedIsInCar()
        CTaskSimpleWaitUntilPedIsInCar()
        virtual ~CTaskSimpleWaitUntilPedIsInCar()
        virtual ~CTaskSimpleWaitUntilPedIsInCar()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937890`
