# Function: `RwGrabScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7b8c` |
| **Signature** | `RwBool RwGrabScreen(RwCamera * camera, RwChar * filename)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x5d7b8c` .. `0x5d7c17` |

## Function Metadata

**Comment:**

Main.cpp:1049
DWARF DIE: 9f147a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d7b8c
 * Signature: RwBool RwGrabScreen(RwCamera * camera, RwChar * filename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RsGrabScreen @ 0x32d170 | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: RtBMPImageWrite @ 0x32ba50 | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: RwImage * | RwImage
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: RwChar * | RwChar
 * TYPE: RwCamera * | RwCamera
 */

/* Main.cpp:1049
   DWARF DIE: 9f147a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwGrabScreen(RwCamera *camera,RwChar *filename)

{
  long lVar1;
  RwBool RVar2;
  RwImage *image;
  RwImage *pRVar3;
  uint uVar4;
  RwChar aRStack_138 [256];
  long local_38;
  
                    /* Unresolved local var: char[255] temp@[DW_OP_breg31(sp): +8]
                       Unresolved local var: RwBool rt@[???]
                       Unresolved local var: RwImage * pImage@[???] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  image = RsGrabScreen(camera);
  if (image == (RwImage *)0x0) {
    uVar4 = 0;
    RVar2 = 0;
  }
  else {
    strcpy((char *)aRStack_138,(char *)filename);
    pRVar3 = RtBMPImageWrite(image,aRStack_138);
    uVar4 = (uint)(pRVar3 != (RwImage *)0x0);
    RVar2 = RwImageDestroy(image);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(RVar2);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d7ba0` | **CALLOTHER** | `(unique, 0x1000002d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5d7ba4` | **INT_ADD** | `(unique, 0x10000066, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x5d7ba4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5d7ba4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000066, 8)` | Type cast without changing bit representation |
| 4 | `0x5d7bb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d170, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x5d7bb0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d7bb8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x5d7bb8` | **CBRANCH** | `` | `(ram, 0x5d7be8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5d7bbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5d7bc4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x1000006e, 8), (unique, 0x10000076, 8)` | Direct function call |
| 10 | `0x5d7bc4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5d7bc4` | **CAST** | `(unique, 0x1000006e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x5d7bc4` | **CAST** | `(unique, 0x10000076, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x5d7bc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5d7bd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ba50, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 15 | `0x5d7bd0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5d7bd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x5d7bdc` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x5d7be0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x5d7be0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d7be4` | **BRANCH** | `` | `(ram, 0x5d7bec, 1)` | Unconditional jump to target address |
| 21 | `0x5d7be8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x5d7be8` | **COPY** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x5d7bec` | **INT_ADD** | `(unique, 0x1000007e, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 24 | `0x5d7bec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x5d7bec` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5d7bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5d7bec` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x1000004e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5d7bec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 29 | `0x5d7bf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 30 | `0x5d7bf8` | **CBRANCH** | `` | `(ram, 0x5d7c14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5d7c10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x5d7c10` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 33 | `0x5d7c14` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 34 | `0x5d7c14` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 35 | `0x5d7c14` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| image | (register, 0x4000, 8) | ? | — | 34 | 72 | 38 |
| RVar2 | (unique, 0x1000004e, 4) | ? | — | 274 | 275 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 118 | 274 | 156 |
| RVar2 | (register, 0x4000, 4) | ? | — | 72 | 274 | 202 |
| uVar4 | (register, 0x40a0, 4) | ? | — | 195 | 227 | 32 |
| uVar4 | (register, 0x40a0, 4) | ? | — | 70 | 227 | 157 |
| uVar4 | (register, 0x40a0, 4) | ? | — | 226 | 227 | 1 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 57 | 63 | 6 |
| lVar1 | (unique, 0x1000002d, 8) | ? | — | 27 | 134 | 107 |
| filename | (register, 0x4008, 8) | ? | — | 280 | 280 | 0 |
| camera | (register, 0x4000, 8) | ? | — | 34 | 34 | 0 |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 229 | 201 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 229 | 234 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 230 | 231 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 231 | 232 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 232 | 234 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 82 | 234 | 152 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 233 | 233 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filename | RwChar * | 1 |
| camera | RwCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar2 | (register, 0x4000, 4) | 0x5d7bec | CALL@0x5d7c14 |
| uVar4 | (register, 0x40a0, 4) | 0x5d7bec | COPY@0x5d7c10 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x5d7bec | INT_EQUAL@0x5d7bf4, INDIRECT@0x5d7c14 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 38

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d7b8c | — |
| block_1 | BlockNode | B1 | 0x5d7be8 | — |
| block_2 | BlockNode | B2 | 0x5d7bbc | — |
| block_3 | BlockNode | B3 | 0x5d7bec | — |
| block_4 | BlockNode | B4 | 0x5d7c14 | — |
| block_5 | BlockNode | B5 | 0x5d7bfc | — |
| stmt_0 | StmtNode | call | 0x5d7ba0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002d, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d7ba4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5d7ba4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d7ba4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000066, 8) | — | — |
| stmt_8 | StmtNode | call | 0x5d7bb0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32d170, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d7bb0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d7bb8 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5d7bb8 | 7 |
| expr_15 | ExprNode | None (ram, 0x5d7be8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d7bbc | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x5d7bc4 | 9 |
| expr_19 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x1000006e, 8), (unique, 0x10000076, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d7bc4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x2f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d7bc4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d7bc4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000076, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d7bc8 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x5d7bd0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32ba50, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_30 | StmtNode | assignment | 0x5d7bd0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x39, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d7bd4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d7bdc | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 4) (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x5d7be0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x32edd0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d7be0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x48, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x5d7be4 | 20 |
| expr_41 | ExprNode | None (ram, 0x5d7bec, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d7be8 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d7be8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000004e, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d7bec | 23 |
| expr_47 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | load | 0x5d7bec | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d7bec | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d7bec | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x5d7bec | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x1000004e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d7bec | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d7bf4 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x5d7bf8 | 30 |
| expr_61 | ExprNode | None (ram, 0x5d7c14, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | return | 0x5d7c10 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d7c10 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x40a0, 4) | — | — |
| stmt_66 | StmtNode | call | 0x5d7c14 | 33 |
| expr_67 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | return | 0x5d7c14 | 34 |
| expr_69 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d7c14 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x76, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d7ba0 | (unique, 0x1000002d, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000002d, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x5d7ba4 | (unique, 0x10000066, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x10000066, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 2 | 0x5d7ba4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5d7ba4 | (unique, 0xc200, 8) = cast((unique, 0x10000066, 8)) | (unique, 0xc200, 8) | (unique, 0x10000066, 8) | inferred |
| 4 | 0x5d7bb0 | (register, 0x4000, 8) = (ram, 0x32d170, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d170, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x5d7bb0 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x22, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x22, 4) | inferred |
| 6 | 0x5d7bb8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5d7bb8 | if ((unique, 0x31600, 1)) goto (ram, 0x5d7be8, 1) |  | (ram, 0x5d7be8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x5d7bbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 9 | 0x5d7bc4 | (ram, 0x32b850, 8)((unique, 0x1000006e, 8), (unique, 0x10000076, 8)) |  | (ram, 0x32b850, 8), (unique, 0x1000006e, 8), (unique, 0x10000076, 8) | inferred |
| 10 | 0x5d7bc4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x2f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2f, 4) | inferred |
| 11 | 0x5d7bc4 | (unique, 0x1000006e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000006e, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x5d7bc4 | (unique, 0x10000076, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000076, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x5d7bc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 14 | 0x5d7bd0 | (register, 0x4000, 8) = (ram, 0x32ba50, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32ba50, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x5d7bd0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x39, 4) | inferred |
| 16 | 0x5d7bd4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5d7bdc | (register, 0x40a0, 4) = int_zext((register, 0x108, 1)) | (register, 0x40a0, 4) | (register, 0x108, 1) | inferred |
| 18 | 0x5d7be0 | (register, 0x4000, 4) = (ram, 0x32edd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32edd0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x5d7be0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x48, 4) | inferred |
| 20 | 0x5d7be4 | branch((ram, 0x5d7bec, 1)) |  | (ram, 0x5d7bec, 1) | inferred |
| 21 | 0x5d7be8 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x5d7be8 | (unique, 0x1000004e, 4) = copy((const, 0x0, 4)) | (unique, 0x1000004e, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x5d7bec | (unique, 0x1000007e, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x1000007e, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 24 | 0x5d7bec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x5d7bec | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 26 | 0x5d7bec | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 27 | 0x5d7bec | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x1000004e, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x1000004e, 4) | inferred |
| 28 | 0x5d7bec | (unique, 0xc200, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007e, 8) | inferred |
| 29 | 0x5d7bf4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 30 | 0x5d7bf8 | if ((register, 0x108, 1)) goto (ram, 0x5d7c14, 1) |  | (ram, 0x5d7c14, 1), (register, 0x108, 1) | inferred |
| 31 | 0x5d7c10 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x5d7c10 | (register, 0x4000, 4) = copy((register, 0x40a0, 4)) | (register, 0x4000, 4) | (register, 0x40a0, 4) | inferred |
| 33 | 0x5d7c14 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x5d7c14 | return  |  | (const, 0x1, 4) | inferred |
| 35 | 0x5d7c14 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x76, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7b8c\n0x5d7bb8"]
    BB1["Block 1\n0x5d7be8\n0x5d7be8"]
    BB2["Block 2\n0x5d7bbc\n0x5d7be4"]
    BB3["Block 3\n0x5d7bec\n0x5d7bf8"]
    BB4["Block 4\n0x5d7c14\n0x5d7c14"]
    BB5["Block 5\n0x5d7bfc\n0x5d7c10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7b8c | 0x5d7bb8 | 0 | 2 |
| 1 | 0x5d7be8 | 0x5d7be8 | 1 | 1 |
| 2 | 0x5d7bbc | 0x5d7be4 | 1 | 1 |
| 3 | 0x5d7bec | 0x5d7bf8 | 2 | 2 |
| 4 | 0x5d7c14 | 0x5d7c14 | 1 | 0 |
| 5 | 0x5d7bfc | 0x5d7c10 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7b8c\n0x5d7bbb"]
    BB1["Block 1\n0x5d7bbc\n0x5d7be7"]
    BB2["Block 2\n0x5d7be8\n0x5d7beb"]
    BB3["Block 3\n0x5d7bec\n0x5d7bfb"]
    BB4["Block 4\n0x5d7bfc\n0x5d7c13"]
    BB5["Block 5\n0x5d7c14\n0x5d7c17"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d7b8c | 0x5d7bbb | 12 |
| 1 | 0x5d7bbc | 0x5d7be7 | 11 |
| 2 | 0x5d7be8 | 0x5d7beb | 1 |
| 3 | 0x5d7bec | 0x5d7bfb | 4 |
| 4 | 0x5d7bfc | 0x5d7c13 | 6 |
| 5 | 0x5d7c14 | 0x5d7c17 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filename | RwChar * |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d170, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32ba50, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RwGrabScreen["RwGrabScreen"]
    None_callee[""]
    RwGrabScreen -->|"call"| None_callee
    RsGrabScreen_callee["RsGrabScreen"]
    RwGrabScreen -->|"call"| RsGrabScreen_callee
    strcpy_callee["strcpy"]
    RwGrabScreen -->|"call"| strcpy_callee
    RtBMPImageWrite_callee["RtBMPImageWrite"]
    RwGrabScreen -->|"call"| RtBMPImageWrite_callee
    RwImageDestroy_callee["RwImageDestroy"]
    RwGrabScreen -->|"call"| RwImageDestroy_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    RwGrabScreen -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5d7ba0` | No | No |  |
| `RsGrabScreen` | `—` | `0x32d170` | `0x5d7bb0` | No | Yes | RsGrabScreen |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x5d7bc4` | No | Yes | strcpy |
| `RtBMPImageWrite` | `—` | `0x32ba50` | `0x5d7bd0` | No | Yes | RtBMPImageWrite |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x5d7be0` | No | Yes | RwImageDestroy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x5d7c14` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878898` | — | — | INDIRECTION | No | Yes |
| `0x8d0320` | — | — | DATA | No | Yes |
