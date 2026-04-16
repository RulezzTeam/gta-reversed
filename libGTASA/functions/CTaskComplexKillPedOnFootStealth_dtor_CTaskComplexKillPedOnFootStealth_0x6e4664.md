# Function: `~CTaskComplexKillPedOnFootStealth`

> **Qualified Name:** `CTaskComplexKillPedOnFootStealth::~CTaskComplexKillPedOnFootStealth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e4664` |
| **Signature** | `void ~CTaskComplexKillPedOnFootStealth(CTaskComplexKillPedOnFootStealth * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexKillPedOnFootStealth` |
| **Class** | `CTaskComplexKillPedOnFootStealth` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6e4664` .. `0x6e46ab` |

## Function Metadata

**Comment:**

TaskAttack.cpp:6079
DWARF DIE: eb1262
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskComplexKillPedOnFootStealth(CTaskComplexKillPedOnFootStealth * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e4664
 * Qualified namespace: CTaskComplexKillPedOnFootStealth
 * Class / struct (namespace): CTaskComplexKillPedOnFootStealth
 * Signature: void ~CTaskComplexKillPedOnFootStealth(CTaskComplexKillPedOnFootStealth * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTaskComplex @ 0x31e360 | CTaskComplex
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CTaskComplexKillPedOnFootStealth * | CTaskComplexKillPedOnFootStealth
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexKillPedOnFootStealth": ignoring overlapping field
   "m_vecLastPositionSeen" */
/* TaskAttack.cpp:6079
   DWARF DIE: eb1262
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskComplexKillPedOnFootStealth(CTaskComplexKillPedOnFootStealth
   * this) */

void __thiscall
CTaskComplexKillPedOnFootStealth::~CTaskComplexKillPedOnFootStealth
          (CTaskComplexKillPedOnFootStealth *this)

{
  CPed *this_00;
  CPed **ppAddress;
  
                    /* Begin: inline void ~CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot *
                       this) */
  (this->super_CTaskComplexKillPedOnFoot).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexKillPedOnFoot_00933c90;
  ppAddress = &(this->super_CTaskComplexKillPedOnFoot).m_pTargetPed;
  this_00 = *ppAddress;
  if (this_00 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)ppAddress);
  }
  CTaskComplex::~CTaskComplex((CTaskComplex *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e4684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x1000005c, 8)` | Store value to memory address |
| 1 | `0x6e4684` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x933c90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e4684` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6e4684` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e4684` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e4684` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e4684` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 7 | `0x6e4688` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 8 | `0x6e4688` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6e4688` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000002c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e468c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6e468c` | **CBRANCH** | `` | `(ram, 0x6e4694, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6e4690` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000064, 8), (unique, 0x1000006c, 8)` | Direct function call |
| 13 | `0x6e4690` | **CAST** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x6e4690` | **CAST** | `(unique, 0x1000006c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x6e4698` | **CALL** | `` | `(ram, 0x31e360, 8), (unique, 0x10000074, 8)` | Direct function call |
| 16 | `0x6e4698` | **CAST** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x6e46a8` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x6e46a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 49 | 110 | 61 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 108 | 77 |
| ppAddress | (register, 0x4008, 8) | ? | — | 31 | 109 | 78 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillPedOnFootStealth * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e4664 | — |
| block_1 | BlockNode | B1 | 0x6e4690 | — |
| block_2 | BlockNode | B2 | 0x6e4694 | — |
| stmt_0 | StmtNode | store | 0x6e4684 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e4684 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x933c90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e4684 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e4684 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e4684 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e4684 | 5 |
| expr_11 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e4684 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6e4688 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e4688 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e4688 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (unique, 0x1000002c, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e468c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6e468c | 11 |
| expr_23 | ExprNode | None (ram, 0x6e4694, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6e4690 | 12 |
| expr_25 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000064, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e4690 | 13 |
| expr_27 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e4690 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6e4698 | 15 |
| expr_31 | ExprNode | None (ram, 0x31e360, 8), (unique, 0x10000074, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e4698 | 16 |
| expr_33 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | call | 0x6e46a8 | 17 |
| expr_35 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6e46a8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e4684 | *((unique, 0x10000054, 8)) = (unique, 0x1000005c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x1000005c, 8) | exact |
| 1 | 0x6e4684 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x933c90, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x933c90, 8) | inferred |
| 2 | 0x6e4684 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6e4684 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6e4684 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6e4684 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6e4684 | (unique, 0x1000005c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000001c, 8) | inferred |
| 7 | 0x6e4688 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 8 | 0x6e4688 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6e4688 | (register, 0x4008, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (unique, 0x1000002c, 8), (const, 0x20, 8) | inferred |
| 10 | 0x6e468c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6e468c | if ((unique, 0x31600, 1)) goto (ram, 0x6e4694, 1) |  | (ram, 0x6e4694, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6e4690 | (ram, 0x32e120, 8)((unique, 0x10000064, 8), (unique, 0x1000006c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000064, 8), (unique, 0x1000006c, 8) | inferred |
| 13 | 0x6e4690 | (unique, 0x10000064, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x6e4690 | (unique, 0x1000006c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006c, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x6e4698 | (ram, 0x31e360, 8)((unique, 0x10000074, 8)) |  | (ram, 0x31e360, 8), (unique, 0x10000074, 8) | inferred |
| 16 | 0x6e4698 | (unique, 0x10000074, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x6e46a8 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x6e46a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6e4664\n0x6e468c"]
    BB1["Block 1\n0x6e4690\n0x6e4690"]
    BB2["Block 2\n0x6e4694\n0x6e46a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e4664 | 0x6e468c | 0 | 2 |
| 1 | 0x6e4690 | 0x6e4690 | 1 | 1 |
| 2 | 0x6e4694 | 0x6e46a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6e4664\n0x6e468f"]
    BB1["Block 1\n0x6e4690\n0x6e4693"]
    BB2["Block 2\n0x6e4694\n0x6e46ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e4664 | 0x6e468f | 11 |
| 1 | 0x6e4690 | 0x6e4693 | 1 |
| 2 | 0x6e4694 | 0x6e46ab | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedOnFootStealth * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000054, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31e360, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskComplexKillPedOnFootStealth["~CTaskComplexKillPedOnFootStealth"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskComplexKillPedOnFootStealth -->|"call"| CleanUpOldReference_callee
    _CTaskComplex_callee["~CTaskComplex"]
    _CTaskComplexKillPedOnFootStealth -->|"call"| _CTaskComplex_callee
    operator_delete_callee["operator_delete"]
    _CTaskComplexKillPedOnFootStealth -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6e4690` | No | Yes | CleanUpOldReference |
| `~CTaskComplex` | `CTaskComplex` | `0x31e360` | `0x6e4698` | No | Yes | ~CTaskComplex |
| `operator_delete` | `CTask` | `0x326c30` | `0x6e46a8` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87efb0` | — | — | INDIRECTION | No | Yes |
| `0x8eb960` | — | — | DATA | No | Yes |
| `0x933d10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexKillPedOnFootStealth::~CTaskComplexKillPedOnFootStealth | CTaskComplexKillPedOnFootStealth | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFootStealth`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFootStealth {
        CTaskComplexKillPedOnFoot super_CTaskComplexKillPedOnFoot
        CVector m_vecLastPositionSeen
        int m_iCantSeePedStartTime
        undefined ?
        undefined ?
        CTaskComplexKillPedOnFootStealth()
        CTaskComplexKillPedOnFootStealth()
        virtual ~CTaskComplexKillPedOnFootStealth()
        virtual CreateNextSubTask()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933cf8`
