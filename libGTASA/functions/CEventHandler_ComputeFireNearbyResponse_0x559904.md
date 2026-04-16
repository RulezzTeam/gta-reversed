# Function: `ComputeFireNearbyResponse`

> **Qualified Name:** `CEventHandler::ComputeFireNearbyResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x559904` |
| **Signature** | `void ComputeFireNearbyResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x559904` .. `0x55994f` |

## Function Metadata

**Comment:**

EventHandler.cpp:6725
DWARF DIE: 7edf93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeFireNearbyResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x559904
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeFireNearbyResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexExtinguishFires @ 0x32d410 | CTaskComplexExtinguishFires
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexExtinguishFires * | CTaskComplexExtinguishFires
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:6725
   DWARF DIE: 7edf93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeFireNearbyResponse(CEventHandler * this, CEvent * pEvent,
   CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeFireNearbyResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CTaskComplexExtinguishFires *this_00;
  
                    /* Unresolved local var: CEventFireNearby * pEventFireNearby@[???]
                       Unresolved local var: int iTaskType@[???] */
                    /* Begin: inline int GetResponseTaskType(CEventEditableResponse * this) */
  if (*(short *)&pEvent->field_0xe == 200) {
    this_00 = (CTaskComplexExtinguishFires *)0x0;
  }
  else {
    if (*(short *)&pEvent->field_0xe != 0x25c) {
      return;
    }
    this_00 = CTask::operator_new(0x20);
    CTaskComplexExtinguishFires::CTaskComplexExtinguishFires(this_00);
  }
  this->m_pTaskEventResponse = (CTask *)this_00;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x559910` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 1 | `0x559910` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x559910` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 3 | `0x559918` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 4 | `0x55991c` | **CBRANCH** | `` | `(ram, 0x55993c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x559920` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x25c, 2)` | Integer inequality comparison (!=) |
| 6 | `0x559924` | **CBRANCH** | `` | `(ram, 0x559944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x55992c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 8 | `0x559934` | **CALL** | `` | `(ram, 0x32d410, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x559938` | **BRANCH** | `` | `(ram, 0x559940, 1)` | Unconditional jump to target address |
| 10 | `0x55993c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x559940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000032, 8)` | Store value to memory address |
| 12 | `0x559940` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x559940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x559940` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 15 | `0x55994c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x55994c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| this_00 | (register, 0x4000, 8) | ? | — | 48 | 143 | 95 |
| this_00 | (register, 0x40a0, 8) | ? | — | 143 | 170 | 27 |
| this_00 | (register, 0x40a0, 8) | ? | — | 70 | 143 | 73 |
| this | (register, 0x4000, 8) | ? | — | 168 | 168 | 0 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4008, 8) | ? | — | 167 | 167 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTaskActiveSimplest | CTask * | 1 |
| this | CEventHandler * | 1 |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | 0x559940 | CAST@0x559940 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 9

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x559904 | — |
| block_1 | BlockNode | B1 | 0x55993c | — |
| block_2 | BlockNode | B2 | 0x559920 | — |
| block_3 | BlockNode | B3 | 0x559944 | — |
| block_4 | BlockNode | B4 | 0x559928 | — |
| block_5 | BlockNode | B5 | 0x559940 | — |
| stmt_0 | StmtNode | load | 0x559910 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x559910 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x559910 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x559918 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xc8, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x55991c | 4 |
| expr_9 | ExprNode | None (ram, 0x55993c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x559920 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x25c, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x559924 | 6 |
| expr_13 | ExprNode | None (ram, 0x559944, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | call | 0x55992c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | call | 0x559934 | 8 |
| expr_17 | ExprNode | None (ram, 0x32d410, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x559938 | 9 |
| expr_19 | ExprNode | None (ram, 0x559940, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x55993c | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x559940 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000032, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x559940 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x559940 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x559940 | 14 |
| expr_29 | ExprNode | (unique, 0x10000032, 8) (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | return | 0x55994c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | return | 0x55994c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x559910 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 1 | 0x559910 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 2 | 0x559910 | (unique, 0x1000002a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000002a, 8) | (unique, 0xbe00, 8) | inferred |
| 3 | 0x559918 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xc8, 2) | inferred |
| 4 | 0x55991c | if ((register, 0x108, 1)) goto (ram, 0x55993c, 1) |  | (ram, 0x55993c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x559920 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x25c, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x25c, 2) | inferred |
| 6 | 0x559924 | if ((register, 0x108, 1)) goto (ram, 0x559944, 1) |  | (ram, 0x559944, 1), (register, 0x108, 1) | inferred |
| 7 | 0x55992c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 8 | 0x559934 | (ram, 0x32d410, 8)((register, 0x4000, 8)) |  | (ram, 0x32d410, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x559938 | branch((ram, 0x559940, 1)) |  | (ram, 0x559940, 1) | inferred |
| 10 | 0x55993c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x559940 | *((unique, 0xc200, 8)) = (unique, 0x10000032, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000032, 8) | exact |
| 12 | 0x559940 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 13 | 0x559940 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 14 | 0x559940 | (unique, 0x10000032, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000032, 8) | (register, 0x40a0, 8) | inferred |
| 15 | 0x55994c | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x55994c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x559904\n0x55991c"]
    BB1["Block 1\n0x55993c\n0x55993c"]
    BB2["Block 2\n0x559920\n0x559924"]
    BB3["Block 3\n0x559944\n0x55994c"]
    BB4["Block 4\n0x559928\n0x559938"]
    BB5["Block 5\n0x559940\n0x55994c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x559904 | 0x55991c | 0 | 2 |
| 1 | 0x55993c | 0x55993c | 1 | 1 |
| 2 | 0x559920 | 0x559924 | 1 | 2 |
| 3 | 0x559944 | 0x55994c | 1 | 0 |
| 4 | 0x559928 | 0x559938 | 1 | 1 |
| 5 | 0x559940 | 0x55994c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x559904\n0x55991f"]
    BB1["Block 1\n0x559920\n0x559927"]
    BB2["Block 2\n0x559928\n0x55993b"]
    BB3["Block 3\n0x55993c\n0x55993f"]
    BB4["Block 4\n0x559940\n0x559943"]
    BB5["Block 5\n0x559944\n0x55994f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x559904 | 0x55991f | 7 |
| 1 | 0x559920 | 0x559927 | 2 |
| 2 | 0x559928 | 0x55993b | 5 |
| 3 | 0x55993c | 0x55993f | 1 |
| 4 | 0x559940 | 0x559943 | 1 |
| 5 | 0x559944 | 0x55994f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | this | CEventHandler * |
| parameter | pTaskActive | CTask * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d410, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeFireNearbyResponse["ComputeFireNearbyResponse"]
    operator_new_callee["operator_new"]
    ComputeFireNearbyResponse -->|"call"| operator_new_callee
    CTaskComplexExtinguishFires_callee["CTaskComplexExtinguishFires"]
    ComputeFireNearbyResponse -->|"call"| CTaskComplexExtinguishFires_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x55992c` | No | Yes | operator_new |
| `CTaskComplexExtinguishFires` | `CTaskComplexExtinguishFires` | `0x32d410` | `0x559934` | No | Yes | CTaskComplexExtinguishFires |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875350` | — | — | INDIRECTION | No | Yes |
| `0x8c2ce8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventHandler::ComputeFireNearbyResponse | CEventHandler | WRITE | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

