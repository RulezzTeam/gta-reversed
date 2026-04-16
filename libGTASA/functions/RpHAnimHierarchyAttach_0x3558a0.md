# Function: `RpHAnimHierarchyAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3558a0` |
| **Signature** | `RpHAnimHierarchy * RpHAnimHierarchyAttach(RpHAnimHierarchy * hierarchy)` |
| **Return Type** | `RpHAnimHierarchy *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x3558a0` .. `0x35592f` |

## Function Metadata

**Comment:**

rphanim.cpp:1352
DWARF DIE: 6ec80
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3558a0
 * Signature: RpHAnimHierarchy * RpHAnimHierarchyAttach(RpHAnimHierarchy * hierarchy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: RwFrameForAllChildren @ 0x326b70 | (global)
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RwFrame * | RwFrame
 */

/* rphanim.cpp:1352
   DWARF DIE: 6ec80
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpHAnimHierarchy * RpHAnimHierarchyAttach(RpHAnimHierarchy *hierarchy)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  RwFrame *frame;
  
                    /* Begin: inline RwFrame * HAnimFramesLinkToHierarchy(RwFrame * rootFrame, void
                       * pData)
                       Unresolved local var: int i@[???] */
  iVar1 = hierarchy->numNodes;
  frame = hierarchy->parentFrame;
  if (0 < iVar1) {
    lVar2 = 0;
    lVar4 = 0;
    lVar3 = (long)RpHAnimAtomicGlobals.engineOffset;
    do {
                    /* Unresolved local var: RwInt32 result@[???] */
      if (*(int *)(&(frame->object).type + lVar3) ==
          *(int *)((long)&hierarchy->pNodeInfo->nodeID + lVar2)) {
        *(RwFrame **)((long)&hierarchy->pNodeInfo->pFrame + lVar2) = frame;
        iVar1 = hierarchy->numNodes;
      }
      lVar4 = lVar4 + 1;
      lVar2 = lVar2 + 0x18;
    } while (lVar4 < iVar1);
  }
  RwFrameUpdateObjects(frame);
  RwFrameForAllChildren(frame,HAnimFramesLinkToHierarchy,hierarchy);
  return hierarchy;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3558b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3558b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3558b4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3558b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3558bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 5 | `0x3558bc` | **CBRANCH** | `` | `(ram, 0x355904, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3558c8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x3558cc` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x3558d0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x9944b0, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x3558d4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x3558d4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3558d4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3558d4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3558d4` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3558d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3558d8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 16 | `0x3558d8` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3558d8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3558d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008c, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x3558d8` | **CAST** | `(unique, 0x1000009c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 20 | `0x3558dc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x3558dc` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3558dc` | **INT_ADD** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (register, 0x4048, 8)` | Integer addition |
| 23 | `0x3558dc` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 24 | `0x3558dc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 25 | `0x3558e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 26 | `0x3558e4` | **CBRANCH** | `` | `(ram, 0x3558f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3558ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 28 | `0x3558ec` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3558ec` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3558ec` | **INT_ADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (register, 0x4048, 8)` | Integer addition |
| 31 | `0x3558ec` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 32 | `0x3558ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 33 | `0x3558f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x3558f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3558f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 36 | `0x3558f4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3558f4` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3558f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x3558fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 40 | `0x355900` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 41 | `0x355900` | **CBRANCH** | `` | `(ram, 0x3558d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x355904` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x355908` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x40a0, 8)` | Direct function call |
| 44 | `0x355908` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x35591c` | **CALL** | `` | `(ram, 0x326b70, 8), (register, 0x40a0, 8), (unique, 0x10000024, 8), (...` | Direct function call |
| 46 | `0x35591c` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x35591c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x355930, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x355924` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 49 | `0x35592c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 50 | `0x35592c` | **COPY** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 104 | 240 | 136 |
| lVar2 | (register, 0x4048, 8) | ? | — | 104 | 303 | 199 |
| lVar2 | (register, 0x4048, 8) | ? | — | 40 | 240 | 200 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 21 | 267 | 246 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 80 | 268 | 188 |
| iVar1 | (register, 0x4040, 4) | ? | — | 267 | 268 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 89 | 268 | 179 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 85 | 247 | 162 |
| lVar4 | (register, 0x4058, 8) | ? | — | 85 | 247 | 162 |
| lVar4 | (register, 0x4058, 8) | ? | — | 41 | 247 | 206 |
| hierarchy | (register, 0x4000, 8) | ? | — | 124 | 304 | 180 |
| lVar3 | (register, 0x4050, 8) | ? | — | 44 | 306 | 262 |
| frame | (register, 0x40a0, 8) | ? | — | 24 | 296 | 272 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| hierarchy | RpHAnimHierarchy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| hierarchy | RpHAnimHierarchy * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x3558d4 | INT_ADD@0x3558dc, INT_ADD@0x3558ec, INT_ADD@0x3558fc |
| iVar1 | (register, 0x4040, 4) | 0x3558d4 | MULTIEQUAL@0x3558f4 |
| iVar1 | (register, 0x4040, 4) | 0x3558f4 | MULTIEQUAL@0x3558d4, INT_SEXT@0x3558f8 |
| lVar4 | (register, 0x4058, 8) | 0x3558d4 | INT_ADD@0x3558f4 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 38

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3558a0 | — |
| block_1 | BlockNode | B1 | 0x3558c0 | — |
| block_2 | BlockNode | B2 | 0x3558d4 | — |
| block_3 | BlockNode | B3 | 0x3558e8 | — |
| block_4 | BlockNode | B4 | 0x3558f4 | — |
| block_5 | BlockNode | B5 | 0x355904 | — |
| stmt_0 | StmtNode | load | 0x3558b0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3558b0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3558b4 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3558b4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3558bc | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3558bc | 5 |
| expr_11 | ExprNode | None (ram, 0x355904, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3558c8 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3558cc | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3558d0 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (ram, 0x9944b0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x3558d4 | 9 |
| expr_19 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3558d4 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3558d4 | 11 |
| expr_23 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3558d4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3558d4 | 13 |
| expr_27 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3558d4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3558d8 | 15 |
| expr_31 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3558d8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000044, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3558d8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3558d8 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008c, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x3558d8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000009c, 8) (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3558dc | 20 |
| expr_41 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3558dc | 21 |
| expr_43 | ExprNode | (unique, 0x10000054, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3558dc | 22 |
| expr_45 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3558dc | 23 |
| expr_47 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000054, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3558dc | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3558e0 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3558e4 | 26 |
| expr_53 | ExprNode | None (ram, 0x3558f4, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | store | 0x3558ec | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3558ec | 28 |
| expr_57 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x4e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3558ec | 29 |
| expr_59 | ExprNode | (unique, 0x10000074, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3558ec | 30 |
| expr_61 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3558ec | 31 |
| expr_63 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000074, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3558ec | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3558f0 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3558f0 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3558f4 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3558f4 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3558f4 | 37 |
| expr_75 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3558f8 | 38 |
| expr_77 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3558fc | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x355900 | 40 |
| expr_81 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x355900 | 41 |
| expr_83 | ExprNode | None (ram, 0x3558d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x355904 | 42 |
| expr_85 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_86 | StmtNode | call | 0x355908 | 43 |
| expr_87 | ExprNode | None (ram, 0x321f90, 8), (register, 0x40a0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x355908 | 44 |
| expr_89 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x70, 4) | — | — |
| stmt_90 | StmtNode | call | 0x35591c | 45 |
| expr_91 | ExprNode | None (ram, 0x326b70, 8), (register, 0x40a0, 8), (unique, 0x10000024, 8), (reg... | — | — |
| stmt_92 | StmtNode | assignment | 0x35591c | 46 |
| expr_93 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x7c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x35591c | 47 |
| expr_95 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x355930, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x355924 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | return | 0x35592c | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x35592c | 50 |
| expr_101 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3558b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3558b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x3558b4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3558b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x3558bc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 5 | 0x3558bc | if ((unique, 0x2400, 1)) goto (ram, 0x355904, 1) |  | (ram, 0x355904, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x3558c8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x3558cc | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x3558d0 | (register, 0x4050, 8) = int_sext((ram, 0x9944b0, 4)) | (register, 0x4050, 8) | (ram, 0x9944b0, 4) | inferred |
| 9 | 0x3558d4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x3558d4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x3558d4 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x3558d4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 13 | 0x3558d4 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 14 | 0x3558d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x3558d8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 16 | 0x3558d8 | (unique, 0x10000044, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3558d8 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3558d8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008c, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 19 | 0x3558d8 | (unique, 0x1000009c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000009c, 8) | (unique, 0xe300, 8) | inferred |
| 20 | 0x3558dc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x3558dc | (unique, 0x10000054, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3558dc | (unique, 0x100000ac, 8) = (unique, 0x100000a4, 8) + (register, 0x4048, 8) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (register, 0x4048, 8) | exact |
| 23 | 0x3558dc | (unique, 0x100000a4, 8) = cast((unique, 0x10000054, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000054, 8) | inferred |
| 24 | 0x3558dc | (unique, 0xe300, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ac, 8) | inferred |
| 25 | 0x3558e0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 26 | 0x3558e4 | if ((register, 0x108, 1)) goto (ram, 0x3558f4, 1) |  | (ram, 0x3558f4, 1), (register, 0x108, 1) | inferred |
| 27 | 0x3558ec | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 28 | 0x3558ec | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x4e, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x4e, 4) | inferred |
| 29 | 0x3558ec | (unique, 0x10000074, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0x10000074, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 30 | 0x3558ec | (unique, 0x100000bc, 8) = (unique, 0x100000b4, 8) + (register, 0x4048, 8) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (register, 0x4048, 8) | exact |
| 31 | 0x3558ec | (unique, 0x100000b4, 8) = cast((unique, 0x10000074, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000074, 8) | inferred |
| 32 | 0x3558ec | (unique, 0xc200, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bc, 8) | inferred |
| 33 | 0x3558f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x3558f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 35 | 0x3558f4 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 36 | 0x3558f4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 37 | 0x3558f4 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 38 | 0x3558f8 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 39 | 0x3558fc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 40 | 0x355900 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 41 | 0x355900 | if ((unique, 0x2400, 1)) goto (ram, 0x3558d4, 1) |  | (ram, 0x3558d4, 1), (unique, 0x2400, 1) | inferred |
| 42 | 0x355904 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 43 | 0x355908 | (ram, 0x321f90, 8)((register, 0x40a0, 8)) |  | (ram, 0x321f90, 8), (register, 0x40a0, 8) | inferred |
| 44 | 0x355908 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x70, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x70, 4) | inferred |
| 45 | 0x35591c | (ram, 0x326b70, 8)((register, 0x40a0, 8), (unique, 0x10000024, 8), (register, 0x4000, 8)) |  | (ram, 0x326b70, 8), (register, 0x40a0, 8), (unique, 0x10000024, 8),... | inferred |
| 46 | 0x35591c | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x7c, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x7c, 4) | inferred |
| 47 | 0x35591c | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x355930, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x355930, 8) | inferred |
| 48 | 0x355924 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x35592c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x35592c | (ram, 0x9944b0, 4) = copy((ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3558a0\n0x3558bc"]
    BB1["Block 1\n0x3558c0\n0x3558d0"]
    BB2["Block 2\n0x3558d4\n0x3558e4"]
    BB3["Block 3\n0x3558e8\n0x3558f0"]
    BB4["Block 4\n0x3558f4\n0x355900"]
    BB5["Block 5\n0x355904\n0x35592c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3558a0 | 0x3558bc | 0 | 2 |
| 1 | 0x3558c0 | 0x3558d0 | 1 | 1 |
| 2 | 0x3558d4 | 0x3558e4 | 2 | 2 |
| 3 | 0x3558e8 | 0x3558f0 | 1 | 1 |
| 4 | 0x3558f4 | 0x355900 | 2 | 2 |
| 5 | 0x355904 | 0x35592c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3558a0\n0x3558bf"]
    BB1["Block 1\n0x3558c0\n0x3558d3"]
    BB2["Block 2\n0x3558d4\n0x3558e7"]
    BB3["Block 3\n0x3558e8\n0x3558f3"]
    BB4["Block 4\n0x3558f4\n0x355903"]
    BB5["Block 5\n0x355904\n0x35592f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3558a0 | 0x3558bf | 8 |
| 1 | 0x3558c0 | 0x3558d3 | 5 |
| 2 | 0x3558d4 | 0x3558e7 | 5 |
| 3 | 0x3558e8 | 0x3558f3 | 3 |
| 4 | 0x3558f4 | 0x355903 | 4 |
| 5 | 0x355904 | 0x35592f | 11 |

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
| parameter | hierarchy | RpHAnimHierarchy * |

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
    RpHAnimHierarchyAttach["RpHAnimHierarchyAttach"]
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RpHAnimHierarchyAttach -->|"call"| RwFrameUpdateObjects_callee
    RwFrameForAllChildren_callee["RwFrameForAllChildren"]
    RpHAnimHierarchyAttach -->|"call"| RwFrameForAllChildren_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x355908` | No | Yes | RwFrameUpdateObjects |
| `RwFrameForAllChildren` | `—` | `0x326b70` | `0x35591c` | No | Yes | RwFrameForAllChildren |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867a68` | — | — | INDIRECTION | No | Yes |
| `0x88b568` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpHAnimHierarchyAttach | — | WRITE | Yes | Yes |
