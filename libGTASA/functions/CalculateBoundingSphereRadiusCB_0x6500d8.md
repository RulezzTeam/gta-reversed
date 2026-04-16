# Function: `CalculateBoundingSphereRadiusCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6500d8` |
| **Signature** | `RpAtomic * CalculateBoundingSphereRadiusCB(RpAtomic * pAtomic, void * data)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x6500d8` .. `0x65018f` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:1694
DWARF DIE: beb8bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6500d8
 * Signature: RpAtomic * CalculateBoundingSphereRadiusCB(RpAtomic * pAtomic, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpAtomicResyncInterpolatedSphere @ 0x3218d0 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: RwV3dLength @ 0x32ce20 | (global)
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: RpAtomic * | RpAtomic
 */

/* CutsceneMgr_overlay.cpp:1694
   DWARF DIE: beb8bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CalculateBoundingSphereRadiusCB(RpAtomic *pAtomic,void *data)

{
  uint uVar1;
  void *pvVar2;
  RwReal RVar3;
  float fVar4;
  RwV3d local_40;
  
                    /* Unresolved local var: float radius@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RwV3d centre@[???]
                       Unresolved local var: float * pRadius@[???] */
  uVar1 = (pAtomic->interpolator).flags;
  if ((uVar1 >> 1 & 1) != 0) {
    _rpAtomicResyncInterpolatedSphere(pAtomic);
    uVar1 = (pAtomic->interpolator).flags;
  }
  fVar4 = (pAtomic->boundingSphere).radius;
  if ((uVar1 >> 1 & 1) != 0) {
    _rpAtomicResyncInterpolatedSphere(pAtomic);
  }
  local_40.z = (pAtomic->boundingSphere).center.z;
  local_40.x = (pAtomic->boundingSphere).center.x;
  local_40.y = (pAtomic->boundingSphere).center.y;
  for (pvVar2 = (pAtomic->object).object.parent; *(long *)((long)pvVar2 + 8) != 0;
      pvVar2 = *(void **)((long)pvVar2 + 8)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwMatrix * pMatrix@[???] */
    RwV3dTransformPoints(&local_40,&local_40,1,(RwMatrix *)((long)pvVar2 + 0x20));
  }
  RVar3 = RwV3dLength(&local_40);
  fVar4 = fVar4 + RVar3;
  if (*(float *)data < fVar4) {
    *(float *)data = fVar4;
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6500d8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6500d8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6500d8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6500f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 4 | `0x6500f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6500f4` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6500fc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x6500fc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 8 | `0x6500fc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x6500fc` | **CBRANCH** | `` | `(ram, 0x65010c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x650104` | **CALL** | `` | `(ram, 0x3218d0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x650108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 12 | `0x650108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x650108` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x65010c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x65010c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x65010c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x65010c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000070, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x650110` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x650110` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 20 | `0x650110` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x650110` | **CBRANCH** | `` | `(ram, 0x65011c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x650118` | **CALL** | `` | `(ram, 0x3218d0, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x65011c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x65011c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x65011c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x65011c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x650124` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x650124` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x650124` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x650124` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x650124` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x650124` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x650124` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 34 | `0x650124` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 35 | `0x650124` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 36 | `0x65012c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x65012c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x65012c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x65012c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x650130` | **BRANCH** | `` | `(ram, 0x65014c, 1)` | Unconditional jump to target address |
| 41 | `0x650134` | **INT_ADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x20, 8)` | Integer addition |
| 42 | `0x650134` | **CAST** | `(unique, 0x10000128, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 43 | `0x650134` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 44 | `0x650144` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0...` | Direct function call |
| 45 | `0x650144` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x650144` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x650148` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 48 | `0x650148` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 49 | `0x65014c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x65014c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x65014c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x650150` | **INT_ADD** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x8, 8)` | Integer addition |
| 53 | `0x650150` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 54 | `0x650150` | **CAST** | `(unique, 0x10000118, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 55 | `0x650150` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 56 | `0x650154` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x650154` | **CBRANCH** | `` | `(ram, 0x650134, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x65015c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32ce20, 8), (register, 0x8, 8)` | Direct function call |
| 59 | `0x65015c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x65015c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x650160` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 62 | `0x650160` | **CAST** | `(unique, 0x10000140, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 63 | `0x650164` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 64 | `0x65016c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 65 | `0x65016c` | **CBRANCH** | `` | `(ram, 0x650174, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x650170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (register, 0x5000, 4)` | Store value to memory address |
| 67 | `0x650170` | **CAST** | `(unique, 0x10000148, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 68 | `0x650174` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 69 | `0x65018c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | ? | — | 80 | 101 | 21 |
| fVar4 | (register, 0x5100, 4) | ? | — | 41 | 80 | 39 |
| RVar3 | (register, 0x5000, 4) | ? | — | 73 | 80 | 7 |
| pvVar2 | (register, 0x4040, 8) | ? | — | 262 | 484 | 222 |
| pvVar2 | (register, 0x4040, 8) | ? | — | 64 | 262 | 198 |
| pvVar2 | (register, 0x4040, 8) | ? | — | 144 | 262 | 118 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 26 | 373 | 347 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 38 | 373 | 335 |
| uVar1 | (register, 0x4040, 4) | ? | — | 46 | 373 | 327 |
| local_40 | (register, 0x4040, 8) | ? | — | 390 | 479 | 89 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 388 | 390 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 388 | 390 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 389 | 389 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 36 | 476 | 440 |
| data | (register, 0x4008, 8) | ? | — | 487 | 488 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar2 | (register, 0x4040, 8) | 0x65014c | CAST@0x650150, CAST@0x650134 |
| uVar1 | (register, 0x4040, 4) | 0x65010c | INT_RIGHT@0x650110 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x65014c | INDIRECT@0x650144, INDIRECT@0x65015c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 41

## Decompiler AST

Nodes: 151 | Edges: 150

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6500d8 | — |
| block_1 | BlockNode | B1 | 0x650100 | — |
| block_2 | BlockNode | B2 | 0x65010c | — |
| block_3 | BlockNode | B3 | 0x650114 | — |
| block_4 | BlockNode | B4 | 0x65011c | — |
| block_5 | BlockNode | B5 | 0x65014c | — |
| block_6 | BlockNode | B6 | 0x650134 | — |
| block_7 | BlockNode | B7 | 0x650158 | — |
| block_8 | BlockNode | B8 | 0x650170 | — |
| block_9 | BlockNode | B9 | 0x650174 | — |
| stmt_0 | StmtNode | assignment | 0x6500d8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6500d8 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6500d8 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6500f4 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6500f4 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6500f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000058, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6500fc | 6 |
| expr_13 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6500fc | 7 |
| expr_15 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6500fc | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x6500fc | 9 |
| expr_19 | ExprNode | None (ram, 0x65010c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | call | 0x650104 | 10 |
| expr_21 | ExprNode | None (ram, 0x3218d0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x650108 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x650108 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x650108 | 13 |
| expr_27 | ExprNode | (unique, 0x10000068, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x65010c | 14 |
| expr_29 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x65010c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x65010c | 16 |
| expr_33 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x65010c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000070, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x650110 | 18 |
| expr_37 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x650110 | 19 |
| expr_39 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x650110 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x650110 | 21 |
| expr_43 | ExprNode | None (ram, 0x65011c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | call | 0x650118 | 22 |
| expr_45 | ExprNode | None (ram, 0x3218d0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | load | 0x65011c | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x65011c | 24 |
| expr_49 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x65011c | 25 |
| expr_51 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x65011c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x650124 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x650124 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x650124 | 29 |
| expr_59 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x650124 | 30 |
| expr_61 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x650124 | 31 |
| expr_63 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x650124 | 32 |
| expr_65 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x650124 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_68 | StmtNode | load | 0x650124 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x650124 | 35 |
| expr_71 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_72 | StmtNode | load | 0x65012c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x65012c | 37 |
| expr_75 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x65012c | 38 |
| expr_77 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x65012c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c8, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x650130 | 40 |
| expr_81 | ExprNode | None (ram, 0x65014c, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x650134 | 41 |
| expr_83 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x650134 | 42 |
| expr_85 | ExprNode | (unique, 0x10000128, 8) (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x650134 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000130, 8) | — | — |
| stmt_88 | StmtNode | call | 0x650144 | 44 |
| expr_89 | ExprNode | None (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0x1,... | — | — |
| stmt_90 | StmtNode | assignment | 0x650144 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x650144 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4) | — | — |
| stmt_94 | StmtNode | load | 0x650148 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000138, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x650148 | 48 |
| expr_97 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000120, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x65014c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x65014c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x65014c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x650150 | 52 |
| expr_105 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x650150 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x650150 | 54 |
| expr_109 | ExprNode | (unique, 0x10000118, 8) (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x650150 | 55 |
| expr_111 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000120, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x650154 | 56 |
| expr_113 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x650154 | 57 |
| expr_115 | ExprNode | None (ram, 0x650134, 1), (unique, 0x31400, 1) | — | — |
| stmt_116 | StmtNode | call | 0x65015c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (ram, 0x32ce20, 8), (register, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x65015c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x49, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x65015c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x49, 4) | — | — |
| stmt_122 | StmtNode | load | 0x650160 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x650160 | 62 |
| expr_125 | ExprNode | (unique, 0x10000140, 8) (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x650164 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x65016c | 64 |
| expr_129 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x65016c | 65 |
| expr_131 | ExprNode | None (ram, 0x650174, 1), (unique, 0x2b00, 1) | — | — |
| stmt_132 | StmtNode | store | 0x650170 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x650170 | 67 |
| expr_135 | ExprNode | (unique, 0x10000148, 8) (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x650174 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | return | 0x65018c | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6500d8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x6500d8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x6500d8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x6500f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 4 | 0x6500f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 5 | 0x6500f4 | (unique, 0x10000058, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6500fc | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 7 | 0x6500fc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 8 | 0x6500fc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x6500fc | if ((unique, 0x30c00, 1)) goto (ram, 0x65010c, 1) |  | (ram, 0x65010c, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x650104 | (ram, 0x3218d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3218d0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x650108 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 12 | 0x650108 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 13 | 0x650108 | (unique, 0x10000068, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x65010c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x65010c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 16 | 0x65010c | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 17 | 0x65010c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000070, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000070, 8), (const, 0xc, 8) | inferred |
| 18 | 0x650110 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 19 | 0x650110 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 20 | 0x650110 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x650110 | if ((unique, 0x30c00, 1)) goto (ram, 0x65011c, 1) |  | (ram, 0x65011c, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x650118 | (ram, 0x3218d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3218d0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x65011c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x65011c | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 25 | 0x65011c | (unique, 0x100000b8, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 26 | 0x65011c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0x8, 8) | inferred |
| 27 | 0x650124 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 28 | 0x650124 | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 29 | 0x650124 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x650124 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 31 | 0x650124 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 32 | 0x650124 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x4, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x4, 8) | inferred |
| 33 | 0x650124 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 34 | 0x650124 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 35 | 0x650124 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 36 | 0x65012c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x65012c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x65012c | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 39 | 0x65012c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c8, 8), (const, 0x8, 8) | inferred |
| 40 | 0x650130 | branch((ram, 0x65014c, 1)) |  | (ram, 0x65014c, 1) | inferred |
| 41 | 0x650134 | (unique, 0x10000130, 8) = (unique, 0x10000128, 8) + (const, 0x20, 8) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x20, 8) | exact |
| 42 | 0x650134 | (unique, 0x10000128, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000128, 8) | (register, 0x4040, 8) | inferred |
| 43 | 0x650134 | (unique, 0x23700, 8) = cast((unique, 0x10000130, 8)) | (unique, 0x23700, 8) | (unique, 0x10000130, 8) | inferred |
| 44 | 0x650144 | (ram, 0x331990, 8)((register, 0x8, 8), (register, 0x8, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const,... | inferred |
| 45 | 0x650144 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x8e, 4) | inferred |
| 46 | 0x650144 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8e, 4) | inferred |
| 47 | 0x650148 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 48 | 0x650148 | (unique, 0x10000138, 8) = cast((unique, 0x10000120, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000120, 8) | inferred |
| 49 | 0x65014c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 50 | 0x65014c | (stack, 0xffffffffffffffc0, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 51 | 0x65014c | (stack, 0xffffffffffffffc8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 52 | 0x650150 | (unique, 0x10000120, 8) = (unique, 0x10000118, 8) + (const, 0x8, 8) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x8, 8) | exact |
| 53 | 0x650150 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 54 | 0x650150 | (unique, 0x10000118, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000118, 8) | (register, 0x4040, 8) | inferred |
| 55 | 0x650150 | (register, 0x40a8, 8) = cast((unique, 0x10000120, 8)) | (register, 0x40a8, 8) | (unique, 0x10000120, 8) | inferred |
| 56 | 0x650154 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 57 | 0x650154 | if ((unique, 0x31400, 1)) goto (ram, 0x650134, 1) |  | (ram, 0x650134, 1), (unique, 0x31400, 1) | inferred |
| 58 | 0x65015c | (register, 0x5000, 4) = (ram, 0x32ce20, 8)((register, 0x8, 8)) | (register, 0x5000, 4) | (ram, 0x32ce20, 8), (register, 0x8, 8) | inferred |
| 59 | 0x65015c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x49, 4) | inferred |
| 60 | 0x65015c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x49, 4) | inferred |
| 61 | 0x650160 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 62 | 0x650160 | (unique, 0x10000140, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000140, 8) | (register, 0x4008, 8) | inferred |
| 63 | 0x650164 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x65016c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x65016c | if ((unique, 0x2b00, 1)) goto (ram, 0x650174, 1) |  | (ram, 0x650174, 1), (unique, 0x2b00, 1) | inferred |
| 66 | 0x650170 | *((unique, 0x10000148, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (register, 0x5000, 4) | exact |
| 67 | 0x650170 | (unique, 0x10000148, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000148, 8) | (register, 0x4008, 8) | inferred |
| 68 | 0x650174 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x65018c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6500d8\n0x6500fc"]
    BB1["Block 1\n0x650100\n0x650108"]
    BB2["Block 2\n0x65010c\n0x650110"]
    BB3["Block 3\n0x650114\n0x650118"]
    BB4["Block 4\n0x65011c\n0x650130"]
    BB5["Block 5\n0x65014c\n0x650154"]
    BB6["Block 6\n0x650134\n0x650148"]
    BB7["Block 7\n0x650158\n0x65016c"]
    BB8["Block 8\n0x650170\n0x650170"]
    BB9["Block 9\n0x650174\n0x65018c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6500d8 | 0x6500fc | 0 | 2 |
| 1 | 0x650100 | 0x650108 | 1 | 1 |
| 2 | 0x65010c | 0x650110 | 2 | 2 |
| 3 | 0x650114 | 0x650118 | 1 | 1 |
| 4 | 0x65011c | 0x650130 | 2 | 1 |
| 5 | 0x65014c | 0x650154 | 2 | 2 |
| 6 | 0x650134 | 0x650148 | 1 | 1 |
| 7 | 0x650158 | 0x65016c | 1 | 2 |
| 8 | 0x650170 | 0x650170 | 1 | 1 |
| 9 | 0x650174 | 0x65018c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6500d8\n0x6500ff"]
    BB1["Block 1\n0x650100\n0x65010b"]
    BB2["Block 2\n0x65010c\n0x650113"]
    BB3["Block 3\n0x650114\n0x65011b"]
    BB4["Block 4\n0x65011c\n0x650133"]
    BB5["Block 5\n0x650134\n0x65014b"]
    BB6["Block 6\n0x65014c\n0x650157"]
    BB7["Block 7\n0x650158\n0x65016f"]
    BB8["Block 8\n0x650170\n0x650173"]
    BB9["Block 9\n0x650174\n0x65018f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6500d8 | 0x6500ff | 10 |
| 1 | 0x650100 | 0x65010b | 3 |
| 2 | 0x65010c | 0x650113 | 2 |
| 3 | 0x650114 | 0x65011b | 2 |
| 4 | 0x65011c | 0x650133 | 6 |
| 5 | 0x650134 | 0x65014b | 6 |
| 6 | 0x65014c | 0x650157 | 3 |
| 7 | 0x650158 | 0x65016f | 6 |
| 8 | 0x650170 | 0x650173 | 1 |
| 9 | 0x650174 | 0x65018f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3218d0, 8) |
| call_arg | callee: (ram, 0x3218d0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x32ce20, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CalculateBoundingSphereRadiusCB["CalculateBoundingSphereRadiusCB"]
    _rpAtomicResyncInterpolatedSphere_callee["_rpAtomicResyncInterpolatedSphere"]
    CalculateBoundingSphereRadiusCB -->|"call"| _rpAtomicResyncInterpolatedSphere_callee
    _rpAtomicResyncInterpolatedSphere_callee["_rpAtomicResyncInterpolatedSphere"]
    CalculateBoundingSphereRadiusCB -->|"call"| _rpAtomicResyncInterpolatedSphere_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    CalculateBoundingSphereRadiusCB -->|"call"| RwV3dTransformPoints_callee
    RwV3dLength_callee["RwV3dLength"]
    CalculateBoundingSphereRadiusCB -->|"call"| RwV3dLength_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpAtomicResyncInterpolatedSphere` | `—` | `0x3218d0` | `0x650104` | No | Yes | _rpAtomicResyncInterpolatedSphere |
| `_rpAtomicResyncInterpolatedSphere` | `—` | `0x3218d0` | `0x650118` | No | Yes | _rpAtomicResyncInterpolatedSphere |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x650144` | No | Yes | RwV3dTransformPoints |
| `RwV3dLength` | `—` | `0x32ce20` | `0x65015c` | No | Yes | RwV3dLength |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94e650` | — | — | DATA | No | Yes |
| `0x87b270` | — | — | INDIRECTION | No | Yes |
| `0x8db750` | — | — | DATA | No | Yes |
| `0x6501d0` | UpdateCutsceneObjectBoundingBox | — | PARAM | No | Yes |
| `0x6507e8` | CCutsceneMgr::Update_overlay | CCutsceneMgr | PARAM | No | Yes |
| `0x64fac4` | CCutsceneMgr::CreateCutsceneObject | CCutsceneMgr | PARAM | No | Yes |
