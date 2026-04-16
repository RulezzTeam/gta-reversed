# Function: `IsAtomicVisible`

> **Qualified Name:** `CVisibilityPlugins::IsAtomicVisible`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb6ec` |
| **Signature** | `RwBool IsAtomicVisible(RpAtomic * pAtomic)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x7fb6ec` .. `0x7fb75b` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1525
DWARF DIE: 12ef546
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fb6ec
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RwBool IsAtomicVisible(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpAtomicResyncInterpolatedSphere @ 0x3218d0 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: RwCameraFrustumTestSphere @ 0x331780 | (global)
 * TYPE: RwFrustumTestResult | RwFrustumTestResult
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: /DWARF/batypes.h/RwSphere
pack()
Structure RwSphere {
   0   RwV3d   12   center   ""
   12   RwReal | /DWARF/batypes.h/RwSphere
pack()
Structure RwSphere {
   0   RwV3d   12   center   ""
   12   RwReal   4   radius   ""
}
Length: 16 Alignment: 4
 */

/* VisibilityPlugins.cpp:1525
   DWARF DIE: 12ef546
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool CVisibilityPlugins::IsAtomicVisible(RpAtomic *pAtomic)

{
  RwFrustumTestResult RVar1;
  RwSphere local_30;
  
                    /* Unresolved local var: RwSphere sphere@[???] */
  if (((byte)(pAtomic->interpolator).flags >> 1 & 1) != 0) {
    _rpAtomicResyncInterpolatedSphere(pAtomic);
  }
  local_30._8_8_ = *(undefined8 *)&(pAtomic->boundingSphere).center.z;
  local_30.center.x = (pAtomic->boundingSphere).center.x;
  local_30.center.y = (pAtomic->boundingSphere).center.y;
  RwV3dTransformPoints
            (&local_30.center,&local_30.center,1,
             (RwMatrix *)((long)(pAtomic->object).object.parent + 0x20));
  RVar1 = RwCameraFrustumTestSphere(ms_pCamera,&local_30);
  return (RwBool)(RVar1 != rwSPHEREOUTSIDE);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb6ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7fb6ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fb6ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7fb700` | **LOAD** | `(unique, 0x100000c2, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 4 | `0x7fb700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7fb700` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7fb700` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000c2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x7fb704` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000038, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x7fb704` | **CBRANCH** | `` | `(ram, 0x7fb710, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7fb704` | **INT_RIGHT** | `(unique, 0x10000037, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x7fb704` | **INT_AND** | `(unique, 0x10000038, 1)` | `(unique, 0x10000037, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x7fb70c` | **CALL** | `` | `(ram, 0x3218d0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x7fb70c` | **INDIRECT** | `(ram, 0xe28618, 8)` | `(ram, 0xe28618, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7fb710` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 14 | `0x7fb710` | **MULTIEQUAL** | `(ram, 0xe28618, 8)` | `(ram, 0xe28618, 8), (ram, 0xe28618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7fb710` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7fb710` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7fb710` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7fb710` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7fb710` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7fb710` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7fb710` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7fb710` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7fb710` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7fb710` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 25 | `0x7fb710` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 26 | `0x7fb710` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8)` | Load value from memory address |
| 27 | `0x7fb710` | **CAST** | `(unique, 0x100000f6, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 28 | `0x7fb724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x7fb724` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7fb724` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7fb724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7fb728` | **INT_ADD** | `(unique, 0x10000106, 8)` | `(unique, 0x100000fe, 8), (const, 0x20, 8)` | Integer addition |
| 33 | `0x7fb728` | **CAST** | `(unique, 0x100000fe, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 34 | `0x7fb728` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000106, 8)` | Type cast without changing bit representation |
| 35 | `0x7fb72c` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x1000010e, 8), (unique, 0x10000116, 8),...` | Direct function call |
| 36 | `0x7fb72c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x5000, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7fb72c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x5008, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7fb72c` | **INDIRECT** | `(ram, 0xe28618, 8)` | `(ram, 0xe28618, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7fb72c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x7fb72c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x7fb740` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331780, 8), (ram, 0xe28618, 8), (register, 0x8, 8)` | Direct function call |
| 42 | `0x7fb740` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7fb740` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7fb740` | **INDIRECT** | `(ram, 0xe28618, 8)` | `(ram, 0xe28618, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7fb74c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x7fb758` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 47 | `0x7fb758` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x7fb758` | **COPY** | `(ram, 0xe28618, 8)` | `(ram, 0xe28618, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 55 | 69 | 14 |
| pAtomic | (register, 0x4000, 8) | ? | — | 27 | 235 | 208 |
| local_30 | (register, 0x5000, 8) | ? | — | 186 | 238 | 52 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 186 | 187 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 187 | 187 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | RwFrustumTestResult | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fb6ec | — |
| block_1 | BlockNode | B1 | 0x7fb708 | — |
| block_2 | BlockNode | B2 | 0x7fb710 | — |
| stmt_0 | StmtNode | assignment | 0x7fb6ec | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fb6ec | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fb6ec | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7fb700 | 3 |
| expr_7 | ExprNode | (unique, 0x100000c2, 4) (const, 0x1b1, 4), (unique, 0x1000005a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fb700 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fb700 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fb700 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000c2, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fb704 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000038, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x7fb704 | 8 |
| expr_17 | ExprNode | None (ram, 0x7fb710, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fb704 | 9 |
| expr_19 | ExprNode | (unique, 0x10000037, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fb704 | 10 |
| expr_21 | ExprNode | (unique, 0x10000038, 1) (unique, 0x10000037, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | call | 0x7fb70c | 11 |
| expr_23 | ExprNode | None (ram, 0x3218d0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fb70c | 12 |
| expr_25 | ExprNode | (ram, 0xe28618, 8) (ram, 0xe28618, 8), (const, 0x1b, 4) | — | — |
| stmt_26 | StmtNode | load | 0x7fb710 | 13 |
| expr_27 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fb710 | 14 |
| expr_29 | ExprNode | (ram, 0xe28618, 8) (ram, 0xe28618, 8), (ram, 0xe28618, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fb710 | 15 |
| expr_31 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fb710 | 16 |
| expr_33 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fb710 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fb710 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fb710 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fb710 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fb710 | 21 |
| expr_43 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fb710 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fb710 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000e6, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fb710 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | load | 0x7fb710 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7fb710 | 26 |
| expr_53 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100000ee, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fb710 | 27 |
| expr_55 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7fb724 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fb724 | 29 |
| expr_59 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fb724 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fb724 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a2, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fb728 | 32 |
| expr_65 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000fe, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fb728 | 33 |
| expr_67 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fb728 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000106, 8) | — | — |
| stmt_70 | StmtNode | call | 0x7fb72c | 35 |
| expr_71 | ExprNode | None (ram, 0x331990, 8), (unique, 0x1000010e, 8), (unique, 0x10000116, 8), (c... | — | — |
| stmt_72 | StmtNode | assignment | 0x7fb72c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x5000, 8), (const, 0x2f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7fb72c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x5008, 8), (const, 0x2f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fb72c | 38 |
| expr_77 | ExprNode | (ram, 0xe28618, 8) (ram, 0xe28618, 8), (const, 0x2f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fb72c | 39 |
| expr_79 | ExprNode | (unique, 0x1000010e, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fb72c | 40 |
| expr_81 | ExprNode | (unique, 0x10000116, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | call | 0x7fb740 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x331780, 8), (ram, 0xe28618, 8), (register, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fb740 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x37, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fb740 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x37, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fb740 | 44 |
| expr_89 | ExprNode | (ram, 0xe28618, 8) (ram, 0xe28618, 8), (const, 0x37, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fb74c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | return | 0x7fb758 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fb758 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fb758 | 48 |
| expr_97 | ExprNode | (ram, 0xe28618, 8) (ram, 0xe28618, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fb6ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x7fb6ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 2 | 0x7fb6ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 3 | 0x7fb700 | (unique, 0x100000c2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000c2, 4) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 4 | 0x7fb700 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 5 | 0x7fb700 | (unique, 0x1000005a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7fb700 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000c2, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000c2, 4), (const, 0x0, 4) | inferred |
| 7 | 0x7fb704 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000038, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000038, 1), (const, 0x0, 1) | inferred |
| 8 | 0x7fb704 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fb710, 1) |  | (ram, 0x7fb710, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x7fb704 | (unique, 0x10000037, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000037, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 10 | 0x7fb704 | (unique, 0x10000038, 1) = int_and((unique, 0x10000037, 1), (const, 0x1, 1)) | (unique, 0x10000038, 1) | (unique, 0x10000037, 1), (const, 0x1, 1) | inferred |
| 11 | 0x7fb70c | (ram, 0x3218d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3218d0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x7fb70c | (ram, 0xe28618, 8) = indirect((ram, 0xe28618, 8), (const, 0x1b, 4)) | (ram, 0xe28618, 8) | (ram, 0xe28618, 8), (const, 0x1b, 4) | inferred |
| 13 | 0x7fb710 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 14 | 0x7fb710 | (ram, 0xe28618, 8) = phi((ram, 0xe28618, 8), (ram, 0xe28618, 8)) | (ram, 0xe28618, 8) | (ram, 0xe28618, 8), (ram, 0xe28618, 8) | inferred |
| 15 | 0x7fb710 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 16 | 0x7fb710 | (unique, 0x10000092, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7fb710 | (unique, 0x1000001b, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0x1000001b, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 18 | 0x7fb710 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 19 | 0x7fb710 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7fb710 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7fb710 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 22 | 0x7fb710 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7fb710 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x4, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000e6, 8), (const, 0x4, 8) | inferred |
| 24 | 0x7fb710 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x7fb710 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 26 | 0x7fb710 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100000ee, 8) | exact |
| 27 | 0x7fb710 | (unique, 0x100000f6, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x100000f6, 8) | (unique, 0x1000001b, 8) | inferred |
| 28 | 0x7fb724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x7fb724 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7fb724 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7fb724 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a2, 8), (const, 0x8, 8) | inferred |
| 32 | 0x7fb728 | (unique, 0x10000106, 8) = (unique, 0x100000fe, 8) + (const, 0x20, 8) | (unique, 0x10000106, 8) | (unique, 0x100000fe, 8), (const, 0x20, 8) | exact |
| 33 | 0x7fb728 | (unique, 0x100000fe, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000fe, 8) | (register, 0x4040, 8) | inferred |
| 34 | 0x7fb728 | (unique, 0x23700, 8) = cast((unique, 0x10000106, 8)) | (unique, 0x23700, 8) | (unique, 0x10000106, 8) | inferred |
| 35 | 0x7fb72c | (ram, 0x331990, 8)((unique, 0x1000010e, 8), (unique, 0x10000116, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x331990, 8), (unique, 0x1000010e, 8), (unique, 0x10000116, 8... | inferred |
| 36 | 0x7fb72c | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x5000, 8), (const, 0x2f, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x5000, 8), (const, 0x2f, 4) | inferred |
| 37 | 0x7fb72c | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x5008, 8), (const, 0x2f, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x5008, 8), (const, 0x2f, 4) | inferred |
| 38 | 0x7fb72c | (ram, 0xe28618, 8) = indirect((ram, 0xe28618, 8), (const, 0x2f, 4)) | (ram, 0xe28618, 8) | (ram, 0xe28618, 8), (const, 0x2f, 4) | inferred |
| 39 | 0x7fb72c | (unique, 0x1000010e, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x1000010e, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 40 | 0x7fb72c | (unique, 0x10000116, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x10000116, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 41 | 0x7fb740 | (register, 0x4000, 4) = (ram, 0x331780, 8)((ram, 0xe28618, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x331780, 8), (ram, 0xe28618, 8), (register, 0x8, 8) | inferred |
| 42 | 0x7fb740 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x37, 4) | inferred |
| 43 | 0x7fb740 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x37, 4) | inferred |
| 44 | 0x7fb740 | (ram, 0xe28618, 8) = indirect((ram, 0xe28618, 8), (const, 0x37, 4)) | (ram, 0xe28618, 8) | (ram, 0xe28618, 8), (const, 0x37, 4) | inferred |
| 45 | 0x7fb74c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 46 | 0x7fb758 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 47 | 0x7fb758 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 48 | 0x7fb758 | (ram, 0xe28618, 8) = copy((ram, 0xe28618, 8)) | (ram, 0xe28618, 8) | (ram, 0xe28618, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb6ec\n0x7fb704"]
    BB1["Block 1\n0x7fb708\n0x7fb70c"]
    BB2["Block 2\n0x7fb710\n0x7fb758"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb6ec | 0x7fb704 | 0 | 2 |
| 1 | 0x7fb708 | 0x7fb70c | 1 | 1 |
| 2 | 0x7fb710 | 0x7fb758 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb6ec\n0x7fb707"]
    BB1["Block 1\n0x7fb708\n0x7fb70f"]
    BB2["Block 2\n0x7fb710\n0x7fb75b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fb6ec | 0x7fb707 | 7 |
| 1 | 0x7fb708 | 0x7fb70f | 2 |
| 2 | 0x7fb710 | 0x7fb75b | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3218d0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x331780, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsAtomicVisible["IsAtomicVisible"]
    _rpAtomicResyncInterpolatedSphere_callee["_rpAtomicResyncInterpolatedSphere"]
    IsAtomicVisible -->|"call"| _rpAtomicResyncInterpolatedSphere_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    IsAtomicVisible -->|"call"| RwV3dTransformPoints_callee
    RwCameraFrustumTestSphere_callee["RwCameraFrustumTestSphere"]
    IsAtomicVisible -->|"call"| RwCameraFrustumTestSphere_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpAtomicResyncInterpolatedSphere` | `—` | `0x3218d0` | `0x7fb70c` | No | Yes | _rpAtomicResyncInterpolatedSphere |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x7fb72c` | No | Yes | RwV3dTransformPoints |
| `RwCameraFrustumTestSphere` | `—` | `0x331780` | `0x7fb740` | No | Yes | RwCameraFrustumTestSphere |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8878c8` | — | — | INDIRECTION | No | Yes |
| `0x90f6e8` | — | — | DATA | No | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

