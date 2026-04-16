# Function: `FinishAnimThrowProjectileCB`

> **Qualified Name:** `CTaskSimpleThrowProjectile::FinishAnimThrowProjectileCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e14c0` |
| **Signature** | `void FinishAnimThrowProjectileCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleThrowProjectile` |
| **Class** | `CTaskSimpleThrowProjectile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x6e14c0` .. `0x6e14e7` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4119
DWARF DIE: eab770
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e14c0
 * Qualified namespace: CTaskSimpleThrowProjectile
 * Class / struct (namespace): CTaskSimpleThrowProjectile
 * Signature: void FinishAnimThrowProjectileCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskAttack.cpp:4119
   DWARF DIE: eab770
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskSimpleThrowProjectile::FinishAnimThrowProjectileCB
               (CAnimBlendAssociation *pAnim,void *pData)

{
                    /* Unresolved local var: CTaskSimpleThrowProjectile * pTask@[DW_OP_reg1(x1)] */
  if (*(char *)((long)pData + 0x11) != '\0') {
    *(undefined1 *)((long)pData + 0x10) = 1;
    *(undefined8 *)((long)pData + 0x18) = 0;
    return;
  }
  *(undefined1 *)((long)pData + 0x11) = 1;
  *(undefined8 *)((long)pData + 0x18) = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e14c0` | **INT_ADD** | `(unique, 0x10000009, 8)` | `(unique, 0x10000001, 8), (const, 0x11, 8)` | Integer addition |
| 1 | `0x6e14c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6e14c0` | **CAST** | `(unique, 0x10000001, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x6e14c0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 4 | `0x6e14c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x6e14c4` | **CBRANCH** | `` | `(ram, 0x6e14d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6e14cc` | **INT_ADD** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0x10, 8)` | Integer addition |
| 7 | `0x6e14cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 8 | `0x6e14cc` | **CAST** | `(unique, 0x10000031, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 9 | `0x6e14cc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 10 | `0x6e14d0` | **INT_ADD** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x18, 8)` | Integer addition |
| 11 | `0x6e14d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x6e14d0` | **CAST** | `(unique, 0x10000041, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x6e14d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 14 | `0x6e14d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x6e14dc` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x11, 8)` | Integer addition |
| 16 | `0x6e14dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 17 | `0x6e14dc` | **CAST** | `(unique, 0x10000011, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x6e14dc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 19 | `0x6e14e0` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x18, 8)` | Integer addition |
| 20 | `0x6e14e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x6e14e0` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 22 | `0x6e14e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 23 | `0x6e14e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 35 | 43 | 8 |
| pAnim | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e14c0 | — |
| block_1 | BlockNode | B1 | 0x6e14d8 | — |
| block_2 | BlockNode | B2 | 0x6e14c8 | — |
| stmt_0 | StmtNode | assignment | 0x6e14c0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000001, 8), (const, 0x11, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6e14c0 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e14c0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e14c0 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000009, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e14c4 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6e14c4 | 5 |
| expr_11 | ExprNode | None (ram, 0x6e14d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e14cc | 6 |
| expr_13 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6e14cc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e14cc | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e14cc | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000039, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e14d0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6e14d0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e14d0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000041, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e14d0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000049, 8) | — | — |
| stmt_28 | StmtNode | return | 0x6e14d4 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e14dc | 15 |
| expr_31 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x11, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6e14dc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e14dc | 17 |
| expr_35 | ExprNode | (unique, 0x10000011, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e14dc | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000019, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e14e0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6e14e0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e14e0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000021, 8) (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e14e0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000029, 8) | — | — |
| stmt_46 | StmtNode | return | 0x6e14e4 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e14c0 | (unique, 0x10000009, 8) = (unique, 0x10000001, 8) + (const, 0x11, 8) | (unique, 0x10000009, 8) | (unique, 0x10000001, 8), (const, 0x11, 8) | exact |
| 1 | 0x6e14c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6e14c0 | (unique, 0x10000001, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000001, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x6e14c0 | (unique, 0xbc00, 8) = cast((unique, 0x10000009, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000009, 8) | inferred |
| 4 | 0x6e14c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x6e14c4 | if ((unique, 0x31500, 1)) goto (ram, 0x6e14d8, 1) |  | (ram, 0x6e14d8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x6e14cc | (unique, 0x10000039, 8) = (unique, 0x10000031, 8) + (const, 0x10, 8) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0x10, 8) | exact |
| 7 | 0x6e14cc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 8 | 0x6e14cc | (unique, 0x10000031, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000031, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x6e14cc | (unique, 0xbc00, 8) = cast((unique, 0x10000039, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000039, 8) | inferred |
| 10 | 0x6e14d0 | (unique, 0x10000049, 8) = (unique, 0x10000041, 8) + (const, 0x18, 8) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x18, 8) | exact |
| 11 | 0x6e14d0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 12 | 0x6e14d0 | (unique, 0x10000041, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000041, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x6e14d0 | (unique, 0xc200, 8) = cast((unique, 0x10000049, 8)) | (unique, 0xc200, 8) | (unique, 0x10000049, 8) | inferred |
| 14 | 0x6e14d4 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x6e14dc | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (const, 0x11, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x11, 8) | exact |
| 16 | 0x6e14dc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 17 | 0x6e14dc | (unique, 0x10000011, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000011, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x6e14dc | (unique, 0xbc00, 8) = cast((unique, 0x10000019, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000019, 8) | inferred |
| 19 | 0x6e14e0 | (unique, 0x10000029, 8) = (unique, 0x10000021, 8) + (const, 0x18, 8) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x18, 8) | exact |
| 20 | 0x6e14e0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 21 | 0x6e14e0 | (unique, 0x10000021, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000021, 8) | (register, 0x4008, 8) | inferred |
| 22 | 0x6e14e0 | (unique, 0xc200, 8) = cast((unique, 0x10000029, 8)) | (unique, 0xc200, 8) | (unique, 0x10000029, 8) | inferred |
| 23 | 0x6e14e4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6e14c0\n0x6e14c4"]
    BB1["Block 1\n0x6e14d8\n0x6e14e4"]
    BB2["Block 2\n0x6e14c8\n0x6e14d4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e14c0 | 0x6e14c4 | 0 | 2 |
| 1 | 0x6e14d8 | 0x6e14e4 | 1 | 0 |
| 2 | 0x6e14c8 | 0x6e14d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6e14c0\n0x6e14c7"]
    BB1["Block 1\n0x6e14c8\n0x6e14d7"]
    BB2["Block 2\n0x6e14d8\n0x6e14e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e14c0 | 0x6e14c7 | 2 |
| 1 | 0x6e14c8 | 0x6e14d7 | 4 |
| 2 | 0x6e14d8 | 0x6e14e7 | 4 |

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
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c718` | — | — | DATA | No | Yes |
| `0x989d10` | — | — | DATA | No | Yes |
| `0x87ee10` | — | — | INDIRECTION | No | Yes |
| `0x8eb290` | — | — | DATA | No | Yes |
| `0x6e13f0` | CTaskSimpleThrowProjectile::StartAnim | CTaskSimpleThrowProjectile | PARAM | No | Yes |

## Class Context: `CTaskSimpleThrowProjectile`

```mermaid
classDiagram
    class CTaskSimpleThrowProjectile {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bStartThrowFinished
        bool m_bButtonReleased
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleThrowProjectile()
        ControlThrow()
        CTaskSimpleThrowProjectile()
        virtual ~CTaskSimpleThrowProjectile()
        virtual ~CTaskSimpleThrowProjectile()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933998`
