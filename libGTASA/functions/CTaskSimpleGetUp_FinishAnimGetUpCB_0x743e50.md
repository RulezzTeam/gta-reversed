# Function: `FinishAnimGetUpCB`

> **Qualified Name:** `CTaskSimpleGetUp::FinishAnimGetUpCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x743e50` |
| **Signature** | `void FinishAnimGetUpCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGetUp` |
| **Class** | `CTaskSimpleGetUp` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x743e50` .. `0x743e6f` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:240
DWARF DIE: ff77d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x743e50
 * Qualified namespace: CTaskSimpleGetUp
 * Class / struct (namespace): CTaskSimpleGetUp
 * Signature: void FinishAnimGetUpCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskJumpFall.cpp:240
   DWARF DIE: ff77d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskSimpleGetUp::FinishAnimGetUpCB(CAnimBlendAssociation *pAnim,void *pData)

{
                    /* Unresolved local var: CTaskSimpleGetUp * p@[DW_OP_reg1(x1)] */
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
  *(undefined1 *)((long)pData + 0x11) = 1;
  *(undefined4 *)(*(long *)((long)pData + 0x18) + 0x34) = 0xc47a0000;
  *(undefined8 *)((long)pData + 0x18) = 0;
  *(undefined1 *)((long)pData + 0x10) = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743e50` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x18, 8)` | Integer addition |
| 1 | `0x743e50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x743e50` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x743e50` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 4 | `0x743e5c` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x11, 8)` | Integer addition |
| 5 | `0x743e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x743e5c` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x743e5c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 8 | `0x743e60` | **INT_ADD** | `(unique, 0x10000020, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer addition |
| 9 | `0x743e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 10 | `0x743e60` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 11 | `0x743e64` | **INT_ADD** | `(unique, 0x10000030, 8)` | `(unique, 0x10000028, 8), (const, 0x18, 8)` | Integer addition |
| 12 | `0x743e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x743e64` | **CAST** | `(unique, 0x10000028, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x743e64` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 15 | `0x743e68` | **INT_ADD** | `(unique, 0x10000040, 8)` | `(unique, 0x10000038, 8), (const, 0x10, 8)` | Integer addition |
| 16 | `0x743e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 17 | `0x743e68` | **CAST** | `(unique, 0x10000038, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x743e68` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 19 | `0x743e6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 27 | 34 | 7 |
| pAnim | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x743e50 | — |
| stmt_0 | StmtNode | assignment | 0x743e50 | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | load | 0x743e50 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x743e50 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x743e50 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x743e5c | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x11, 8) | — | — |
| stmt_10 | StmtNode | store | 0x743e5c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x743e5c | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x743e5c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000018, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x743e60 | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_18 | StmtNode | store | 0x743e60 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x743e60 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000020, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x743e64 | 11 |
| expr_23 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000028, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | store | 0x743e64 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x743e64 | 13 |
| expr_27 | ExprNode | (unique, 0x10000028, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x743e64 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x743e68 | 15 |
| expr_31 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000038, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | store | 0x743e68 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x743e68 | 17 |
| expr_35 | ExprNode | (unique, 0x10000038, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x743e68 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000040, 8) | — | — |
| stmt_38 | StmtNode | return | 0x743e6c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x743e50 | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (const, 0x18, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x18, 8) | exact |
| 1 | 0x743e50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x743e50 | (unique, 0x10000000, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x743e50 | (unique, 0xc200, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xc200, 8) | (unique, 0x10000008, 8) | inferred |
| 4 | 0x743e5c | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (const, 0x11, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x11, 8) | exact |
| 5 | 0x743e5c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 6 | 0x743e5c | (unique, 0x10000010, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x743e5c | (unique, 0xbc00, 8) = cast((unique, 0x10000018, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000018, 8) | inferred |
| 8 | 0x743e60 | (unique, 0x10000020, 8) = (register, 0x4040, 8) + (const, 0x34, 8) | (unique, 0x10000020, 8) | (register, 0x4040, 8), (const, 0x34, 8) | exact |
| 9 | 0x743e60 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 10 | 0x743e60 | (unique, 0xc000, 8) = cast((unique, 0x10000020, 8)) | (unique, 0xc000, 8) | (unique, 0x10000020, 8) | inferred |
| 11 | 0x743e64 | (unique, 0x10000030, 8) = (unique, 0x10000028, 8) + (const, 0x18, 8) | (unique, 0x10000030, 8) | (unique, 0x10000028, 8), (const, 0x18, 8) | exact |
| 12 | 0x743e64 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x743e64 | (unique, 0x10000028, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000028, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x743e64 | (unique, 0xc200, 8) = cast((unique, 0x10000030, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8) | inferred |
| 15 | 0x743e68 | (unique, 0x10000040, 8) = (unique, 0x10000038, 8) + (const, 0x10, 8) | (unique, 0x10000040, 8) | (unique, 0x10000038, 8), (const, 0x10, 8) | exact |
| 16 | 0x743e68 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 17 | 0x743e68 | (unique, 0x10000038, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000038, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x743e68 | (unique, 0xbc00, 8) = cast((unique, 0x10000040, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000040, 8) | inferred |
| 19 | 0x743e6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x743e50\n0x743e6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x743e50 | 0x743e6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x743e50\n0x743e6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x743e50 | 0x743e6f | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAnim | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94e730` | — | — | DATA | No | Yes |
| `0x989d30` | — | — | DATA | No | Yes |
| `0x8833a8` | — | — | INDIRECTION | No | Yes |
| `0x8fcd20` | — | — | DATA | No | Yes |
| `0x743d50` | CTaskSimpleGetUp::StartAnim | CTaskSimpleGetUp | PARAM | No | Yes |

## Class Context: `CTaskSimpleGetUp`

```mermaid
classDiagram
    class CTaskSimpleGetUp {
        CTaskSimple super_CTaskSimple
        bool m_bHasPedGotUp
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleGetUp()
        CTaskSimpleGetUp()
        virtual ~CTaskSimpleGetUp()
        virtual ~CTaskSimpleGetUp()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a170`
