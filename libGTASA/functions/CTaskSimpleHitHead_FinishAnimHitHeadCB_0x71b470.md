# Function: `FinishAnimHitHeadCB`

> **Qualified Name:** `CTaskSimpleHitHead::FinishAnimHitHeadCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71b470` |
| **Signature** | `void FinishAnimHitHeadCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleHitHead` |
| **Class** | `CTaskSimpleHitHead` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x71b470` .. `0x71b47f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:103
DWARF DIE: f4fe8d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71b470
 * Qualified namespace: CTaskSimpleHitHead
 * Class / struct (namespace): CTaskSimpleHitHead
 * Signature: void FinishAnimHitHeadCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskCollisionResponse.cpp:103
   DWARF DIE: f4fe8d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskSimpleHitHead::FinishAnimHitHeadCB(CAnimBlendAssociation *pAnim,void *pData)

{
                    /* Unresolved local var: CTaskSimpleHitHead * p@[DW_OP_reg1(x1)] */
  *(undefined8 *)((long)pData + 0x18) = 0;
  *(undefined1 *)((long)pData + 0x10) = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71b474` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x18, 8)` | Integer addition |
| 1 | `0x71b474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x71b474` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x71b474` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 4 | `0x71b478` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x10, 8)` | Integer addition |
| 5 | `0x71b478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x71b478` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x71b478` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 8 | `0x71b47c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 14 | 16 | 2 |
| pAnim | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71b470 | — |
| stmt_0 | StmtNode | assignment | 0x71b474 | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | store | 0x71b474 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71b474 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71b474 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71b478 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | store | 0x71b478 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x71b478 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71b478 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000018, 8) | — | — |
| stmt_16 | StmtNode | return | 0x71b47c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71b474 | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (const, 0x18, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x18, 8) | exact |
| 1 | 0x71b474 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 2 | 0x71b474 | (unique, 0x10000000, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x71b474 | (unique, 0xc200, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xc200, 8) | (unique, 0x10000008, 8) | inferred |
| 4 | 0x71b478 | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (const, 0x10, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x10, 8) | exact |
| 5 | 0x71b478 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 6 | 0x71b478 | (unique, 0x10000010, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x71b478 | (unique, 0xbc00, 8) = cast((unique, 0x10000018, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000018, 8) | inferred |
| 8 | 0x71b47c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71b470\n0x71b47c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71b470 | 0x71b47c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x71b470\n0x71b47f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71b470 | 0x71b47f | 4 |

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

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94b5b8` | — | — | DATA | No | Yes |
| `0x989dd8` | — | — | DATA | No | Yes |
| `0x8818f0` | — | — | INDIRECTION | No | Yes |
| `0x8f5f00` | — | — | DATA | No | Yes |
| `0x71b408` | CTaskSimpleHitHead::ProcessPed | CTaskSimpleHitHead | PARAM | No | Yes |
| `0x71b458` | CTaskSimpleHitHead::StartAnim | CTaskSimpleHitHead | PARAM | No | Yes |

## Class Context: `CTaskSimpleHitHead`

```mermaid
classDiagram
    class CTaskSimpleHitHead {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleHitHead()
        CTaskSimpleHitHead()
        virtual ~CTaskSimpleHitHead()
        virtual ~CTaskSimpleHitHead()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9378f8`
