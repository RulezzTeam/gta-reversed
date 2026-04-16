# Function: `~CTaskSimpleBeHitWhileMoving`

> **Qualified Name:** `CTaskSimpleBeHitWhileMoving::~CTaskSimpleBeHitWhileMoving`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e1b68` |
| **Signature** | `void ~CTaskSimpleBeHitWhileMoving(CTaskSimpleBeHitWhileMoving * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleBeHitWhileMoving` |
| **Class** | `CTaskSimpleBeHitWhileMoving` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6e1b68` .. `0x6e1bbb` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4347
DWARF DIE: eac125
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleBeHitWhileMoving(CTaskSimpleBeHitWhileMoving * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e1b68
 * Qualified namespace: CTaskSimpleBeHitWhileMoving
 * Class / struct (namespace): CTaskSimpleBeHitWhileMoving
 * Signature: void ~CTaskSimpleBeHitWhileMoving(CTaskSimpleBeHitWhileMoving * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CTaskSimpleBeHitWhileMoving * | CTaskSimpleBeHitWhileMoving
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskAttack.cpp:4347
   DWARF DIE: eac125
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleBeHitWhileMoving(CTaskSimpleBeHitWhileMoving * this)
    */

void __thiscall
CTaskSimpleBeHitWhileMoving::~CTaskSimpleBeHitWhileMoving(CTaskSimpleBeHitWhileMoving *this)

{
  CAnimBlendAssociation *pCVar1;
  
  pCVar1 = this->m_pAnim;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleBeHitWhileMoving_00933ae0;
  if (pCVar1 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    pCVar1->m_fBlendDelta = -4.0;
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
| 0 | `0x6e1b7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6e1b7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e1b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x10000053, 8)` | Store value to memory address |
| 3 | `0x6e1b88` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x933ae0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e1b88` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e1b88` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e1b88` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e1b88` | **CAST** | `(unique, 0x10000053, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 8 | `0x6e1b8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6e1b8c` | **CBRANCH** | `` | `(ram, 0x6e1bac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6e1b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 11 | `0x6e1b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e1b9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6e1b9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e1ba8` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000013, 8), (...` | Direct function call |
| 15 | `0x6e1ba8` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e1bb8` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x1000005b, 8)` | Direct function call |
| 17 | `0x6e1bb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x6e1bb8` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | 103 | 110 | 7 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 19 | 105 | 86 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleBeHitWhileMoving * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e1b68 | — |
| block_1 | BlockNode | B1 | 0x6e1b90 | — |
| block_2 | BlockNode | B2 | 0x6e1bac | — |
| stmt_0 | StmtNode | load | 0x6e1b7c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e1b7c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6e1b88 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e1b88 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x933ae0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e1b88 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e1b88 | 5 |
| expr_11 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e1b88 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e1b88 | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e1b8c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6e1b8c | 9 |
| expr_19 | ExprNode | None (ram, 0x6e1bac, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | store | 0x6e1b94 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e1b94 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6e1b9c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e1b9c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6e1ba8 | 14 |
| expr_29 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000013, 8), (con... | — | — |
| stmt_30 | StmtNode | assignment | 0x6e1ba8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6e1bb8 | 16 |
| expr_33 | ExprNode | None (ram, 0x330470, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_34 | StmtNode | return | 0x6e1bb8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e1bb8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e1b7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6e1b7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6e1b88 | *((unique, 0x1000004b, 8)) = (unique, 0x10000053, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | exact |
| 3 | 0x6e1b88 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x933ae0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x933ae0, 8) | inferred |
| 4 | 0x6e1b88 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6e1b88 | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6e1b88 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e1b88 | (unique, 0x10000053, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000001b, 8) | inferred |
| 8 | 0x6e1b8c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6e1b8c | if ((unique, 0x31600, 1)) goto (ram, 0x6e1bac, 1) |  | (ram, 0x6e1bac, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6e1b94 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 11 | 0x6e1b94 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 12 | 0x6e1b9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6e1b9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x6e1ba8 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000013, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000013, 8),... | inferred |
| 15 | 0x6e1ba8 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 16 | 0x6e1bb8 | (ram, 0x330470, 8)((unique, 0x1000005b, 8)) |  | (ram, 0x330470, 8), (unique, 0x1000005b, 8) | inferred |
| 17 | 0x6e1bb8 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x6e1bb8 | (unique, 0x1000005b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6e1b68\n0x6e1b8c"]
    BB1["Block 1\n0x6e1b90\n0x6e1ba8"]
    BB2["Block 2\n0x6e1bac\n0x6e1bb8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e1b68 | 0x6e1b8c | 0 | 2 |
| 1 | 0x6e1b90 | 0x6e1ba8 | 1 | 1 |
| 2 | 0x6e1bac | 0x6e1bb8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6e1b68\n0x6e1b8f"]
    BB1["Block 1\n0x6e1b90\n0x6e1bab"]
    BB2["Block 2\n0x6e1bac\n0x6e1bbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e1b68 | 0x6e1b8f | 10 |
| 1 | 0x6e1b90 | 0x6e1bab | 7 |
| 2 | 0x6e1bac | 0x6e1bbb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleBeHitWhileMoving * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000004b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleBeHitWhileMoving["~CTaskSimpleBeHitWhileMoving"]
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleBeHitWhileMoving -->|"call"| SetFinishCallback_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleBeHitWhileMoving -->|"call"| _CTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6e1ba8` | No | Yes | SetFinishCallback |
| `~CTask` | `CTask` | `0x330470` | `0x6e1bb8` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ee80` | — | — | INDIRECTION | No | Yes |
| `0x8eb450` | — | — | DATA | No | Yes |
| `0x933ae0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleBeHitWhileMoving::~CTaskSimpleBeHitWhileMoving | CTaskSimpleBeHitWhileMoving | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleBeHitWhileMoving`

```mermaid
classDiagram
    class CTaskSimpleBeHitWhileMoving {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        int m_nHitLevel
        int m_nDirn
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleBeHitWhileMoving()
        virtual ~CTaskSimpleBeHitWhileMoving()
        virtual ~CTaskSimpleBeHitWhileMoving()
        virtual MakeAbortable()
        FinishAnimBeHitWhileMovingCB()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933ad0`
