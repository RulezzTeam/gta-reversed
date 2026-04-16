# Function: `~CTaskSimpleCarSlowBeDraggedOut`

> **Qualified Name:** `CTaskSimpleCarSlowBeDraggedOut::~CTaskSimpleCarSlowBeDraggedOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x713328` |
| **Signature** | `void ~CTaskSimpleCarSlowBeDraggedOut(CTaskSimpleCarSlowBeDraggedOut * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarSlowBeDraggedOut` |
| **Class** | `CTaskSimpleCarSlowBeDraggedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x713328` .. `0x71337f` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:4526
DWARF DIE: f2a2f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleCarSlowBeDraggedOut(CTaskSimpleCarSlowBeDraggedOut * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x713328
 * Qualified namespace: CTaskSimpleCarSlowBeDraggedOut
 * Class / struct (namespace): CTaskSimpleCarSlowBeDraggedOut
 * Signature: void ~CTaskSimpleCarSlowBeDraggedOut(CTaskSimpleCarSlowBeDraggedOut * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleCarSlowBeDraggedOut * | CTaskSimpleCarSlowBeDraggedOut
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:4526
   DWARF DIE: f2a2f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleCarSlowBeDraggedOut(CTaskSimpleCarSlowBeDraggedOut *
   this) */

void __thiscall
CTaskSimpleCarSlowBeDraggedOut::~CTaskSimpleCarSlowBeDraggedOut
          (CTaskSimpleCarSlowBeDraggedOut *this)

{
  CVehicle *this_00;
  
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarSlowBeDraggedOut_009373e8;
  this_00 = this->m_pTargetVehicle;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this_00,(CEntity **)&this->m_pTargetVehicle);
  }
  if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback
              (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
  CTask::~CTask((CTask *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x713348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x10000055, 8)` | Store value to memory address |
| 1 | `0x713348` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x9373e8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x713348` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x713348` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x713348` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x713348` | **CAST** | `(unique, 0x10000055, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 6 | `0x71334c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x71334c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x713350` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x713350` | **CBRANCH** | `` | `(ram, 0x713358, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x713354` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000005d, 8), (unique, 0x10000065, 8)` | Direct function call |
| 11 | `0x713354` | **CAST** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x713354` | **CAST** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x713358` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x713358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71335c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x71335c` | **CBRANCH** | `` | `(ram, 0x713370, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x71336c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8), (...` | Direct function call |
| 18 | `0x71336c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x71337c` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x1000006d, 8)` | Direct function call |
| 20 | `0x71337c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x71337c` | **CAST** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 132 | 101 |
| this | (register, 0x4000, 8) | ? | — | 126 | 134 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarSlowBeDraggedOut * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x713328 | — |
| block_1 | BlockNode | B1 | 0x713354 | — |
| block_2 | BlockNode | B2 | 0x713358 | — |
| block_3 | BlockNode | B3 | 0x713360 | — |
| block_4 | BlockNode | B4 | 0x713370 | — |
| stmt_0 | StmtNode | store | 0x713348 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x10000055, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x713348 | 1 |
| expr_3 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x9373e8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x713348 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x713348 | 3 |
| expr_7 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x713348 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x713348 | 5 |
| expr_11 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000025, 8) | — | — |
| stmt_12 | StmtNode | load | 0x71334c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71334c | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x713350 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x713350 | 9 |
| expr_19 | ExprNode | None (ram, 0x713358, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x713354 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000005d, 8), (unique, 0x10000065, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x713354 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x713354 | 12 |
| expr_25 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x713358 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x713358 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71335c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x71335c | 16 |
| expr_33 | ExprNode | None (ram, 0x713370, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x71336c | 17 |
| expr_35 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8), (con... | — | — |
| stmt_36 | StmtNode | assignment | 0x71336c | 18 |
| expr_37 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_38 | StmtNode | call | 0x71337c | 19 |
| expr_39 | ExprNode | None (ram, 0x330470, 8), (unique, 0x1000006d, 8) | — | — |
| stmt_40 | StmtNode | return | 0x71337c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71337c | 21 |
| expr_43 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x713348 | *((unique, 0x1000004d, 8)) = (unique, 0x10000055, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004d, 8), (unique, 0x10000055, 8) | exact |
| 1 | 0x713348 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x9373e8, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x9373e8, 8) | inferred |
| 2 | 0x713348 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x713348 | (unique, 0x10000045, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 4 | 0x713348 | (unique, 0x1000004d, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 5 | 0x713348 | (unique, 0x10000055, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000025, 8) | inferred |
| 6 | 0x71334c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x71334c | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x713350 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x713350 | if ((unique, 0x31600, 1)) goto (ram, 0x713358, 1) |  | (ram, 0x713358, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x713354 | (ram, 0x32e120, 8)((unique, 0x1000005d, 8), (unique, 0x10000065, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000005d, 8), (unique, 0x10000065, 8) | inferred |
| 11 | 0x713354 | (unique, 0x1000005d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x713354 | (unique, 0x10000065, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x713358 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x713358 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x71335c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x71335c | if ((unique, 0x31600, 1)) goto (ram, 0x713370, 1) |  | (ram, 0x713370, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x71336c | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000001d, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001d, 8),... | inferred |
| 18 | 0x71336c | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 19 | 0x71337c | (ram, 0x330470, 8)((unique, 0x1000006d, 8)) |  | (ram, 0x330470, 8), (unique, 0x1000006d, 8) | inferred |
| 20 | 0x71337c | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x71337c | (unique, 0x1000006d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x713328\n0x713350"]
    BB1["Block 1\n0x713354\n0x713354"]
    BB2["Block 2\n0x713358\n0x71335c"]
    BB3["Block 3\n0x713360\n0x71336c"]
    BB4["Block 4\n0x713370\n0x71337c"]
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
| 0 | 0x713328 | 0x713350 | 0 | 2 |
| 1 | 0x713354 | 0x713354 | 1 | 1 |
| 2 | 0x713358 | 0x71335c | 2 | 2 |
| 3 | 0x713360 | 0x71336c | 1 | 1 |
| 4 | 0x713370 | 0x71337c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x713328\n0x713353"]
    BB1["Block 1\n0x713354\n0x713357"]
    BB2["Block 2\n0x713358\n0x71335f"]
    BB3["Block 3\n0x713360\n0x71336f"]
    BB4["Block 4\n0x713370\n0x71337f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x713328 | 0x713353 | 11 |
| 1 | 0x713354 | 0x713357 | 1 |
| 2 | 0x713358 | 0x71335f | 2 |
| 3 | 0x713360 | 0x71336f | 4 |
| 4 | 0x713370 | 0x71337f | 4 |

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
| parameter | this | CTaskSimpleCarSlowBeDraggedOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000004d, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleCarSlowBeDraggedOut["~CTaskSimpleCarSlowBeDraggedOut"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CTaskSimpleCarSlowBeDraggedOut -->|"call"| CleanUpOldReference_callee
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleCarSlowBeDraggedOut -->|"call"| SetFinishCallback_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleCarSlowBeDraggedOut -->|"call"| _CTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x713354` | No | Yes | CleanUpOldReference |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x71336c` | No | Yes | SetFinishCallback |
| `~CTask` | `CTask` | `0x330470` | `0x71337c` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8812d0` | — | — | INDIRECTION | No | Yes |
| `0x8f4698` | — | — | DATA | No | Yes |
| `0x9373e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleCarSlowBeDraggedOut::~CTaskSimpleCarSlowBeDraggedOut | CTaskSimpleCarSlowBeDraggedOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarSlowBeDraggedOut`

```mermaid
classDiagram
    class CTaskSimpleCarSlowBeDraggedOut {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarSlowBeDraggedOut()
        virtual ~CTaskSimpleCarSlowBeDraggedOut()
        virtual ~CTaskSimpleCarSlowBeDraggedOut()
        virtual MakeAbortable()
        ComputeAnimID()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9373d8`
