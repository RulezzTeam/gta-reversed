# Function: `FinishAnimDieCB`

> **Qualified Name:** `CTaskSimpleDie::FinishAnimDieCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f01ac` |
| **Signature** | `void FinishAnimDieCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDie` |
| **Class** | `CTaskSimpleDie` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x6f01ac` .. `0x6f01bf` |

## Function Metadata

**Comment:**

TaskBasic.cpp:460
DWARF DIE: ed245c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f01ac
 * Qualified namespace: CTaskSimpleDie
 * Class / struct (namespace): CTaskSimpleDie
 * Signature: void FinishAnimDieCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskBasic.cpp:460
   DWARF DIE: ed245c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskSimpleDie::FinishAnimDieCB(CAnimBlendAssociation *pAnim,void *pData)

{
                    /* Unresolved local var: CTaskSimpleDie * p@[DW_OP_reg1(x1)] */
  *(undefined8 *)((long)pData + 0x30) = 0;
  *(byte *)((long)pData + 0x2c) = *(byte *)((long)pData + 0x2c) | 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f01ac` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x2c, 8)` | Integer addition |
| 1 | `0x6f01ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6f01ac` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x6f01ac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 4 | `0x6f01b0` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x30, 8)` | Integer addition |
| 5 | `0x6f01b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x6f01b0` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x6f01b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 8 | `0x6f01b4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 9 | `0x6f01b8` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x2c, 8)` | Integer addition |
| 10 | `0x6f01b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 11 | `0x6f01b8` | **CAST** | `(unique, 0x10000020, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x6f01b8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 13 | `0x6f01bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x6f01ac | — |
| stmt_0 | StmtNode | assignment | 0x6f01ac | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x2c, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6f01ac | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f01ac | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f01ac | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f01b0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6f01b0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f01b0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f01b0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000018, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f01b4 | 8 |
| expr_17 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f01b8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6f01b8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f01b8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000020, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f01b8 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000028, 8) | — | — |
| stmt_26 | StmtNode | return | 0x6f01bc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f01ac | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (const, 0x2c, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x2c, 8) | exact |
| 1 | 0x6f01ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6f01ac | (unique, 0x10000000, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x6f01ac | (unique, 0xbc00, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000008, 8) | inferred |
| 4 | 0x6f01b0 | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (const, 0x30, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x30, 8) | exact |
| 5 | 0x6f01b0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x6f01b0 | (unique, 0x10000010, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x6f01b0 | (unique, 0xc200, 8) = cast((unique, 0x10000018, 8)) | (unique, 0xc200, 8) | (unique, 0x10000018, 8) | inferred |
| 8 | 0x6f01b4 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 9 | 0x6f01b8 | (unique, 0x10000028, 8) = (unique, 0x10000020, 8) + (const, 0x2c, 8) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x2c, 8) | exact |
| 10 | 0x6f01b8 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 11 | 0x6f01b8 | (unique, 0x10000020, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000020, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x6f01b8 | (unique, 0xbc00, 8) = cast((unique, 0x10000028, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000028, 8) | inferred |
| 13 | 0x6f01bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f01ac\n0x6f01bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f01ac | 0x6f01bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6f01ac\n0x6f01bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f01ac | 0x6f01bf | 5 |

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

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a680` | — | — | DATA | No | Yes |
| `0x989d48` | — | — | DATA | No | Yes |
| `0x87f5d8` | — | — | INDIRECTION | No | Yes |
| `0x8ed330` | — | — | DATA | No | Yes |
| `0x6f0148` | CTaskSimpleDie::StartAnim | CTaskSimpleDie | PARAM | No | Yes |

## Class Context: `CTaskSimpleDie`

```mermaid
classDiagram
    class CTaskSimpleDie {
        CTaskSimple super_CTaskSimple
        AssocGroupId m_animGroup
        AnimationId m_animID
        CAnimBlendHierarchy * m_pAnimHierarchy
        int32 m_flags
        CTaskSimpleDie()
        CTaskSimpleDie()
        CTaskSimpleDie()
        CTaskSimpleDie()
        CTaskSimpleDie()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934598`
