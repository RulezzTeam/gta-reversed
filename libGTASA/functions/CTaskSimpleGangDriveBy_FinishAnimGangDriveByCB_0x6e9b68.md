# Function: `FinishAnimGangDriveByCB`

> **Qualified Name:** `CTaskSimpleGangDriveBy::FinishAnimGangDriveByCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e9b68` |
| **Signature** | `void FinishAnimGangDriveByCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGangDriveBy` |
| **Class** | `CTaskSimpleGangDriveBy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x6e9b68` .. `0x6e9b7f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:8755
DWARF DIE: eb69fd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e9b68
 * Qualified namespace: CTaskSimpleGangDriveBy
 * Class / struct (namespace): CTaskSimpleGangDriveBy
 * Signature: void FinishAnimGangDriveByCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskAttack.cpp:8755
   DWARF DIE: eb69fd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskSimpleGangDriveBy::FinishAnimGangDriveByCB(CAnimBlendAssociation *pAnim,void *pData)

{
                    /* Unresolved local var: CTaskSimpleGangDriveBy * pTaskDriveBy@[DW_OP_reg1(x1)]
                        */
  if (*(CAnimBlendAssociation **)((long)pData + 0x38) != pAnim) {
    return;
  }
  *(undefined8 *)((long)pData + 0x38) = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e9b68` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x38, 8)` | Integer addition |
| 1 | `0x6e9b68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6e9b68` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x6e9b68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 4 | `0x6e9b6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6e9b70` | **CBRANCH** | `` | `(ram, 0x6e9b78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6e9b74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x6e9b78` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x38, 8)` | Integer addition |
| 8 | `0x6e9b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x6e9b78` | **CAST** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 10 | `0x6e9b78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 11 | `0x6e9b7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 21 | 23 | 2 |
| pAnim | (register, 0x4000, 8) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e9b68 | — |
| block_1 | BlockNode | B1 | 0x6e9b78 | — |
| block_2 | BlockNode | B2 | 0x6e9b74 | — |
| stmt_0 | StmtNode | assignment | 0x6e9b68 | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6e9b68 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e9b68 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e9b68 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e9b6c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6e9b70 | 5 |
| expr_11 | ExprNode | None (ram, 0x6e9b78, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | return | 0x6e9b74 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e9b78 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x38, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6e9b78 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e9b78 | 9 |
| expr_19 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e9b78 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000021, 8) | — | — |
| stmt_22 | StmtNode | return | 0x6e9b7c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e9b68 | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (const, 0x38, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x38, 8) | exact |
| 1 | 0x6e9b68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6e9b68 | (unique, 0x10000009, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000009, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x6e9b68 | (unique, 0xc200, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8) | inferred |
| 4 | 0x6e9b6c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x6e9b70 | if ((register, 0x108, 1)) goto (ram, 0x6e9b78, 1) |  | (ram, 0x6e9b78, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6e9b74 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x6e9b78 | (unique, 0x10000021, 8) = (unique, 0x10000019, 8) + (const, 0x38, 8) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x38, 8) | exact |
| 8 | 0x6e9b78 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 9 | 0x6e9b78 | (unique, 0x10000019, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x6e9b78 | (unique, 0xc200, 8) = cast((unique, 0x10000021, 8)) | (unique, 0xc200, 8) | (unique, 0x10000021, 8) | inferred |
| 11 | 0x6e9b7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6e9b68\n0x6e9b70"]
    BB1["Block 1\n0x6e9b78\n0x6e9b7c"]
    BB2["Block 2\n0x6e9b74\n0x6e9b74"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e9b68 | 0x6e9b70 | 0 | 2 |
| 1 | 0x6e9b78 | 0x6e9b7c | 1 | 0 |
| 2 | 0x6e9b74 | 0x6e9b74 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6e9b68\n0x6e9b73"]
    BB1["Block 1\n0x6e9b74\n0x6e9b77"]
    BB2["Block 2\n0x6e9b78\n0x6e9b7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e9b68 | 0x6e9b73 | 3 |
| 1 | 0x6e9b74 | 0x6e9b77 | 1 |
| 2 | 0x6e9b78 | 0x6e9b7f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAnim | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94fc78` | — | — | DATA | No | Yes |
| `0x87f0c0` | — | — | INDIRECTION | No | Yes |
| `0x8ebe68` | — | — | DATA | No | Yes |
| `0x6e8188` | CTaskSimpleGangDriveBy::ManageAnim | CTaskSimpleGangDriveBy | PARAM | No | Yes |

## Class Context: `CTaskSimpleGangDriveBy`

```mermaid
classDiagram
    class CTaskSimpleGangDriveBy {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bAnimsReferenced
        bool m_bSeatRHS
        bool m_bInRangeToShoot
        ~CTaskSimpleGangDriveBy()
        CTaskSimpleGangDriveBy()
        FireGun()
        CreateTask()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933e60`
