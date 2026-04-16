# Function: `~CTaskSimpleBeKickedOnGround`

> **Qualified Name:** `CTaskSimpleBeKickedOnGround::~CTaskSimpleBeKickedOnGround`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e189c` |
| **Signature** | `void ~CTaskSimpleBeKickedOnGround(CTaskSimpleBeKickedOnGround * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleBeKickedOnGround` |
| **Class** | `CTaskSimpleBeKickedOnGround` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6e189c` .. `0x6e18ef` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4239
DWARF DIE: eabdec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleBeKickedOnGround(CTaskSimpleBeKickedOnGround * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e189c
 * Qualified namespace: CTaskSimpleBeKickedOnGround
 * Class / struct (namespace): CTaskSimpleBeKickedOnGround
 * Signature: void ~CTaskSimpleBeKickedOnGround(CTaskSimpleBeKickedOnGround * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTaskSimpleBeKickedOnGround * | CTaskSimpleBeKickedOnGround
 */

/* TaskAttack.cpp:4239
   DWARF DIE: eabdec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleBeKickedOnGround(CTaskSimpleBeKickedOnGround * this)
    */

void __thiscall
CTaskSimpleBeKickedOnGround::~CTaskSimpleBeKickedOnGround(CTaskSimpleBeKickedOnGround *this)

{
  CAnimBlendAssociation *pCVar1;
  
  pCVar1 = this->m_pAnim;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleBeKickedOnGround_00933a78;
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
| 0 | `0x6e18b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6e18b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e18bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x10000053, 8)` | Store value to memory address |
| 3 | `0x6e18bc` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x933a78, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e18bc` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6e18bc` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e18bc` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e18bc` | **CAST** | `(unique, 0x10000053, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 8 | `0x6e18c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6e18c0` | **CBRANCH** | `` | `(ram, 0x6e18e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6e18c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 11 | `0x6e18c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e18d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6e18d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e18dc` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000013, 8), (...` | Direct function call |
| 15 | `0x6e18dc` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e18ec` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x1000005b, 8)` | Direct function call |
| 17 | `0x6e18ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x6e18ec` | **CAST** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| pCVar1 | (register, 0x4040, 8) | ? | — | 19 | 105 | 86 |
| this | (register, 0x4000, 8) | ? | — | 103 | 110 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleBeKickedOnGround * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e189c | — |
| block_1 | BlockNode | B1 | 0x6e18c4 | — |
| block_2 | BlockNode | B2 | 0x6e18e0 | — |
| stmt_0 | StmtNode | load | 0x6e18b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e18b0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6e18bc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e18bc | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x933a78, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e18bc | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e18bc | 5 |
| expr_11 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e18bc | 6 |
| expr_13 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e18bc | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e18c0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6e18c0 | 9 |
| expr_19 | ExprNode | None (ram, 0x6e18e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | store | 0x6e18c8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e18c8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6e18d0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e18d0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6e18dc | 14 |
| expr_29 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000013, 8), (con... | — | — |
| stmt_30 | StmtNode | assignment | 0x6e18dc | 15 |
| expr_31 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6e18ec | 16 |
| expr_33 | ExprNode | None (ram, 0x330470, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_34 | StmtNode | return | 0x6e18ec | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e18ec | 18 |
| expr_37 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e18b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6e18b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6e18bc | *((unique, 0x1000004b, 8)) = (unique, 0x10000053, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | exact |
| 3 | 0x6e18bc | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x933a78, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x933a78, 8) | inferred |
| 4 | 0x6e18bc | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6e18bc | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6e18bc | (unique, 0x1000004b, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e18bc | (unique, 0x10000053, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000001b, 8) | inferred |
| 8 | 0x6e18c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6e18c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6e18e0, 1) |  | (ram, 0x6e18e0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6e18c8 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 11 | 0x6e18c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 12 | 0x6e18d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6e18d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x6e18dc | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000013, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000013, 8),... | inferred |
| 15 | 0x6e18dc | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 16 | 0x6e18ec | (ram, 0x330470, 8)((unique, 0x1000005b, 8)) |  | (ram, 0x330470, 8), (unique, 0x1000005b, 8) | inferred |
| 17 | 0x6e18ec | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x6e18ec | (unique, 0x1000005b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6e189c\n0x6e18c0"]
    BB1["Block 1\n0x6e18c4\n0x6e18dc"]
    BB2["Block 2\n0x6e18e0\n0x6e18ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e189c | 0x6e18c0 | 0 | 2 |
| 1 | 0x6e18c4 | 0x6e18dc | 1 | 1 |
| 2 | 0x6e18e0 | 0x6e18ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6e189c\n0x6e18c3"]
    BB1["Block 1\n0x6e18c4\n0x6e18df"]
    BB2["Block 2\n0x6e18e0\n0x6e18ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e189c | 0x6e18c3 | 10 |
| 1 | 0x6e18c4 | 0x6e18df | 7 |
| 2 | 0x6e18e0 | 0x6e18ef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleBeKickedOnGround * |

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
    _CTaskSimpleBeKickedOnGround["~CTaskSimpleBeKickedOnGround"]
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleBeKickedOnGround -->|"call"| SetFinishCallback_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleBeKickedOnGround -->|"call"| _CTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6e18dc` | No | Yes | SetFinishCallback |
| `~CTask` | `CTask` | `0x330470` | `0x6e18ec` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ee48` | — | — | INDIRECTION | No | Yes |
| `0x8eb378` | — | — | DATA | No | Yes |
| `0x933a78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleBeKickedOnGround::~CTaskSimpleBeKickedOnGround | CTaskSimpleBeKickedOnGround | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleBeKickedOnGround`

```mermaid
classDiagram
    class CTaskSimpleBeKickedOnGround {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleBeKickedOnGround()
        virtual ~CTaskSimpleBeKickedOnGround()
        virtual ~CTaskSimpleBeKickedOnGround()
        virtual MakeAbortable()
        FinishAnimBeKickedOnGroundCB()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933a68`
