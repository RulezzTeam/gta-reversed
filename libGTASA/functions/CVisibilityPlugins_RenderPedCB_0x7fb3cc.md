# Function: `RenderPedCB`

> **Qualified Name:** `CVisibilityPlugins::RenderPedCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb3cc` |
| **Signature** | `RpAtomic * RenderPedCB(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x7fb3cc` .. `0x7fb487` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1436
DWARF DIE: 12eefc0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fb3cc
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RpAtomic * RenderPedCB(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * CALLEE: emu_EnableAlphaModulate @ 0x3266e0 | (global)
 * CALLEE: emu_DisableAlphaModulate @ 0x31ede0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: float | float
 * TYPE: RpClump * | RpClump
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: int | int
 */

/* VisibilityPlugins.cpp:1436
   DWARF DIE: 12eefc0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVisibilityPlugins::RenderPedCB(RpAtomic *pAtomic)

{
  int iVar1;
  RwMatrix *pRVar2;
  RpClump *pRVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
                    /* Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: float len@[???] */
  pRVar3 = pAtomic->clump;
                    /* Begin: inline float GetDistanceSquaredFromCamera(RwFrame * pFrame)
                       Unresolved local var: RwV3d * pAtomPosn@[???]
                       Unresolved local var: RwV3d result@[???] */
  pRVar2 = RwFrameGetLTM((pRVar3->object).parent);
  uVar5 = (pRVar2->pos).y;
  uVar6 = (pRVar2->pos).z;
  uVar7 = ms_pCameraPosn->y;
  uVar8 = ms_pCameraPosn->z;
  fVar4 = (pRVar2->pos).x - ms_pCameraPosn->x;
  if (((float)uVar5 - (float)uVar7) * ((float)uVar5 - (float)uVar7) + fVar4 * fVar4 +
      ((float)uVar6 - (float)uVar8) * ((float)uVar6 - (float)uVar8) < ms_pedLodDist) {
                    /* Begin: lexical_block_1
                       Unresolved local var: uint32 alpha@[???]
                       Begin: inline int32 GetClumpAlpha(RpClump * pClump) */
    iVar1 = *(int *)(&(pRVar3->object).field_0x4 + ms_clumpPluginOffset);
    if (iVar1 == 0xff) {
      AtomicDefaultRenderCallBack(pAtomic);
    }
    else {
                    /* Begin: inline void RenderAtomicWithAlpha(RpAtomic * pAtomic, int32 alpha) */
      emu_EnableAlphaModulate((float)(float16)ZEXT416((uint)((float)iVar1 / 255.0)));
      AtomicDefaultRenderCallBack(pAtomic);
      emu_DisableAlphaModulate();
    }
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb3dc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7fb3dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fb3e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7fb3e0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7fb3e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7fb3e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x7fb3e4` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7fb3e4` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7fb3e4` | **INDIRECT** | `(ram, 0xe28980, 4)` | `(ram, 0xe28980, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7fb3f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 10 | `0x7fb3f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7fb3f0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7fb3f4` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7fb3f4` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7fb3f4` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7fb3f4` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7fb3f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8)` | Load value from memory address |
| 17 | `0x7fb3f4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8)` | Load value from memory address |
| 18 | `0x7fb3fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 19 | `0x7fb3fc` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(ram, 0xe28620, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7fb400` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(ram, 0xe28620, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7fb400` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(ram, 0xe28620, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7fb400` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8)` | Load value from memory address |
| 23 | `0x7fb400` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8)` | Load value from memory address |
| 24 | `0x7fb40c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 25 | `0x7fb410` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100000fc, 4), (unique, 0x10000100, 4)` | Floating-point subtraction |
| 26 | `0x7fb410` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000104, 4), (unique, 0x10000108, 4)` | Floating-point subtraction |
| 27 | `0x7fb410` | **CAST** | `(unique, 0x100000fc, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 28 | `0x7fb410` | **CAST** | `(unique, 0x10000100, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 29 | `0x7fb410` | **CAST** | `(unique, 0x10000104, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 30 | `0x7fb410` | **CAST** | `(unique, 0x10000108, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 31 | `0x7fb414` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 32 | `0x7fb414` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 33 | `0x7fb41c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 34 | `0x7fb41c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x7fb424` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 36 | `0x7fb428` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (ram, 0xe28980, 4)` | Floating-point less-than |
| 37 | `0x7fb42c` | **CBRANCH** | `` | `(ram, 0x7fb478, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7fb438` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f62c, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x7fb440` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8)` | Load value from memory address |
| 40 | `0x7fb440` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7fb440` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000094, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7fb440` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000bc, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7fb440` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 44 | `0x7fb444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 45 | `0x7fb448` | **CBRANCH** | `` | `(ram, 0x7fb458, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7fb450` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x7fb450` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7fb450` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7fb450` | **INDIRECT** | `(ram, 0xe28980, 4)` | `(ram, 0xe28980, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7fb454` | **BRANCH** | `` | `(ram, 0x7fb478, 1)` | Unconditional jump to target address |
| 51 | `0x7fb460` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x48f00, 4)` | P-code operation |
| 52 | `0x7fb464` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 53 | `0x7fb464` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000114, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x7fb464` | **CAST** | `(unique, 0x10000114, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 55 | `0x7fb468` | **CALL** | `` | `(ram, 0x3266e0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 56 | `0x7fb468` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000118, 16)` | P-code operation |
| 57 | `0x7fb468` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7fb468` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7fb468` | **INDIRECT** | `(ram, 0xe28980, 4)` | `(ram, 0xe28980, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7fb468` | **CAST** | `(unique, 0x10000118, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 61 | `0x7fb470` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 62 | `0x7fb470` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7fb470` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7fb470` | **INDIRECT** | `(ram, 0xe28980, 4)` | `(ram, 0xe28980, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7fb474` | **CALL** | `` | `(ram, 0x31ede0, 8)` | Direct function call |
| 66 | `0x7fb474` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7fb474` | **INDIRECT** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7fb474` | **INDIRECT** | `(ram, 0xe28980, 4)` | `(ram, 0xe28980, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7fb478` | **MULTIEQUAL** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (ram, 0x98f62c, 4), (ram, 0x98f62c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7fb478` | **MULTIEQUAL** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8), (ram, 0xe28620, 8), (ram, 0xe28620, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7fb478` | **MULTIEQUAL** | `(ram, 0xe28980, 4)` | `(ram, 0xe28980, 4), (ram, 0xe28980, 4), (ram, 0xe28980, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7fb47c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 73 | `0x7fb484` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 74 | `0x7fb484` | **COPY** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4)` | Direct copy/assignment of a value |
| 75 | `0x7fb484` | **COPY** | `(ram, 0xe28620, 8)` | `(ram, 0xe28620, 8)` | Direct copy/assignment of a value |
| 76 | `0x7fb484` | **COPY** | `(ram, 0xe28980, 4)` | `(ram, 0xe28980, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (register, 0x5064, 4) | ? | — | 521 | 525 | 4 |
| uVar7 | (register, 0x5060, 4) | ? | — | 520 | 523 | 3 |
| uVar6 | (register, 0x5044, 4) | ? | — | 516 | 524 | 8 |
| pAtomic | (register, 0x4000, 8) | ? | — | 133 | 493 | 360 |
| uVar5 | (register, 0x5040, 4) | ? | — | 515 | 522 | 7 |
| fVar4 | (register, 0x5000, 4) | ? | — | 56 | 77 | 21 |
| pRVar3 | (register, 0x40a0, 8) | ? | — | 21 | 503 | 482 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 25 | 512 | 487 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 117 | 158 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| pRVar2 | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 25

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fb3cc | — |
| block_1 | BlockNode | B1 | 0x7fb430 | — |
| block_2 | BlockNode | B2 | 0x7fb458 | — |
| block_3 | BlockNode | B3 | 0x7fb44c | — |
| block_4 | BlockNode | B4 | 0x7fb478 | — |
| stmt_0 | StmtNode | load | 0x7fb3dc | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fb3dc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7fb3e0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fb3e0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004c, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fb3e0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7fb3e4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fb3e4 | 6 |
| expr_13 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fb3e4 | 7 |
| expr_15 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x19, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fb3e4 | 8 |
| expr_17 | ExprNode | (ram, 0xe28980, 4) (ram, 0xe28980, 4), (const, 0x19, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7fb3f0 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fb3f0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fb3f0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000064, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fb3f4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fb3f4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fb3f4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fb3f4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7fb3f4 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000d4, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7fb3f4 | 17 |
| expr_35 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100000e4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7fb3fc | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fb3fc | 19 |
| expr_39 | ExprNode | (unique, 0x1000007c, 8) (ram, 0xe28620, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fb400 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ec, 8) (ram, 0xe28620, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fb400 | 21 |
| expr_43 | ExprNode | (unique, 0x100000f4, 8) (ram, 0xe28620, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7fb400 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000ec, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7fb400 | 23 |
| expr_47 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100000f4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fb40c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fb410 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (unique, 0x100000fc, 4), (unique, 0x10000100, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fb410 | 26 |
| expr_53 | ExprNode | (register, 0x5024, 4) (unique, 0x10000104, 4), (unique, 0x10000108, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fb410 | 27 |
| expr_55 | ExprNode | (unique, 0x100000fc, 4) (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fb410 | 28 |
| expr_57 | ExprNode | (unique, 0x10000100, 4) (register, 0x5060, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fb410 | 29 |
| expr_59 | ExprNode | (unique, 0x10000104, 4) (register, 0x5044, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fb410 | 30 |
| expr_61 | ExprNode | (unique, 0x10000108, 4) (register, 0x5064, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fb414 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fb414 | 32 |
| expr_65 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fb41c | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fb41c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fb424 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fb428 | 36 |
| expr_73 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (ram, 0xe28980, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7fb42c | 37 |
| expr_75 | ExprNode | None (ram, 0x7fb478, 1), (register, 0x100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7fb438 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (ram, 0x98f62c, 4) | — | — |
| stmt_78 | StmtNode | load | 0x7fb440 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000010c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fb440 | 40 |
| expr_81 | ExprNode | (unique, 0x10000094, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7fb440 | 41 |
| expr_83 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000094, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fb440 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bc, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x7fb440 | 43 |
| expr_87 | ExprNode | (unique, 0x1000010c, 8) (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fb444 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xff, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x7fb448 | 45 |
| expr_91 | ExprNode | None (ram, 0x7fb458, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | call | 0x7fb450 | 46 |
| expr_93 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fb450 | 47 |
| expr_95 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0x85, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7fb450 | 48 |
| expr_97 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0x85, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fb450 | 49 |
| expr_99 | ExprNode | (ram, 0xe28980, 4) (ram, 0xe28980, 4), (const, 0x85, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x7fb454 | 50 |
| expr_101 | ExprNode | None (ram, 0x7fb478, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fb460 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7fb464 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fb464 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 16) (unique, 0x10000114, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fb464 | 54 |
| expr_109 | ExprNode | (unique, 0x10000114, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | call | 0x7fb468 | 55 |
| expr_111 | ExprNode | None (ram, 0x3266e0, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fb468 | 56 |
| expr_113 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000118, 16) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fb468 | 57 |
| expr_115 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0xa9, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fb468 | 58 |
| expr_117 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0xa9, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fb468 | 59 |
| expr_119 | ExprNode | (ram, 0xe28980, 4) (ram, 0xe28980, 4), (const, 0xa9, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fb468 | 60 |
| expr_121 | ExprNode | (unique, 0x10000118, 16) (register, 0x5000, 16) | — | — |
| stmt_122 | StmtNode | call | 0x7fb470 | 61 |
| expr_123 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7fb470 | 62 |
| expr_125 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0xac, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7fb470 | 63 |
| expr_127 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0xac, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fb470 | 64 |
| expr_129 | ExprNode | (ram, 0xe28980, 4) (ram, 0xe28980, 4), (const, 0xac, 4) | — | — |
| stmt_130 | StmtNode | call | 0x7fb474 | 65 |
| expr_131 | ExprNode | None (ram, 0x31ede0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7fb474 | 66 |
| expr_133 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0xae, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7fb474 | 67 |
| expr_135 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (const, 0xae, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7fb474 | 68 |
| expr_137 | ExprNode | (ram, 0xe28980, 4) (ram, 0xe28980, 4), (const, 0xae, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7fb478 | 69 |
| expr_139 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (ram, 0x98f62c, 4), (ram, 0x98f62c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7fb478 | 70 |
| expr_141 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8), (ram, 0xe28620, 8), (ram, 0xe28620, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7fb478 | 71 |
| expr_143 | ExprNode | (ram, 0xe28980, 4) (ram, 0xe28980, 4), (ram, 0xe28980, 4), (ram, 0xe28980, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7fb47c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | return | 0x7fb484 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7fb484 | 74 |
| expr_149 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fb484 | 75 |
| expr_151 | ExprNode | (ram, 0xe28620, 8) (ram, 0xe28620, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7fb484 | 76 |
| expr_153 | ExprNode | (ram, 0xe28980, 4) (ram, 0xe28980, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fb3dc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7fb3dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 2 | 0x7fb3e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7fb3e0 | (unique, 0x1000004c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7fb3e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 5 | 0x7fb3e4 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x7fb3e4 | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0x19, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0x19, 4) | inferred |
| 7 | 0x7fb3e4 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x19, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x19, 4) | inferred |
| 8 | 0x7fb3e4 | (ram, 0xe28980, 4) = indirect((ram, 0xe28980, 4), (const, 0x19, 4)) | (ram, 0xe28980, 4) | (ram, 0xe28980, 4), (const, 0x19, 4) | inferred |
| 9 | 0x7fb3f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 10 | 0x7fb3f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 11 | 0x7fb3f0 | (unique, 0x10000064, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7fb3f4 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x7fb3f4 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x4, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x4, 8) | inferred |
| 14 | 0x7fb3f4 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 15 | 0x7fb3f4 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7fb3f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000d4, 8) | exact |
| 17 | 0x7fb3f4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100000e4, 8) | exact |
| 18 | 0x7fb3fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 19 | 0x7fb3fc | (unique, 0x1000007c, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (ram, 0xe28620, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7fb400 | (unique, 0x100000ec, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x4, 8)) | (unique, 0x100000ec, 8) | (ram, 0xe28620, 8), (const, 0x4, 8) | inferred |
| 21 | 0x7fb400 | (unique, 0x100000f4, 8) = ptrsub((ram, 0xe28620, 8), (const, 0x8, 8)) | (unique, 0x100000f4, 8) | (ram, 0xe28620, 8), (const, 0x8, 8) | inferred |
| 22 | 0x7fb400 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000ec, 8) | exact |
| 23 | 0x7fb400 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100000f4, 8) | exact |
| 24 | 0x7fb40c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x7fb410 | (register, 0x5020, 4) = float_sub((unique, 0x100000fc, 4), (unique, 0x10000100, 4)) | (register, 0x5020, 4) | (unique, 0x100000fc, 4), (unique, 0x10000100, 4) | inferred |
| 26 | 0x7fb410 | (register, 0x5024, 4) = float_sub((unique, 0x10000104, 4), (unique, 0x10000108, 4)) | (register, 0x5024, 4) | (unique, 0x10000104, 4), (unique, 0x10000108, 4) | inferred |
| 27 | 0x7fb410 | (unique, 0x100000fc, 4) = cast((register, 0x5040, 4)) | (unique, 0x100000fc, 4) | (register, 0x5040, 4) | inferred |
| 28 | 0x7fb410 | (unique, 0x10000100, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000100, 4) | (register, 0x5060, 4) | inferred |
| 29 | 0x7fb410 | (unique, 0x10000104, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000104, 4) | (register, 0x5044, 4) | inferred |
| 30 | 0x7fb410 | (unique, 0x10000108, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000108, 4) | (register, 0x5064, 4) | inferred |
| 31 | 0x7fb414 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x7fb414 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 33 | 0x7fb41c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x7fb41c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x7fb424 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 36 | 0x7fb428 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (ram, 0xe28980, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (ram, 0xe28980, 4) | inferred |
| 37 | 0x7fb42c | if ((register, 0x100, 1)) goto (ram, 0x7fb478, 1) |  | (ram, 0x7fb478, 1), (register, 0x100, 1) | inferred |
| 38 | 0x7fb438 | (register, 0x4040, 8) = int_sext((ram, 0x98f62c, 4)) | (register, 0x4040, 8) | (ram, 0x98f62c, 4) | inferred |
| 39 | 0x7fb440 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000010c, 8) | exact |
| 40 | 0x7fb440 | (unique, 0x10000094, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7fb440 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x4, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000094, 8), (const, 0x4, 8) | inferred |
| 42 | 0x7fb440 | (unique, 0xc000, 8) = ptradd((unique, 0x100000bc, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bc, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 43 | 0x7fb440 | (unique, 0x1000010c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000010c, 8) | (unique, 0xc000, 8) | inferred |
| 44 | 0x7fb444 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xff, 4) | inferred |
| 45 | 0x7fb448 | if ((register, 0x108, 1)) goto (ram, 0x7fb458, 1) |  | (ram, 0x7fb458, 1), (register, 0x108, 1) | inferred |
| 46 | 0x7fb450 | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x7fb450 | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0x85, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0x85, 4) | inferred |
| 48 | 0x7fb450 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0x85, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0x85, 4) | inferred |
| 49 | 0x7fb450 | (ram, 0xe28980, 4) = indirect((ram, 0xe28980, 4), (const, 0x85, 4)) | (ram, 0xe28980, 4) | (ram, 0xe28980, 4), (const, 0x85, 4) | inferred |
| 50 | 0x7fb454 | branch((ram, 0x7fb478, 1)) |  | (ram, 0x7fb478, 1) | inferred |
| 51 | 0x7fb460 | (register, 0x5020, 4) = int2float((unique, 0x48f00, 4)) | (register, 0x5020, 4) | (unique, 0x48f00, 4) | inferred |
| 52 | 0x7fb464 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 53 | 0x7fb464 | (register, 0x5000, 16) = int_zext((unique, 0x10000114, 4)) | (register, 0x5000, 16) | (unique, 0x10000114, 4) | inferred |
| 54 | 0x7fb464 | (unique, 0x10000114, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000114, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x7fb468 | (ram, 0x3266e0, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x3266e0, 8), (VARIABLE, 0x0, 4) | inferred |
| 56 | 0x7fb468 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000118, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000118, 16) | inferred |
| 57 | 0x7fb468 | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0xa9, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0xa9, 4) | inferred |
| 58 | 0x7fb468 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0xa9, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0xa9, 4) | inferred |
| 59 | 0x7fb468 | (ram, 0xe28980, 4) = indirect((ram, 0xe28980, 4), (const, 0xa9, 4)) | (ram, 0xe28980, 4) | (ram, 0xe28980, 4), (const, 0xa9, 4) | inferred |
| 60 | 0x7fb468 | (unique, 0x10000118, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000118, 16) | (register, 0x5000, 16) | inferred |
| 61 | 0x7fb470 | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x7fb470 | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0xac, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0xac, 4) | inferred |
| 63 | 0x7fb470 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0xac, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0xac, 4) | inferred |
| 64 | 0x7fb470 | (ram, 0xe28980, 4) = indirect((ram, 0xe28980, 4), (const, 0xac, 4)) | (ram, 0xe28980, 4) | (ram, 0xe28980, 4), (const, 0xac, 4) | inferred |
| 65 | 0x7fb474 | (ram, 0x31ede0, 8)() |  | (ram, 0x31ede0, 8) | inferred |
| 66 | 0x7fb474 | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0xae, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0xae, 4) | inferred |
| 67 | 0x7fb474 | (ram, 0xe28620, 8) = indirect((ram, 0xe28620, 8), (const, 0xae, 4)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (const, 0xae, 4) | inferred |
| 68 | 0x7fb474 | (ram, 0xe28980, 4) = indirect((ram, 0xe28980, 4), (const, 0xae, 4)) | (ram, 0xe28980, 4) | (ram, 0xe28980, 4), (const, 0xae, 4) | inferred |
| 69 | 0x7fb478 | (ram, 0x98f62c, 4) = phi((ram, 0x98f62c, 4), (ram, 0x98f62c, 4), (ram, 0x98f62c, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (ram, 0x98f62c, 4), (ram, 0x98f62c, 4) | inferred |
| 70 | 0x7fb478 | (ram, 0xe28620, 8) = phi((ram, 0xe28620, 8), (ram, 0xe28620, 8), (ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8), (ram, 0xe28620, 8), (ram, 0xe28620, 8) | inferred |
| 71 | 0x7fb478 | (ram, 0xe28980, 4) = phi((ram, 0xe28980, 4), (ram, 0xe28980, 4), (ram, 0xe28980, 4)) | (ram, 0xe28980, 4) | (ram, 0xe28980, 4), (ram, 0xe28980, 4), (ram, 0xe28980, 4) | inferred |
| 72 | 0x7fb47c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x7fb484 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x7fb484 | (ram, 0x98f62c, 4) = copy((ram, 0x98f62c, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4) | inferred |
| 75 | 0x7fb484 | (ram, 0xe28620, 8) = copy((ram, 0xe28620, 8)) | (ram, 0xe28620, 8) | (ram, 0xe28620, 8) | inferred |
| 76 | 0x7fb484 | (ram, 0xe28980, 4) = copy((ram, 0xe28980, 4)) | (ram, 0xe28980, 4) | (ram, 0xe28980, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb3cc\n0x7fb42c"]
    BB1["Block 1\n0x7fb430\n0x7fb448"]
    BB2["Block 2\n0x7fb458\n0x7fb474"]
    BB3["Block 3\n0x7fb44c\n0x7fb454"]
    BB4["Block 4\n0x7fb478\n0x7fb484"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb3cc | 0x7fb42c | 0 | 2 |
| 1 | 0x7fb430 | 0x7fb448 | 1 | 2 |
| 2 | 0x7fb458 | 0x7fb474 | 1 | 1 |
| 3 | 0x7fb44c | 0x7fb454 | 1 | 1 |
| 4 | 0x7fb478 | 0x7fb484 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb3cc\n0x7fb42f"]
    BB1["Block 1\n0x7fb430\n0x7fb44b"]
    BB2["Block 2\n0x7fb44c\n0x7fb457"]
    BB3["Block 3\n0x7fb458\n0x7fb477"]
    BB4["Block 4\n0x7fb478\n0x7fb487"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fb3cc | 0x7fb42f | 25 |
| 1 | 0x7fb430 | 0x7fb44b | 7 |
| 2 | 0x7fb44c | 0x7fb457 | 3 |
| 3 | 0x7fb458 | 0x7fb477 | 8 |
| 4 | 0x7fb478 | 0x7fb487 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x326ce0, 8) |
| call_arg | callee: (ram, 0x3266e0, 8) |
| call_arg | callee: (ram, 0x326ce0, 8) |
| call_arg | callee: (ram, 0x31ede0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RenderPedCB["RenderPedCB"]
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    RenderPedCB -->|"call"| RwFrameGetLTM_callee
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderPedCB -->|"call"| AtomicDefaultRenderCallBack_callee
    emu_EnableAlphaModulate_callee["emu_EnableAlphaModulate"]
    RenderPedCB -->|"call"| emu_EnableAlphaModulate_callee
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderPedCB -->|"call"| AtomicDefaultRenderCallBack_callee
    emu_DisableAlphaModulate_callee["emu_DisableAlphaModulate"]
    RenderPedCB -->|"call"| emu_DisableAlphaModulate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x7fb3e4` | No | Yes | RwFrameGetLTM |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7fb450` | No | Yes | AtomicDefaultRenderCallBack |
| `emu_EnableAlphaModulate` | `—` | `0x3266e0` | `0x7fb468` | No | Yes | emu_EnableAlphaModulate |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7fb470` | No | Yes | AtomicDefaultRenderCallBack |
| `emu_DisableAlphaModulate` | `—` | `0x31ede0` | `0x7fb474` | No | Yes | emu_DisableAlphaModulate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a6c8` | — | — | DATA | No | Yes |
| `0x887898` | — | — | INDIRECTION | No | Yes |
| `0x90f640` | — | — | DATA | No | Yes |
| `0x55d560` | CPedModelInfo::SetClump | CPedModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVisibilityPlugins::RenderPedCB | CVisibilityPlugins | WRITE | Yes | Yes |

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

