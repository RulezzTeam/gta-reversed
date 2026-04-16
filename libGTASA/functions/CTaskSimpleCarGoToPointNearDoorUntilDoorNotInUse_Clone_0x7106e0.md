# Function: `Clone`

> **Qualified Name:** `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7106e0` |
| **Signature** | `CTask * Clone(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` |
| **Class** | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x7106e0` .. `0x710723` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2479
DWARF DIE: f229c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7106e0
 * Qualified namespace: CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * Class / struct (namespace): CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * Signature: CTask * Clone(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse @ 0x71056c | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 * TYPE: CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2479
   DWARF DIE: f229c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * this)
    */

CTask * __thiscall
CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::Clone
          (CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse *this)

{
  CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse *this_00;
  
  this_00 = CTask::operator_new(0x20);
  CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse
            (this_00,this->m_pTaskWaitForDoor->m_pTargetVehicle,
             this->m_pTaskWaitForDoor->m_iTargetDoor,
             &(this->m_pTaskGoToPoint->super_CTaskSimpleGoTo).m_vTarget,
             (this->m_pTaskGoToPoint->super_CTaskSimpleGoTo).m_iMoveState);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7106f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x7106f8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x7106f8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x7106f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7106f8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x710700` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x710700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x710704` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x710704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48700, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x710708` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x710708` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x710708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000032, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71070c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71070c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000042, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x710710` | **CALL** | `` | `(ram, 0x71056c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 15 | `0x710718` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 16 | `0x710720` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000062, 8)` | Return from current function |
| 17 | `0x710720` | **CAST** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 102 | 103 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 53 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7106e0 | — |
| stmt_0 | StmtNode | call | 0x7106f4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7106f8 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7106f8 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7106f8 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7106f8 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x710700 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x710700 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x710704 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x710704 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x48700, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x710708 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x710708 | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x710708 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000032, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71070c | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71070c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000042, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | call | 0x710710 | 14 |
| expr_29 | ExprNode | None (ram, 0x71056c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_30 | StmtNode | assignment | 0x710718 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | return | 0x710720 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (unique, 0x10000062, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x710720 | 17 |
| expr_35 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7106f4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x7106f8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x7106f8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x7106f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x7106f8 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x710700 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x710700 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | inferred |
| 7 | 0x710704 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x710704 | (unique, 0xc000, 8) = ptrsub((unique, 0x48700, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x48700, 8), (const, 0x18, 8) | inferred |
| 9 | 0x710708 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x710708 | (unique, 0x10000032, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 11 | 0x710708 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000032, 8), (const, 0x10, 8) | inferred |
| 12 | 0x71070c | (unique, 0x10000042, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 13 | 0x71070c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x10000042, 8), (const, 0x14, 8) | inferred |
| 14 | 0x710710 | (ram, 0x71056c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (unique, 0x48f00, 4)) |  | (ram, 0x71056c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 15 | 0x710718 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x710720 | return (unique, 0x10000062, 8) |  | (const, 0x0, 8), (unique, 0x10000062, 8) | inferred |
| 17 | 0x710720 | (unique, 0x10000062, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7106e0\n0x710720"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7106e0 | 0x710720 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7106e0\n0x710723"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7106e0 | 0x710723 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarGoToPointNearDoorUntilD... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x71056c, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000062 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse_callee["CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse"]
    Clone -->|"call"| CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7106f4` | No | Yes | operator_new |
| `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `0x71056c` | `0x710710` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881140` | — | — | INDIRECTION | No | Yes |
| `0x8f3ff0` | — | — | DATA | No | Yes |
| `0x9370b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::Clone | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse`

```mermaid
classDiagram
    class CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse {
        CTaskSimple super_CTaskSimple
        CTaskSimpleGoToPoint * m_pTaskGoToPoint
        CTaskSimpleCarWaitForDoorNotToBeInUse * m_pTaskWaitForDoor
        CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse()
        virtual ~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse()
        virtual ~CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse()
        virtual Clone()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937098`
