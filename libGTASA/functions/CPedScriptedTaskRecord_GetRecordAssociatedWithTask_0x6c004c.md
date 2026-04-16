# Function: `GetRecordAssociatedWithTask`

> **Qualified Name:** `CPedScriptedTaskRecord::GetRecordAssociatedWithTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c004c` |
| **Signature** | `CPedScriptedTaskRecordData * GetRecordAssociatedWithTask(CTask * p)` |
| **Return Type** | `CPedScriptedTaskRecordData *` |
| **Namespace** | `CPedScriptedTaskRecord` |
| **Class** | `CPedScriptedTaskRecord` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x6c004c` .. `0x6c007f` |

## Function Metadata

**Comment:**

PedTaskRecord.cpp:155
DWARF DIE: df5b93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c004c
 * Qualified namespace: CPedScriptedTaskRecord
 * Class / struct (namespace): CPedScriptedTaskRecord
 * Signature: CPedScriptedTaskRecordData * GetRecordAssociatedWithTask(CTask * p)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CPedScriptedTaskRecordData * | CPedScriptedTaskRecordData
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedTaskRecord.cpp:155
   DWARF DIE: df5b93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CPedScriptedTaskRecordData * CPedScriptedTaskRecord::GetRecordAssociatedWithTask(CTask *p)

{
  CPedScriptedTaskRecordData *pCVar1;
  long lVar2;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: CPedScriptedTaskRecordData * pRecord@[???] */
  pCVar1 = ms_scriptedTasks;
  lVar2 = -1;
  do {
    if (pCVar1->m_pTask == p) {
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
| 0 | `0x6c0054` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xd8c8d8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6c0058` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 2 | `0x6c005c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6c005c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6c005c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6c005c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c0060` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 7 | `0x6c0064` | **CBRANCH** | `` | `(ram, 0x6c007c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6c0068` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x6c0070` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6c0074` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x7f, 8)` | Signed integer less-than (<) |
| 11 | `0x6c0074` | **CBRANCH** | `` | `(ram, 0x6c005c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6c007c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x6c007c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x6c007c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x6c007c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| lVar2 | (unique, 0x23700, 8) | ? | — | 20 | 79 | 59 |
| lVar2 | (register, 0x4048, 8) | ? | — | 20 | 79 | 59 |
| lVar2 | (register, 0x4048, 8) | ? | — | 4 | 79 | 75 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 78 | 87 | 9 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 78 | 87 | 9 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 3 | 78 | 75 |
| p | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| p | CTask * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPedScriptedTaskRecordData * | (register, 0x4000, 8) |
| pCVar1 | CPedScriptedTaskRecordData * | (register, 0x4000, 8) |
| p | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x6c005c | INT_ADD@0x6c0068 |
| pCVar1 | (register, 0x4000, 8) | 0x6c005c | PTRSUB@0x6c005c, COPY@0x6c007c, PTRADD@0x6c0070 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c004c | — |
| block_1 | BlockNode | B1 | 0x6c005c | — |
| block_2 | BlockNode | B2 | 0x6c007c | — |
| block_3 | BlockNode | B3 | 0x6c0068 | — |
| block_4 | BlockNode | B4 | 0x6c0078 | — |
| stmt_0 | StmtNode | assignment | 0x6c0054 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xd8c8d8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c0058 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6c005c | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c005c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c005c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c005c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c0060 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6c0064 | 7 |
| expr_15 | ExprNode | None (ram, 0x6c007c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c0068 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c0070 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c0074 | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x7f, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6c0074 | 11 |
| expr_23 | ExprNode | None (ram, 0x6c005c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | return | 0x6c007c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c007c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c007c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x6c007c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c0054 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c8d8, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xd8c8d8, 8) | inferred |
| 1 | 0x6c0058 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 2 | 0x6c005c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6c005c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x6c005c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x6c005c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6c0060 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x6c0064 | if ((register, 0x108, 1)) goto (ram, 0x6c007c, 1) |  | (ram, 0x6c007c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x6c0068 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 9 | 0x6c0070 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 10 | 0x6c0074 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x7f, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x7f, 8) | inferred |
| 11 | 0x6c0074 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c005c, 1) |  | (ram, 0x6c005c, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x6c007c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x6c007c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x6c007c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x6c007c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6c004c\n0x6c0058"]
    BB1["Block 1\n0x6c005c\n0x6c0064"]
    BB2["Block 2\n0x6c007c\n0x6c007c"]
    BB3["Block 3\n0x6c0068\n0x6c0074"]
    BB4["Block 4\n0x6c0078\n0x6c007c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c004c | 0x6c0058 | 0 | 1 |
| 1 | 0x6c005c | 0x6c0064 | 2 | 2 |
| 2 | 0x6c007c | 0x6c007c | 1 | 0 |
| 3 | 0x6c0068 | 0x6c0074 | 1 | 2 |
| 4 | 0x6c0078 | 0x6c007c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6c004c\n0x6c005b"]
    BB1["Block 1\n0x6c005c\n0x6c0067"]
    BB2["Block 2\n0x6c0068\n0x6c0077"]
    BB3["Block 3\n0x6c0078\n0x6c007b"]
    BB4["Block 4\n0x6c007c\n0x6c007f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c004c | 0x6c005b | 4 |
| 1 | 0x6c005c | 0x6c0067 | 3 |
| 2 | 0x6c0068 | 0x6c0077 | 4 |
| 3 | 0x6c0078 | 0x6c007b | 1 |
| 4 | 0x6c007c | 0x6c007f | 1 |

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
| parameter | p | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87df10` | — | — | INDIRECTION | No | Yes |
| `0x8e72e8` | — | — | DATA | No | Yes |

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

