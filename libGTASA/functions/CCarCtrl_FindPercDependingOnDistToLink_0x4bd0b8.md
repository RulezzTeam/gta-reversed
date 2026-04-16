# Function: `FindPercDependingOnDistToLink`

> **Qualified Name:** `CCarCtrl::FindPercDependingOnDistToLink`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bd0b8` |
| **Signature** | `float FindPercDependingOnDistToLink(CVehicle * pVehicle, CLinkAddress Link)` |
| **Return Type** | `float` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x4bd0b8` .. `0x4bd163` |

## Function Metadata

**Comment:**

carctrl.cpp:8843
DWARF DIE: 5019fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bd0b8
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: float FindPercDependingOnDistToLink(CVehicle * pVehicle, CLinkAddress Link)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: /DWARF/pathfind.h/CLinkAddress
pack()
Structure CLinkAddress {
   0   UInt16   2   Address   ""
}
Le | /DWARF/pathfind.h/CLinkAddress
pack()
Structure CLinkAddress {
   0   UInt16   2   Address   ""
}
Length: 2 Alignment: 2
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:8843
   DWARF DIE: 5019fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCarCtrl::FindPercDependingOnDistToLink(CVehicle *pVehicle,CLinkAddress Link)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined8 uVar7;
  
                    /* Unresolved local var: float Distance@[???]
                       Unresolved local var: CCarPathLink * pLink@[???]
                       Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
  pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
  uVar3 = (pCVar1->m_translate).super_RwV3d.x;
  uVar5 = (pCVar1->m_translate).super_RwV3d.y;
  uVar7 = NEON_scvtf(CONCAT44((int)ThePaths.pLinks[Link.Address >> 10][(ulong)Link.Address & 0x3ff].
                                   CoorsY,
                              (int)ThePaths.pLinks[Link.Address >> 10][(ulong)Link.Address & 0x3ff].
                                   CoorsX),4);
  fVar4 = -(float)uVar3 + (float)uVar7 * 0.125;
  fVar6 = -(float)uVar5 + (float)((ulong)uVar7 >> 0x20) * 0.125;
  fVar4 = SQRT(fVar4 * fVar4 + fVar6 * fVar6);
  if (fVar4 < 5.0) {
    return 0.5;
  }
  if (fVar4 < 15.0) {
    return ((fVar4 + -5.0) * 0.5) / 10.0 + 0.5;
  }
  return 1.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bd0b8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4bd0c0` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x10000000, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4bd0c0` | **INT_RIGHT** | `(unique, 0x10000000, 2)` | `(register, 0x4008, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 3 | `0x4bd0c4` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4bd0c4` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4bd0c4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4bd0c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4bd0c8` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 8 | `0x4bd0d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x4bd0d0` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4bd0d0` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4bd0d0` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4bd0d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4bd0d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x4bd0d4` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4bd0d4` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000003d, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4bd0d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8), (unique, 0x82400, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4bd0dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x4bd0e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4bd0e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4bd0e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000159, 8), (unique, 0x10000161, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4bd0e4` | **COPY** | `(unique, 0x10000159, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x4bd0e4` | **COPY** | `(unique, 0x10000161, 8)` | `(unique, 0x10000169, 8)` | Direct copy/assignment of a value |
| 23 | `0x4bd0e4` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x4bd0ec` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4bd0f0` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4bd0f0` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4bd0f0` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4bd0f0` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4bd0f0` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4bd0f0` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4bd0f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 32 | `0x4bd0f0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 33 | `0x4bd0f4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 34 | `0x4bd0f4` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4bd0f8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 36 | `0x4bd0f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4bd0fc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10000171, 4)` | Floating-point negation (unary minus) |
| 38 | `0x4bd0fc` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(unique, 0x10000175, 4)` | Floating-point negation (unary minus) |
| 39 | `0x4bd0fc` | **CAST** | `(unique, 0x10000171, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 40 | `0x4bd0fc` | **CAST** | `(unique, 0x10000175, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 41 | `0x4bd100` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 42 | `0x4bd104` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x4bd104` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 44 | `0x4bd108` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 45 | `0x4bd10c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 46 | `0x4bd10c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 47 | `0x4bd10c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Floating-point addition |
| 48 | `0x4bd10c` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x4804, 4)` | Floating-point addition |
| 49 | `0x4bd10c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x4bd10c` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000151, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x4bd10c` | **INT_RIGHT** | `(unique, 0x10000151, 8)` | `(unique, 0x10000179, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x4bd10c` | **CAST** | `(unique, 0x10000179, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 53 | `0x4bd110` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 54 | `0x4bd110` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 55 | `0x4bd114` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 56 | `0x4bd118` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 57 | `0x4bd120` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 58 | `0x4bd124` | **CBRANCH** | `` | `(ram, 0x4bd130, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4bd12c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 60 | `0x4bd12c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 61 | `0x4bd134` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point less-than |
| 62 | `0x4bd138` | **CBRANCH** | `` | `(ram, 0x4bd15c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4bd144` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 64 | `0x4bd148` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 65 | `0x4bd150` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point division |
| 66 | `0x4bd154` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 67 | `0x4bd158` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 68 | `0x4bd158` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 69 | `0x4bd160` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 70 | `0x4bd160` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| FLOAT_DIV | Floating-point division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 197 | 399 | 202 |
| pCVar1 | (unique, 0x10000159, 8) | ? | — | 197 | 406 | 209 |
| pCVar1 | (unique, 0x10000161, 8) | ? | — | 197 | 407 | 210 |
| pVehicle | (register, 0x4000, 8) | ? | — | 366 | 368 | 2 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 27 | 371 | 344 |
| uVar3 | (register, 0x5000, 4) | ? | — | 403 | 409 | 6 |
| Link | (register, 0x4008, 2) | ? | — | 196 | 321 | 125 |
| fVar4 | (register, 0x5000, 4) | ? | — | 87 | 92 | 5 |
| fVar4 | (register, 0x5000, 4) | ? | — | 102 | 342 | 240 |
| uVar5 | (register, 0x5004, 4) | ? | — | 404 | 410 | 6 |
| fVar6 | (register, 0x5004, 4) | ? | — | 88 | 93 | 5 |
| uVar7 | (register, 0x5040, 8) | ? | — | 84 | 411 | 327 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| Link | /DWARF/pathfind.h/CLinkAddress pack() Structure CLinkAddress {    0   UInt16   2   Address   "" } Length: 2 Alignment: 2  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar3 | undefined4 | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |
| fVar4 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4bd0e4 | PTRSUB@0x4bd0f0, PTRSUB@0x4bd0f0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 31

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bd0b8 | — |
| block_1 | BlockNode | B1 | 0x4bd0e4 | — |
| block_2 | BlockNode | B2 | 0x4bd0e4 | — |
| block_3 | BlockNode | B3 | 0x4bd130 | — |
| block_4 | BlockNode | B4 | 0x4bd15c | — |
| block_5 | BlockNode | B5 | 0x4bd13c | — |
| block_6 | BlockNode | B6 | 0x4bd128 | — |
| stmt_0 | StmtNode | assignment | 0x4bd0b8 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bd0c0 | 1 |
| expr_3 | ExprNode | (unique, 0x82400, 8) (unique, 0x10000000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bd0c0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 2) (register, 0x4008, 2), (const, 0xa, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bd0c4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bd0c4 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bd0c4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4bd0c4 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d9, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bd0c8 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8), (const, 0x3ff, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4bd0d0 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bd0d0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bd0d0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4bd0d0 | 11 |
| expr_23 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bd0d0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e9, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4bd0d4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4bd0d4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4bd0d4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000003d, 8), (const, 0x1248, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bd0d4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8), (unique, 0x82400, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x4bd0dc | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4bd0e0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4bd0e4 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4bd0e4 | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000159, 8), (unique, 0x10000161, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4bd0e4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000159, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4bd0e4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000169, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bd0e4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000169, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4bd0ec | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x4bd0f0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000121, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bd0f0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bd0f0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bd0f0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000139, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4bd0f0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4bd0f0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4bd0f0 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4bd0f0 | 32 |
| expr_65 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4bd0f4 | 33 |
| expr_67 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4bd0f4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000101, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4bd0f8 | 35 |
| expr_71 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4bd0f8 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bd0fc | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (unique, 0x10000171, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4bd0fc | 38 |
| expr_77 | ExprNode | (register, 0x5004, 4) (unique, 0x10000175, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4bd0fc | 39 |
| expr_79 | ExprNode | (unique, 0x10000171, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4bd0fc | 40 |
| expr_81 | ExprNode | (unique, 0x10000175, 4) (register, 0x5004, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4bd100 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x4bd104 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x4bd104 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 8) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_88 | StmtNode | call | 0x4bd108 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 8) (const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4bd10c | 45 |
| expr_91 | ExprNode | (register, 0x4800, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4bd10c | 46 |
| expr_93 | ExprNode | (register, 0x4804, 4) (register, 0x5044, 4), (const, 0x3e000000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4bd10c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x4800, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4bd10c | 48 |
| expr_97 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x4804, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4bd10c | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4bd10c | 50 |
| expr_101 | ExprNode | (register, 0x5044, 4) (unique, 0x10000151, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bd10c | 51 |
| expr_103 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000179, 8), (const, 0x20, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4bd10c | 52 |
| expr_105 | ExprNode | (unique, 0x10000179, 8) (register, 0x5040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4bd110 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4bd110 | 54 |
| expr_109 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4bd114 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4bd118 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4bd120 | 57 |
| expr_115 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x4bd124 | 58 |
| expr_117 | ExprNode | None (ram, 0x4bd130, 1), (register, 0x100, 1) | — | — |
| stmt_118 | StmtNode | return | 0x4bd12c | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4bd12c | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4bd134 | 61 |
| expr_123 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x41700000, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x4bd138 | 62 |
| expr_125 | ExprNode | None (ram, 0x4bd15c, 1), (register, 0x100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4bd144 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0a00000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4bd148 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4bd150 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4bd154 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_134 | StmtNode | return | 0x4bd158 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4bd158 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | return | 0x4bd160 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4bd160 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bd0b8 | (register, 0x4008, 8) = int_zext((register, 0x4008, 2)) | (register, 0x4008, 8) | (register, 0x4008, 2) | inferred |
| 1 | 0x4bd0c0 | (unique, 0x82400, 8) = int_zext((unique, 0x10000000, 2)) | (unique, 0x82400, 8) | (unique, 0x10000000, 2) | inferred |
| 2 | 0x4bd0c0 | (unique, 0x10000000, 2) = int_right((register, 0x4008, 2), (const, 0xa, 8)) | (unique, 0x10000000, 2) | (register, 0x4008, 2), (const, 0xa, 8) | inferred |
| 3 | 0x4bd0c4 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4bd0c4 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4bd0c4 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4bd0c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d9, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4bd0c8 | (register, 0x4050, 8) = int_and((register, 0x4008, 8), (const, 0x3ff, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (const, 0x3ff, 8) | inferred |
| 8 | 0x4bd0d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x4bd0d0 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4bd0d0 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4bd0d0 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4bd0d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e9, 8), (const, 0x18, 8) | inferred |
| 13 | 0x4bd0d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x4bd0d4 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 15 | 0x4bd0d4 | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x1248, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000003d, 8), (const, 0x1248, 8) | inferred |
| 16 | 0x4bd0d4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000095, 8), (unique, 0x82400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8), (unique, 0x82400, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4bd0dc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4bd0e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 19 | 0x4bd0e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4bd0e4 | (unique, 0x3b500, 8) = phi((unique, 0x10000159, 8), (unique, 0x10000161, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000159, 8), (unique, 0x10000161, 8) | inferred |
| 21 | 0x4bd0e4 | (unique, 0x10000159, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000159, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x4bd0e4 | (unique, 0x10000161, 8) = copy((unique, 0x10000169, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000169, 8) | inferred |
| 23 | 0x4bd0e4 | (unique, 0x10000169, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000169, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x4bd0ec | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0xe, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0xe, 8) | inferred |
| 25 | 0x4bd0f0 | (unique, 0x10000121, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4bd0f0 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4bd0f0 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4bd0f0 | (unique, 0x10000139, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4bd0f0 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4bd0f0 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x4, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0x4, 8) | inferred |
| 31 | 0x4bd0f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 32 | 0x4bd0f0 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 33 | 0x4bd0f4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 34 | 0x4bd0f4 | (unique, 0x10000101, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4bd0f8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 36 | 0x4bd0f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 37 | 0x4bd0fc | (register, 0x5000, 4) = float_neg((unique, 0x10000171, 4)) | (register, 0x5000, 4) | (unique, 0x10000171, 4) | inferred |
| 38 | 0x4bd0fc | (register, 0x5004, 4) = float_neg((unique, 0x10000175, 4)) | (register, 0x5004, 4) | (unique, 0x10000175, 4) | inferred |
| 39 | 0x4bd0fc | (unique, 0x10000171, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000171, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x4bd0fc | (unique, 0x10000175, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000175, 4) | (register, 0x5004, 4) | inferred |
| 41 | 0x4bd100 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 42 | 0x4bd104 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 43 | 0x4bd104 | (register, 0x5040, 8) = piece((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x5040, 8) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 44 | 0x4bd108 | (register, 0x5040, 8) = (const, 0xc8, 4)((register, 0x5040, 8), (const, 0x4, 1)) | (register, 0x5040, 8) | (const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1) | inferred |
| 45 | 0x4bd10c | (register, 0x4800, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 46 | 0x4bd10c | (register, 0x4804, 4) = float_mult((register, 0x5044, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5044, 4), (const, 0x3e000000, 4) | inferred |
| 47 | 0x4bd10c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x4800, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x4800, 4) | inferred |
| 48 | 0x4bd10c | (register, 0x5004, 4) = float_add((register, 0x5004, 4), (register, 0x4804, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x4804, 4) | inferred |
| 49 | 0x4bd10c | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 50 | 0x4bd10c | (register, 0x5044, 4) = subpiece((unique, 0x10000151, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000151, 8), (const, 0x0, 4) | inferred |
| 51 | 0x4bd10c | (unique, 0x10000151, 8) = int_right((unique, 0x10000179, 8), (const, 0x20, 4)) | (unique, 0x10000151, 8) | (unique, 0x10000179, 8), (const, 0x20, 4) | inferred |
| 52 | 0x4bd10c | (unique, 0x10000179, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000179, 8) | (register, 0x5040, 8) | inferred |
| 53 | 0x4bd110 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x4bd110 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 55 | 0x4bd114 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 56 | 0x4bd118 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 57 | 0x4bd120 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 58 | 0x4bd124 | if ((register, 0x100, 1)) goto (ram, 0x4bd130, 1) |  | (ram, 0x4bd130, 1), (register, 0x100, 1) | inferred |
| 59 | 0x4bd12c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 60 | 0x4bd12c | (register, 0x5000, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4) | inferred |
| 61 | 0x4bd134 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41700000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 62 | 0x4bd138 | if ((register, 0x100, 1)) goto (ram, 0x4bd15c, 1) |  | (ram, 0x4bd15c, 1), (register, 0x100, 1) | inferred |
| 63 | 0x4bd144 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0a00000, 4) | inferred |
| 64 | 0x4bd148 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 65 | 0x4bd150 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 66 | 0x4bd154 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 67 | 0x4bd158 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 68 | 0x4bd158 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 69 | 0x4bd160 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 70 | 0x4bd160 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4bd0b8\n0x4bd0e4"]
    BB1["Block 1\n0x4bd0e4\n0x4bd0e4"]
    BB2["Block 2\n0x4bd0e4\n0x4bd124"]
    BB3["Block 3\n0x4bd130\n0x4bd138"]
    BB4["Block 4\n0x4bd15c\n0x4bd160"]
    BB5["Block 5\n0x4bd13c\n0x4bd158"]
    BB6["Block 6\n0x4bd128\n0x4bd12c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bd0b8 | 0x4bd0e4 | 0 | 2 |
| 1 | 0x4bd0e4 | 0x4bd0e4 | 1 | 1 |
| 2 | 0x4bd0e4 | 0x4bd124 | 2 | 2 |
| 3 | 0x4bd130 | 0x4bd138 | 1 | 2 |
| 4 | 0x4bd15c | 0x4bd160 | 1 | 0 |
| 5 | 0x4bd13c | 0x4bd158 | 1 | 0 |
| 6 | 0x4bd128 | 0x4bd12c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4bd0b8\n0x4bd127"]
    BB1["Block 1\n0x4bd128\n0x4bd12f"]
    BB2["Block 2\n0x4bd130\n0x4bd13b"]
    BB3["Block 3\n0x4bd13c\n0x4bd15b"]
    BB4["Block 4\n0x4bd15c\n0x4bd163"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bd0b8 | 0x4bd127 | 28 |
| 1 | 0x4bd128 | 0x4bd12f | 2 |
| 2 | 0x4bd130 | 0x4bd13b | 3 |
| 3 | 0x4bd13c | 0x4bd15b | 8 |
| 4 | 0x4bd15c | 0x4bd163 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | Link | /DWARF/pathfind.h/CLinkAddress pack()... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xc8, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindPercDependingOnDistToLink["FindPercDependingOnDistToLink"]
    None_callee[""]
    FindPercDependingOnDistToLink -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4bd108` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871540` | — | — | INDIRECTION | No | Yes |
| `0x8b3400` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCarCtrl::FindPercDependingOnDistToLink | CCarCtrl | DATA | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

