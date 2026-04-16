# Function: `RpAtomicInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bc228` |
| **Signature** | `RwBool RpAtomicInstance(RpAtomic * atomic)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x3bc228` .. `0x3bc29b` |

## Function Metadata

**Comment:**

baclump.cpp:5586
DWARF DIE: 1ad916
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bc228
 * Signature: RwBool RpAtomicInstance(RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwResourcesFreeResEntry @ 0x31a6e0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: uint | uint
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* baclump.cpp:5586
   DWARF DIE: 1ad916
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RpAtomicInstance(RpAtomic *atomic)

{
  RwBool RVar1;
  uint uVar2;
  RpGeometry *pRVar3;
  
                    /* Unresolved local var: RpGeometry * geometry@[???] */
  pRVar3 = atomic->geometry;
  if (pRVar3->numMorphTargets == 1) {
    uVar2 = pRVar3->flags;
    if ((uVar2 >> 0x18 & 1) == 0) {
      if (pRVar3->repEntry != (RwResEntry *)0x0) {
        RwResourcesFreeResEntry(pRVar3->repEntry);
        uVar2 = pRVar3->flags;
      }
      pRVar3->flags = uVar2 | 0x2000000;
      (*atomic->renderCallBack)(atomic);
      pRVar3->flags = pRVar3->flags & 0xfcffffff | 0x1000000;
    }
    RVar1 = 1;
  }
  else {
    RVar1 = 0;
  }
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bc238` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3bc238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bc23c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x3bc23c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3bc240` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 5 | `0x3bc244` | **CBRANCH** | `` | `(ram, 0x3bc28c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3bc248` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x3bc248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3bc24c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x3bc24c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 10 | `0x3bc24c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x3bc24c` | **CBRANCH** | `` | `(ram, 0x3bc284, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3bc250` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x3bc250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3bc254` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3bc254` | **CBRANCH** | `` | `(ram, 0x3bc260, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3bc258` | **CALL** | `` | `(ram, 0x31a6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x3bc25c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x3bc25c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3bc260` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4040, 4), (const, 0x2000000, 4)` | Bitwise OR |
| 20 | `0x3bc260` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3bc264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 22 | `0x3bc264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3bc268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x3bc268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3bc270` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x3bc274` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x3bc274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3bc278` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfcffffff, 4)` | Bitwise AND |
| 29 | `0x3bc27c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x1000000, 4)` | Bitwise OR |
| 30 | `0x3bc280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 31 | `0x3bc280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3bc284` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 33 | `0x3bc288` | **BRANCH** | `` | `(ram, 0x3bc290, 1)` | Unconditional jump to target address |
| 34 | `0x3bc28c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x3bc290` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3bc298` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 37 | `0x3bc298` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 63 | 227 | 164 |
| pRVar3 | (register, 0x40a0, 8) | ? | — | 21 | 229 | 208 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 38 | 190 | 152 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 52 | 190 | 138 |
| uVar2 | (register, 0x4040, 4) | ? | — | 54 | 190 | 136 |
| RVar1 | (register, 0x4000, 4) | ? | — | 161 | 197 | 36 |
| RVar1 | (register, 0x4000, 4) | ? | — | 197 | 198 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 196 | 197 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 4) | 0x3bc260 | INT_OR@0x3bc260 |
| RVar1 | (register, 0x4000, 4) | 0x3bc290 | COPY@0x3bc298 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 24

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bc228 | — |
| block_1 | BlockNode | B1 | 0x3bc28c | — |
| block_2 | BlockNode | B2 | 0x3bc248 | — |
| block_3 | BlockNode | B3 | 0x3bc250 | — |
| block_4 | BlockNode | B4 | 0x3bc258 | — |
| block_5 | BlockNode | B5 | 0x3bc260 | — |
| block_6 | BlockNode | B6 | 0x3bc284 | — |
| block_7 | BlockNode | B7 | 0x3bc290 | — |
| stmt_0 | StmtNode | load | 0x3bc238 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bc238 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3bc23c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bc23c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bc240 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3bc244 | 5 |
| expr_11 | ExprNode | None (ram, 0x3bc28c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3bc248 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bc248 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bc24c | 8 |
| expr_17 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bc24c | 9 |
| expr_19 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bc24c | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3bc24c | 11 |
| expr_23 | ExprNode | None (ram, 0x3bc284, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3bc250 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bc250 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x98, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bc254 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3bc254 | 15 |
| expr_31 | ExprNode | None (ram, 0x3bc260, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x3bc258 | 16 |
| expr_33 | ExprNode | None (ram, 0x31a6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3bc25c | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bc25c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bc260 | 19 |
| expr_39 | ExprNode | (unique, 0x59b00, 4) (register, 0x4040, 4), (const, 0x2000000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bc260 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | store | 0x3bc264 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bc264 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3bc268 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bc268 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_50 | StmtNode | call | 0x3bc270 | 25 |
| expr_51 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3bc274 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bc274 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bc278 | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfcffffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bc27c | 29 |
| expr_59 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24300, 4), (const, 0x1000000, 4) | — | — |
| stmt_60 | StmtNode | store | 0x3bc280 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3bc280 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bc284 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3bc288 | 33 |
| expr_67 | ExprNode | None (ram, 0x3bc290, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bc28c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bc290 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | return | 0x3bc298 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bc298 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bc238 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3bc238 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x3bc23c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x3bc23c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 4 | 0x3bc240 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 5 | 0x3bc244 | if ((register, 0x108, 1)) goto (ram, 0x3bc28c, 1) |  | (ram, 0x3bc28c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3bc248 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x3bc248 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 8 | 0x3bc24c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 9 | 0x3bc24c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 10 | 0x3bc24c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3bc24c | if ((unique, 0x30c00, 1)) goto (ram, 0x3bc284, 1) |  | (ram, 0x3bc284, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x3bc250 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x3bc250 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x98, 8) | inferred |
| 14 | 0x3bc254 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3bc254 | if ((unique, 0x31600, 1)) goto (ram, 0x3bc260, 1) |  | (ram, 0x3bc260, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x3bc258 | (ram, 0x31a6e0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a6e0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x3bc25c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x3bc25c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 19 | 0x3bc260 | (unique, 0x59b00, 4) = int_or((register, 0x4040, 4), (const, 0x2000000, 4)) | (unique, 0x59b00, 4) | (register, 0x4040, 4), (const, 0x2000000, 4) | inferred |
| 20 | 0x3bc260 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 21 | 0x3bc264 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 22 | 0x3bc264 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 23 | 0x3bc268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x3bc268 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 25 | 0x3bc270 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x3bc274 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x3bc274 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 28 | 0x3bc278 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfcffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfcffffff, 4) | inferred |
| 29 | 0x3bc27c | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x1000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x1000000, 4) | inferred |
| 30 | 0x3bc280 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 31 | 0x3bc280 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 32 | 0x3bc284 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 33 | 0x3bc288 | branch((ram, 0x3bc290, 1)) |  | (ram, 0x3bc290, 1) | inferred |
| 34 | 0x3bc28c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x3bc290 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 36 | 0x3bc298 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 37 | 0x3bc298 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc228\n0x3bc244"]
    BB1["Block 1\n0x3bc28c\n0x3bc28c"]
    BB2["Block 2\n0x3bc248\n0x3bc24c"]
    BB3["Block 3\n0x3bc250\n0x3bc254"]
    BB4["Block 4\n0x3bc258\n0x3bc25c"]
    BB5["Block 5\n0x3bc260\n0x3bc280"]
    BB6["Block 6\n0x3bc284\n0x3bc288"]
    BB7["Block 7\n0x3bc290\n0x3bc298"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bc228 | 0x3bc244 | 0 | 2 |
| 1 | 0x3bc28c | 0x3bc28c | 1 | 1 |
| 2 | 0x3bc248 | 0x3bc24c | 1 | 2 |
| 3 | 0x3bc250 | 0x3bc254 | 1 | 2 |
| 4 | 0x3bc258 | 0x3bc25c | 1 | 1 |
| 5 | 0x3bc260 | 0x3bc280 | 2 | 1 |
| 6 | 0x3bc284 | 0x3bc288 | 2 | 1 |
| 7 | 0x3bc290 | 0x3bc298 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc228\n0x3bc247"]
    BB1["Block 1\n0x3bc248\n0x3bc24f"]
    BB2["Block 2\n0x3bc250\n0x3bc257"]
    BB3["Block 3\n0x3bc258\n0x3bc25f"]
    BB4["Block 4\n0x3bc260\n0x3bc283"]
    BB5["Block 5\n0x3bc284\n0x3bc28b"]
    BB6["Block 6\n0x3bc28c\n0x3bc28f"]
    BB7["Block 7\n0x3bc290\n0x3bc29b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bc228 | 0x3bc247 | 8 |
| 1 | 0x3bc248 | 0x3bc24f | 2 |
| 2 | 0x3bc250 | 0x3bc257 | 2 |
| 3 | 0x3bc258 | 0x3bc25f | 2 |
| 4 | 0x3bc260 | 0x3bc283 | 9 |
| 5 | 0x3bc284 | 0x3bc28b | 2 |
| 6 | 0x3bc28c | 0x3bc28f | 1 |
| 7 | 0x3bc290 | 0x3bc29b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a6e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAtomicInstance["RpAtomicInstance"]
    RpAtomicInstance_caller["RpAtomicInstance"]
    RpAtomicInstance_caller --> RpAtomicInstance
    RwResourcesFreeResEntry_callee["RwResourcesFreeResEntry"]
    RpAtomicInstance -->|"call"| RwResourcesFreeResEntry_callee
    None_callee[""]
    RpAtomicInstance --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAtomicInstance` | `—` | `0x31d5e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwResourcesFreeResEntry` | `—` | `0x31a6e0` | `0x3bc258` | No | Yes | RwResourcesFreeResEntry |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bc270` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fba0` | — | — | DATA | No | Yes |
| `0x31d5ec` | RpAtomicInstance | — | COMPUTED_CALL | Yes | Yes |
| `0x86aed8` | — | — | INDIRECTION | No | Yes |
| `0x898608` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpAtomicInstance | — | WRITE | Yes | Yes |
