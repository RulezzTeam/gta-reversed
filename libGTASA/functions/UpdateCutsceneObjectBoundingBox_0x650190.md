# Function: `UpdateCutsceneObjectBoundingBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x650190` |
| **Signature** | `void UpdateCutsceneObjectBoundingBox(RpClump * pClump, int32 modelIndex)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x650190` .. `0x65022b` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:1717
DWARF DIE: beb96f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x650190
 * Signature: void UpdateCutsceneObjectBoundingBox(RpClump * pClump, int32 modelIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: float | float
 * TYPE: RpClump * | RpClump
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 */

/* WARNING: Type propagation algorithm not settling */
/* CutsceneMgr_overlay.cpp:1717
   DWARF DIE: beb96f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void UpdateCutsceneObjectBoundingBox(RpClump *pClump,int32 modelIndex)

{
  long lVar1;
  float *pfVar2;
  float fVar3;
  float local_34;
  
                    /* Unresolved local var: float radius@[???]
                       Unresolved local var: float limit@[???] */
                    /* Begin: inline float GetBoundRadius(CBoundingBox * this) */
  lVar1 = (long)modelIndex + -300;
  pfVar2 = &CTempColModels::ms_colModelCutObj[lVar1].super_CBoundingBox.m_sphereBound.m_fRadius;
  fVar3 = *pfVar2;
  local_34 = fVar3;
  RpClumpForAllAtomics(pClump,CalculateBoundingSphereRadiusCB,&local_34);
  if (fVar3 < local_34) {
    local_34 = fVar3;
  }
  *pfVar2 = local_34;
                    /* Begin: inline void SetBoundBoxMin(CBoundingBox * this, CVector * vec) */
  fVar3 = -local_34;
  CTempColModels::ms_colModelCutObj[lVar1].super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.x =
       fVar3;
  CTempColModels::ms_colModelCutObj[lVar1].super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.y =
       fVar3;
  CTempColModels::ms_colModelCutObj[lVar1].super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d.z =
       fVar3;
  CTempColModels::ms_colModelCutObj[lVar1].super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d.x =
       local_34;
  CTempColModels::ms_colModelCutObj[lVar1].super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d.y =
       local_34;
  CTempColModels::ms_colModelCutObj[lVar1].super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d.z =
       local_34;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6501b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6501b8` | **INT_ADD** | `(register, 0x4098, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffed4, 8)` | Integer addition |
| 2 | `0x6501c0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 3 | `0x6501c0` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6501c0` | **PTRADD** | `(unique, 0x100000db, 8)` | `(unique, 0x1000008b, 8), (register, 0x4098, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6501c0` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6501c0` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x100000e3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6501c0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000016b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6501c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6501d4` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000002b, 8), (...` | Direct function call |
| 10 | `0x6501d4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100002bb, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6501d4` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x6500d8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6501d4` | **COPY** | `(unique, 0x100002bb, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 13 | `0x6501e8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point less-than |
| 14 | `0x6501e8` | **CBRANCH** | `` | `(ram, 0x6501f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6501e8` | **COPY** | `(unique, 0x100002b3, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 16 | `0x6501f0` | **COPY** | `(unique, 0x100002b7, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 17 | `0x6501f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100002b3, 4), (unique, 0x100002b7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6501f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 19 | `0x650200` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x650200` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000033, 8), (register, 0x4098, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x650214` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 22 | `0x650218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ab, 8), (register, 0x5020, 4)` | Store value to memory address |
| 23 | `0x650218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 24 | `0x650218` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x650218` | **PTRADD** | `(unique, 0x100000f3, 8)` | `(unique, 0x1000003b, 8), (register, 0x4098, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x650218` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x650218` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x650218` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x650218` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x650218` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x650218` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x650218` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x650218` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x650218` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000243, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x650218` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x10000283, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x65021c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 37 | `0x65021c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8), (register, 0x5000, 4)` | Store value to memory address |
| 38 | `0x65021c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x65021c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x65021c` | **PTRADD** | `(unique, 0x1000010b, 8)` | `(unique, 0x1000004b, 8), (register, 0x4098, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x65021c` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x65021c` | **PTRADD** | `(unique, 0x10000123, 8)` | `(unique, 0x1000005b, 8), (register, 0x4098, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x65021c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x65021c` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x65021c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x65021c` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x65021c` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x65021c` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x65021c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001ab, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x65021c` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x65021c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000253, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x650220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 53 | `0x650220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 54 | `0x650220` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x650220` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x650220` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(unique, 0x1000006b, 8), (register, 0x4098, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x650220` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x650220` | **PTRADD** | `(unique, 0x10000153, 8)` | `(unique, 0x1000007b, 8), (register, 0x4098, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x650220` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x650220` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x650220` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x650220` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x100001bb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x650220` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x100001cb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x650220` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x650220` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x1000022b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x650220` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000263, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x650220` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000273, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x650228` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5020, 4) | ? | — | 123 | 133 | 10 |
| fVar3 | (register, 0x5100, 4) | ? | — | 35 | 329 | 294 |
| pClump | (register, 0x4000, 8) | ? | — | 53 | 53 | 0 |
| modelIndex | (register, 0x4008, 4) | ? | — | 27 | 27 | 0 |
| lVar1 | (register, 0x4098, 8) | ? | — | 31 | 283 | 252 |
| pfVar2 | (register, 0x40a8, 8) | ? | — | 35 | 300 | 265 |
| local_34 | (unique, 0x100002b3, 4) | ? | — | 223 | 327 | 104 |
| local_34 | (unique, 0x100002b7, 4) | ? | — | 223 | 328 | 105 |
| local_34 | (unique, 0x100002bb, 4) | ? | — | 234 | 329 | 95 |
| local_34 | (register, 0x5000, 4) | ? | — | 101 | 223 | 122 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 90 | 327 | 237 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| modelIndex | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_34 | (register, 0x5000, 4) | 0x6501f4 | STORE@0x6501f8, FLOAT_NEG@0x650214, STORE@0x65021c, STORE@0x650220, STORE@0x650220 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 36

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x650190 | — |
| block_1 | BlockNode | B1 | 0x6501ec | — |
| block_2 | BlockNode | B2 | 0x6501f4 | — |
| stmt_0 | StmtNode | assignment | 0x6501b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6501b8 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4040, 8), (const, 0xfffffffffffffed4, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6501c0 | 2 |
| expr_5 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6501c0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6501c0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000db, 8) (unique, 0x1000008b, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_10 | StmtNode | assignment | 0x6501c0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6501c0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x100000e3, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6501c0 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000016b, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6501c8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6501d4 | 9 |
| expr_19 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000002b, 8), (uni... | — | — |
| stmt_20 | StmtNode | assignment | 0x6501d4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x100002bb, 4), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6501d4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x6500d8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6501d4 | 12 |
| expr_25 | ExprNode | (unique, 0x100002bb, 4) (register, 0x5100, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6501e8 | 13 |
| expr_27 | ExprNode | (unique, 0x2b00, 1) (register, 0x5100, 4), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6501e8 | 14 |
| expr_29 | ExprNode | None (ram, 0x6501f4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6501e8 | 15 |
| expr_31 | ExprNode | (unique, 0x100002b3, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6501f0 | 16 |
| expr_33 | ExprNode | (unique, 0x100002b7, 4) (register, 0x5100, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6501f4 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (unique, 0x100002b3, 4), (unique, 0x100002b7, 4) | — | — |
| stmt_36 | StmtNode | store | 0x6501f8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x650200 | 19 |
| expr_39 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x650200 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x10000033, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_42 | StmtNode | assignment | 0x650214 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | store | 0x650218 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ab, 8), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | store | 0x650218 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x650218 | 24 |
| expr_49 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x650218 | 25 |
| expr_51 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x1000003b, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x650218 | 26 |
| expr_53 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x650218 | 27 |
| expr_55 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x650218 | 28 |
| expr_57 | ExprNode | (unique, 0x10000183, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x650218 | 29 |
| expr_59 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x650218 | 30 |
| expr_61 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x650218 | 31 |
| expr_63 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x650218 | 32 |
| expr_65 | ExprNode | (unique, 0x10000243, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x650218 | 33 |
| expr_67 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x650218 | 34 |
| expr_69 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000243, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x650218 | 35 |
| expr_71 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x10000283, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x65021c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | store | 0x65021c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fb, 8), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x65021c | 38 |
| expr_77 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x65021c | 39 |
| expr_79 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x65021c | 40 |
| expr_81 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x1000004b, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x65021c | 41 |
| expr_83 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x65021c | 42 |
| expr_85 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000005b, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x65021c | 43 |
| expr_87 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x65021c | 44 |
| expr_89 | ExprNode | (unique, 0x10000193, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x65021c | 45 |
| expr_91 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x65021c | 46 |
| expr_93 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x65021c | 47 |
| expr_95 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x65021c | 48 |
| expr_97 | ExprNode | (unique, 0x10000203, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x65021c | 49 |
| expr_99 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001ab, 8), (const, 0xc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x65021c | 50 |
| expr_101 | ExprNode | (unique, 0x10000253, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x65021c | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000253, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | store | 0x650220 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | store | 0x650220 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x650220 | 54 |
| expr_109 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x650220 | 55 |
| expr_111 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x650220 | 56 |
| expr_113 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x1000006b, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_114 | StmtNode | assignment | 0x650220 | 57 |
| expr_115 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x650220 | 58 |
| expr_117 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000007b, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x650220 | 59 |
| expr_119 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x650220 | 60 |
| expr_121 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x650220 | 61 |
| expr_123 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x650220 | 62 |
| expr_125 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x100001bb, 8), (const, 0xc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x650220 | 63 |
| expr_127 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x100001cb, 8), (const, 0xc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x650220 | 64 |
| expr_129 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x650220 | 65 |
| expr_131 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000022b, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x650220 | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000263, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x650220 | 67 |
| expr_135 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000273, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | return | 0x650228 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6501b0 | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x6501b8 | (register, 0x4098, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffed4, 8) | (register, 0x4098, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffed4, 8) | exact |
| 2 | 0x6501c0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 3 | 0x6501c0 | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 4 | 0x6501c0 | (unique, 0x100000db, 8) = ptradd((unique, 0x1000008b, 8), (register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0x100000db, 8) | (unique, 0x1000008b, 8), (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 5 | 0x6501c0 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6501c0 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x18, 8)) | (unique, 0x1000016b, 8) | (unique, 0x100000e3, 8), (const, 0x18, 8) | inferred |
| 7 | 0x6501c0 | (register, 0x40a8, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0xc, 8)) | (register, 0x40a8, 8) | (unique, 0x1000016b, 8), (const, 0xc, 8) | inferred |
| 8 | 0x6501c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 9 | 0x6501d4 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x1000002b, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000002b, 8),... | inferred |
| 10 | 0x6501d4 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x100002bb, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x100002bb, 4), (const, 0x35, 4) | inferred |
| 11 | 0x6501d4 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x6500d8, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x6500d8, 8) | inferred |
| 12 | 0x6501d4 | (unique, 0x100002bb, 4) = copy((register, 0x5100, 4)) | (unique, 0x100002bb, 4) | (register, 0x5100, 4) | inferred |
| 13 | 0x6501e8 | (unique, 0x2b00, 1) = float_less((register, 0x5100, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 14 | 0x6501e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6501f4, 1) |  | (ram, 0x6501f4, 1), (unique, 0x2b00, 1) | inferred |
| 15 | 0x6501e8 | (unique, 0x100002b3, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (unique, 0x100002b3, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 16 | 0x6501f0 | (unique, 0x100002b7, 4) = copy((register, 0x5100, 4)) | (unique, 0x100002b7, 4) | (register, 0x5100, 4) | inferred |
| 17 | 0x6501f4 | (register, 0x5000, 4) = phi((unique, 0x100002b3, 4), (unique, 0x100002b7, 4)) | (register, 0x5000, 4) | (unique, 0x100002b3, 4), (unique, 0x100002b7, 4) | inferred |
| 18 | 0x6501f8 | *((register, 0x40a8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4) | exact |
| 19 | 0x650200 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 20 | 0x650200 | (register, 0x4040, 8) = ptradd((unique, 0x10000033, 8), (register, 0x4098, 8), (const, 0x38, 8)) | (register, 0x4040, 8) | (unique, 0x10000033, 8), (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 21 | 0x650214 | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x650218 | *((unique, 0x100002ab, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ab, 8), (register, 0x5020, 4) | exact |
| 23 | 0x650218 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 24 | 0x650218 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 25 | 0x650218 | (unique, 0x100000f3, 8) = ptradd((unique, 0x1000003b, 8), (register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0x100000f3, 8) | (unique, 0x1000003b, 8), (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 26 | 0x650218 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 27 | 0x650218 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x650218 | (unique, 0x10000183, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 29 | 0x650218 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 30 | 0x650218 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 31 | 0x650218 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 32 | 0x650218 | (unique, 0x10000243, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 33 | 0x650218 | (unique, 0x10000283, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 34 | 0x650218 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000243, 8), (const, 0x4, 8) | inferred |
| 35 | 0x650218 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x10000283, 8), (const, 0x0, 8) | inferred |
| 36 | 0x65021c | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 37 | 0x65021c | *((unique, 0x100001fb, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fb, 8), (register, 0x5000, 4) | exact |
| 38 | 0x65021c | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 39 | 0x65021c | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 40 | 0x65021c | (unique, 0x1000010b, 8) = ptradd((unique, 0x1000004b, 8), (register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0x1000010b, 8) | (unique, 0x1000004b, 8), (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 41 | 0x65021c | (unique, 0x10000113, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 42 | 0x65021c | (unique, 0x10000123, 8) = ptradd((unique, 0x1000005b, 8), (register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000005b, 8), (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 43 | 0x65021c | (unique, 0x1000012b, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 44 | 0x65021c | (unique, 0x10000193, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 45 | 0x65021c | (unique, 0x1000019b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 46 | 0x65021c | (unique, 0x100001ab, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 47 | 0x65021c | (unique, 0x100001fb, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 48 | 0x65021c | (unique, 0x10000203, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 49 | 0x65021c | (unique, 0x282500, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x100001ab, 8), (const, 0xc, 8) | inferred |
| 50 | 0x65021c | (unique, 0x10000253, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 51 | 0x65021c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000253, 8), (const, 0x8, 8) | inferred |
| 52 | 0x650220 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 53 | 0x650220 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 54 | 0x650220 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 55 | 0x650220 | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 56 | 0x650220 | (unique, 0x1000013b, 8) = ptradd((unique, 0x1000006b, 8), (register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0x1000013b, 8) | (unique, 0x1000006b, 8), (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 57 | 0x650220 | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 58 | 0x650220 | (unique, 0x10000153, 8) = ptradd((unique, 0x1000007b, 8), (register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000007b, 8), (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 59 | 0x650220 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 60 | 0x650220 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 61 | 0x650220 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 62 | 0x650220 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0xc, 8)) | (unique, 0x1000021b, 8) | (unique, 0x100001bb, 8), (const, 0xc, 8) | inferred |
| 63 | 0x650220 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0xc, 8)) | (unique, 0x1000022b, 8) | (unique, 0x100001cb, 8), (const, 0xc, 8) | inferred |
| 64 | 0x650220 | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 65 | 0x650220 | (unique, 0x10000273, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000022b, 8), (const, 0x0, 8) | inferred |
| 66 | 0x650220 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000263, 8), (const, 0x4, 8) | inferred |
| 67 | 0x650220 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000273, 8), (const, 0x8, 8) | inferred |
| 68 | 0x650228 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x650190\n0x6501e8"]
    BB1["Block 1\n0x6501ec\n0x6501f0"]
    BB2["Block 2\n0x6501f4\n0x650228"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x650190 | 0x6501e8 | 0 | 2 |
| 1 | 0x6501ec | 0x6501f0 | 1 | 1 |
| 2 | 0x6501f4 | 0x650228 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x650190\n0x6501eb"]
    BB1["Block 1\n0x6501ec\n0x6501f3"]
    BB2["Block 2\n0x6501f4\n0x65022b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x650190 | 0x6501eb | 23 |
| 1 | 0x6501ec | 0x6501f3 | 2 |
| 2 | 0x6501f4 | 0x65022b | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | modelIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0x100002ab, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001fb, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateCutsceneObjectBoundingBox["UpdateCutsceneObjectBoundingBox"]
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    UpdateCutsceneObjectBoundingBox -->|"call"| RpClumpForAllAtomics_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x6501d4` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b278` | — | — | INDIRECTION | No | Yes |
| `0x8db778` | — | — | DATA | No | Yes |
