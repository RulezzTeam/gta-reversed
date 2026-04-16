# Function: `FindStealableObjectId`

> **Qualified Name:** `InteriorManager_c::FindStealableObjectId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63459c` |
| **Signature** | `int32 FindStealableObjectId(InteriorManager_c * this, CEntity * pEntity)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x63459c` .. `0x6345df` |

## Function Metadata

**Comment:**

InteriorManager.cpp:485
DWARF DIE: b64af9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 FindStealableObjectId(InteriorManager_c * this, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63459c
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: int32 FindStealableObjectId(InteriorManager_c * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: StealableInfo_t * | StealableInfo_t
 * TYPE: long | long
 * TYPE: InteriorManager_c * | InteriorManager_c
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorManager.cpp:485
   DWARF DIE: b64af9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 FindStealableObjectId(InteriorManager_c * this, CEntity *
   pEntity) */

int32 __thiscall InteriorManager_c::FindStealableObjectId(InteriorManager_c *this,CEntity *pEntity)

{
  long lVar1;
  StealableInfo_t *pSVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (0 < this->m_numStealableObjects) {
    lVar1 = 0;
    pSVar2 = this->m_stealableInfos;
    do {
      if (pSVar2->pEntity == pEntity) goto LAB_006345dc;
      lVar1 = lVar1 + 1;
      pSVar2 = pSVar2 + 1;
    } while (lVar1 < this->m_numStealableObjects);
  }
  lVar1 = 0xffffffff;
LAB_006345dc:
  return (int32)lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6345a4` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x6345a4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6345a4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4f0c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6345ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4d100, 4)` | Signed integer less-than (<) |
| 4 | `0x6345ac` | **CBRANCH** | `` | `(ram, 0x6345d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6345b4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x6345b8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4f10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6345bc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000025, 8)` | Load value from memory address |
| 8 | `0x6345bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6345bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6345bc` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6345c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 12 | `0x6345c4` | **CBRANCH** | `` | `(ram, 0x6345dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6345c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 14 | `0x6345d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6345d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 16 | `0x6345d4` | **CBRANCH** | `` | `(ram, 0x6345bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6345d8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 18 | `0x6345dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x6345dc` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x6345dc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pSVar2 | (unique, 0x23700, 8) | ? | — | 117 | 132 | 15 |
| pSVar2 | (unique, 0x24100, 8) | ? | — | 117 | 130 | 13 |
| pSVar2 | (register, 0x4040, 8) | ? | — | 117 | 132 | 15 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 44 | 114 | 70 |
| lVar1 | (register, 0x4000, 8) | ? | — | 112 | 115 | 3 |
| lVar1 | (register, 0x4000, 8) | ? | — | 44 | 115 | 71 |
| lVar1 | (register, 0x4000, 8) | ? | — | 21 | 114 | 93 |
| lVar1 | (register, 0x4000, 8) | ? | — | 66 | 115 | 49 |
| this | (register, 0x4000, 8) | ? | — | 129 | 130 | 1 |
| pEntity | (register, 0x4008, 8) | ? | — | 35 | 35 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorManager_c * | 1 |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pSVar2 | (register, 0x4040, 8) | 0x6345bc | PTRSUB@0x6345bc, PTRADD@0x6345d0 |
| lVar1 | (register, 0x4000, 8) | 0x6345dc | SUBPIECE@0x6345dc |
| lVar1 | (register, 0x4000, 8) | 0x6345bc | INT_ADD@0x6345c8, MULTIEQUAL@0x6345dc |

### SSA Def-Use Graph

Nodes: 10 | Edges: 22

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63459c | — |
| block_1 | BlockNode | B1 | 0x6345b0 | — |
| block_2 | BlockNode | B2 | 0x6345bc | — |
| block_3 | BlockNode | B3 | 0x6345c8 | — |
| block_4 | BlockNode | B4 | 0x6345d8 | — |
| block_5 | BlockNode | B5 | 0x6345dc | — |
| stmt_0 | StmtNode | load | 0x6345a4 | 0 |
| expr_1 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6345a4 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6345a4 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4f0c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6345ac | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4d100, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6345ac | 4 |
| expr_9 | ExprNode | None (ram, 0x6345d8, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6345b4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6345b8 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4f10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6345bc | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000025, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6345bc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6345bc | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6345bc | 10 |
| expr_21 | ExprNode | (unique, 0x10000025, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6345c0 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6345c4 | 12 |
| expr_25 | ExprNode | None (ram, 0x6345dc, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6345c8 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6345d0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6345d4 | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6345d4 | 16 |
| expr_33 | ExprNode | None (ram, 0x6345bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6345d8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0xffffffff, 8) | — | — |
| stmt_36 | StmtNode | return | 0x6345dc | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6345dc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6345dc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6345a4 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x6345a4 | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 2 | 0x6345a4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4f0c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4f0c, 8) | inferred |
| 3 | 0x6345ac | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4d100, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4d100, 4) | inferred |
| 4 | 0x6345ac | if ((unique, 0x2400, 1)) goto (ram, 0x6345d8, 1) |  | (ram, 0x6345d8, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x6345b4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x6345b8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4f10, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4f10, 8) | inferred |
| 7 | 0x6345bc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000025, 8) | exact |
| 8 | 0x6345bc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x6345bc | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6345bc | (unique, 0x10000025, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6345c0 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x6345c4 | if ((register, 0x108, 1)) goto (ram, 0x6345dc, 1) |  | (ram, 0x6345dc, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6345c8 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 14 | 0x6345d0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 15 | 0x6345d4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 16 | 0x6345d4 | if ((unique, 0x2400, 1)) goto (ram, 0x6345bc, 1) |  | (ram, 0x6345bc, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x6345d8 | (register, 0x4000, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffff, 8) | inferred |
| 18 | 0x6345dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x6345dc | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x6345dc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x63459c\n0x6345ac"]
    BB1["Block 1\n0x6345b0\n0x6345b8"]
    BB2["Block 2\n0x6345bc\n0x6345c4"]
    BB3["Block 3\n0x6345c8\n0x6345d4"]
    BB4["Block 4\n0x6345d8\n0x6345d8"]
    BB5["Block 5\n0x6345dc\n0x6345dc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63459c | 0x6345ac | 0 | 2 |
| 1 | 0x6345b0 | 0x6345b8 | 1 | 1 |
| 2 | 0x6345bc | 0x6345c4 | 2 | 2 |
| 3 | 0x6345c8 | 0x6345d4 | 1 | 2 |
| 4 | 0x6345d8 | 0x6345d8 | 2 | 1 |
| 5 | 0x6345dc | 0x6345dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x63459c\n0x6345af"]
    BB1["Block 1\n0x6345b0\n0x6345bb"]
    BB2["Block 2\n0x6345bc\n0x6345c7"]
    BB3["Block 3\n0x6345c8\n0x6345d7"]
    BB4["Block 4\n0x6345d8\n0x6345db"]
    BB5["Block 5\n0x6345dc\n0x6345df"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63459c | 0x6345af | 5 |
| 1 | 0x6345b0 | 0x6345bb | 3 |
| 2 | 0x6345bc | 0x6345c7 | 3 |
| 3 | 0x6345c8 | 0x6345d7 | 4 |
| 4 | 0x6345d8 | 0x6345db | 1 |
| 5 | 0x6345dc | 0x6345df | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorManager_c * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindStealableObjectId["FindStealableObjectId"]
    FindStealableObjectId_caller["FindStealableObjectId"]
    FindStealableObjectId_caller --> FindStealableObjectId
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindStealableObjectId` | `InteriorManager_c` | `0x331040` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9498d0` | — | — | DATA | No | Yes |
| `0x33104c` | InteriorManager_c::FindStealableObjectId | InteriorManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87a880` | — | — | INDIRECTION | No | Yes |
| `0x8d8ba0` | — | — | DATA | No | Yes |

## Class Context: `InteriorManager_c`

```mermaid
classDiagram
    class InteriorManager_c {
        Interior_c[8] m_interiors
        List_c m_interiorPool
        InteriorGroup_c[8] m_interiorGroups
        List_c m_interiorGroupList
        List_c m_interiorGroupPool
        IsGroupActive()
        FindStealableObjectId()
        Init()
        ReturnInteriorToPool()
        SetEntryExitPtr()
    }
    note "No inheritance relations found"
```

