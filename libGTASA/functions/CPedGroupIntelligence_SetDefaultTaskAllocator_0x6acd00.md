# Function: `SetDefaultTaskAllocator`

> **Qualified Name:** `CPedGroupIntelligence::SetDefaultTaskAllocator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6acd00` |
| **Signature** | `void SetDefaultTaskAllocator(CPedGroupIntelligence * this, CPedGroupDefaultTaskAllocator * p)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupIntelligence` |
| **Class** | `CPedGroupIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6acd00` .. `0x6acd4f` |

## Function Metadata

**Comment:**

PedGroup.cpp:835
DWARF DIE: db0958
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetDefaultTaskAllocator(CPedGroupIntelligence * this, CPedGroupDefaultTaskAllocator * p)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6acd00
 * Qualified namespace: CPedGroupIntelligence
 * Class / struct (namespace): CPedGroupIntelligence
 * Signature: void SetDefaultTaskAllocator(CPedGroupIntelligence * this, CPedGroupDefaultTaskAllocator * p)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlushTasks @ 0x6ae4bc | CPedGroupIntelligence
 * CALLEE: ? @ (register, 0x4018, 8) | (global)
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CPedGroupDefaultTaskAllocator * | CPedGroupDefaultTaskAllocator
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:835
   DWARF DIE: db0958
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetDefaultTaskAllocator(CPedGroupIntelligence * this,
   CPedGroupDefaultTaskAllocator * p) */

void __thiscall
CPedGroupIntelligence::SetDefaultTaskAllocator
          (CPedGroupIntelligence *this,CPedGroupDefaultTaskAllocator *p)

{
  CPedGroupDefaultTaskAllocator *pCVar1;
  
  this->m_pDefaultTaskAllocator = p;
                    /* Begin: inline void ComputeDefaultTasks(CPedGroupIntelligence * this, CPed *
                       pPed) */
  FlushTasks(this,this->m_defaultPedTaskPairs,(CPed *)0x0);
  pCVar1 = this->m_pDefaultTaskAllocator;
  if (pCVar1 != (CPedGroupDefaultTaskAllocator *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006acd40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**pCVar1->_vptr_CPedGroupDefaultTaskAllocator)(pCVar1,this->m_pPedGroup,0);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6acd10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x6acd10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6acd14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6acd1c` | **CALL** | `` | `(ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 4 | `0x6acd20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6acd20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6acd24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x6acd24` | **CBRANCH** | `` | `(ram, 0x6acd44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6acd28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 9 | `0x6acd28` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6acd2c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 11 | `0x6acd2c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6acd38` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 13 | `0x6acd40` | **CALLIND** | `` | `(register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 14 | `0x6acd40` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 15 | `0x6acd4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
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
| this | (register, 0x4000, 8) | ? | — | 28 | 102 | 74 |
| p | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 30 | 101 | 71 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupIntelligence * | 1 |
| p | CPedGroupDefaultTaskAllocator * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6acd00 | — |
| block_1 | BlockNode | B1 | 0x6acd44 | — |
| block_2 | BlockNode | B2 | 0x6acd28 | — |
| stmt_0 | StmtNode | store | 0x6acd10 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6acd10 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x418, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6acd14 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x318, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6acd1c | 3 |
| expr_7 | ExprNode | None (ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_8 | StmtNode | load | 0x6acd20 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6acd20 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x418, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6acd24 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6acd24 | 7 |
| expr_15 | ExprNode | None (ram, 0x6acd44, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6acd28 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6acd28 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6acd2c | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6acd2c | 11 |
| expr_23 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6acd38 | 12 |
| expr_25 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6acd40 | 13 |
| expr_27 | ExprNode | None (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_28 | StmtNode | return | 0x6acd40 | 14 |
| expr_29 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | return | 0x6acd4c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6acd10 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 1 | 0x6acd10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 2 | 0x6acd14 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x318, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x318, 8) | inferred |
| 3 | 0x6acd1c | (ram, 0x6ae4bc, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 8)) |  | (ram, 0x6ae4bc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 4 | 0x6acd20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6acd20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 6 | 0x6acd24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6acd24 | if ((unique, 0x31600, 1)) goto (ram, 0x6acd44, 1) |  | (ram, 0x6acd44, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x6acd28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 9 | 0x6acd28 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6acd2c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 11 | 0x6acd2c | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6acd38 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 13 | 0x6acd40 | (register, 0x4018, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8)) |  | (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 14 | 0x6acd40 | return  |  | (const, 0x1, 4) | inferred |
| 15 | 0x6acd4c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6acd00\n0x6acd24"]
    BB1["Block 1\n0x6acd44\n0x6acd4c"]
    BB2["Block 2\n0x6acd28\n0x6acd40"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6acd00 | 0x6acd24 | 0 | 2 |
| 1 | 0x6acd44 | 0x6acd4c | 1 | 0 |
| 2 | 0x6acd28 | 0x6acd40 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6acd00\n0x6acd27"]
    BB1["Block 1\n0x6acd28\n0x6acd43"]
    BB2["Block 2\n0x6acd44\n0x6acd4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6acd00 | 0x6acd27 | 10 |
| 1 | 0x6acd28 | 0x6acd43 | 7 |
| 2 | 0x6acd44 | 0x6acd4f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupIntelligence * |
| parameter | p | CPedGroupDefaultTaskAllocator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x6ae4bc, 8) |
| call_arg | callee: (register, 0x4018, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDefaultTaskAllocator["SetDefaultTaskAllocator"]
    FlushTasks_callee["FlushTasks"]
    SetDefaultTaskAllocator -->|"call"| FlushTasks_callee
    None_callee[""]
    SetDefaultTaskAllocator --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FlushTasks` | `CPedGroupIntelligence` | `0x6ae4bc` | `0x6acd1c` | No | No |  |
| `(register, 0x4018, 8)` | `—` | `(register, 0x4018, 8)` | `0x6acd40` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d4d0` | — | — | INDIRECTION | No | Yes |
| `0x8e48e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroupIntelligence::SetDefaultTaskAllocator | CPedGroupIntelligence | WRITE | Yes | Yes |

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

