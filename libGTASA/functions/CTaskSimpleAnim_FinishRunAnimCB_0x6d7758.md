# Function: `FinishRunAnimCB`

> **Qualified Name:** `CTaskSimpleAnim::FinishRunAnimCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d7758` |
| **Signature** | `void FinishRunAnimCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleAnim` |
| **Class** | `CTaskSimpleAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x6d7758` .. `0x6d776b` |

## Function Metadata

**Comment:**

TaskAnims.cpp:110
DWARF DIE: e83122
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d7758
 * Qualified namespace: CTaskSimpleAnim
 * Class / struct (namespace): CTaskSimpleAnim
 * Signature: void FinishRunAnimCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskAnims.cpp:110
   DWARF DIE: e83122
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskSimpleAnim::FinishRunAnimCB(CAnimBlendAssociation *pAnim,void *pData)

{
                    /* Unresolved local var: CTaskSimpleAnim * p@[DW_OP_reg1(x1)] */
  *(undefined8 *)((long)pData + 0x10) = 0;
  *(byte *)((long)pData + 0x18) = *(byte *)((long)pData + 0x18) | 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d7758` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x18, 8)` | Integer addition |
| 1 | `0x6d7758` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6d7758` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x6d7758` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 4 | `0x6d775c` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x10, 8)` | Integer addition |
| 5 | `0x6d775c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x6d775c` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x6d775c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 8 | `0x6d7760` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 9 | `0x6d7764` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x18, 8)` | Integer addition |
| 10 | `0x6d7764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 11 | `0x6d7764` | **CAST** | `(unique, 0x10000020, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x6d7764` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 13 | `0x6d7768` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 23 | 27 | 4 |
| pAnim | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d7758 | — |
| stmt_0 | StmtNode | assignment | 0x6d7758 | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6d7758 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d7758 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d7758 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d775c | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6d775c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d775c | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d775c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000018, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d7760 | 8 |
| expr_17 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d7764 | 9 |
| expr_19 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6d7764 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d7764 | 11 |
| expr_23 | ExprNode | (unique, 0x10000020, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d7764 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000028, 8) | — | — |
| stmt_26 | StmtNode | return | 0x6d7768 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d7758 | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (const, 0x18, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x18, 8) | exact |
| 1 | 0x6d7758 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6d7758 | (unique, 0x10000000, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x6d7758 | (unique, 0xbc00, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000008, 8) | inferred |
| 4 | 0x6d775c | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (const, 0x10, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x10, 8) | exact |
| 5 | 0x6d775c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x6d775c | (unique, 0x10000010, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x6d775c | (unique, 0xc200, 8) = cast((unique, 0x10000018, 8)) | (unique, 0xc200, 8) | (unique, 0x10000018, 8) | inferred |
| 8 | 0x6d7760 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 9 | 0x6d7764 | (unique, 0x10000028, 8) = (unique, 0x10000020, 8) + (const, 0x18, 8) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x18, 8) | exact |
| 10 | 0x6d7764 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 11 | 0x6d7764 | (unique, 0x10000020, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000020, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x6d7764 | (unique, 0xbc00, 8) = cast((unique, 0x10000028, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000028, 8) | inferred |
| 13 | 0x6d7768 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7758\n0x6d7768"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d7758 | 0x6d7768 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7758\n0x6d776b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d7758 | 0x6d776b | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAnim | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f6e8` | — | — | DATA | No | Yes |
| `0x989d08` | — | — | DATA | No | Yes |
| `0x87ea88` | — | — | INDIRECTION | No | Yes |
| `0x8ea278` | — | — | DATA | No | Yes |
| `0x6d8074` | CTaskSimpleRunTimedAnim::StartAnim | CTaskSimpleRunTimedAnim | PARAM | No | Yes |
| `0x6d828c` | CTaskSimpleRunAnimLoopedMiddle::ProcessPed | CTaskSimpleRunAnimLoopedMiddle | PARAM | No | Yes |
| `0x6d83c8` | CTaskSimpleRunAnimLoopedMiddle::StartAnim | CTaskSimpleRunAnimLoopedMiddle | PARAM | No | Yes |
| `0x6d86a0` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | PARAM | No | Yes |
| `0x6d8758` | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | PARAM | No | Yes |
| `0x6d78a8` | CTaskSimpleRunAnim::ProcessPed | CTaskSimpleRunAnim | PARAM | No | Yes |
| `0x6d78f4` | CTaskSimpleRunAnim::StartAnim | CTaskSimpleRunAnim | PARAM | No | Yes |
| `0x6d7d6c` | CTaskSimpleRunNamedAnim::StartAnim | CTaskSimpleRunNamedAnim | PARAM | No | Yes |
| `0x6d7d8c` | CTaskSimpleRunNamedAnim::StartAnim | CTaskSimpleRunNamedAnim | PARAM | No | Yes |
| `0x6d7e20` | CTaskSimpleRunNamedAnim::FinishRunAnimMovePedCB | CTaskSimpleRunNamedAnim | PARAM | No | Yes |
| `0x6d8030` | CTaskSimpleRunTimedAnim::ProcessPed | CTaskSimpleRunTimedAnim | PARAM | No | Yes |

## Class Context: `CTaskSimpleAnim`

```mermaid
classDiagram
    class CTaskSimpleAnim {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        MakeAbortable()
        ~CTaskSimpleAnim()
        CTaskSimpleAnim()
        CTaskSimpleAnim()
        virtual ~CTaskSimpleAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933510`
