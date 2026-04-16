# Function: `~CTaskSimpleIKChain`

> **Qualified Name:** `CTaskSimpleIKChain::~CTaskSimpleIKChain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7138` |
| **Signature** | `void ~CTaskSimpleIKChain(CTaskSimpleIKChain * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleIKChain` |
| **Class** | `CTaskSimpleIKChain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x6f7138` .. `0x6f7193` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5095
DWARF DIE: ee2091
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleIKChain(CTaskSimpleIKChain * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f7138
 * Qualified namespace: CTaskSimpleIKChain
 * Class / struct (namespace): CTaskSimpleIKChain
 * Signature: void ~CTaskSimpleIKChain(CTaskSimpleIKChain * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveIKChain @ 0x32ed10 | IKChainManager_c
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5095
   DWARF DIE: ee2091
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleIKChain(CTaskSimpleIKChain * this) */

void __thiscall CTaskSimpleIKChain::~CTaskSimpleIKChain(CTaskSimpleIKChain *this)

{
  CEntity *this_00;
  IKChain_c *pIKChain;
  
                    /* Begin: inline void ~CTaskSimpleIKChain(CTaskSimpleIKChain * this) */
  pIKChain = this->m_pIKChain;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleIKChain_00935530;
  if (pIKChain != (IKChain_c *)0x0) {
    IKChainManager_c::RemoveIKChain(&g_ikChainMan,pIKChain);
  }
  this_00 = this->m_pEntity;
  if (this_00 != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this_00,&this->m_pEntity);
  }
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f714c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f714c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f7158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8)` | Store value to memory address |
| 3 | `0x6f7158` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x935530, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f7158` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f7158` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f7158` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f7158` | **CAST** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 8 | `0x6f715c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6f715c` | **CBRANCH** | `` | `(ram, 0x6f716c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6f7168` | **CALL** | `` | `(ram, 0x32ed10, 8), (unique, 0x1000002e, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x6f7168` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f7170` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 13 | `0x6f7170` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f7174` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6f7174` | **CBRANCH** | `` | `(ram, 0x6f717c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6f7178` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x6f7180` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000066, 8)` | Direct function call |
| 18 | `0x6f7180` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x6f7190` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x6f7190` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIKChain | (register, 0x4008, 8) | ? | — | 19 | 37 | 18 |
| this_00 | (register, 0x4000, 8) | ? | — | 40 | 44 | 4 |
| this | (register, 0x4000, 8) | ? | — | 58 | 141 | 83 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleIKChain * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f7138 | — |
| block_1 | BlockNode | B1 | 0x6f7160 | — |
| block_2 | BlockNode | B2 | 0x6f716c | — |
| block_3 | BlockNode | B3 | 0x6f7178 | — |
| block_4 | BlockNode | B4 | 0x6f717c | — |
| stmt_0 | StmtNode | load | 0x6f714c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f714c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6f7158 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f7158 | 3 |
| expr_7 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x935530, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f7158 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f7158 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f7158 | 6 |
| expr_13 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f7158 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000026, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f715c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6f715c | 9 |
| expr_19 | ExprNode | None (ram, 0x6f716c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6f7168 | 10 |
| expr_21 | ExprNode | None (ram, 0x32ed10, 8), (unique, 0x1000002e, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f7168 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6f7170 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f7170 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f7174 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6f7174 | 15 |
| expr_31 | ExprNode | None (ram, 0x6f717c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x6f7178 | 16 |
| expr_33 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | call | 0x6f7180 | 17 |
| expr_35 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000066, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f7180 | 18 |
| expr_37 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6f7190 | 19 |
| expr_39 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | return | 0x6f7190 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f714c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f714c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6f7158 | *((unique, 0x10000056, 8)) = (unique, 0x1000005e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | exact |
| 3 | 0x6f7158 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x935530, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x935530, 8) | inferred |
| 4 | 0x6f7158 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f7158 | (unique, 0x1000004e, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f7158 | (unique, 0x10000056, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f7158 | (unique, 0x1000005e, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x1000005e, 8) | (unique, 0x10000026, 8) | inferred |
| 8 | 0x6f715c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f715c | if ((unique, 0x31600, 1)) goto (ram, 0x6f716c, 1) |  | (ram, 0x6f716c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6f7168 | (ram, 0x32ed10, 8)((unique, 0x1000002e, 8), (register, 0x4008, 8)) |  | (ram, 0x32ed10, 8), (unique, 0x1000002e, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x6f7168 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 12 | 0x6f7170 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 13 | 0x6f7170 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 14 | 0x6f7174 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6f7174 | if ((unique, 0x31600, 1)) goto (ram, 0x6f717c, 1) |  | (ram, 0x6f717c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x6f7178 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x6f7180 | (ram, 0x330470, 8)((unique, 0x10000066, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000066, 8) | inferred |
| 18 | 0x6f7180 | (unique, 0x10000066, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x6f7190 | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x6f7190 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7138\n0x6f715c"]
    BB1["Block 1\n0x6f7160\n0x6f7168"]
    BB2["Block 2\n0x6f716c\n0x6f7174"]
    BB3["Block 3\n0x6f7178\n0x6f7178"]
    BB4["Block 4\n0x6f717c\n0x6f7190"]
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
| 0 | 0x6f7138 | 0x6f715c | 0 | 2 |
| 1 | 0x6f7160 | 0x6f7168 | 1 | 1 |
| 2 | 0x6f716c | 0x6f7174 | 2 | 2 |
| 3 | 0x6f7178 | 0x6f7178 | 1 | 1 |
| 4 | 0x6f717c | 0x6f7190 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7138\n0x6f715f"]
    BB1["Block 1\n0x6f7160\n0x6f716b"]
    BB2["Block 2\n0x6f716c\n0x6f7177"]
    BB3["Block 3\n0x6f7178\n0x6f717b"]
    BB4["Block 4\n0x6f717c\n0x6f7193"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f7138 | 0x6f715f | 10 |
| 1 | 0x6f7160 | 0x6f716b | 3 |
| 2 | 0x6f716c | 0x6f7177 | 3 |
| 3 | 0x6f7178 | 0x6f717b | 1 |
| 4 | 0x6f717c | 0x6f7193 | 6 |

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
| parameter | this | CTaskSimpleIKChain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000056, 8) |
| call_arg | callee: (ram, 0x32ed10, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleIKChain["~CTaskSimpleIKChain"]
    RemoveIKChain_callee["RemoveIKChain"]
    _CTaskSimpleIKChain -->|"call"| RemoveIKChain_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleIKChain -->|"call"| CleanUpOldReference_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleIKChain -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleIKChain -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveIKChain` | `IKChainManager_c` | `0x32ed10` | `0x6f7168` | No | Yes | RemoveIKChain |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6f7178` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x6f7180` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x6f7190` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fd38` | — | — | INDIRECTION | No | Yes |
| `0x8eef98` | — | — | DATA | No | Yes |
| `0x935538` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleIKChain::~CTaskSimpleIKChain | CTaskSimpleIKChain | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleIKChain`

```mermaid
classDiagram
    class CTaskSimpleIKChain {
        CTaskSimple super_CTaskSimple
        int32 m_time
        int32 m_blendTime
        IKChain_c * m_pIKChain
        int16 m_slotID
        BlendOut()
        GetIKChain()
        BlendOut()
        CTaskSimpleIKChain()
        virtual ~CTaskSimpleIKChain()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935520`
