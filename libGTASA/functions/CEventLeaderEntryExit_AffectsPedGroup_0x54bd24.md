# Function: `AffectsPedGroup`

> **Qualified Name:** `CEventLeaderEntryExit::AffectsPedGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54bd24` |
| **Signature** | `bool AffectsPedGroup(CEventLeaderEntryExit * this, CPedGroup * pPedGroup)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventLeaderEntryExit` |
| **Class** | `CEventLeaderEntryExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x54bd24` .. `0x54bd63` |

## Function Metadata

**Comment:**

Events.cpp:7316
DWARF DIE: 7c07bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPedGroup(CEventLeaderEntryExit * this, CPedGroup * pPedGroup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54bd24
 * Qualified namespace: CEventLeaderEntryExit
 * Class / struct (namespace): CEventLeaderEntryExit
 * Signature: bool AffectsPedGroup(CEventLeaderEntryExit * this, CPedGroup * pPedGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CEventLeaderEntryExit * | CEventLeaderEntryExit
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:7316
   DWARF DIE: 7c07bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPedGroup(CEventLeaderEntryExit * this, CPedGroup *
   pPedGroup) */

bool __thiscall
CEventLeaderEntryExit::AffectsPedGroup(CEventLeaderEntryExit *this,CPedGroup *pPedGroup)

{
  bool bVar1;
  CPed *pCVar2;
  
  if ((this->super_CEventAreaCodes).m_pTargetPed == (CPed *)0x0) {
    bVar1 = false;
  }
  else {
    pCVar2 = CPedGroupMembership::GetLeader(&pPedGroup->m_membership);
    bVar1 = pCVar2 == (this->super_CEventAreaCodes).m_pTargetPed;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54bd34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x54bd34` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54bd34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54bd38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x54bd38` | **CBRANCH** | `` | `(ram, 0x54bd54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x54bd3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54bd40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x54bd44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x54bd44` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54bd44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x54bd48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 11 | `0x54bd50` | **BRANCH** | `` | `(ram, 0x54bd58, 1)` | Unconditional jump to target address |
| 12 | `0x54bd54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x54bd58` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x108, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x54bd60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x54bd60` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPedGroup | (register, 0x4008, 8) | ? | — | 101 | 101 | 0 |
| this | (register, 0x4000, 8) | ? | — | 99 | 102 | 3 |
| bVar1 | (register, 0x108, 1) | ? | — | 36 | 90 | 54 |
| bVar1 | (register, 0x4000, 1) | ? | — | 81 | 90 | 9 |
| bVar1 | (register, 0x4000, 1) | ? | — | 90 | 91 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 29 | 36 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| this | CEventLeaderEntryExit * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x54bd58 | COPY@0x54bd60 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 37 | Edges: 36

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54bd24 | — |
| block_1 | BlockNode | B1 | 0x54bd54 | — |
| block_2 | BlockNode | B2 | 0x54bd3c | — |
| block_3 | BlockNode | B3 | 0x54bd58 | — |
| stmt_0 | StmtNode | load | 0x54bd34 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54bd34 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54bd34 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x54bd38 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x54bd38 | 4 |
| expr_9 | ExprNode | None (ram, 0x54bd54, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x54bd3c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | call | 0x54bd40 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | load | 0x54bd44 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54bd44 | 8 |
| expr_17 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54bd44 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54bd48 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x54bd50 | 11 |
| expr_23 | ExprNode | None (ram, 0x54bd58, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x54bd54 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x54bd58 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | return | 0x54bd60 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x54bd60 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54bd34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x54bd34 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x54bd34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8), (const, 0x10, 8) | inferred |
| 3 | 0x54bd38 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x54bd38 | if ((unique, 0x31600, 1)) goto (ram, 0x54bd54, 1) |  | (ram, 0x54bd54, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x54bd3c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 6 | 0x54bd40 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x54bd44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x54bd44 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54bd44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | inferred |
| 10 | 0x54bd48 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x54bd50 | branch((ram, 0x54bd58, 1)) |  | (ram, 0x54bd58, 1) | inferred |
| 12 | 0x54bd54 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x54bd58 | (register, 0x4000, 1) = phi((register, 0x108, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x108, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x54bd60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x54bd60 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x54bd24\n0x54bd38"]
    BB1["Block 1\n0x54bd54\n0x54bd54"]
    BB2["Block 2\n0x54bd3c\n0x54bd50"]
    BB3["Block 3\n0x54bd58\n0x54bd60"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54bd24 | 0x54bd38 | 0 | 2 |
| 1 | 0x54bd54 | 0x54bd54 | 1 | 1 |
| 2 | 0x54bd3c | 0x54bd50 | 1 | 1 |
| 3 | 0x54bd58 | 0x54bd60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x54bd24\n0x54bd3b"]
    BB1["Block 1\n0x54bd3c\n0x54bd53"]
    BB2["Block 2\n0x54bd54\n0x54bd57"]
    BB3["Block 3\n0x54bd58\n0x54bd63"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54bd24 | 0x54bd3b | 6 |
| 1 | 0x54bd3c | 0x54bd53 | 6 |
| 2 | 0x54bd54 | 0x54bd57 | 1 |
| 3 | 0x54bd58 | 0x54bd63 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | this | CEventLeaderEntryExit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPedGroup["AffectsPedGroup"]
    GetLeader_callee["GetLeader"]
    AffectsPedGroup -->|"call"| GetLeader_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x54bd40` | No | Yes | GetLeader |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874950` | — | — | INDIRECTION | No | Yes |
| `0x8c0980` | — | — | DATA | No | Yes |
| `0x92ea68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventLeaderEntryExit::AffectsPedGroup | CEventLeaderEntryExit | WRITE | Yes | Yes |

## Class Context: `CEventLeaderEntryExit`

```mermaid
classDiagram
    class CEventLeaderEntryExit {
        CEventAreaCodes super_CEventAreaCodes
        virtual TakesPriorityOver()
        virtual AffectsPedGroup()
        virtual ~CEventLeaderEntryExit()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ea20`
