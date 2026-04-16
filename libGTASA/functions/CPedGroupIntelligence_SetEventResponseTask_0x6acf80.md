# Function: `SetEventResponseTask`

> **Qualified Name:** `CPedGroupIntelligence::SetEventResponseTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6acf80` |
| **Signature** | `void SetEventResponseTask(CPedGroupIntelligence * this, CPed * pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary, int iSlot)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x6acf80` .. `0x6ad007` |

## Function Metadata

**Comment:**

PedGroup.cpp:1004
DWARF DIE: db0c12
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetEventResponseTask(CPedGroupIntelligence * this, CPed * pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary, int iSlot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6acf80
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void SetEventResponseTask(CPedGroupIntelligence * this, CPed * pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary, int iSlot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTask @ 0x6ad008 | CPedGroupIntelligence
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1004
   DWARF DIE: db0c12
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetEventResponseTask(CPedGroupIntelligence * this, CPed * pPed,
   bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary, int iSlot) */

void __thiscall
CPedGroupIntelligence::SetEventResponseTask
          (CPedGroupIntelligence *this,CPed *pPed,bool bMain,CTask *TaskMain,bool bSecondary,
          CTask *TaskSecondary,int iSlot)

{
  CPedGroupIntelligence *extraout_x0;
  CPedGroupIntelligence *this_00;
  
  this_00 = this;
  if (bMain) {
    SetTask(this,pPed,TaskMain,this->m_pedTaskPairs,-1,false);
    this_00 = extraout_x0;
  }
  if (bSecondary) {
    SetTask(this_00,pPed,TaskSecondary,this->m_secondaryPedTaskPairs,iSlot,false);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6acfa8` | **CBRANCH** | `` | `(ram, 0x6acfc8, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 1 | `0x6acfa8` | **COPY** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x6acfac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6acfc4` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 4 | `0x6acfc4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6acfc4` | **COPY** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6 | `0x6acfc8` | **CBRANCH** | `` | `(ram, 0x6acff4, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6acfc8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000003e, 8), (unique, 0x10000036, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6acfe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6acff0` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 10 | `0x6acff0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x6ad004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 52 | 91 | 39 |
| TaskMain | (register, 0x4018, 8) | ? | — | 52 | 52 | 0 |
| this_00 | (unique, 0x10000036, 8) | ? | — | 143 | 210 | 67 |
| this_00 | (unique, 0x1000003e, 8) | ? | — | 143 | 211 | 68 |
| this_00 | (register, 0x4000, 8) | ? | — | 91 | 143 | 52 |
| bMain | (register, 0x4010, 1) | ? | — | 37 | 37 | 0 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 141 | 210 | 69 |
| TaskSecondary | (register, 0x4028, 8) | ? | — | 91 | 91 | 0 |
| bSecondary | (register, 0x4020, 1) | ? | — | 57 | 57 | 0 |
| iSlot | (register, 0x4030, 4) | ? | — | 91 | 91 | 0 |
| this | (register, 0x4000, 8) | ? | — | 52 | 211 | 159 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| TaskMain | CTask * | 1 |
| bMain | bool | 1 |
| TaskSecondary | CTask * | 1 |
| bSecondary | bool | 1 |
| iSlot | int | 1 |
| this | CPedGroupIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x6acfc8 | CALL@0x6acff0 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 19

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6acf80 | — |
| block_1 | BlockNode | B1 | 0x6acfac | — |
| block_2 | BlockNode | B2 | 0x6acfc8 | — |
| block_3 | BlockNode | B3 | 0x6acff4 | — |
| block_4 | BlockNode | B4 | 0x6acfcc | — |
| stmt_0 | StmtNode | branch | 0x6acfa8 | 0 |
| expr_1 | ExprNode | None (ram, 0x6acfc8, 1), (register, 0x4010, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6acfa8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6acfac | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6acfc4 | 3 |
| expr_7 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_8 | StmtNode | assignment | 0x6acfc4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x34, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6acfc4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6acfc8 | 6 |
| expr_13 | ExprNode | None (ram, 0x6acff4, 1), (register, 0x4020, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6acfc8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (unique, 0x1000003e, 8), (unique, 0x10000036, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6acfe4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x118, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6acff0 | 9 |
| expr_19 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_20 | StmtNode | return | 0x6acff0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x6ad004 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6acfa8 | if ((register, 0x4010, 1)) goto (ram, 0x6acfc8, 1) |  | (ram, 0x6acfc8, 1), (register, 0x4010, 1) | inferred |
| 1 | 0x6acfa8 | (unique, 0x1000003e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x6acfac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6acfc4 | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4018, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 4 | 0x6acfc4 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x34, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x34, 4) | inferred |
| 5 | 0x6acfc4 | (unique, 0x10000036, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x6acfc8 | if ((register, 0x4020, 1)) goto (ram, 0x6acff4, 1) |  | (ram, 0x6acff4, 1), (register, 0x4020, 1) | inferred |
| 7 | 0x6acfc8 | (register, 0x4000, 8) = phi((unique, 0x1000003e, 8), (unique, 0x10000036, 8)) | (register, 0x4000, 8) | (unique, 0x1000003e, 8), (unique, 0x10000036, 8) | inferred |
| 8 | 0x6acfe4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 9 | 0x6acff0 | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4028, 8), (unique, 0x23700, 8), (register, 0x4030, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 10 | 0x6acff0 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x6ad004 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6acf80\n0x6acfa8"]
    BB1["Block 1\n0x6acfac\n0x6acfc4"]
    BB2["Block 2\n0x6acfc8\n0x6acfc8"]
    BB3["Block 3\n0x6acff4\n0x6ad004"]
    BB4["Block 4\n0x6acfcc\n0x6acff0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6acf80 | 0x6acfa8 | 0 | 2 |
| 1 | 0x6acfac | 0x6acfc4 | 1 | 1 |
| 2 | 0x6acfc8 | 0x6acfc8 | 2 | 2 |
| 3 | 0x6acff4 | 0x6ad004 | 1 | 0 |
| 4 | 0x6acfcc | 0x6acff0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6acf80\n0x6acfab"]
    BB1["Block 1\n0x6acfac\n0x6acfc7"]
    BB2["Block 2\n0x6acfc8\n0x6acfcb"]
    BB3["Block 3\n0x6acfcc\n0x6acff3"]
    BB4["Block 4\n0x6acff4\n0x6ad007"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6acf80 | 0x6acfab | 11 |
| 1 | 0x6acfac | 0x6acfc7 | 7 |
| 2 | 0x6acfc8 | 0x6acfcb | 1 |
| 3 | 0x6acfcc | 0x6acff3 | 10 |
| 4 | 0x6acff4 | 0x6ad007 | 5 |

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
| parameter | pPed | CPed * |
| parameter | TaskMain | CTask * |
| parameter | bMain | bool |
| parameter | TaskSecondary | CTask * |
| parameter | bSecondary | bool |
| parameter | iSlot | int |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEventResponseTask["SetEventResponseTask"]
    SetEventResponseTask_caller["SetEventResponseTask"]
    SetEventResponseTask_caller --> SetEventResponseTask
    SetTask_callee["SetTask"]
    SetEventResponseTask -->|"call"| SetTask_callee
    SetTask_callee["SetTask"]
    SetEventResponseTask -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEventResponseTask` | `CPedGroupIntelligence` | `0x3252d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6acfc4` | No | No |  |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6acff0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943a18` | — | — | DATA | No | Yes |
| `0x3252dc` | CPedGroupIntelligence::SetEventResponseTask | CPedGroupIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d4f8` | — | — | INDIRECTION | No | Yes |
| `0x8e4980` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPedGroupIntelligence::SetEventResponseTask | CPedGroupIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedGroupIntelligence`

```mermaid
classDiagram
    class CPedGroupIntelligence {
        CPedGroup * m_pPedGroup
        CEventGroupEvent * m_pCurrentEvent
        CEventGroupEvent * m_pHighestPriorityEvent
        CPedTaskPair[8] m_pedTaskPairs
        CPedTaskPair[8] m_secondaryPedTaskPairs
        SetGroupDecisionMakerType()
        FlushTasks()
        SetDefaultTaskAllocatorType()
        ComputeDefaultTasks()
        Flush()
    }
    note "No inheritance relations found"
```

