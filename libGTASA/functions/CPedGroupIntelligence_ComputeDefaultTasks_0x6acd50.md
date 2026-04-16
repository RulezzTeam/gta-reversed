# Function: `ComputeDefaultTasks`

> **Qualified Name:** `CPedGroupIntelligence::ComputeDefaultTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6acd50` |
| **Signature** | `void ComputeDefaultTasks(CPedGroupIntelligence * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6acd50` .. `0x6acd9f` |

## Function Metadata

**Comment:**

PedGroup.cpp:1619
DWARF DIE: db09a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeDefaultTasks(CPedGroupIntelligence * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6acd50
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void ComputeDefaultTasks(CPedGroupIntelligence * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlushTasks @ 0x6ae4bc | CPedGroupIntelligence
 * CALLEE: ? @ (register, 0x4018, 8) | (global)
 * TYPE: CPedGroupDefaultTaskAllocator * | CPedGroupDefaultTaskAllocator
 * TYPE: CPed * | CPed
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1619
   DWARF DIE: db09a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeDefaultTasks(CPedGroupIntelligence * this, CPed * pPed) */

void __thiscall CPedGroupIntelligence::ComputeDefaultTasks(CPedGroupIntelligence *this,CPed *pPed)

{
  CPedGroupDefaultTaskAllocator *pCVar1;
  
  FlushTasks(this,this->m_defaultPedTaskPairs,pPed);
  pCVar1 = this->m_pDefaultTaskAllocator;
  if (pCVar1 != (CPedGroupDefaultTaskAllocator *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006acd90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**pCVar1->_vptr_CPedGroupDefaultTaskAllocator)(pCVar1,this->m_pPedGroup,pPed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6acd64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6acd6c` | **CALL** | `` | `(ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 2 | `0x6acd70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6acd70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6acd74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6acd74` | **CBRANCH** | `` | `(ram, 0x6acd94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6acd78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 7 | `0x6acd78` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6acd7c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 9 | `0x6acd7c` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6acd88` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 11 | `0x6acd90` | **CALLIND** | `` | `(register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 12 | `0x6acd90` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 13 | `0x6acd9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 32 | 112 | 80 |
| pPed | (register, 0x4008, 8) | ? | — | 30 | 56 | 26 |
| this | (register, 0x4000, 8) | ? | — | 30 | 113 | 83 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CPedGroupIntelligence * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6acd50 | — |
| block_1 | BlockNode | B1 | 0x6acd94 | — |
| block_2 | BlockNode | B2 | 0x6acd78 | — |
| stmt_0 | StmtNode | assignment | 0x6acd64 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6acd6c | 1 |
| expr_3 | ExprNode | None (ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_4 | StmtNode | load | 0x6acd70 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6acd70 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x418, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6acd74 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6acd74 | 5 |
| expr_11 | ExprNode | None (ram, 0x6acd94, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6acd78 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6acd78 | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6acd7c | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6acd7c | 9 |
| expr_19 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6acd88 | 10 |
| expr_21 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6acd90 | 11 |
| expr_23 | ExprNode | None (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_24 | StmtNode | return | 0x6acd90 | 12 |
| expr_25 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | return | 0x6acd9c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6acd64 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 1 | 0x6acd6c | (ram, 0x6ae4bc, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 2 | 0x6acd70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6acd70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 4 | 0x6acd74 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6acd74 | if ((unique, 0x31600, 1)) goto (ram, 0x6acd94, 1) |  | (ram, 0x6acd94, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6acd78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 7 | 0x6acd78 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6acd7c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 9 | 0x6acd7c | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6acd88 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 11 | 0x6acd90 | (register, 0x4018, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4008, 8)) |  | (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 12 | 0x6acd90 | return  |  | (const, 0x1, 4) | inferred |
| 13 | 0x6acd9c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6acd50\n0x6acd74"]
    BB1["Block 1\n0x6acd94\n0x6acd9c"]
    BB2["Block 2\n0x6acd78\n0x6acd90"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6acd50 | 0x6acd74 | 0 | 2 |
| 1 | 0x6acd94 | 0x6acd9c | 1 | 0 |
| 2 | 0x6acd78 | 0x6acd90 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6acd50\n0x6acd77"]
    BB1["Block 1\n0x6acd78\n0x6acd93"]
    BB2["Block 2\n0x6acd94\n0x6acd9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6acd50 | 0x6acd77 | 10 |
| 1 | 0x6acd78 | 0x6acd93 | 7 |
| 2 | 0x6acd94 | 0x6acd9f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CPedGroupIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ae4bc, 8) |
| call_arg | callee: (register, 0x4018, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeDefaultTasks["ComputeDefaultTasks"]
    ComputeDefaultTasks_caller["ComputeDefaultTasks"]
    ComputeDefaultTasks_caller --> ComputeDefaultTasks
    FlushTasks_callee["FlushTasks"]
    ComputeDefaultTasks -->|"call"| FlushTasks_callee
    None_callee[""]
    ComputeDefaultTasks --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeDefaultTasks` | `CPedGroupIntelligence` | `0x320750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FlushTasks` | `CPedGroupIntelligence` | `0x6ae4bc` | `0x6acd6c` | No | No |  |
| `(register, 0x4018, 8)` | `—` | `(register, 0x4018, 8)` | `0x6acd90` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941458` | — | — | DATA | No | Yes |
| `0x32075c` | CPedGroupIntelligence::ComputeDefaultTasks | CPedGroupIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d4d8` | — | — | INDIRECTION | No | Yes |
| `0x8e4900` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroupIntelligence::ComputeDefaultTasks | CPedGroupIntelligence | WRITE | Yes | Yes |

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

