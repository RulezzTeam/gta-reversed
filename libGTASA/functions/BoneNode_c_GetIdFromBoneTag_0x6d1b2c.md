# Function: `GetIdFromBoneTag`

> **Qualified Name:** `BoneNode_c::GetIdFromBoneTag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1b2c` |
| **Signature** | `int32 GetIdFromBoneTag(int32 boneTag)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x6d1b2c` .. `0x6d1b63` |

## Function Metadata

**Comment:**

BoneNode.cpp:439
DWARF DIE: e4abca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d1b2c
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: int32 GetIdFromBoneTag(int32 boneTag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: BoneInfo_t * | BoneInfo_t
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 */

/* BoneNode.cpp:439
   DWARF DIE: e4abca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 BoneNode_c::GetIdFromBoneTag(int32 boneTag)

{
  long lVar1;
  BoneInfo_t *pBVar2;
  
  pBVar2 = BoneNodeManager_c::ms_boneInfos;
  lVar1 = -1;
  do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
    if (pBVar2->boneTag == boneTag) {
      return (int)lVar1 + 1;
    }
    lVar1 = lVar1 + 1;
    pBVar2 = pBVar2 + 1;
  } while (lVar1 < 0x1f);
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1b30` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d1b34` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 2 | `0x6d1b38` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000014, 8)` | Load value from memory address |
| 3 | `0x6d1b38` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6d1b38` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6d1b38` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d1b3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 7 | `0x6d1b3c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x6d1b40` | **CBRANCH** | `` | `(ram, 0x6d1b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6d1b44` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 10 | `0x6d1b4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6d1b50` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 12 | `0x6d1b50` | **CBRANCH** | `` | `(ram, 0x6d1b38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6d1b58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x6d1b58` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x6d1b5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 16 | `0x6d1b5c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x6d1b60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x6d1b60` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBVar2 | (unique, 0x23700, 8) | ? | — | 82 | 93 | 11 |
| pBVar2 | (register, 0x4048, 8) | ? | — | 82 | 93 | 11 |
| pBVar2 | (register, 0x4048, 8) | ? | — | 2 | 82 | 80 |
| boneTag | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 20 | 81 | 61 |
| lVar1 | (register, 0x4040, 8) | ? | — | 20 | 81 | 61 |
| lVar1 | (register, 0x4040, 8) | ? | — | 3 | 81 | 78 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| boneTag | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| boneTag | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pBVar2 | (register, 0x4048, 8) | 0x6d1b38 | PTRSUB@0x6d1b38, PTRADD@0x6d1b4c |
| lVar1 | (register, 0x4040, 8) | 0x6d1b38 | SUBPIECE@0x6d1b5c, INT_ADD@0x6d1b44 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d1b2c | — |
| block_1 | BlockNode | B1 | 0x6d1b38 | — |
| block_2 | BlockNode | B2 | 0x6d1b5c | — |
| block_3 | BlockNode | B3 | 0x6d1b44 | — |
| block_4 | BlockNode | B4 | 0x6d1b54 | — |
| stmt_0 | StmtNode | assignment | 0x6d1b30 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d1b34 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d1b38 | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000014, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d1b38 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d1b38 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d1b38 | 5 |
| expr_11 | ExprNode | (unique, 0x10000014, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d1b3c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d1b3c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x6d1b40 | 8 |
| expr_17 | ExprNode | None (ram, 0x6d1b5c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d1b44 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d1b4c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d1b50 | 11 |
| expr_23 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x1f, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6d1b50 | 12 |
| expr_25 | ExprNode | None (ram, 0x6d1b38, 1), (unique, 0x2400, 1) | — | — |
| stmt_26 | StmtNode | return | 0x6d1b58 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d1b58 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d1b5c | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d1b5c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | return | 0x6d1b60 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d1b60 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d1b30 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 1 | 0x6d1b34 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 2 | 0x6d1b38 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000014, 8) | exact |
| 3 | 0x6d1b38 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x6d1b38 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x6d1b38 | (unique, 0x10000014, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d1b3c | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x6d1b3c | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 8 | 0x6d1b40 | if ((register, 0x108, 1)) goto (ram, 0x6d1b5c, 1) |  | (ram, 0x6d1b5c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x6d1b44 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 10 | 0x6d1b4c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 11 | 0x6d1b50 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x1f, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x1f, 8) | inferred |
| 12 | 0x6d1b50 | if ((unique, 0x2400, 1)) goto (ram, 0x6d1b38, 1) |  | (ram, 0x6d1b38, 1), (unique, 0x2400, 1) | inferred |
| 13 | 0x6d1b58 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x6d1b58 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 15 | 0x6d1b5c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 16 | 0x6d1b5c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 17 | 0x6d1b60 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x6d1b60 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1b2c\n0x6d1b34"]
    BB1["Block 1\n0x6d1b38\n0x6d1b40"]
    BB2["Block 2\n0x6d1b5c\n0x6d1b60"]
    BB3["Block 3\n0x6d1b44\n0x6d1b50"]
    BB4["Block 4\n0x6d1b54\n0x6d1b58"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1b2c | 0x6d1b34 | 0 | 1 |
| 1 | 0x6d1b38 | 0x6d1b40 | 2 | 2 |
| 2 | 0x6d1b5c | 0x6d1b60 | 1 | 0 |
| 3 | 0x6d1b44 | 0x6d1b50 | 1 | 2 |
| 4 | 0x6d1b54 | 0x6d1b58 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1b2c\n0x6d1b37"]
    BB1["Block 1\n0x6d1b38\n0x6d1b43"]
    BB2["Block 2\n0x6d1b44\n0x6d1b53"]
    BB3["Block 3\n0x6d1b54\n0x6d1b5b"]
    BB4["Block 4\n0x6d1b5c\n0x6d1b63"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d1b2c | 0x6d1b37 | 3 |
| 1 | 0x6d1b38 | 0x6d1b43 | 3 |
| 2 | 0x6d1b44 | 0x6d1b53 | 4 |
| 3 | 0x6d1b54 | 0x6d1b5b | 2 |
| 4 | 0x6d1b5c | 0x6d1b63 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | boneTag | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIdFromBoneTag["GetIdFromBoneTag"]
    GetIdFromBoneTag_caller["GetIdFromBoneTag"]
    GetIdFromBoneTag_caller --> GetIdFromBoneTag
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetIdFromBoneTag` | `BoneNode_c` | `0x331000` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9498b0` | — | — | DATA | No | Yes |
| `0x33100c` | BoneNode_c::GetIdFromBoneTag | BoneNode_c | COMPUTED_CALL | Yes | Yes |
| `0x87e5a8` | — | — | INDIRECTION | No | Yes |
| `0x8e8f10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | BoneNode_c::GetIdFromBoneTag | BoneNode_c | DATA | Yes | Yes |

## Class Context: `BoneNode_c`

```mermaid
classDiagram
    class BoneNode_c {
        ListItem_c super_ListItem_c
        int32 m_boneTag
        RpHAnimBlendInterpFrame * m_pAnimKeyFrame
        RtQuat m_keyFrameQuat
        RwV3d m_keyFrameTrans
        Limit()
        ClampLimitsDefault()
        GetSpeed()
        SetSpeed()
        Init()
    }
    note "No inheritance relations found"
```

