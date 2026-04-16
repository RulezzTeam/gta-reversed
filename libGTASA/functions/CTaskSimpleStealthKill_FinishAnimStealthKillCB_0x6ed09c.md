# Function: `FinishAnimStealthKillCB`

> **Qualified Name:** `CTaskSimpleStealthKill::FinishAnimStealthKillCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ed09c` |
| **Signature** | `void FinishAnimStealthKillCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleStealthKill` |
| **Class** | `CTaskSimpleStealthKill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x6ed09c` .. `0x6ed0bb` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10332
DWARF DIE: ebb1ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ed09c
 * Qualified namespace: CTaskSimpleStealthKill
 * Class / struct (namespace): CTaskSimpleStealthKill
 * Signature: void FinishAnimStealthKillCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskAttack.cpp:10332
   DWARF DIE: ebb1ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskSimpleStealthKill::FinishAnimStealthKillCB(CAnimBlendAssociation *pAnim,void *pData)

{
                    /* Unresolved local var: CTaskSimpleStealthKill * pTask@[DW_OP_reg1(x1)] */
  if ((ushort)(pAnim->m_animId | 2U) == 0x15e) {
    *(undefined1 *)((long)pData + 0x24) = 1;
  }
  *(undefined8 *)((long)pData + 0x28) = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ed09c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x6ed09c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ed0a0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4bb00, 2), (const, 0x2, 2)` | Bitwise OR |
| 3 | `0x6ed0a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000000d, 2), (const, 0x15e, 2)` | Integer equality comparison (==) |
| 4 | `0x6ed0a4` | **CAST** | `(unique, 0x1000000d, 2)` | `(unique, 0x59b00, 2)` | Type cast without changing bit representation |
| 5 | `0x6ed0a8` | **CBRANCH** | `` | `(ram, 0x6ed0b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6ed0b0` | **INT_ADD** | `(unique, 0x10000017, 8)` | `(unique, 0x1000000f, 8), (const, 0x24, 8)` | Integer addition |
| 7 | `0x6ed0b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 8 | `0x6ed0b0` | **CAST** | `(unique, 0x1000000f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 9 | `0x6ed0b0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000017, 8)` | Type cast without changing bit representation |
| 10 | `0x6ed0b4` | **INT_ADD** | `(unique, 0x10000027, 8)` | `(unique, 0x1000001f, 8), (const, 0x28, 8)` | Integer addition |
| 11 | `0x6ed0b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x6ed0b4` | **CAST** | `(unique, 0x1000001f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x6ed0b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000027, 8)` | Type cast without changing bit representation |
| 14 | `0x6ed0b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 46 | 48 | 2 |
| pAnim | (register, 0x4000, 8) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ed09c | — |
| block_1 | BlockNode | B1 | 0x6ed0ac | — |
| block_2 | BlockNode | B2 | 0x6ed0b4 | — |
| stmt_0 | StmtNode | load | 0x6ed09c | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ed09c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ed0a0 | 2 |
| expr_5 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4bb00, 2), (const, 0x2, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ed0a4 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x1000000d, 2), (const, 0x15e, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ed0a4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000d, 2) (unique, 0x59b00, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x6ed0a8 | 5 |
| expr_11 | ExprNode | None (ram, 0x6ed0b4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ed0b0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000017, 8) (unique, 0x1000000f, 8), (const, 0x24, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6ed0b0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ed0b0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ed0b0 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000017, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ed0b4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000027, 8) (unique, 0x1000001f, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6ed0b4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ed0b4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ed0b4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000027, 8) | — | — |
| stmt_28 | StmtNode | return | 0x6ed0b8 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ed09c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x6ed09c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 2 | 0x6ed0a0 | (unique, 0x59b00, 2) = int_or((unique, 0x4bb00, 2), (const, 0x2, 2)) | (unique, 0x59b00, 2) | (unique, 0x4bb00, 2), (const, 0x2, 2) | inferred |
| 3 | 0x6ed0a4 | (register, 0x108, 1) = int_equal((unique, 0x1000000d, 2), (const, 0x15e, 2)) | (register, 0x108, 1) | (unique, 0x1000000d, 2), (const, 0x15e, 2) | inferred |
| 4 | 0x6ed0a4 | (unique, 0x1000000d, 2) = cast((unique, 0x59b00, 2)) | (unique, 0x1000000d, 2) | (unique, 0x59b00, 2) | inferred |
| 5 | 0x6ed0a8 | if ((register, 0x108, 1)) goto (ram, 0x6ed0b4, 1) |  | (ram, 0x6ed0b4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6ed0b0 | (unique, 0x10000017, 8) = (unique, 0x1000000f, 8) + (const, 0x24, 8) | (unique, 0x10000017, 8) | (unique, 0x1000000f, 8), (const, 0x24, 8) | exact |
| 7 | 0x6ed0b0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 8 | 0x6ed0b0 | (unique, 0x1000000f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000000f, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x6ed0b0 | (unique, 0xbc00, 8) = cast((unique, 0x10000017, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000017, 8) | inferred |
| 10 | 0x6ed0b4 | (unique, 0x10000027, 8) = (unique, 0x1000001f, 8) + (const, 0x28, 8) | (unique, 0x10000027, 8) | (unique, 0x1000001f, 8), (const, 0x28, 8) | exact |
| 11 | 0x6ed0b4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 12 | 0x6ed0b4 | (unique, 0x1000001f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000001f, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x6ed0b4 | (unique, 0xc200, 8) = cast((unique, 0x10000027, 8)) | (unique, 0xc200, 8) | (unique, 0x10000027, 8) | inferred |
| 14 | 0x6ed0b8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed09c\n0x6ed0a8"]
    BB1["Block 1\n0x6ed0ac\n0x6ed0b0"]
    BB2["Block 2\n0x6ed0b4\n0x6ed0b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ed09c | 0x6ed0a8 | 0 | 2 |
| 1 | 0x6ed0ac | 0x6ed0b0 | 1 | 1 |
| 2 | 0x6ed0b4 | 0x6ed0b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed09c\n0x6ed0ab"]
    BB1["Block 1\n0x6ed0ac\n0x6ed0b3"]
    BB2["Block 2\n0x6ed0b4\n0x6ed0bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ed09c | 0x6ed0ab | 4 |
| 1 | 0x6ed0ac | 0x6ed0b3 | 2 |
| 2 | 0x6ed0b4 | 0x6ed0bb | 2 |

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
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94fb90` | — | — | DATA | No | Yes |
| `0x87f280` | — | — | INDIRECTION | No | Yes |
| `0x8ec5d0` | — | — | DATA | No | Yes |
| `0x6ed074` | CTaskSimpleStealthKill::ManageAnim | CTaskSimpleStealthKill | PARAM | No | Yes |

## Class Context: `CTaskSimpleStealthKill`

```mermaid
classDiagram
    class CTaskSimpleStealthKill {
        CTaskSimple super_CTaskSimple
        bool m_bAttacker
        CPed * m_pOtherPed
        AssocGroupId m_nAnimGroup
        bool m_bIsFinished
        CTaskSimpleStealthKill()
        CTaskSimpleStealthKill()
        virtual ~CTaskSimpleStealthKill()
        virtual ~CTaskSimpleStealthKill()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934198`
