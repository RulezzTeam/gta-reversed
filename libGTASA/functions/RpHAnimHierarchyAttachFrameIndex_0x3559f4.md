# Function: `RpHAnimHierarchyAttachFrameIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3559f4` |
| **Signature** | `RpHAnimHierarchy * RpHAnimHierarchyAttachFrameIndex(RpHAnimHierarchy * hierarchy, RwInt32 nodeIndex)` |
| **Return Type** | `RpHAnimHierarchy *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x3559f4` .. `0x355aab` |

## Function Metadata

**Comment:**

rphanim.cpp:1412
DWARF DIE: 6edd6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3559f4
 * Signature: RpHAnimHierarchy * RpHAnimHierarchyAttachFrameIndex(RpHAnimHierarchy * hierarchy, RwInt32 nodeIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RpHAnimNodeInfo * | RpHAnimNodeInfo
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rphanim.cpp:1412
   DWARF DIE: 6edd6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpHAnimHierarchy * RpHAnimHierarchyAttachFrameIndex(RpHAnimHierarchy *hierarchy,RwInt32 nodeIndex)

{
  RwFrame *frame;
  RpHAnimNodeInfo *pRVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  RpHAnimHierarchy *local_30;
  int local_28;
  
                    /* Unresolved local var: FrameLinkToHierarchyData linkInfo@[???] */
  pRVar1 = hierarchy->pNodeInfo;
  frame = hierarchy->parentFrame;
                    /* Begin: inline RwFrame * HAnimFrameLinkToHierarchy(RwFrame * rootFrame, void *
                       pData)
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Begin: inline RwInt32 RpHAnimFrameGetID(RwFrame * frame)
                       Unresolved local var: RwInt32 result@[???] */
  local_28 = pRVar1[nodeIndex].nodeID;
  if (*(int *)(&(frame->object).type + RpHAnimAtomicGlobals.engineOffset) == local_28) {
    iVar2 = hierarchy->numNodes;
    if (0 < iVar2) {
      lVar3 = 0;
      lVar4 = 1;
      while( true ) {
        if (*(int *)((long)&pRVar1->nodeID + lVar3) == local_28) {
          *(RwFrame **)((long)&pRVar1->pFrame + lVar3) = frame;
          iVar2 = hierarchy->numNodes;
        }
        if (iVar2 <= lVar4) break;
        pRVar1 = hierarchy->pNodeInfo;
        lVar3 = lVar3 + 0x18;
        lVar4 = lVar4 + 1;
      }
    }
  }
  local_30 = hierarchy;
  RwFrameUpdateObjects(frame);
  RwFrameForAllChildren(frame,HAnimFrameLinkToHierarchy,&local_30);
  return hierarchy;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3559f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x355a08` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x355a08` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x355a08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x355a08` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x355a10` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x355a18` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 7 | `0x355a18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48400, 8), (unique, 0x70200, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x355a18` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x355a28` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x9944b0, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x355a2c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8)` | Load value from memory address |
| 11 | `0x355a2c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x355a2c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x355a2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ba, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x355a2c` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 15 | `0x355a30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 16 | `0x355a34` | **CBRANCH** | `` | `(ram, 0x355a7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x355a38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x355a38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x355a40` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 20 | `0x355a40` | **CBRANCH** | `` | `(ram, 0x355a7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x355a44` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x355a48` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 23 | `0x355a4c` | **BRANCH** | `` | `(ram, 0x355a5c, 1)` | Unconditional jump to target address |
| 24 | `0x355a50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x355a50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x355a54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Integer addition |
| 27 | `0x355a58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 28 | `0x355a5c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x355a5c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x48400, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x355a5c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x355a5c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x355a5c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x355a5c` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x355a5c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x355a5c` | **INT_ADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (register, 0x4058, 8)` | Integer addition |
| 36 | `0x355a5c` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 37 | `0x355a5c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 38 | `0x355a60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 39 | `0x355a64` | **CBRANCH** | `` | `(ram, 0x355a74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x355a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 41 | `0x355a6c` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x355a6c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x355a6c` | **INT_ADD** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ea, 8), (register, 0x4058, 8)` | Integer addition |
| 44 | `0x355a6c` | **CAST** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 45 | `0x355a6c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 46 | `0x355a70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x355a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x355a74` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x355a74` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x355a74` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x355a78` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0xb700, 8), (register, 0x4060, 8)` | Signed integer less-than-or-equal (<=) |
| 52 | `0x355a78` | **CBRANCH** | `` | `(ram, 0x355a50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x355a7c` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x355a80` | **CALL** | `` | `(ram, 0x321f90, 8), (unique, 0x48700, 8)` | Direct function call |
| 55 | `0x355a80` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(unique, 0x100000ca, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x355a80` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x49a00, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x355a80` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x355a80` | **COPY** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 59 | `0x355a94` | **CALL** | `` | `(ram, 0x326b70, 8), (unique, 0x48700, 8), (unique, 0x10000032, 8), (r...` | Direct function call |
| 60 | `0x355a94` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x355a94` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x355a94` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x355a94` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x355aac, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x355a98` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 65 | `0x355aa8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 66 | `0x355aa8` | **COPY** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 67 | 319 | 252 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 111 | 320 | 209 |
| iVar2 | (register, 0x4050, 4) | ? | — | 319 | 320 | 1 |
| iVar2 | (register, 0x4050, 4) | ? | — | 113 | 320 | 207 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 169 | 299 | 130 |
| lVar3 | (register, 0x4058, 8) | ? | — | 169 | 364 | 195 |
| lVar3 | (register, 0x4058, 8) | ? | — | 81 | 299 | 218 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 176 | 303 | 127 |
| lVar4 | (register, 0x4060, 8) | ? | — | 125 | 303 | 178 |
| lVar4 | (register, 0x4060, 8) | ? | — | 82 | 303 | 221 |
| frame | (unique, 0x48700, 8) | ? | — | 24 | 355 | 331 |
| local_30 | (unique, 0x100000ca, 8) | ? | — | 326 | 368 | 42 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 326 | 327 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 327 | 327 | 0 |
| local_28 | (unique, 0x49a00, 4) | ? | — | 38 | 328 | 290 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 328 | 329 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 329 | 329 | 0 |
| pRVar1 | (unique, 0x48400, 8) | ? | — | 22 | 353 | 331 |
| pRVar1 | (register, 0x4048, 8) | ? | — | 282 | 363 | 81 |
| pRVar1 | (register, 0x4048, 8) | ? | — | 165 | 282 | 117 |
| hierarchy | (register, 0x4000, 8) | ? | — | 142 | 368 | 226 |
| nodeIndex | (register, 0x4008, 4) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| hierarchy | RpHAnimHierarchy * | 1 |
| nodeIndex | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| hierarchy | RpHAnimHierarchy * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4050, 4) | 0x355a5c | MULTIEQUAL@0x355a74 |
| iVar2 | (register, 0x4050, 4) | 0x355a74 | MULTIEQUAL@0x355a5c, INT_SEXT@0x355a74 |
| lVar3 | (register, 0x4058, 8) | 0x355a5c | INT_ADD@0x355a5c, INT_ADD@0x355a6c, INT_ADD@0x355a54 |
| lVar4 | (register, 0x4060, 8) | 0x355a5c | INT_SLESSEQUAL@0x355a78, INT_ADD@0x355a58 |
| pRVar1 | (register, 0x4048, 8) | 0x355a5c | PTRSUB@0x355a5c, PTRSUB@0x355a6c |

### SSA Def-Use Graph

Nodes: 22 | Edges: 58

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3559f4 | — |
| block_1 | BlockNode | B1 | 0x355a38 | — |
| block_2 | BlockNode | B2 | 0x355a44 | — |
| block_3 | BlockNode | B3 | 0x355a5c | — |
| block_4 | BlockNode | B4 | 0x355a68 | — |
| block_5 | BlockNode | B5 | 0x355a74 | — |
| block_6 | BlockNode | B6 | 0x355a50 | — |
| block_7 | BlockNode | B7 | 0x355a7c | — |
| stmt_0 | StmtNode | assignment | 0x3559f4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x355a08 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x355a08 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x355a08 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x355a08 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x355a10 | 5 |
| expr_11 | ExprNode | (unique, 0x70200, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | load | 0x355a18 | 6 |
| expr_13 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000005a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x355a18 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x48400, 8), (unique, 0x70200, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x355a18 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x355a28 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (ram, 0x9944b0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x355a2c | 10 |
| expr_21 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000d2, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x355a2c | 11 |
| expr_23 | ExprNode | (unique, 0x10000062, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x355a2c | 12 |
| expr_25 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x355a2c | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ba, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x355a2c | 14 |
| expr_29 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x355a30 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x355a34 | 16 |
| expr_33 | ExprNode | None (ram, 0x355a7c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x355a38 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x355a38 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x355a40 | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x355a40 | 20 |
| expr_41 | ExprNode | None (ram, 0x355a7c, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x355a44 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x355a48 | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x355a4c | 23 |
| expr_47 | ExprNode | None (ram, 0x355a5c, 1) | — | — |
| stmt_48 | StmtNode | load | 0x355a50 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x355a50 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x355a54 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x355a58 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | load | 0x355a5c | 28 |
| expr_57 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x355a5c | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (unique, 0x48400, 8), (register, 0x4048, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x355a5c | 30 |
| expr_61 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x355a5c | 31 |
| expr_63 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x355a5c | 32 |
| expr_65 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x355a5c | 33 |
| expr_67 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x355a5c | 34 |
| expr_69 | ExprNode | (unique, 0x10000082, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x355a5c | 35 |
| expr_71 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (register, 0x4058, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x355a5c | 36 |
| expr_73 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000082, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x355a5c | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x355a60 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x355a64 | 39 |
| expr_79 | ExprNode | None (ram, 0x355a74, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | store | 0x355a6c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x355a6c | 41 |
| expr_83 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x6d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x355a6c | 42 |
| expr_85 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x355a6c | 43 |
| expr_87 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ea, 8), (register, 0x4058, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x355a6c | 44 |
| expr_89 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x355a6c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_92 | StmtNode | load | 0x355a70 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x355a70 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x355a74 | 48 |
| expr_97 | ExprNode | (unique, 0xb700, 8) (register, 0x4050, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x355a74 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x355a74 | 50 |
| expr_101 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x355a78 | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (unique, 0xb700, 8), (register, 0x4060, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x355a78 | 52 |
| expr_105 | ExprNode | None (ram, 0x355a50, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x355a7c | 53 |
| expr_107 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_108 | StmtNode | call | 0x355a80 | 54 |
| expr_109 | ExprNode | None (ram, 0x321f90, 8), (unique, 0x48700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x355a80 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffd0, 8) (unique, 0x100000ca, 8), (const, 0x81, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x355a80 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x49a00, 4), (const, 0x81, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x355a80 | 57 |
| expr_115 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x81, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x355a80 | 58 |
| expr_117 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | call | 0x355a94 | 59 |
| expr_119 | ExprNode | None (ram, 0x326b70, 8), (unique, 0x48700, 8), (unique, 0x10000032, 8), (regi... | — | — |
| stmt_120 | StmtNode | assignment | 0x355a94 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x8d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x355a94 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x355a94 | 62 |
| expr_125 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x8d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x355a94 | 63 |
| expr_127 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x355aac, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x355a98 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | return | 0x355aa8 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x355aa8 | 66 |
| expr_133 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3559f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x355a08 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x355a08 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x355a08 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x355a08 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x355a10 | (unique, 0x70200, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x70200, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x355a18 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 7 | 0x355a18 | (unique, 0xe300, 8) = ptradd((unique, 0x48400, 8), (unique, 0x70200, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x48400, 8), (unique, 0x70200, 8), (const, 0x18, 8) | inferred |
| 8 | 0x355a18 | (unique, 0x1000005a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 9 | 0x355a28 | (register, 0x4050, 8) = int_sext((ram, 0x9944b0, 4)) | (register, 0x4050, 8) | (ram, 0x9944b0, 4) | inferred |
| 10 | 0x355a2c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000d2, 8) | exact |
| 11 | 0x355a2c | (unique, 0x10000062, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 12 | 0x355a2c | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 13 | 0x355a2c | (unique, 0xe300, 8) = ptradd((unique, 0x100000ba, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ba, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 14 | 0x355a2c | (unique, 0x100000d2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000d2, 8) | (unique, 0xe300, 8) | inferred |
| 15 | 0x355a30 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 16 | 0x355a34 | if ((register, 0x108, 1)) goto (ram, 0x355a7c, 1) |  | (ram, 0x355a7c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x355a38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x355a38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 19 | 0x355a40 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 20 | 0x355a40 | if ((unique, 0x2400, 1)) goto (ram, 0x355a7c, 1) |  | (ram, 0x355a7c, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x355a44 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x355a48 | (register, 0x4060, 8) = copy((const, 0x1, 8)) | (register, 0x4060, 8) | (const, 0x1, 8) | inferred |
| 23 | 0x355a4c | branch((ram, 0x355a5c, 1)) |  | (ram, 0x355a5c, 1) | inferred |
| 24 | 0x355a50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x355a50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x355a54 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x18, 8) | exact |
| 27 | 0x355a58 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 28 | 0x355a5c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x355a5c | (register, 0x4048, 8) = phi((unique, 0x48400, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x48400, 8), (register, 0x4048, 8) | inferred |
| 30 | 0x355a5c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x355a5c | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x355a5c | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 33 | 0x355a5c | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 34 | 0x355a5c | (unique, 0x10000082, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 35 | 0x355a5c | (unique, 0x100000e2, 8) = (unique, 0x100000da, 8) + (register, 0x4058, 8) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (register, 0x4058, 8) | exact |
| 36 | 0x355a5c | (unique, 0x100000da, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000082, 8) | inferred |
| 37 | 0x355a5c | (unique, 0xe300, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e2, 8) | inferred |
| 38 | 0x355a60 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 39 | 0x355a64 | if ((register, 0x108, 1)) goto (ram, 0x355a74, 1) |  | (ram, 0x355a74, 1), (register, 0x108, 1) | inferred |
| 40 | 0x355a6c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 41 | 0x355a6c | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x6d, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x6d, 4) | inferred |
| 42 | 0x355a6c | (unique, 0x100000a2, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100000a2, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 43 | 0x355a6c | (unique, 0x100000f2, 8) = (unique, 0x100000ea, 8) + (register, 0x4058, 8) | (unique, 0x100000f2, 8) | (unique, 0x100000ea, 8), (register, 0x4058, 8) | exact |
| 44 | 0x355a6c | (unique, 0x100000ea, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000a2, 8) | inferred |
| 45 | 0x355a6c | (unique, 0xc200, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f2, 8) | inferred |
| 46 | 0x355a70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x355a70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 48 | 0x355a74 | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 49 | 0x355a74 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 50 | 0x355a74 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 51 | 0x355a78 | (unique, 0x2400, 1) = int_slessequal((unique, 0xb700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0xb700, 8), (register, 0x4060, 8) | inferred |
| 52 | 0x355a78 | if ((unique, 0x2400, 1)) goto (ram, 0x355a50, 1) |  | (ram, 0x355a50, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x355a7c | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 54 | 0x355a80 | (ram, 0x321f90, 8)((unique, 0x48700, 8)) |  | (ram, 0x321f90, 8), (unique, 0x48700, 8) | inferred |
| 55 | 0x355a80 | (stack, 0xffffffffffffffd0, 8) = indirect((unique, 0x100000ca, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffd0, 8) | (unique, 0x100000ca, 8), (const, 0x81, 4) | inferred |
| 56 | 0x355a80 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x49a00, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x49a00, 4), (const, 0x81, 4) | inferred |
| 57 | 0x355a80 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x81, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x81, 4) | inferred |
| 58 | 0x355a80 | (unique, 0x100000ca, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x355a94 | (ram, 0x326b70, 8)((unique, 0x48700, 8), (unique, 0x10000032, 8), (register, 0x8, 8)) |  | (ram, 0x326b70, 8), (unique, 0x48700, 8), (unique, 0x10000032, 8), ... | inferred |
| 60 | 0x355a94 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x8d, 4) | inferred |
| 61 | 0x355a94 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4) | inferred |
| 62 | 0x355a94 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x8d, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x8d, 4) | inferred |
| 63 | 0x355a94 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x355aac, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x355aac, 8) | inferred |
| 64 | 0x355a98 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x355aa8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x355aa8 | (ram, 0x9944b0, 4) = copy((ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3559f4\n0x355a34"]
    BB1["Block 1\n0x355a38\n0x355a40"]
    BB2["Block 2\n0x355a44\n0x355a4c"]
    BB3["Block 3\n0x355a5c\n0x355a64"]
    BB4["Block 4\n0x355a68\n0x355a70"]
    BB5["Block 5\n0x355a74\n0x355a78"]
    BB6["Block 6\n0x355a50\n0x355a58"]
    BB7["Block 7\n0x355a7c\n0x355aa8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3559f4 | 0x355a34 | 0 | 2 |
| 1 | 0x355a38 | 0x355a40 | 1 | 2 |
| 2 | 0x355a44 | 0x355a4c | 1 | 1 |
| 3 | 0x355a5c | 0x355a64 | 2 | 2 |
| 4 | 0x355a68 | 0x355a70 | 1 | 1 |
| 5 | 0x355a74 | 0x355a78 | 2 | 2 |
| 6 | 0x355a50 | 0x355a58 | 1 | 1 |
| 7 | 0x355a7c | 0x355aa8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3559f4\n0x355a37"]
    BB1["Block 1\n0x355a38\n0x355a43"]
    BB2["Block 2\n0x355a44\n0x355a4f"]
    BB3["Block 3\n0x355a50\n0x355a5b"]
    BB4["Block 4\n0x355a5c\n0x355a67"]
    BB5["Block 5\n0x355a68\n0x355a73"]
    BB6["Block 6\n0x355a74\n0x355a7b"]
    BB7["Block 7\n0x355a7c\n0x355aab"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3559f4 | 0x355a37 | 17 |
| 1 | 0x355a38 | 0x355a43 | 3 |
| 2 | 0x355a44 | 0x355a4f | 3 |
| 3 | 0x355a50 | 0x355a5b | 3 |
| 4 | 0x355a5c | 0x355a67 | 3 |
| 5 | 0x355a68 | 0x355a73 | 3 |
| 6 | 0x355a74 | 0x355a7b | 2 |
| 7 | 0x355a7c | 0x355aab | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | hierarchy | RpHAnimHierarchy * |
| parameter | nodeIndex | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| call_arg | callee: (ram, 0x326b70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpHAnimHierarchyAttachFrameIndex["RpHAnimHierarchyAttachFrameIndex"]
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RpHAnimHierarchyAttachFrameIndex -->|"call"| RwFrameUpdateObjects_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    RpHAnimHierarchyAttachFrameIndex -->|"call"| RwFrameForAllChildren_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x355a80` | No | Yes | RwFrameUpdateObjects |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x355a94` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867a80` | — | — | INDIRECTION | No | Yes |
| `0x88b5c0` | — | — | DATA | No | Yes |
