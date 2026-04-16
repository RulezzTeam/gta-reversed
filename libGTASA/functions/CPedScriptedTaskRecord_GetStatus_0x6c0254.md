# Function: `GetStatus`

> **Qualified Name:** `CPedScriptedTaskRecord::GetStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0254` |
| **Signature** | `int GetStatus(CPed * pPed)` |
| **Return Type** | `int` |
| **Namespace** | `CPedScriptedTaskRecord` |
| **Class** | `CPedScriptedTaskRecord` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x6c0254` .. `0x6c0293` |

## Function Metadata

**Comment:**

PedTaskRecord.cpp:271
DWARF DIE: df9d48
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0254
 * Qualified namespace: CPedScriptedTaskRecord
 * Class / struct (namespace): CPedScriptedTaskRecord
 * Signature: int GetStatus(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedTaskRecord.cpp:271
   DWARF DIE: df9d48
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int CPedScriptedTaskRecord::GetStatus(CPed *pPed)

{
  uint uVar1;
  CPed **ppCVar2;
  long lVar3;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: bool bStatus@[???] */
  uVar1 = 0;
  lVar3 = -1;
  ppCVar2 = &ms_scriptedTasks[0].m_pPed;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPedScriptedTaskRecordData * r@[???] */
    uVar1 = uVar1 | *ppCVar2 == pPed;
    if (*ppCVar2 == pPed) {
      return uVar1;
    }
    lVar3 = lVar3 + 1;
    ppCVar2 = ppCVar2 + 5;
  } while (lVar3 < 0x7f);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c025c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x6c0260` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 2 | `0x6c0264` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0xd8c8d8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c0264` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6c0268` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 5 | `0x6c0268` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6c0268` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6c0268` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6c026c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 9 | `0x6c0274` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4040, 4), (register, 0x4058, 4)` | Bitwise OR |
| 10 | `0x6c0274` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x6c0278` | **CBRANCH** | `` | `(ram, 0x6c028c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6c027c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 13 | `0x6c0284` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6c0288` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x7f, 8)` | Signed integer less-than (<) |
| 15 | `0x6c0288` | **CBRANCH** | `` | `(ram, 0x6c0268, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6c0290` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x6c0290` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 18 | `0x6c0290` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 19 | `0x6c0290` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 31 | 96 | 65 |
| lVar3 | (register, 0x4050, 8) | ? | — | 31 | 96 | 65 |
| lVar3 | (register, 0x4050, 8) | ? | — | 5 | 96 | 91 |
| pPed | (register, 0x4000, 8) | ? | — | 19 | 19 | 0 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 25 | 105 | 80 |
| uVar1 | (register, 0x4040, 4) | ? | — | 25 | 101 | 76 |
| uVar1 | (register, 0x4040, 4) | ? | — | 100 | 101 | 1 |
| ppCVar2 | (unique, 0x23700, 8) | ? | — | 94 | 108 | 14 |
| ppCVar2 | (unique, 0x23700, 8) | ? | — | 94 | 109 | 15 |
| ppCVar2 | (register, 0x4048, 8) | ? | — | 14 | 109 | 95 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4050, 8) | 0x6c0268 | INT_ADD@0x6c027c |
| uVar1 | (register, 0x4040, 4) | 0x6c0268 | INT_OR@0x6c0274 |
| ppCVar2 | (register, 0x4048, 8) | 0x6c0268 | LOAD@0x6c0268, PTRADD@0x6c0284 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 23

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0254 | — |
| block_1 | BlockNode | B1 | 0x6c0268 | — |
| block_2 | BlockNode | B2 | 0x6c028c | — |
| block_3 | BlockNode | B3 | 0x6c027c | — |
| block_4 | BlockNode | B4 | 0x6c028c | — |
| stmt_0 | StmtNode | assignment | 0x6c025c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c0260 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c0264 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0xd8c8d8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c0264 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000010, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6c0268 | 4 |
| expr_9 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c0268 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c0268 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c0268 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x5a100, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c026c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c0274 | 9 |
| expr_19 | ExprNode | (unique, 0x5a100, 4) (register, 0x4040, 4), (register, 0x4058, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c0274 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 4) (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6c0278 | 11 |
| expr_23 | ExprNode | None (ram, 0x6c028c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c027c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c0284 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c0288 | 14 |
| expr_29 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x7f, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6c0288 | 15 |
| expr_31 | ExprNode | None (ram, 0x6c0268, 1), (unique, 0x2b00, 1) | — | — |
| stmt_32 | StmtNode | return | 0x6c0290 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c0290 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (unique, 0x5a100, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c0290 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (unique, 0x5a100, 4) | — | — |
| stmt_38 | StmtNode | return | 0x6c0290 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c025c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x6c0260 | (register, 0x4050, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4050, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 2 | 0x6c0264 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c8d8, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0xd8c8d8, 8) | inferred |
| 3 | 0x6c0264 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000010, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6c0268 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 5 | 0x6c0268 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x6c0268 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x6c0268 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x5a100, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x5a100, 4) | inferred |
| 8 | 0x6c026c | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x6c0274 | (unique, 0x5a100, 4) = int_or((register, 0x4040, 4), (register, 0x4058, 4)) | (unique, 0x5a100, 4) | (register, 0x4040, 4), (register, 0x4058, 4) | inferred |
| 10 | 0x6c0274 | (register, 0x4058, 4) = int_zext((register, 0x108, 1)) | (register, 0x4058, 4) | (register, 0x108, 1) | inferred |
| 11 | 0x6c0278 | if ((register, 0x108, 1)) goto (ram, 0x6c028c, 1) |  | (ram, 0x6c028c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6c027c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 13 | 0x6c0284 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6c0288 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x7f, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x7f, 8) | inferred |
| 15 | 0x6c0288 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c0268, 1) |  | (ram, 0x6c0268, 1), (unique, 0x2b00, 1) | inferred |
| 16 | 0x6c0290 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x6c0290 | (register, 0x4000, 4) = copy((unique, 0x5a100, 4)) | (register, 0x4000, 4) | (unique, 0x5a100, 4) | inferred |
| 18 | 0x6c0290 | (register, 0x4000, 4) = copy((unique, 0x5a100, 4)) | (register, 0x4000, 4) | (unique, 0x5a100, 4) | inferred |
| 19 | 0x6c0290 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0254\n0x6c0264"]
    BB1["Block 1\n0x6c0268\n0x6c0278"]
    BB2["Block 2\n0x6c028c\n0x6c0290"]
    BB3["Block 3\n0x6c027c\n0x6c0288"]
    BB4["Block 4\n0x6c028c\n0x6c0290"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0254 | 0x6c0264 | 0 | 1 |
| 1 | 0x6c0268 | 0x6c0278 | 2 | 2 |
| 2 | 0x6c028c | 0x6c0290 | 1 | 0 |
| 3 | 0x6c027c | 0x6c0288 | 1 | 2 |
| 4 | 0x6c028c | 0x6c0290 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0254\n0x6c0267"]
    BB1["Block 1\n0x6c0268\n0x6c027b"]
    BB2["Block 2\n0x6c027c\n0x6c028b"]
    BB3["Block 3\n0x6c028c\n0x6c0293"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0254 | 0x6c0267 | 5 |
| 1 | 0x6c0268 | 0x6c027b | 5 |
| 2 | 0x6c027c | 0x6c028b | 4 |
| 3 | 0x6c028c | 0x6c0293 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetStatus["GetStatus"]
    GetStatus_caller["GetStatus"]
    GetStatus_caller --> GetStatus
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetStatus` | `CPedScriptedTaskRecord` | `0x320d70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941768` | — | — | DATA | No | Yes |
| `0x320d7c` | CPedScriptedTaskRecord::GetStatus | CPedScriptedTaskRecord | COMPUTED_CALL | Yes | Yes |
| `0x87df28` | — | — | INDIRECTION | No | Yes |
| `0x8e7348` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CPedScriptedTaskRecord::GetStatus | CPedScriptedTaskRecord | DATA | Yes | Yes |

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

