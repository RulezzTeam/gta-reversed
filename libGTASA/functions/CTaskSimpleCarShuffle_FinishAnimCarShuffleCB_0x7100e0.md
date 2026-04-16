# Function: `FinishAnimCarShuffleCB`

> **Qualified Name:** `CTaskSimpleCarShuffle::FinishAnimCarShuffleCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7100e0` |
| **Signature** | `void FinishAnimCarShuffleCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarShuffle` |
| **Class** | `CTaskSimpleCarShuffle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7100e0` .. `0x7100ff` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2259
DWARF DIE: f22325
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7100e0
 * Qualified namespace: CTaskSimpleCarShuffle
 * Class / struct (namespace): CTaskSimpleCarShuffle
 * Signature: void FinishAnimCarShuffleCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* TaskCarAccessories.cpp:2259
   DWARF DIE: f22325
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskSimpleCarShuffle::FinishAnimCarShuffleCB(CAnimBlendAssociation *pAnim,void *pData)

{
                    /* Unresolved local var: CTaskSimpleCarShuffle * p@[DW_OP_reg1(x1)] */
  if (*(long *)((long)pData + 0x18) != 0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
    *(undefined4 *)(*(long *)((long)pData + 0x18) + 0x34) = 0xc47a0000;
  }
  *(undefined8 *)((long)pData + 0x18) = 0;
  *(undefined1 *)((long)pData + 0x10) = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7100e0` | **INT_ADD** | `(unique, 0x10000009, 8)` | `(unique, 0x10000001, 8), (const, 0x18, 8)` | Integer addition |
| 1 | `0x7100e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7100e0` | **CAST** | `(unique, 0x10000001, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x7100e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 4 | `0x7100e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x7100e4` | **CBRANCH** | `` | `(ram, 0x7100f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7100ec` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Integer addition |
| 7 | `0x7100ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 8 | `0x7100ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 9 | `0x7100f4` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x18, 8)` | Integer addition |
| 10 | `0x7100f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x7100f4` | **CAST** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x7100f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 13 | `0x7100f8` | **INT_ADD** | `(unique, 0x10000031, 8)` | `(unique, 0x10000029, 8), (const, 0x10, 8)` | Integer addition |
| 14 | `0x7100f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 15 | `0x7100f8` | **CAST** | `(unique, 0x10000029, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 16 | `0x7100f8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 17 | `0x7100fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pData | (register, 0x4008, 8) | ? | — | 25 | 30 | 5 |
| pAnim | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7100e0 | — |
| block_1 | BlockNode | B1 | 0x7100e8 | — |
| block_2 | BlockNode | B2 | 0x7100f0 | — |
| stmt_0 | StmtNode | assignment | 0x7100e0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000001, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7100e0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7100e0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7100e0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000009, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7100e4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7100e4 | 5 |
| expr_11 | ExprNode | None (ram, 0x7100f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7100ec | 6 |
| expr_13 | ExprNode | (unique, 0x10000011, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_14 | StmtNode | store | 0x7100ec | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7100ec | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000011, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7100f4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7100f4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7100f4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7100f4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000021, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7100f8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000029, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | store | 0x7100f8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7100f8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000029, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7100f8 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000031, 8) | — | — |
| stmt_34 | StmtNode | return | 0x7100fc | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7100e0 | (unique, 0x10000009, 8) = (unique, 0x10000001, 8) + (const, 0x18, 8) | (unique, 0x10000009, 8) | (unique, 0x10000001, 8), (const, 0x18, 8) | exact |
| 1 | 0x7100e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7100e0 | (unique, 0x10000001, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000001, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x7100e0 | (unique, 0xc200, 8) = cast((unique, 0x10000009, 8)) | (unique, 0xc200, 8) | (unique, 0x10000009, 8) | inferred |
| 4 | 0x7100e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7100e4 | if ((unique, 0x31600, 1)) goto (ram, 0x7100f0, 1) |  | (ram, 0x7100f0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x7100ec | (unique, 0x10000011, 8) = (register, 0x4040, 8) + (const, 0x34, 8) | (unique, 0x10000011, 8) | (register, 0x4040, 8), (const, 0x34, 8) | exact |
| 7 | 0x7100ec | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 8 | 0x7100ec | (unique, 0xc000, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xc000, 8) | (unique, 0x10000011, 8) | inferred |
| 9 | 0x7100f4 | (unique, 0x10000021, 8) = (unique, 0x10000019, 8) + (const, 0x18, 8) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x18, 8) | exact |
| 10 | 0x7100f4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 11 | 0x7100f4 | (unique, 0x10000019, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x7100f4 | (unique, 0xc200, 8) = cast((unique, 0x10000021, 8)) | (unique, 0xc200, 8) | (unique, 0x10000021, 8) | inferred |
| 13 | 0x7100f8 | (unique, 0x10000031, 8) = (unique, 0x10000029, 8) + (const, 0x10, 8) | (unique, 0x10000031, 8) | (unique, 0x10000029, 8), (const, 0x10, 8) | exact |
| 14 | 0x7100f8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 15 | 0x7100f8 | (unique, 0x10000029, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000029, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x7100f8 | (unique, 0xbc00, 8) = cast((unique, 0x10000031, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000031, 8) | inferred |
| 17 | 0x7100fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7100e0\n0x7100e4"]
    BB1["Block 1\n0x7100e8\n0x7100ec"]
    BB2["Block 2\n0x7100f0\n0x7100fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7100e0 | 0x7100e4 | 0 | 2 |
| 1 | 0x7100e8 | 0x7100ec | 1 | 1 |
| 2 | 0x7100f0 | 0x7100fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7100e0\n0x7100e7"]
    BB1["Block 1\n0x7100e8\n0x7100ef"]
    BB2["Block 2\n0x7100f0\n0x7100ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7100e0 | 0x7100e7 | 2 |
| 1 | 0x7100e8 | 0x7100ef | 2 |
| 2 | 0x7100f0 | 0x7100ff | 4 |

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
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951318` | — | — | DATA | No | Yes |
| `0x989da8` | — | — | DATA | No | Yes |
| `0x8810b8` | — | — | INDIRECTION | No | Yes |
| `0x8f3dd8` | — | — | DATA | No | Yes |
| `0x710068` | CTaskSimpleCarShuffle::StartAnim | CTaskSimpleCarShuffle | PARAM | No | Yes |
| `0x70fff0` | CTaskSimpleCarShuffle::ProcessPed | CTaskSimpleCarShuffle | PARAM | No | Yes |

## Class Context: `CTaskSimpleCarShuffle`

```mermaid
classDiagram
    class CTaskSimpleCarShuffle {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarShuffle()
        CTaskSimpleCarShuffle()
        virtual ~CTaskSimpleCarShuffle()
        virtual ~CTaskSimpleCarShuffle()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936f60`
