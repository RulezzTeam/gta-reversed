# Function: `_rpSkinSplitDataStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35baa4` |
| **Signature** | `RwInt32 _rpSkinSplitDataStreamGetSize(RpSkin * skin)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x35baa4` .. `0x35bacb` |

## Function Metadata

**Comment:**

bsplit.cpp:264
DWARF DIE: 85970
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35baa4
 * Signature: RwInt32 _rpSkinSplitDataStreamGetSize(RpSkin * skin)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpSkin * | RpSkin
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* bsplit.cpp:264
   DWARF DIE: 85970
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 _rpSkinSplitDataStreamGetSize(RpSkin *skin)

{
  RwUInt32 RVar1;
  
                    /* Unresolved local var: RwUInt32 streamSize@[DW_OP_constu: 12;
                       DW_OP_stack_value] */
  RVar1 = (skin->skinSplitData).numMeshes;
  if (RVar1 != 0) {
    return (skin->boneData).numBones + ((skin->skinSplitData).numRLE + RVar1) * 2 + 0xc;
  }
  return 0xc;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35baa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x35baa4` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35baa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000001, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35baa8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x35baa8` | **CBRANCH** | `` | `(ram, 0x35bac4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x35baac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x35baac` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x35baac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000011, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x35bab0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 9 | `0x35bab0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x35bab0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x35bab4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 12 | `0x35bab8` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer multiplication |
| 13 | `0x35bab8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x7d00, 4)` | Integer addition |
| 14 | `0x35babc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Integer addition |
| 15 | `0x35bac0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x35bac0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 17 | `0x35bac8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x35bac8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| skin | (register, 0x4000, 8) | ? | — | 62 | 66 | 4 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 14 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| skin | RpSkin * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35baa4 | — |
| block_1 | BlockNode | B1 | 0x35bac4 | — |
| block_2 | BlockNode | B2 | 0x35baac | — |
| stmt_0 | StmtNode | load | 0x35baa4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35baa4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000001, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35baa4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000001, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35baa8 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x35baa8 | 4 |
| expr_9 | ExprNode | None (ram, 0x35bac4, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x35baac | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35baac | 6 |
| expr_13 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35baac | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000011, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x35bab0 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35bab0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35bab0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35bab4 | 11 |
| expr_23 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35bab8 | 12 |
| expr_25 | ExprNode | (unique, 0x7d00, 4) (unique, 0x23d00, 4), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35bab8 | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35babc | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_30 | StmtNode | return | 0x35bac0 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35bac0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | return | 0x35bac8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35bac8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0xc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35baa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x35baa4 | (unique, 0x10000001, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000001, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x35baa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000001, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000001, 8), (const, 0x4, 8) | inferred |
| 3 | 0x35baa8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x35baa8 | if ((unique, 0x31500, 1)) goto (ram, 0x35bac4, 1) |  | (ram, 0x35bac4, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x35baac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x35baac | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 7 | 0x35baac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000011, 8), (const, 0x8, 8) | inferred |
| 8 | 0x35bab0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 9 | 0x35bab0 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x35bab0 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 11 | 0x35bab4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 12 | 0x35bab8 | (unique, 0x7d00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 13 | 0x35bab8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x7d00, 4) | exact |
| 14 | 0x35babc | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | exact |
| 15 | 0x35bac0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x35bac0 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 17 | 0x35bac8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x35bac8 | (register, 0x4000, 4) = copy((const, 0xc, 4)) | (register, 0x4000, 4) | (const, 0xc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x35baa4\n0x35baa8"]
    BB1["Block 1\n0x35bac4\n0x35bac8"]
    BB2["Block 2\n0x35baac\n0x35bac0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35baa4 | 0x35baa8 | 0 | 2 |
| 1 | 0x35bac4 | 0x35bac8 | 1 | 0 |
| 2 | 0x35baac | 0x35bac0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x35baa4\n0x35baab"]
    BB1["Block 1\n0x35baac\n0x35bac3"]
    BB2["Block 2\n0x35bac4\n0x35bacb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35baa4 | 0x35baab | 2 |
| 1 | 0x35baac | 0x35bac3 | 6 |
| 2 | 0x35bac4 | 0x35bacb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | skin | RpSkin * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpSkinSplitDataStreamGetSize["_rpSkinSplitDataStreamGetSize"]
    _rpSkinSplitDataStreamGetSize_caller["_rpSkinSplitDataStreamGetSize"]
    _rpSkinSplitDataStreamGetSize_caller --> _rpSkinSplitDataStreamGetSize
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpSkinSplitDataStreamGetSize` | `—` | `0x324df0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9437a8` | — | — | DATA | No | Yes |
| `0x324dfc` | _rpSkinSplitDataStreamGetSize | — | COMPUTED_CALL | Yes | Yes |
| `0x867f10` | — | — | INDIRECTION | No | Yes |
| `0x88c780` | — | — | DATA | No | Yes |
