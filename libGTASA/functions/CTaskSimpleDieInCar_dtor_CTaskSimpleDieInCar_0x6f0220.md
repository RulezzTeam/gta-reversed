# Function: `~CTaskSimpleDieInCar`

> **Qualified Name:** `CTaskSimpleDieInCar::~CTaskSimpleDieInCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f0220` |
| **Signature** | `void ~CTaskSimpleDieInCar(CTaskSimpleDieInCar * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDieInCar` |
| **Class** | `CTaskSimpleDieInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6f0220` .. `0x6f026f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:479
DWARF DIE: ed263a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CTaskSimpleDieInCar(CTaskSimpleDieInCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f0220
 * Qualified namespace: CTaskSimpleDieInCar
 * Class / struct (namespace): CTaskSimpleDieInCar
 * Signature: void ~CTaskSimpleDieInCar(CTaskSimpleDieInCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: operator_delete @ 0x326c30 | CTask
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CTaskSimpleDieInCar * | CTaskSimpleDieInCar
 */

/* TaskBasic.cpp:479
   DWARF DIE: ed263a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CTaskSimpleDieInCar(CTaskSimpleDieInCar * this) */

void __thiscall CTaskSimpleDieInCar::~CTaskSimpleDieInCar(CTaskSimpleDieInCar *this)

{
  CAnimBlendAssociation *this_00;
  
                    /* Begin: inline void ~CTaskSimpleDie(CTaskSimpleDie * this) */
  this_00 = (this->super_CTaskSimpleDie).m_pAnim;
  (this->super_CTaskSimpleDie).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleDie_009345a8;
  if (this_00 != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetFinishCallback
              (this_00,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
  }
  CTask::~CTask((CTask *)this);
  CTask::operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f0234` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f0234` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f0234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f0240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x10000064, 8)` | Store value to memory address |
| 4 | `0x6f0240` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x9345a8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f0240` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f0240` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f0240` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f0240` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f0240` | **CAST** | `(unique, 0x10000064, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 10 | `0x6f0244` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6f0244` | **CBRANCH** | `` | `(ram, 0x6f0258, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f0254` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8), (...` | Direct function call |
| 13 | `0x6f0254` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f025c` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x1000006c, 8)` | Direct function call |
| 15 | `0x6f025c` | **CAST** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x6f026c` | **CALL** | `` | `(ram, 0x326c30, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x6f026c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this_00 | (register, 0x4000, 8) | ? | — | 19 | 38 | 19 |
| this | (register, 0x4000, 8) | ? | — | 52 | 117 | 65 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDieInCar * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f0220 | — |
| block_1 | BlockNode | B1 | 0x6f0248 | — |
| block_2 | BlockNode | B2 | 0x6f0258 | — |
| stmt_0 | StmtNode | load | 0x6f0234 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f0234 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f0234 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002c, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6f0240 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x10000064, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f0240 | 4 |
| expr_9 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x9345a8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f0240 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f0240 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f0240 | 7 |
| expr_15 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f0240 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f0240 | 9 |
| expr_19 | ExprNode | (unique, 0x10000064, 8) (unique, 0x10000024, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f0244 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6f0244 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f0258, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6f0254 | 12 |
| expr_25 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8), (con... | — | — |
| stmt_26 | StmtNode | assignment | 0x6f0254 | 13 |
| expr_27 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6f025c | 14 |
| expr_29 | ExprNode | None (ram, 0x330470, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f025c | 15 |
| expr_31 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6f026c | 16 |
| expr_33 | ExprNode | None (ram, 0x326c30, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x6f026c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f0234 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f0234 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f0234 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002c, 8), (const, 0x30, 8) | inferred |
| 3 | 0x6f0240 | *((unique, 0x1000005c, 8)) = (unique, 0x10000064, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x10000064, 8) | exact |
| 4 | 0x6f0240 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x9345a8, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x9345a8, 8) | inferred |
| 5 | 0x6f0240 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f0240 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f0240 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6f0240 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6f0240 | (unique, 0x10000064, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x10000064, 8) | (unique, 0x10000024, 8) | inferred |
| 10 | 0x6f0244 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f0244 | if ((unique, 0x31600, 1)) goto (ram, 0x6f0258, 1) |  | (ram, 0x6f0258, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6f0254 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000001c, 8), (const, 0x0, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8),... | inferred |
| 13 | 0x6f0254 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 14 | 0x6f025c | (ram, 0x330470, 8)((unique, 0x1000006c, 8)) |  | (ram, 0x330470, 8), (unique, 0x1000006c, 8) | inferred |
| 15 | 0x6f025c | (unique, 0x1000006c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x6f026c | (ram, 0x326c30, 8)((register, 0x4000, 8)) |  | (ram, 0x326c30, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x6f026c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0220\n0x6f0244"]
    BB1["Block 1\n0x6f0248\n0x6f0254"]
    BB2["Block 2\n0x6f0258\n0x6f026c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f0220 | 0x6f0244 | 0 | 2 |
| 1 | 0x6f0248 | 0x6f0254 | 1 | 1 |
| 2 | 0x6f0258 | 0x6f026c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6f0220\n0x6f0247"]
    BB1["Block 1\n0x6f0248\n0x6f0257"]
    BB2["Block 2\n0x6f0258\n0x6f026f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f0220 | 0x6f0247 | 10 |
| 1 | 0x6f0248 | 0x6f0257 | 4 |
| 2 | 0x6f0258 | 0x6f026f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDieInCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000005c, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| call_arg | callee: (ram, 0x326c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleDieInCar["~CTaskSimpleDieInCar"]
    SetFinishCallback_callee["SetFinishCallback"]
    _CTaskSimpleDieInCar -->|"call"| SetFinishCallback_callee
    _CTask_callee["~CTask"]
    _CTaskSimpleDieInCar -->|"call"| _CTask_callee
    operator_delete_callee["operator_delete"]
    _CTaskSimpleDieInCar -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6f0254` | No | Yes | SetFinishCallback |
| `~CTask` | `CTask` | `0x330470` | `0x6f025c` | No | Yes | ~CTask |
| `operator_delete` | `CTask` | `0x326c30` | `0x6f026c` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f5e8` | — | — | INDIRECTION | No | Yes |
| `0x8ed368` | — | — | DATA | No | Yes |
| `0x934618` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleDieInCar::~CTaskSimpleDieInCar | CTaskSimpleDieInCar | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDieInCar`

```mermaid
classDiagram
    class CTaskSimpleDieInCar {
        CTaskSimpleDie super_CTaskSimpleDie
        CreateTask()
        CTaskSimpleDieInCar()
        CreateTask()
        CTaskSimpleDieInCar()
        virtual ~CTaskSimpleDieInCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934600`
