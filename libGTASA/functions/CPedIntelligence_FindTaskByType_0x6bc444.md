# Function: `FindTaskByType`

> **Qualified Name:** `CPedIntelligence::FindTaskByType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bc444` |
| **Signature** | `CTask * FindTaskByType(CPedIntelligence * this, int iType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x6bc444` .. `0x6bc4b7` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4256
DWARF DIE: de5553
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * FindTaskByType(CPedIntelligence * this, int iType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bc444
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: CTask * FindTaskByType(CPedIntelligence * this, int iType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTaskByType @ 0x31b9d0 | CTaskManager
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: CTask * | CTask
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4256
   DWARF DIE: de5553
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * FindTaskByType(CPedIntelligence * this, int iType) */

CTask * __thiscall CPedIntelligence::FindTaskByType(CPedIntelligence *this,int iType)

{
  CTaskManager *this_00;
  CTask *pCVar1;
  
                    /* Unresolved local var: CTask * p@[???] */
                    /* Begin: inline CTask * FindTaskDefaultByType(CPedIntelligence * this, int
                       iType) */
  this_00 = &this->m_taskManager;
  pCVar1 = CTaskManager::FindTaskByType(this_00,4,iType);
                    /* Begin: inline CTask * FindTaskPrimaryByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: inline CTask * FindTaskEventResponseByType(CPedIntelligence * this,
                       int iType)
                       Unresolved local var: CTask * p@[???] */
  if (((pCVar1 == (CTask *)0x0) &&
      (pCVar1 = CTaskManager::FindTaskByType(this_00,3,iType), pCVar1 == (CTask *)0x0)) &&
     (pCVar1 = CTaskManager::FindTaskByType(this_00,1,iType), pCVar1 == (CTask *)0x0)) {
    pCVar1 = CTaskManager::FindTaskByType(this_00,2,iType);
    return pCVar1;
  }
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bc454` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6bc464` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x4, 4), (register,...` | Direct function call |
| 2 | `0x6bc468` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6bc468` | **CBRANCH** | `` | `(ram, 0x6bc494, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6bc478` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (register,...` | Direct function call |
| 5 | `0x6bc47c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x6bc47c` | **CBRANCH** | `` | `(ram, 0x6bc494, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6bc48c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (register,...` | Direct function call |
| 8 | `0x6bc490` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x6bc490` | **CBRANCH** | `` | `(ram, 0x6bc4a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6bc494` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6bc49c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x6bc4b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (register,...` | Direct function call |
| 13 | `0x6bc4b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (unique, 0x23700, 8) | ? | — | 31 | 171 | 140 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 64 | 121 | 57 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 31 | 121 | 90 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 40 | 121 | 81 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 47 | 121 | 74 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 81 | 82 | 1 |
| this | (register, 0x4000, 8) | ? | — | 171 | 171 | 0 |
| iType | (register, 0x4008, 4) | ? | — | 31 | 81 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |
| iType | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |
| this | CPedIntelligence * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | 0x6bc494 | RETURN@0x6bc49c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 23

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bc444 | — |
| block_1 | BlockNode | B1 | 0x6bc46c | — |
| block_2 | BlockNode | B2 | 0x6bc480 | — |
| block_3 | BlockNode | B3 | 0x6bc4a0 | — |
| block_4 | BlockNode | B4 | 0x6bc494 | — |
| stmt_0 | StmtNode | assignment | 0x6bc454 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6bc464 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x4, ... | — | — |
| stmt_4 | StmtNode | assignment | 0x6bc468 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6bc468 | 3 |
| expr_7 | ExprNode | None (ram, 0x6bc494, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6bc478 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x3, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x6bc47c | 5 |
| expr_11 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6bc47c | 6 |
| expr_13 | ExprNode | None (ram, 0x6bc494, 1), (unique, 0x31400, 1) | — | — |
| stmt_14 | StmtNode | call | 0x6bc48c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x1, ... | — | — |
| stmt_16 | StmtNode | assignment | 0x6bc490 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6bc490 | 9 |
| expr_19 | ExprNode | None (ram, 0x6bc4a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bc494 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_22 | StmtNode | return | 0x6bc49c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6bc4b4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x2, ... | — | — |
| stmt_26 | StmtNode | return | 0x6bc4b4 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bc454 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x6bc464 | (register, 0x4000, 8) = (ram, 0x31b9d0, 8)((unique, 0x23700, 8), (const, 0x4, 4), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x4, 4), (registe... | inferred |
| 2 | 0x6bc468 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6bc468 | if ((unique, 0x31400, 1)) goto (ram, 0x6bc494, 1) |  | (ram, 0x6bc494, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x6bc478 | (register, 0x4000, 8) = (ram, 0x31b9d0, 8)((unique, 0x23700, 8), (const, 0x3, 4), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (registe... | inferred |
| 5 | 0x6bc47c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6bc47c | if ((unique, 0x31400, 1)) goto (ram, 0x6bc494, 1) |  | (ram, 0x6bc494, 1), (unique, 0x31400, 1) | inferred |
| 7 | 0x6bc48c | (register, 0x4000, 8) = (ram, 0x31b9d0, 8)((unique, 0x23700, 8), (const, 0x1, 4), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (registe... | inferred |
| 8 | 0x6bc490 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6bc490 | if ((unique, 0x31600, 1)) goto (ram, 0x6bc4a0, 1) |  | (ram, 0x6bc4a0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6bc494 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x6bc49c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x6bc4b4 | (register, 0x4000, 8) = (ram, 0x31b9d0, 8)((unique, 0x23700, 8), (const, 0x2, 4), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (registe... | inferred |
| 13 | 0x6bc4b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6bc444\n0x6bc468"]
    BB1["Block 1\n0x6bc46c\n0x6bc47c"]
    BB2["Block 2\n0x6bc480\n0x6bc490"]
    BB3["Block 3\n0x6bc4a0\n0x6bc4b4"]
    BB4["Block 4\n0x6bc494\n0x6bc49c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bc444 | 0x6bc468 | 0 | 2 |
| 1 | 0x6bc46c | 0x6bc47c | 1 | 2 |
| 2 | 0x6bc480 | 0x6bc490 | 1 | 2 |
| 3 | 0x6bc4a0 | 0x6bc4b4 | 1 | 0 |
| 4 | 0x6bc494 | 0x6bc49c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6bc444\n0x6bc46b"]
    BB1["Block 1\n0x6bc46c\n0x6bc47f"]
    BB2["Block 2\n0x6bc480\n0x6bc493"]
    BB3["Block 3\n0x6bc494\n0x6bc49f"]
    BB4["Block 4\n0x6bc4a0\n0x6bc4b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bc444 | 0x6bc46b | 10 |
| 1 | 0x6bc46c | 0x6bc47f | 5 |
| 2 | 0x6bc480 | 0x6bc493 | 5 |
| 3 | 0x6bc494 | 0x6bc49f | 3 |
| 4 | 0x6bc4a0 | 0x6bc4b7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |
| parameter | iType | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b9d0, 8) |
| call_arg | callee: (ram, 0x31b9d0, 8) |
| call_arg | callee: (ram, 0x31b9d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31b9d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindTaskByType["FindTaskByType"]
    FindTaskByType_caller["FindTaskByType"]
    FindTaskByType_caller --> FindTaskByType
    FindTaskByType_callee["FindTaskByType"]
    FindTaskByType -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    FindTaskByType -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    FindTaskByType -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    FindTaskByType -->|"call"| FindTaskByType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTaskByType` | `CTaskManager` | `0x31b9d0` | `0x6bc464` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CTaskManager` | `0x31b9d0` | `0x6bc478` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CTaskManager` | `0x31b9d0` | `0x6bc48c` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CTaskManager` | `0x31b9d0` | `0x6bc4b4` | No | Yes | FindTaskByType |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9457c0` | — | — | DATA | No | Yes |
| `0x328e2c` | CPedIntelligence::FindTaskByType | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87dae0` | — | — | INDIRECTION | No | Yes |
| `0x8e63d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedIntelligence::FindTaskByType | CPedIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

