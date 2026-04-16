# Function: `GetRecordAssociatedWithEvent`

> **Qualified Name:** `CPedScriptedTaskRecord::GetRecordAssociatedWithEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0018` |
| **Signature** | `CPedScriptedTaskRecordData * GetRecordAssociatedWithEvent(CEventScriptCommand * p)` |
| **Return Type** | `CPedScriptedTaskRecordData *` |
| **Namespace** | `CPedScriptedTaskRecord` |
| **Class** | `CPedScriptedTaskRecord` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x6c0018` .. `0x6c004b` |

## Function Metadata

**Comment:**

PedTaskRecord.cpp:140
DWARF DIE: df5b53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0018
 * Qualified namespace: CPedScriptedTaskRecord
 * Class / struct (namespace): CPedScriptedTaskRecord
 * Signature: CPedScriptedTaskRecordData * GetRecordAssociatedWithEvent(CEventScriptCommand * p)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventScriptCommand * | CEventScriptCommand
 * TYPE: CPedScriptedTaskRecordData * | CPedScriptedTaskRecordData
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedTaskRecord.cpp:140
   DWARF DIE: df5b53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CPedScriptedTaskRecordData *
CPedScriptedTaskRecord::GetRecordAssociatedWithEvent(CEventScriptCommand *p)

{
  CPedScriptedTaskRecordData *pCVar1;
  long lVar2;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: CPedScriptedTaskRecordData * pRecord@[???] */
  pCVar1 = ms_scriptedTasks;
  lVar2 = -1;
  do {
    if (pCVar1->m_pEvent == p) {
      return pCVar1;
    }
    lVar2 = lVar2 + 1;
    pCVar1 = pCVar1 + 1;
  } while (lVar2 < 0x7f);
  return (CPedScriptedTaskRecordData *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c0020` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xd8c8d8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6c0024` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 2 | `0x6c0028` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6c0028` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6c0028` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6c0028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c002c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 7 | `0x6c0030` | **CBRANCH** | `` | `(ram, 0x6c0048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6c0034` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x6c003c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6c0040` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x7f, 8)` | Signed integer less-than (<) |
| 11 | `0x6c0040` | **CBRANCH** | `` | `(ram, 0x6c0028, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6c0048` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x6c0048` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x6c0048` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x6c0048` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 78 | 87 | 9 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 78 | 87 | 9 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 3 | 78 | 75 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 20 | 79 | 59 |
| lVar2 | (register, 0x4048, 8) | ? | — | 20 | 79 | 59 |
| lVar2 | (register, 0x4048, 8) | ? | — | 4 | 79 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| p | CEventScriptCommand * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| p | CEventScriptCommand * | (register, 0x4000, 8) |
| pCVar1 | CPedScriptedTaskRecordData * | (register, 0x4000, 8) |
| pCVar1 | CPedScriptedTaskRecordData * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | 0x6c0028 | PTRSUB@0x6c0028, COPY@0x6c0048, PTRADD@0x6c003c |
| lVar2 | (register, 0x4048, 8) | 0x6c0028 | INT_ADD@0x6c0034 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0018 | — |
| block_1 | BlockNode | B1 | 0x6c0028 | — |
| block_2 | BlockNode | B2 | 0x6c0048 | — |
| block_3 | BlockNode | B3 | 0x6c0034 | — |
| block_4 | BlockNode | B4 | 0x6c0044 | — |
| stmt_0 | StmtNode | assignment | 0x6c0020 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xd8c8d8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c0024 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6c0028 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c0028 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c0028 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c0028 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c002c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6c0030 | 7 |
| expr_15 | ExprNode | None (ram, 0x6c0048, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c0034 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c003c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c0040 | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x7f, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6c0040 | 11 |
| expr_23 | ExprNode | None (ram, 0x6c0028, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | return | 0x6c0048 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c0048 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c0048 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x6c0048 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c0020 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c8d8, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xd8c8d8, 8) | inferred |
| 1 | 0x6c0024 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 2 | 0x6c0028 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6c0028 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x6c0028 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x6c0028 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6c002c | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x6c0030 | if ((register, 0x108, 1)) goto (ram, 0x6c0048, 1) |  | (ram, 0x6c0048, 1), (register, 0x108, 1) | inferred |
| 8 | 0x6c0034 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 9 | 0x6c003c | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 10 | 0x6c0040 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x7f, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x7f, 8) | inferred |
| 11 | 0x6c0040 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c0028, 1) |  | (ram, 0x6c0028, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x6c0048 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x6c0048 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x6c0048 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x6c0048 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0018\n0x6c0024"]
    BB1["Block 1\n0x6c0028\n0x6c0030"]
    BB2["Block 2\n0x6c0048\n0x6c0048"]
    BB3["Block 3\n0x6c0034\n0x6c0040"]
    BB4["Block 4\n0x6c0044\n0x6c0048"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0018 | 0x6c0024 | 0 | 1 |
| 1 | 0x6c0028 | 0x6c0030 | 2 | 2 |
| 2 | 0x6c0048 | 0x6c0048 | 1 | 0 |
| 3 | 0x6c0034 | 0x6c0040 | 1 | 2 |
| 4 | 0x6c0044 | 0x6c0048 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0018\n0x6c0027"]
    BB1["Block 1\n0x6c0028\n0x6c0033"]
    BB2["Block 2\n0x6c0034\n0x6c0043"]
    BB3["Block 3\n0x6c0044\n0x6c0047"]
    BB4["Block 4\n0x6c0048\n0x6c004b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0018 | 0x6c0027 | 4 |
| 1 | 0x6c0028 | 0x6c0033 | 3 |
| 2 | 0x6c0034 | 0x6c0043 | 4 |
| 3 | 0x6c0044 | 0x6c0047 | 1 |
| 4 | 0x6c0048 | 0x6c004b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | p | CEventScriptCommand * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRecordAssociatedWithEvent["GetRecordAssociatedWithEvent"]
    GetRecordAssociatedWithEvent_caller["GetRecordAssociatedWithEvent"]
    GetRecordAssociatedWithEvent_caller --> GetRecordAssociatedWithEvent
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRecordAssociatedWithEvent` | `CPedScriptedTaskRecord` | `0x32e920` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948540` | — | — | DATA | No | Yes |
| `0x32e92c` | CPedScriptedTaskRecord::GetRecordAssociatedWithEvent | CPedScriptedTaskRecord | COMPUTED_CALL | Yes | Yes |
| `0x87df08` | — | — | INDIRECTION | No | Yes |
| `0x8e72d0` | — | — | DATA | No | Yes |

## Class Context: `CPedScriptedTaskRecord`

```mermaid
classDiagram
    class CPedScriptedTaskRecord {
        undefined ?
        GetVacantSlot()
        GetStatus()
        Process()
        GetStatus()
        GetRecordAssociatedWithEvent()
    }
    note "No inheritance relations found"
```

