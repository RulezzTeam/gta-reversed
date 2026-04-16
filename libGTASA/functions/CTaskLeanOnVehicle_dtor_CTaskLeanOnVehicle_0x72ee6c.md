# Function: `~CTaskLeanOnVehicle`

> **Qualified Name:** `CTaskLeanOnVehicle::~CTaskLeanOnVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72ee6c` |
| **Signature** | `void ~CTaskLeanOnVehicle(CTaskLeanOnVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskLeanOnVehicle` |
| **Class** | `CTaskLeanOnVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x72ee6c` .. `0x72eecb` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3958
DWARF DIE: f9e739
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskLeanOnVehicle(CTaskLeanOnVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72ee6c
 * Qualified namespace: CTaskLeanOnVehicle
 * Class / struct (namespace): CTaskLeanOnVehicle
 * Signature: void ~CTaskLeanOnVehicle(CTaskLeanOnVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskLeanOnVehicle * | CTaskLeanOnVehicle
 */

/* TaskGangs.cpp:3958
   DWARF DIE: f9e739
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskLeanOnVehicle(CTaskLeanOnVehicle * this) */

void __thiscall CTaskLeanOnVehicle::~CTaskLeanOnVehicle(CTaskLeanOnVehicle *this)

{
  CEntity *this_00;
  
                    /* Begin: inline void ~CTaskLeanOnVehicle(CTaskLeanOnVehicle * this) */
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskLeanOnVehicle_00938c18;
  this_00 = this->m_pEntity;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,&this->m_pEntity);
  }
  if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetDeleteCallback
              (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72ee8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8)` | Store value to memory address |
| 1 | `0x72ee8c` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x938c18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72ee8c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72ee8c` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72ee8c` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72ee8c` | **CAST** | `(unique, 0x1000005e, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 6 | `0x72ee90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x72ee90` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72ee94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x72ee94` | **CBRANCH** | `` | `(ram, 0x72ee9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72ee98` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x72ee9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x72ee9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72eea0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x72eea0` | **CBRANCH** | `` | `(ram, 0x72eeb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x72eeb0` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000026, 8), (...` | Direct function call |
| 16 | `0x72eeb0` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72eeb8` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000066, 8)` | Direct function call |
| 18 | `0x72eeb8` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x72eec8` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x72eec8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 35 | 4 |
| this | (register, 0x4000, 8) | ? | — | 59 | 148 | 89 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskLeanOnVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72ee6c | — |
| block_1 | BlockNode | B1 | 0x72ee98 | — |
| block_2 | BlockNode | B2 | 0x72ee9c | — |
| block_3 | BlockNode | B3 | 0x72eea4 | — |
| block_4 | BlockNode | B4 | 0x72eeb4 | — |
| stmt_0 | StmtNode | store | 0x72ee8c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72ee8c | 1 |
| expr_3 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x938c18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72ee8c | 2 |
| expr_5 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72ee8c | 3 |
| expr_7 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72ee8c | 4 |
| expr_9 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72ee8c | 5 |
| expr_11 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_12 | StmtNode | load | 0x72ee90 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72ee90 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72ee94 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x72ee94 | 9 |
| expr_19 | ExprNode | None (ram, 0x72ee9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x72ee98 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | load | 0x72ee9c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72ee9c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72eea0 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x72eea0 | 14 |
| expr_29 | ExprNode | None (ram, 0x72eeb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x72eeb0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000026, 8), (con... | — | — |
| stmt_32 | StmtNode | assignment | 0x72eeb0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_34 | StmtNode | call | 0x72eeb8 | 17 |
| expr_35 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000066, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72eeb8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | call | 0x72eec8 | 19 |
| expr_39 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | return | 0x72eec8 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72ee8c | *((unique, 0x10000056, 8)) = (unique, 0x1000005e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | exact |
| 1 | 0x72ee8c | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x938c18, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x938c18, 8) | inferred |
| 2 | 0x72ee8c | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72ee8c | (unique, 0x1000004e, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 4 | 0x72ee8c | (unique, 0x10000056, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72ee8c | (unique, 0x1000005e, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x1000005e, 8) | (unique, 0x1000002e, 8) | inferred |
| 6 | 0x72ee90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x72ee90 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x72ee94 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72ee94 | if ((unique, 0x31600, 1)) goto (ram, 0x72ee9c, 1) |  | (ram, 0x72ee9c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x72ee98 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x72ee9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x72ee9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x72eea0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x72eea0 | if ((unique, 0x31600, 1)) goto (ram, 0x72eeb4, 1) |  | (ram, 0x72eeb4, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x72eeb0 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x10000026, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x10000026, 8),... | inferred |
| 16 | 0x72eeb0 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 17 | 0x72eeb8 | (ram, 0x330470, 8)((unique, 0x10000066, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000066, 8) | inferred |
| 18 | 0x72eeb8 | (unique, 0x10000066, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x72eec8 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x72eec8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72ee6c\n0x72ee94"]
    BB1["Block 1\n0x72ee98\n0x72ee98"]
    BB2["Block 2\n0x72ee9c\n0x72eea0"]
    BB3["Block 3\n0x72eea4\n0x72eeb0"]
    BB4["Block 4\n0x72eeb4\n0x72eec8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72ee6c | 0x72ee94 | 0 | 2 |
| 1 | 0x72ee98 | 0x72ee98 | 1 | 1 |
| 2 | 0x72ee9c | 0x72eea0 | 2 | 2 |
| 3 | 0x72eea4 | 0x72eeb0 | 1 | 1 |
| 4 | 0x72eeb4 | 0x72eec8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72ee6c\n0x72ee97"]
    BB1["Block 1\n0x72ee98\n0x72ee9b"]
    BB2["Block 2\n0x72ee9c\n0x72eea3"]
    BB3["Block 3\n0x72eea4\n0x72eeb3"]
    BB4["Block 4\n0x72eeb4\n0x72eecb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72ee6c | 0x72ee97 | 11 |
| 1 | 0x72ee98 | 0x72ee9b | 1 |
| 2 | 0x72ee9c | 0x72eea3 | 2 |
| 3 | 0x72eea4 | 0x72eeb3 | 4 |
| 4 | 0x72eeb4 | 0x72eecb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskLeanOnVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000056, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskLeanOnVehicle["~CTaskLeanOnVehicle"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskLeanOnVehicle -->|"call"| CleanUpOldReference_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    _CTaskLeanOnVehicle -->|"call"| SetDeleteCallback_callee
    _CTask_callee["~CTask"]
    _CTaskLeanOnVehicle -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskLeanOnVehicle -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x72ee98` | No | Yes | CleanUpOldReference |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x72eeb0` | No | Yes | SetDeleteCallback |
| `~CTask` | `CTask` | `0x330470` | `0x72eeb8` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x72eec8` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8825d8` | — | — | INDIRECTION | No | Yes |
| `0x8f9480` | — | — | DATA | No | Yes |
| `0x938c20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskLeanOnVehicle::~CTaskLeanOnVehicle | CTaskLeanOnVehicle | WRITE | Yes | Yes |

## Class Context: `CTaskLeanOnVehicle`

```mermaid
classDiagram
    class CTaskLeanOnVehicle {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskLeanOnVehicle()
        virtual ~CTaskLeanOnVehicle()
        virtual ~CTaskLeanOnVehicle()
        virtual Clone()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938c08`
