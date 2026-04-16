# Function: `DeleteAnimChokeCB`

> **Qualified Name:** `CTaskSimpleChoking::DeleteAnimChokeCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e2238` |
| **Signature** | `void DeleteAnimChokeCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleChoking` |
| **Class** | `CTaskSimpleChoking` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x6e2238` .. `0x6e2247` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4612
DWARF DIE: eac7e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e2238
 * Qualified namespace: CTaskSimpleChoking
 * Class / struct (namespace): CTaskSimpleChoking
 * Signature: void DeleteAnimChokeCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskAttack.cpp:4612
   DWARF DIE: eac7e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskSimpleChoking::DeleteAnimChokeCB(CAnimBlendAssociation *pAnim,void *pData)

{
                    /* Unresolved local var: CTaskSimpleChoking * pTask@[DW_OP_reg1(x1)] */
  *(undefined8 *)((long)pData + 0x18) = 0;
  *(undefined1 *)((long)pData + 0x29) = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e223c` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x18, 8)` | Integer addition |
| 1 | `0x6e223c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x6e223c` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x6e223c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 4 | `0x6e2240` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x29, 8)` | Integer addition |
| 5 | `0x6e2240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x6e2240` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x6e2240` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 8 | `0x6e2244` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x6e2238 | — |
| stmt_0 | StmtNode | assignment | 0x6e223c | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | store | 0x6e223c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e223c | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e223c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e2240 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x29, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6e2240 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e2240 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e2240 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000018, 8) | — | — |
| stmt_16 | StmtNode | return | 0x6e2244 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e223c | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (const, 0x18, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x18, 8) | exact |
| 1 | 0x6e223c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 2 | 0x6e223c | (unique, 0x10000000, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x6e223c | (unique, 0xc200, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xc200, 8) | (unique, 0x10000008, 8) | inferred |
| 4 | 0x6e2240 | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (const, 0x29, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x29, 8) | exact |
| 5 | 0x6e2240 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 6 | 0x6e2240 | (unique, 0x10000010, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x6e2240 | (unique, 0xbc00, 8) = cast((unique, 0x10000018, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000018, 8) | inferred |
| 8 | 0x6e2244 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2238\n0x6e2244"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e2238 | 0x6e2244 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6e2238\n0x6e2247"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e2238 | 0x6e2247 | 4 |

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
| `0x94e320` | — | — | DATA | No | Yes |
| `0x87eed0` | — | — | INDIRECTION | No | Yes |
| `0x8eb590` | — | — | DATA | No | Yes |
| `0x6e237c` | CTaskSimpleChoking::ProcessPed | CTaskSimpleChoking | PARAM | No | Yes |
| `0x6e23fc` | CTaskSimpleChoking::ProcessPed | CTaskSimpleChoking | PARAM | No | Yes |
| `0x6e2544` | CTaskSimpleChoking::UpdateChoke | CTaskSimpleChoking | PARAM | No | Yes |

## Class Context: `CTaskSimpleChoking`

```mermaid
classDiagram
    class CTaskSimpleChoking {
        CTaskSimple super_CTaskSimple
        CPed * m_pAttacker
        CAnimBlendAssociation * m_pAnim
        uint32 m_nTimeRemaining
        uint32 m_nTimeStarted
        CTaskSimpleChoking()
        CreateTask()
        UpdateChoke()
        CreateTask()
        CTaskSimpleChoking()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933b38`
