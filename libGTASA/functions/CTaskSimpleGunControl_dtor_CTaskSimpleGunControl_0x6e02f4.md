# Function: `~CTaskSimpleGunControl`

> **Qualified Name:** `CTaskSimpleGunControl::~CTaskSimpleGunControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e02f4` |
| **Signature** | `void ~CTaskSimpleGunControl(CTaskSimpleGunControl * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGunControl` |
| **Class** | `CTaskSimpleGunControl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x6e02f4` .. `0x6e0333` |

## Function Metadata

**Comment:**

TaskAttack.cpp:3619
DWARF DIE: eaa424
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleGunControl(CTaskSimpleGunControl * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e02f4
 * Qualified namespace: CTaskSimpleGunControl
 * Class / struct (namespace): CTaskSimpleGunControl
 * Signature: void ~CTaskSimpleGunControl(CTaskSimpleGunControl * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CTaskSimpleGunControl * | CTaskSimpleGunControl
 * TYPE: CEntity * | CEntity
 */

/* TaskAttack.cpp:3619
   DWARF DIE: eaa424
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleGunControl(CTaskSimpleGunControl * this) */

void __thiscall CTaskSimpleGunControl::~CTaskSimpleGunControl(CTaskSimpleGunControl *this)

{
  CEntity *this_00;
  
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleGunControl_00933940;
  this_00 = this->m_pTargetEntity;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,&this->m_pTargetEntity);
  }
  CTask::~CTask((CTask *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e0314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8)` | Store value to memory address |
| 1 | `0x6e0314` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x933940, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e0314` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6e0314` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e0314` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e0314` | **CAST** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000013, 8)` | Type cast without changing bit representation |
| 6 | `0x6e0318` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x6e0318` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6e031c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6e031c` | **CBRANCH** | `` | `(ram, 0x6e0324, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6e0320` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x6e0330` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000043, 8)` | Direct function call |
| 12 | `0x6e0330` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x6e0330` | **CAST** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | 85 | 90 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 35 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGunControl * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e02f4 | — |
| block_1 | BlockNode | B1 | 0x6e0320 | — |
| block_2 | BlockNode | B2 | 0x6e0324 | — |
| stmt_0 | StmtNode | store | 0x6e0314 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e0314 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x933940, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e0314 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e0314 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e0314 | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e0314 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000013, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6e0318 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e0318 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e031c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6e031c | 9 |
| expr_19 | ExprNode | None (ram, 0x6e0324, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6e0320 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6e0330 | 11 |
| expr_23 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000043, 8) | — | — |
| stmt_24 | StmtNode | return | 0x6e0330 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e0330 | 13 |
| expr_27 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e0314 | *((unique, 0x10000033, 8)) = (unique, 0x1000003b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (unique, 0x1000003b, 8) | exact |
| 1 | 0x6e0314 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x933940, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x933940, 8) | inferred |
| 2 | 0x6e0314 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6e0314 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6e0314 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6e0314 | (unique, 0x1000003b, 8) = cast((unique, 0x10000013, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000013, 8) | inferred |
| 6 | 0x6e0318 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x6e0318 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6e031c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6e031c | if ((unique, 0x31600, 1)) goto (ram, 0x6e0324, 1) |  | (ram, 0x6e0324, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6e0320 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x6e0330 | (ram, 0x330470, 8)((unique, 0x10000043, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000043, 8) | inferred |
| 12 | 0x6e0330 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x6e0330 | (unique, 0x10000043, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6e02f4\n0x6e031c"]
    BB1["Block 1\n0x6e0320\n0x6e0320"]
    BB2["Block 2\n0x6e0324\n0x6e0330"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e02f4 | 0x6e031c | 0 | 2 |
| 1 | 0x6e0320 | 0x6e0320 | 1 | 1 |
| 2 | 0x6e0324 | 0x6e0330 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6e02f4\n0x6e031f"]
    BB1["Block 1\n0x6e0320\n0x6e0323"]
    BB2["Block 2\n0x6e0324\n0x6e0333"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e02f4 | 0x6e031f | 11 |
| 1 | 0x6e0320 | 0x6e0323 | 1 |
| 2 | 0x6e0324 | 0x6e0333 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGunControl * |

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
    _CTaskSimpleGunControl["~CTaskSimpleGunControl"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleGunControl -->|"call"| CleanUpOldReference_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleGunControl -->|"call"| _CTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6e0320` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x6e0330` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87edb0` | — | — | INDIRECTION | No | Yes |
| `0x8eb0d8` | — | — | DATA | No | Yes |
| `0x933940` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleGunControl::~CTaskSimpleGunControl | CTaskSimpleGunControl | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGunControl`

```mermaid
classDiagram
    class CTaskSimpleGunControl {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CEntity * m_pTargetEntity
        CVector m_vecTargetPos
        CVector m_vecMoveTarget
        CTaskSimpleGunControl()
        CreateTask()
        CreateTask()
        CTaskSimpleGunControl()
        virtual ~CTaskSimpleGunControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933930`
