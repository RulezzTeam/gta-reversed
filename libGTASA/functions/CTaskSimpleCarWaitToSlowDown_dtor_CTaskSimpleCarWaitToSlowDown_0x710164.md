# Function: `~CTaskSimpleCarWaitToSlowDown`

> **Qualified Name:** `CTaskSimpleCarWaitToSlowDown::~CTaskSimpleCarWaitToSlowDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x710164` |
| **Signature** | `void ~CTaskSimpleCarWaitToSlowDown(CTaskSimpleCarWaitToSlowDown * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarWaitToSlowDown` |
| **Class** | `CTaskSimpleCarWaitToSlowDown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x710164` .. `0x7101a3` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2288
DWARF DIE: f223c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleCarWaitToSlowDown(CTaskSimpleCarWaitToSlowDown * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x710164
 * Qualified namespace: CTaskSimpleCarWaitToSlowDown
 * Class / struct (namespace): CTaskSimpleCarWaitToSlowDown
 * Signature: void ~CTaskSimpleCarWaitToSlowDown(CTaskSimpleCarWaitToSlowDown * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CTaskSimpleCarWaitToSlowDown * | CTaskSimpleCarWaitToSlowDown
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2288
   DWARF DIE: f223c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleCarWaitToSlowDown(CTaskSimpleCarWaitToSlowDown * this)
    */

void __thiscall
CTaskSimpleCarWaitToSlowDown::~CTaskSimpleCarWaitToSlowDown(CTaskSimpleCarWaitToSlowDown *this)

{
  CVehicle *this_00;
  
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarWaitToSlowDown_00936fd8;
  this_00 = this->m_pTargetVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pTargetVehicle);
  }
  CTask::~CTask((CTask *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x710184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8)` | Store value to memory address |
| 1 | `0x710184` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x936fd8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x710184` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x710184` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x710184` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x710184` | **CAST** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 6 | `0x710188` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x710188` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71018c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x71018c` | **CBRANCH** | `` | `(ram, 0x710194, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x710190` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000043, 8), (unique, 0x1000004b, 8)` | Direct function call |
| 11 | `0x710190` | **CAST** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x710190` | **CAST** | `(unique, 0x1000004b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x7101a0` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000053, 8)` | Direct function call |
| 14 | `0x7101a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x7101a0` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | 85 | 92 | 7 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 90 | 59 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarWaitToSlowDown * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x710164 | — |
| block_1 | BlockNode | B1 | 0x710190 | — |
| block_2 | BlockNode | B2 | 0x710194 | — |
| stmt_0 | StmtNode | store | 0x710184 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x710184 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x936fd8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x710184 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x710184 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x710184 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x710184 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_12 | StmtNode | load | 0x710188 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x710188 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71018c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x71018c | 9 |
| expr_19 | ExprNode | None (ram, 0x710194, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x710190 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000043, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x710190 | 11 |
| expr_23 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x710190 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7101a0 | 13 |
| expr_27 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000053, 8) | — | — |
| stmt_28 | StmtNode | return | 0x7101a0 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7101a0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x710184 | *((unique, 0x10000033, 8)) = (unique, 0x1000003b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | exact |
| 1 | 0x710184 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x936fd8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x936fd8, 8) | inferred |
| 2 | 0x710184 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x710184 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x710184 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x710184 | (unique, 0x1000003b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000013, 8) | inferred |
| 6 | 0x710188 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x710188 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x71018c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x71018c | if ((unique, 0x31600, 1)) goto (ram, 0x710194, 1) |  | (ram, 0x710194, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x710190 | (ram, 0x32e120, 8)((unique, 0x10000043, 8), (unique, 0x1000004b, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000043, 8), (unique, 0x1000004b, 8) | inferred |
| 11 | 0x710190 | (unique, 0x10000043, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x710190 | (unique, 0x1000004b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004b, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x7101a0 | (ram, 0x330470, 8)((unique, 0x10000053, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000053, 8) | inferred |
| 14 | 0x7101a0 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x7101a0 | (unique, 0x10000053, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x710164\n0x71018c"]
    BB1["Block 1\n0x710190\n0x710190"]
    BB2["Block 2\n0x710194\n0x7101a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x710164 | 0x71018c | 0 | 2 |
| 1 | 0x710190 | 0x710190 | 1 | 1 |
| 2 | 0x710194 | 0x7101a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x710164\n0x71018f"]
    BB1["Block 1\n0x710190\n0x710193"]
    BB2["Block 2\n0x710194\n0x7101a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x710164 | 0x71018f | 11 |
| 1 | 0x710190 | 0x710193 | 1 |
| 2 | 0x710194 | 0x7101a3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarWaitToSlowDown * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000033, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleCarWaitToSlowDown["~CTaskSimpleCarWaitToSlowDown"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleCarWaitToSlowDown -->|"call"| CleanUpOldReference_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleCarWaitToSlowDown -->|"call"| _CTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x710190` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x7101a0` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8810c8` | — | — | INDIRECTION | No | Yes |
| `0x8f3e10` | — | — | DATA | No | Yes |
| `0x936fd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarWaitToSlowDown::~CTaskSimpleCarWaitToSlowDown | CTaskSimpleCarWaitToSlowDown | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarWaitToSlowDown`

```mermaid
classDiagram
    class CTaskSimpleCarWaitToSlowDown {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iSlowType
        CTaskSimpleCarWaitToSlowDown()
        CTaskSimpleCarWaitToSlowDown()
        virtual ~CTaskSimpleCarWaitToSlowDown()
        virtual ~CTaskSimpleCarWaitToSlowDown()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936fc8`
