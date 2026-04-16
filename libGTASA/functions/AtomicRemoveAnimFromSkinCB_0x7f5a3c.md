# Function: `AtomicRemoveAnimFromSkinCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5a3c` |
| **Signature** | `RpAtomic * AtomicRemoveAnimFromSkinCB(RpAtomic * pAtomic, void * data)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x7f5a3c` .. `0x7f5a8f` |

## Function Metadata

**Comment:**

handy.cpp:776
DWARF DIE: 12cd5c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f5a3c
 * Signature: RpAtomic * AtomicRemoveAnimFromSkinCB(RpAtomic * pAtomic, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: RpSkinAtomicGetHAnimHierarchy @ 0x3310f0 | (global)
 * CALLEE: RtAnimAnimationDestroy @ 0x3194a0 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: void * | void
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RpSkin * | RpSkin
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 */

/* handy.cpp:776
   DWARF DIE: 12cd5c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * AtomicRemoveAnimFromSkinCB(RpAtomic *pAtomic,void *data)

{
  RpSkin *pRVar1;
  RpHAnimHierarchy *pRVar2;
  RtAnimInterpolator *pRVar3;
  
                    /* Unresolved local var: RpSkin * pSkin@[???] */
  pRVar1 = RpSkinGeometryGetSkin(pAtomic->geometry);
                    /* Begin: lexical_block_0
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Begin: inline RpHAnimHierarchy * GETANIMHIERARCHYFROMATOMIC(RpAtomic *
                       pAtomic) */
  if ((pRVar1 != (RpSkin *)0x0) &&
     (pRVar2 = RpSkinAtomicGetHAnimHierarchy(pAtomic), pRVar2 != (RpHAnimHierarchy *)0x0)) {
    pRVar3 = pRVar2->currentAnim;
    if (pRVar3->pCurrentAnim != (RtAnimAnimation *)0x0) {
      RtAnimAnimationDestroy(pRVar3->pCurrentAnim);
      pRVar3 = pRVar2->currentAnim;
    }
    pRVar3->pCurrentAnim = (RtAnimAnimation *)0x0;
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5a4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7f5a4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f5a50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x7f5a54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x7f5a54` | **CBRANCH** | `` | `(ram, 0x7f5a80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7f5a5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3310f0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x7f5a64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x7f5a64` | **CBRANCH** | `` | `(ram, 0x7f5a80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7f5a68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x7f5a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7f5a6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8)` | Load value from memory address |
| 11 | `0x7f5a6c` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f5a70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7f5a70` | **CBRANCH** | `` | `(ram, 0x7f5a7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7f5a74` | **CALL** | `` | `(ram, 0x3194a0, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x7f5a78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x7f5a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7f5a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x7f5a7c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7f5a7c` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7f5a84` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 21 | `0x7f5a8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 28 | 140 | 112 |
| data | (register, 0x4008, 8) | ? | — | — | — | — |
| pRVar2 | (register, 0x4000, 8) | ? | — | 28 | 143 | 115 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 23 | 24 | 1 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 112 | 144 | 32 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 33 | 142 | 109 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 41 | 112 | 71 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| pRVar2 | RpHAnimHierarchy * | (register, 0x4000, 8) |
| pRVar1 | RpSkin * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (register, 0x4040, 8) | 0x7f5a7c | PTRSUB@0x7f5a7c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f5a3c | — |
| block_1 | BlockNode | B1 | 0x7f5a58 | — |
| block_2 | BlockNode | B2 | 0x7f5a68 | — |
| block_3 | BlockNode | B3 | 0x7f5a74 | — |
| block_4 | BlockNode | B4 | 0x7f5a7c | — |
| block_5 | BlockNode | B5 | 0x7f5a80 | — |
| stmt_0 | StmtNode | load | 0x7f5a4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f5a4c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7f5a50 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f5a54 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7f5a54 | 4 |
| expr_9 | ExprNode | None (ram, 0x7f5a80, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x7f5a5c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3310f0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f5a64 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7f5a64 | 7 |
| expr_15 | ExprNode | None (ram, 0x7f5a80, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x7f5a68 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f5a68 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7f5a6c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000002e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f5a6c | 11 |
| expr_23 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f5a70 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7f5a70 | 13 |
| expr_27 | ExprNode | None (ram, 0x7f5a7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x7f5a74 | 14 |
| expr_29 | ExprNode | None (ram, 0x3194a0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7f5a78 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f5a78 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | store | 0x7f5a7c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f5a7c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f5a7c | 19 |
| expr_39 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f5a84 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | return | 0x7f5a8c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f5a4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7f5a4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x7f5a50 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x7f5a54 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7f5a54 | if ((unique, 0x31600, 1)) goto (ram, 0x7f5a80, 1) |  | (ram, 0x7f5a80, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x7f5a5c | (register, 0x4000, 8) = (ram, 0x3310f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3310f0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x7f5a64 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7f5a64 | if ((unique, 0x31600, 1)) goto (ram, 0x7f5a80, 1) |  | (ram, 0x7f5a80, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x7f5a68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x7f5a68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 10 | 0x7f5a6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000002e, 8) | exact |
| 11 | 0x7f5a6c | (unique, 0x1000002e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7f5a70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7f5a70 | if ((unique, 0x31600, 1)) goto (ram, 0x7f5a7c, 1) |  | (ram, 0x7f5a7c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x7f5a74 | (ram, 0x3194a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3194a0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x7f5a78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x7f5a78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 17 | 0x7f5a7c | *((unique, 0x1000003e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 8) | exact |
| 18 | 0x7f5a7c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 19 | 0x7f5a7c | (unique, 0x1000003e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7f5a84 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x7f5a8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5a3c\n0x7f5a54"]
    BB1["Block 1\n0x7f5a58\n0x7f5a64"]
    BB2["Block 2\n0x7f5a68\n0x7f5a70"]
    BB3["Block 3\n0x7f5a74\n0x7f5a78"]
    BB4["Block 4\n0x7f5a7c\n0x7f5a7c"]
    BB5["Block 5\n0x7f5a80\n0x7f5a8c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5a3c | 0x7f5a54 | 0 | 2 |
| 1 | 0x7f5a58 | 0x7f5a64 | 1 | 2 |
| 2 | 0x7f5a68 | 0x7f5a70 | 1 | 2 |
| 3 | 0x7f5a74 | 0x7f5a78 | 1 | 1 |
| 4 | 0x7f5a7c | 0x7f5a7c | 2 | 1 |
| 5 | 0x7f5a80 | 0x7f5a8c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5a3c\n0x7f5a57"]
    BB1["Block 1\n0x7f5a58\n0x7f5a67"]
    BB2["Block 2\n0x7f5a68\n0x7f5a73"]
    BB3["Block 3\n0x7f5a74\n0x7f5a7b"]
    BB4["Block 4\n0x7f5a7c\n0x7f5a7f"]
    BB5["Block 5\n0x7f5a80\n0x7f5a8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f5a3c | 0x7f5a57 | 7 |
| 1 | 0x7f5a58 | 0x7f5a67 | 4 |
| 2 | 0x7f5a68 | 0x7f5a73 | 3 |
| 3 | 0x7f5a74 | 0x7f5a7b | 2 |
| 4 | 0x7f5a7c | 0x7f5a7f | 1 |
| 5 | 0x7f5a80 | 0x7f5a8f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x3310f0, 8) |
| call_arg | callee: (ram, 0x3194a0, 8) |
| global_write | addr: (unique, 0x1000003e, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AtomicRemoveAnimFromSkinCB["AtomicRemoveAnimFromSkinCB"]
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    AtomicRemoveAnimFromSkinCB -->|"call"| RpSkinGeometryGetSkin_callee
    RpSkinAtomicGetHAnimHierarchy_callee["RpSkinAtomicGetHAnimHierarchy"]
    AtomicRemoveAnimFromSkinCB -->|"call"| RpSkinAtomicGetHAnimHierarchy_callee
    RtAnimAnimationDestroy_callee["RtAnimAnimationDestroy"]
    AtomicRemoveAnimFromSkinCB -->|"call"| RtAnimAnimationDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x7f5a50` | No | Yes | RpSkinGeometryGetSkin |
| `RpSkinAtomicGetHAnimHierarchy` | `—` | `0x3310f0` | `0x7f5a5c` | No | Yes | RpSkinAtomicGetHAnimHierarchy |
| `RtAnimAnimationDestroy` | `—` | `0x3194a0` | `0x7f5a74` | No | Yes | RtAnimAnimationDestroy |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d458` | — | — | DATA | No | Yes |
| `0x887238` | — | — | INDIRECTION | No | Yes |
| `0x90df00` | — | — | DATA | No | Yes |
| `0x69b354` | CPed::RemoveWeaponModel | CPed | PARAM | No | Yes |
| `0x69b440` | CPed::RemoveGogglesModel | CPed | PARAM | No | Yes |
| `0x5cb70c` | CEntity::DeleteRwObject | CEntity | PARAM | No | Yes |
| `0x74aaf0` | CTaskSimpleJetPack::~CTaskSimpleJetPack | CTaskSimpleJetPack | PARAM | No | Yes |
| `0x560f34` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | PARAM | No | Yes |
| `0x561168` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | PARAM | No | Yes |
| `0x5674bc` | CAnimManager::CreateAnimAssocGroups | CAnimManager | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AtomicRemoveAnimFromSkinCB | — | WRITE | Yes | Yes |
