# Function: `RenderRoadsignAtomic`

> **Qualified Name:** `CCustomRoadsignMgr::RenderRoadsignAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c9bc0` |
| **Signature** | `RpAtomic * RenderRoadsignAtomic(RpAtomic * pAtomic, CVector * camPos)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CCustomRoadsignMgr` |
| **Class** | `CCustomRoadsignMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x7c9bc0` .. `0x7c9c87` |

## Function Metadata

**Comment:**

CustomRoadsignMgr.cpp:1146
DWARF DIE: 121e576
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c9bc0
 * Qualified namespace: CCustomRoadsignMgr
 * Class / struct (namespace): CCustomRoadsignMgr
 * Signature: RpAtomic * RenderRoadsignAtomic(RpAtomic * pAtomic, CVector * camPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RpGeometryForAllMaterials @ 0x327c90 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: CVector * | CVector
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: undefined8 | undefined8
 */

/* CustomRoadsignMgr.cpp:1146
   DWARF DIE: 121e576
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CCustomRoadsignMgr::RenderRoadsignAtomic(RpAtomic *pAtomic,CVector *camPos)

{
  RpGeometry *geometry;
  void *pvVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined8 uVar7;
  
                    /* Unresolved local var: RwV3d * pAtmPos@[???]
                       Unresolved local var: RwMatrix * pMat@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: float distSqr@[???]
                       Unresolved local var: CVector vecDist@[???] */
  pvVar1 = (pAtomic->object).object.parent;
  uVar3 = (camPos->super_RwV3d).y;
  uVar5 = (camPos->super_RwV3d).z;
  uVar7 = *(undefined8 *)((long)pvVar1 + 0x54);
  fVar2 = (camPos->super_RwV3d).x - *(float *)((long)pvVar1 + 0x50);
  fVar4 = (float)uVar3 - (float)uVar7;
  fVar6 = (float)uVar5 - (float)((ulong)uVar7 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar2 = fVar4 * fVar4 + fVar2 * fVar2 + fVar6 * fVar6;
  if (fVar2 <= 250000.0) {
    if (1600.0 <= fVar2) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float ratio@[???]
                       Unresolved local var: uint8 alpha@[???] */
                    /* Begin: inline RpAtomic * SetAtomicAlpha(RpAtomic * pAtomic, uint8 alpha)
                       Unresolved local var: RpGeometry * pGeometry@[???] */
      geometry = pAtomic->geometry;
      pvVar1 = (void *)(ulong)(uint)(int)(((250000.0 - fVar2) / 248400.0) * 254.0);
    }
    else {
      RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)0x64);
                    /* Begin: inline RpAtomic * SetAtomicAlpha(RpAtomic * pAtomic, uint8 alpha)
                       Unresolved local var: RpGeometry * pGeometry@[???] */
      geometry = pAtomic->geometry;
      pvVar1 = (void *)0xff;
    }
    RpGeometryForAllMaterials(geometry,SetMaterialAlphaCB,pvVar1);
    (*pAtomic->renderCallBack)(pAtomic);
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c9bd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7c9bd0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7c9bd0` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7c9bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000073, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7c9bd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 5 | `0x7c9bd4` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7c9bd4` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7c9bd8` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7c9bd8` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7c9bd8` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7c9bd8` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7c9bd8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8)` | Load value from memory address |
| 12 | `0x7c9bd8` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 13 | `0x7c9bdc` | **INT_ADD** | `(unique, 0x100000cb, 8)` | `(unique, 0x100000c3, 8), (const, 0x50, 8)` | Integer addition |
| 14 | `0x7c9bdc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x7c9bdc` | **CAST** | `(unique, 0x100000c3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 16 | `0x7c9bdc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000cb, 8)` | Type cast without changing bit representation |
| 17 | `0x7c9be0` | **INT_ADD** | `(unique, 0x100000db, 8)` | `(unique, 0x100000d3, 8), (const, 0x54, 8)` | Integer addition |
| 18 | `0x7c9be0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 19 | `0x7c9be0` | **CAST** | `(unique, 0x100000d3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 20 | `0x7c9be0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000db, 8)` | Type cast without changing bit representation |
| 21 | `0x7c9be8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 22 | `0x7c9bec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x100000e3, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 23 | `0x7c9bec` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x100000ef, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 24 | `0x7c9bec` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x7c9bec` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100000bb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x7c9bec` | **INT_RIGHT** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000e7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x7c9bec` | **CAST** | `(unique, 0x100000e3, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 28 | `0x7c9bec` | **CAST** | `(unique, 0x100000e7, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 29 | `0x7c9bec` | **CAST** | `(unique, 0x100000ef, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 30 | `0x7c9bf4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 31 | `0x7c9bf4` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 32 | `0x7c9bf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 33 | `0x7c9bf8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 34 | `0x7c9c00` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 35 | `0x7c9c08` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x48742400, 4)` | Floating-point less-than-or-equal |
| 36 | `0x7c9c08` | **CBRANCH** | `` | `(ram, 0x7c9c78, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7c9c14` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44c80000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 38 | `0x7c9c18` | **CBRANCH** | `` | `(ram, 0x7c9c3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7c9c24` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x64, 8)` | Direct function call |
| 40 | `0x7c9c28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x7c9c28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7c9c34` | **COPY** | `(register, 0x4010, 8)` | `(const, 0xff, 8)` | Direct copy/assignment of a value |
| 43 | `0x7c9c38` | **BRANCH** | `` | `(ram, 0x7c9c68, 1)` | Unconditional jump to target address |
| 44 | `0x7c9c4c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x48742400, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 45 | `0x7c9c50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x7c9c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7c9c54` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x48729400, 4)` | Floating-point division |
| 48 | `0x7c9c58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437e0000, 4)` | Floating-point multiplication |
| 49 | `0x7c9c60` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 50 | `0x7c9c60` | **INT_ZEXT** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000f3, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x7c9c60` | **CAST** | `(unique, 0x100000f3, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 52 | `0x7c9c60` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 53 | `0x7c9c68` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x1000002b, 8), (...` | Direct function call |
| 54 | `0x7c9c68` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7c9c68` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7c9c68` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x7c9620, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7c9c6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x7c9c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7c9c74` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x7c9c7c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 61 | `0x7c9c84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | ? | — | 42 | 63 | 21 |
| fVar2 | (register, 0x5020, 4) | ? | — | 70 | 442 | 372 |
| pvVar1 | (register, 0x4010, 8) | ? | — | 133 | 290 | 157 |
| pvVar1 | (register, 0x4010, 8) | ? | — | 130 | 290 | 160 |
| pvVar1 | (register, 0x4010, 8) | ? | — | 290 | 503 | 213 |
| pvVar1 | (register, 0x4040, 8) | ? | — | 18 | 497 | 479 |
| fVar4 | (register, 0x5040, 4) | ? | — | 47 | 58 | 11 |
| uVar3 | (register, 0x5040, 4) | ? | — | 492 | 499 | 7 |
| camPos | (register, 0x4008, 8) | ? | — | 476 | 489 | 13 |
| pAtomic | (register, 0x4000, 8) | ? | — | 139 | 481 | 342 |
| geometry | (register, 0x4000, 8) | ? | — | 133 | 276 | 143 |
| geometry | (register, 0x4000, 8) | ? | — | 119 | 276 | 157 |
| geometry | (register, 0x4000, 8) | ? | — | 172 | 276 | 104 |
| fVar6 | (register, 0x5044, 4) | ? | — | 48 | 59 | 11 |
| uVar5 | (register, 0x5044, 4) | ? | — | 493 | 501 | 8 |
| uVar7 | (register, 0x5060, 8) | ? | — | 37 | 500 | 463 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camPos | CVector * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| geometry | RpGeometry * | (register, 0x4000, 8) |
| geometry | RpGeometry * | (register, 0x4000, 8) |
| geometry | RpGeometry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar1 | (register, 0x4010, 8) | 0x7c9c68 | CALL@0x7c9c68 |
| geometry | (register, 0x4000, 8) | 0x7c9c68 | CALL@0x7c9c68 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 44

## Decompiler AST

Nodes: 131 | Edges: 130

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c9bc0 | — |
| block_1 | BlockNode | B1 | 0x7c9c0c | — |
| block_2 | BlockNode | B2 | 0x7c9c3c | — |
| block_3 | BlockNode | B3 | 0x7c9c1c | — |
| block_4 | BlockNode | B4 | 0x7c9c68 | — |
| block_5 | BlockNode | B5 | 0x7c9c78 | — |
| stmt_0 | StmtNode | load | 0x7c9bd0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c9bd0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c9bd0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c9bd0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000073, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7c9bd4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c9bd4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c9bd4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000083, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c9bd8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c9bd8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c9bd8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c9bd8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7c9bd8 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000a3, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7c9bd8 | 12 |
| expr_25 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c9bdc | 13 |
| expr_27 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x100000c3, 8), (const, 0x50, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7c9bdc | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c9bdc | 15 |
| expr_31 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c9bdc | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cb, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c9be0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000d3, 8), (const, 0x54, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7c9be0 | 18 |
| expr_37 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c9be0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c9be0 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000db, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c9be8 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c9bec | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (unique, 0x100000e3, 4), (register, 0x5060, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c9bec | 23 |
| expr_47 | ExprNode | (register, 0x5044, 4) (unique, 0x100000ef, 4), (register, 0x5064, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c9bec | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c9bec | 25 |
| expr_51 | ExprNode | (register, 0x5064, 4) (unique, 0x100000bb, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c9bec | 26 |
| expr_53 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000e7, 8), (const, 0x20, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c9bec | 27 |
| expr_55 | ExprNode | (unique, 0x100000e3, 4) (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c9bec | 28 |
| expr_57 | ExprNode | (unique, 0x100000e7, 8) (register, 0x5060, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c9bec | 29 |
| expr_59 | ExprNode | (unique, 0x100000ef, 4) (register, 0x5044, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c9bf4 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c9bf4 | 31 |
| expr_63 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c9bf8 | 32 |
| expr_65 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c9bf8 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c9c00 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c9c08 | 35 |
| expr_71 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x48742400, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7c9c08 | 36 |
| expr_73 | ExprNode | None (ram, 0x7c9c78, 1), (unique, 0x2800, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c9c14 | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (const, 0x44c80000, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7c9c18 | 38 |
| expr_77 | ExprNode | None (ram, 0x7c9c3c, 1), (register, 0x100, 1) | — | — |
| stmt_78 | StmtNode | call | 0x7c9c24 | 39 |
| expr_79 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x64, 8) | — | — |
| stmt_80 | StmtNode | load | 0x7c9c28 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c9c28 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c9c34 | 42 |
| expr_85 | ExprNode | (register, 0x4010, 8) (const, 0xff, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x7c9c38 | 43 |
| expr_87 | ExprNode | None (ram, 0x7c9c68, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c9c4c | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x48742400, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | load | 0x7c9c50 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c9c50 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c9c54 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x48729400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c9c58 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437e0000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c9c60 | 49 |
| expr_99 | ExprNode | (register, 0x4010, 4) (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c9c60 | 50 |
| expr_101 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000f3, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c9c60 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f3, 4) (register, 0x4010, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c9c60 | 52 |
| expr_105 | ExprNode | (register, 0x4010, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_106 | StmtNode | call | 0x7c9c68 | 53 |
| expr_107 | ExprNode | None (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x1000002b, 8), (reg... | — | — |
| stmt_108 | StmtNode | assignment | 0x7c9c68 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c9c68 | 55 |
| expr_111 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c9c68 | 56 |
| expr_113 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x7c9620, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7c9c6c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c9c6c | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_118 | StmtNode | call | 0x7c9c74 | 59 |
| expr_119 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c9c7c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | return | 0x7c9c84 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c9bd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7c9bd0 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7c9bd0 | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7c9bd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000073, 8), (const, 0x8, 8) | inferred |
| 4 | 0x7c9bd4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 5 | 0x7c9bd4 | (unique, 0x10000043, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7c9bd4 | (unique, 0x10000083, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7c9bd8 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7c9bd8 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x4, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x4, 8) | inferred |
| 9 | 0x7c9bd8 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7c9bd8 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x8, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7c9bd8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000a3, 8) | exact |
| 12 | 0x7c9bd8 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 13 | 0x7c9bdc | (unique, 0x100000cb, 8) = (unique, 0x100000c3, 8) + (const, 0x50, 8) | (unique, 0x100000cb, 8) | (unique, 0x100000c3, 8), (const, 0x50, 8) | exact |
| 14 | 0x7c9bdc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x7c9bdc | (unique, 0x100000c3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000c3, 8) | (register, 0x4040, 8) | inferred |
| 16 | 0x7c9bdc | (unique, 0xc000, 8) = cast((unique, 0x100000cb, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cb, 8) | inferred |
| 17 | 0x7c9be0 | (unique, 0x100000db, 8) = (unique, 0x100000d3, 8) + (const, 0x54, 8) | (unique, 0x100000db, 8) | (unique, 0x100000d3, 8), (const, 0x54, 8) | exact |
| 18 | 0x7c9be0 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 19 | 0x7c9be0 | (unique, 0x100000d3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000d3, 8) | (register, 0x4040, 8) | inferred |
| 20 | 0x7c9be0 | (unique, 0xcb00, 8) = cast((unique, 0x100000db, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000db, 8) | inferred |
| 21 | 0x7c9be8 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x7c9bec | (register, 0x5040, 4) = float_sub((unique, 0x100000e3, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (unique, 0x100000e3, 4), (register, 0x5060, 4) | inferred |
| 23 | 0x7c9bec | (register, 0x5044, 4) = float_sub((unique, 0x100000ef, 4), (register, 0x5064, 4)) | (register, 0x5044, 4) | (unique, 0x100000ef, 4), (register, 0x5064, 4) | inferred |
| 24 | 0x7c9bec | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 25 | 0x7c9bec | (register, 0x5064, 4) = subpiece((unique, 0x100000bb, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100000bb, 8), (const, 0x0, 4) | inferred |
| 26 | 0x7c9bec | (unique, 0x100000bb, 8) = int_right((unique, 0x100000e7, 8), (const, 0x20, 4)) | (unique, 0x100000bb, 8) | (unique, 0x100000e7, 8), (const, 0x20, 4) | inferred |
| 27 | 0x7c9bec | (unique, 0x100000e3, 4) = cast((register, 0x5040, 4)) | (unique, 0x100000e3, 4) | (register, 0x5040, 4) | inferred |
| 28 | 0x7c9bec | (unique, 0x100000e7, 8) = cast((register, 0x5060, 8)) | (unique, 0x100000e7, 8) | (register, 0x5060, 8) | inferred |
| 29 | 0x7c9bec | (unique, 0x100000ef, 4) = cast((register, 0x5044, 4)) | (unique, 0x100000ef, 4) | (register, 0x5044, 4) | inferred |
| 30 | 0x7c9bf4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x7c9bf4 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 32 | 0x7c9bf8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x7c9bf8 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 34 | 0x7c9c00 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 35 | 0x7c9c08 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x48742400, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x48742400, 4) | inferred |
| 36 | 0x7c9c08 | if ((unique, 0x2800, 1)) goto (ram, 0x7c9c78, 1) |  | (ram, 0x7c9c78, 1), (unique, 0x2800, 1) | inferred |
| 37 | 0x7c9c14 | (register, 0x100, 1) = float_lessequal((const, 0x44c80000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x44c80000, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x7c9c18 | if ((register, 0x100, 1)) goto (ram, 0x7c9c3c, 1) |  | (ram, 0x7c9c3c, 1), (register, 0x100, 1) | inferred |
| 39 | 0x7c9c24 | (ram, 0x321f40, 8)((const, 0x1e, 4), (const, 0x64, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x64, 8) | inferred |
| 40 | 0x7c9c28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x7c9c28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 42 | 0x7c9c34 | (register, 0x4010, 8) = copy((const, 0xff, 8)) | (register, 0x4010, 8) | (const, 0xff, 8) | inferred |
| 43 | 0x7c9c38 | branch((ram, 0x7c9c68, 1)) |  | (ram, 0x7c9c68, 1) | inferred |
| 44 | 0x7c9c4c | (register, 0x5000, 4) = float_sub((const, 0x48742400, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (const, 0x48742400, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x7c9c50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x7c9c50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 47 | 0x7c9c54 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x48729400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x48729400, 4) | inferred |
| 48 | 0x7c9c58 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437e0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437e0000, 4) | inferred |
| 49 | 0x7c9c60 | (register, 0x4010, 4) = trunc((register, 0x5000, 4)) | (register, 0x4010, 4) | (register, 0x5000, 4) | inferred |
| 50 | 0x7c9c60 | (unique, 0x100000f7, 8) = int_zext((unique, 0x100000f3, 4)) | (unique, 0x100000f7, 8) | (unique, 0x100000f3, 4) | inferred |
| 51 | 0x7c9c60 | (unique, 0x100000f3, 4) = cast((register, 0x4010, 4)) | (unique, 0x100000f3, 4) | (register, 0x4010, 4) | inferred |
| 52 | 0x7c9c60 | (register, 0x4010, 8) = cast((unique, 0x100000f7, 8)) | (register, 0x4010, 8) | (unique, 0x100000f7, 8) | inferred |
| 53 | 0x7c9c68 | (ram, 0x327c90, 8)((register, 0x4000, 8), (unique, 0x1000002b, 8), (register, 0x4010, 8)) |  | (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x1000002b, 8),... | inferred |
| 54 | 0x7c9c68 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x7c9c68 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 56 | 0x7c9c68 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x7c9620, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x7c9620, 8) | inferred |
| 57 | 0x7c9c6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x7c9c6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 59 | 0x7c9c74 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x7c9c7c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x7c9c84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9bc0\n0x7c9c08"]
    BB1["Block 1\n0x7c9c0c\n0x7c9c18"]
    BB2["Block 2\n0x7c9c3c\n0x7c9c64"]
    BB3["Block 3\n0x7c9c1c\n0x7c9c38"]
    BB4["Block 4\n0x7c9c68\n0x7c9c74"]
    BB5["Block 5\n0x7c9c78\n0x7c9c84"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c9bc0 | 0x7c9c08 | 0 | 2 |
| 1 | 0x7c9c0c | 0x7c9c18 | 1 | 2 |
| 2 | 0x7c9c3c | 0x7c9c64 | 1 | 1 |
| 3 | 0x7c9c1c | 0x7c9c38 | 1 | 1 |
| 4 | 0x7c9c68 | 0x7c9c74 | 2 | 1 |
| 5 | 0x7c9c78 | 0x7c9c84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9bc0\n0x7c9c0b"]
    BB1["Block 1\n0x7c9c0c\n0x7c9c1b"]
    BB2["Block 2\n0x7c9c1c\n0x7c9c3b"]
    BB3["Block 3\n0x7c9c3c\n0x7c9c67"]
    BB4["Block 4\n0x7c9c68\n0x7c9c77"]
    BB5["Block 5\n0x7c9c78\n0x7c9c87"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c9bc0 | 0x7c9c0b | 19 |
| 1 | 0x7c9c0c | 0x7c9c1b | 4 |
| 2 | 0x7c9c1c | 0x7c9c3b | 8 |
| 3 | 0x7c9c3c | 0x7c9c67 | 11 |
| 4 | 0x7c9c68 | 0x7c9c77 | 4 |
| 5 | 0x7c9c78 | 0x7c9c87 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camPos | CVector * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x327c90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RenderRoadsignAtomic["RenderRoadsignAtomic"]
    RenderRoadsignAtomic_caller["RenderRoadsignAtomic"]
    RenderRoadsignAtomic_caller --> RenderRoadsignAtomic
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderRoadsignAtomic -->|"call"| RwRenderStateSet_callee
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    RenderRoadsignAtomic -->|"call"| RpGeometryForAllMaterials_callee
    None_callee[""]
    RenderRoadsignAtomic --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderRoadsignAtomic` | `CCustomRoadsignMgr` | `0x31c510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7c9c24` | No | Yes | RwRenderStateSet |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x7c9c68` | No | Yes | RpGeometryForAllMaterials |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7c9c74` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f338` | — | — | DATA | No | Yes |
| `0x31c51c` | CCustomRoadsignMgr::RenderRoadsignAtomic | CCustomRoadsignMgr | COMPUTED_CALL | Yes | Yes |
| `0x886258` | — | — | INDIRECTION | No | Yes |
| `0x909818` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomRoadsignMgr::RenderRoadsignAtomic | CCustomRoadsignMgr | WRITE | Yes | Yes |

## Class Context: `CCustomRoadsignMgr`

```mermaid
classDiagram
    class CCustomRoadsignMgr {
        undefined ?
        Shutdown()
        RenderRoadsignAtomic()
        Initialise()
        CreateRoadsignAtomic()
        Initialise()
    }
    note "No inheritance relations found"
```

