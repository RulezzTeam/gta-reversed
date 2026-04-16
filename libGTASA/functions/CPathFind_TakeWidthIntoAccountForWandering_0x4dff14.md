# Function: `TakeWidthIntoAccountForWandering`

> **Qualified Name:** `CPathFind::TakeWidthIntoAccountForWandering`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dff14` |
| **Signature** | `CVector TakeWidthIntoAccountForWandering(CPathFind * this, CNodeAddress Node, UInt16 RandomSeed)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x4dff14` .. `0x4dffbf` |

## Function Metadata

**Comment:**

pathfind.cpp:6000
DWARF DIE: 59af6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CVector TakeWidthIntoAccountForWandering(CPathFind * this, CNodeAddress Node, UInt16 RandomSeed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dff14
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: CVector TakeWidthIntoAccountForWandering(CPathFind * this, CNodeAddress Node, UInt16 RandomSeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CPathFind * | CPathFind
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: CPathNode * | CPathNode
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 */

/* pathfind.cpp:6000
   DWARF DIE: 59af6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CVector TakeWidthIntoAccountForWandering(CPathFind * this, CNodeAddress
   Node, UInt16 RandomSeed) */

CVector __thiscall
CPathFind::TakeWidthIntoAccountForWandering(CPathFind *this,CNodeAddress Node,UInt16 RandomSeed)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  CPathNode *pCVar4;
  float fVar5;
  CVector CVar6;
  
                    /* Unresolved local var: CVector Result@[???]
                       Unresolved local var: CPathNode * pNode@[???] */
  fVar5 = 0.0;
  if ((~(uint)Node & 0xffff) != 0) {
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
    pCVar4 = this->pNodes[Node.Region];
    fVar1 = 0.0;
    fVar2 = 0.0;
    if (pCVar4 != (CPathNode *)0x0) {
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
      uVar3 = (uint)Node >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
      fVar2 = (float)(int)pCVar4[uVar3].CoorsZ * 0.125;
      fVar5 = (float)(int)((((int)(short)RandomSeed & 0xfU) - 7) * (uint)pCVar4[uVar3].Width) *
              0.00775 + (float)(int)pCVar4[uVar3].CoorsX * 0.125;
      fVar1 = (float)(int)((((uint)(int)(short)RandomSeed >> 4 & 0xf) - 7) *
                          (uint)pCVar4[uVar3].Width) * 0.00775 +
              (float)(int)pCVar4[uVar3].CoorsY * 0.125;
    }
    CVar6.super_RwV3d.y = fVar1;
    CVar6.super_RwV3d.x = fVar5;
    CVar6.super_RwV3d.z = fVar2;
    return (CVector)CVar6.super_RwV3d;
  }
  return (RwV3d)(ZEXT812(0) << 0x20);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dff14` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x100001d2, 4)` | Bitwise NOT (one's complement) |
| 1 | `0x4dff14` | **CAST** | `(unique, 0x100001d2, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x4dff18` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3 | `0x4dff1c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x4dff20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x4dff20` | **CBRANCH** | `` | `(ram, 0x4dffb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4dff24` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4dff24` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x4dff28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x4dff28` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4dff28` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000011a, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4dff2c` | **COPY** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x4dff30` | **COPY** | `(unique, 0x100000e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x4dff34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x4dff34` | **CBRANCH** | `` | `(ram, 0x4dffb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4dff38` | **INT_RIGHT** | `(unique, 0x100000a4, 4)` | `(unique, 0x100001e2, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 16 | `0x4dff38` | **INT_ZEXT** | `(unique, 0x10000172, 8)` | `(unique, 0x100000a4, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x4dff38` | **INT_ZEXT** | `(unique, 0x1000017a, 8)` | `(unique, 0x100000a4, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4dff38` | **INT_ZEXT** | `(unique, 0x10000182, 8)` | `(unique, 0x100000a4, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x4dff38` | **INT_ZEXT** | `(unique, 0x1000018a, 8)` | `(unique, 0x100000a4, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x4dff38` | **CAST** | `(unique, 0x100001e2, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 21 | `0x4dff40` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100001e6, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x4dff40` | **CAST** | `(unique, 0x100001e6, 2)` | `(register, 0x4010, 2)` | Type cast without changing bit representation |
| 23 | `0x4dff4c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x7cb00, 4), (const, 0xf, 4)` | Bitwise AND |
| 24 | `0x4dff54` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x100001e8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x4dff54` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 26 | `0x4dff54` | **CAST** | `(unique, 0x100001e8, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 27 | `0x4dff58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x4dff58` | **PTRADD** | `(unique, 0x10000192, 8)` | `(register, 0x4040, 8), (unique, 0x10000172, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4dff58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000192, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4dff5c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 31 | `0x4dff5c` | **PTRADD** | `(unique, 0x100001a2, 8)` | `(register, 0x4040, 8), (unique, 0x1000017a, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4dff5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4dff60` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x4dff60` | **PTRADD** | `(unique, 0x100001b2, 8)` | `(register, 0x4040, 8), (unique, 0x10000182, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4dff60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001b2, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4dff64` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 37 | `0x4dff64` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(register, 0x4040, 8), (unique, 0x1000018a, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4dff64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c2, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4dff68` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Integer subtraction |
| 40 | `0x4dff6c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 41 | `0x4dff70` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x78c00, 4), (register, 0x4058, 4)` | Integer multiplication |
| 42 | `0x4dff70` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x4dff74` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x78c00, 4), (register, 0x4058, 4)` | Integer multiplication |
| 44 | `0x4dff78` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x100001ec, 4)` | P-code operation |
| 45 | `0x4dff78` | **CAST** | `(unique, 0x100001ec, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 46 | `0x4dff7c` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x100001f0, 4)` | P-code operation |
| 47 | `0x4dff7c` | **CAST** | `(unique, 0x100001f0, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 48 | `0x4dff80` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3bfdf3b6, 4)` | Floating-point multiplication |
| 49 | `0x4dff84` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3bfdf3b6, 4)` | Floating-point multiplication |
| 50 | `0x4dff88` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x4dff98` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 52 | `0x4dff9c` | **INT2FLOAT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000020, 4)` | P-code operation |
| 53 | `0x4dff9c` | **INT_SEXT** | `(unique, 0x10000020, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x4dffa0` | **INT2FLOAT** | `(unique, 0x10000082, 4)` | `(unique, 0x1000005e, 4)` | P-code operation |
| 55 | `0x4dffa0` | **INT_SEXT** | `(unique, 0x1000005e, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x4dffa4` | **FLOAT_MULT** | `(unique, 0x10000086, 4)` | `(unique, 0x10000082, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 57 | `0x4dffa8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 58 | `0x4dffa8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x4dffac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000044, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 60 | `0x4dffac` | **FLOAT_ADD** | `(unique, 0x10000048, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x4dffb0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001f4, 12)` | Return from current function |
| 62 | `0x4dffb0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 63 | `0x4dffb0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 64 | `0x4dffb0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4dffb0` | **MULTIEQUAL** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e8, 4), (unique, 0x10000086, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4dffb0` | **MULTIEQUAL** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000f0, 4), (unique, 0x10000048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4dffb0` | **COPY** | `(register, 0x5040, 4)` | `(unique, 0x100000e4, 4)` | Direct copy/assignment of a value |
| 68 | `0x4dffb0` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x100000ec, 4)` | Direct copy/assignment of a value |
| 69 | `0x4dffb0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 70 | `0x4dffb0` | **CAST** | `(unique, 0x100001f4, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 71 | `0x4dffbc` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 12)` | Return from current function |
| 72 | `0x4dffbc` | **INT_LEFT** | `(unique, 0x100001d6, 12)` | `(unique, 0x100000fc, 12), (const, 0x20, 4)` | Left bit shift |
| 73 | `0x4dffbc` | **INT_ZEXT** | `(unique, 0x100000fc, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 74 | `0x4dffbc` | **CAST** | `(VARIABLE, 0x0, 12)` | `(unique, 0x100001d6, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NEGATE | Bitwise NOT (one's complement) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RandomSeed | (register, 0x4010, 2) | ? | — | 419 | 419 | 0 |
| this | (register, 0x4000, 8) | ? | — | 390 | 390 | 0 |
| fVar1 | (unique, 0x10000048, 4) | ? | — | 167 | 383 | 216 |
| fVar1 | (unique, 0x100000ec, 4) | ? | — | 383 | 414 | 31 |
| fVar1 | (unique, 0x100000f0, 4) | ? | — | 382 | 383 | 1 |
| fVar2 | (unique, 0x10000086, 4) | ? | — | 159 | 381 | 222 |
| fVar2 | (unique, 0x100000e4, 4) | ? | — | 381 | 413 | 32 |
| fVar2 | (unique, 0x100000e8, 4) | ? | — | 380 | 381 | 1 |
| uVar3 | (unique, 0x100000a4, 4) | ? | — | 357 | 404 | 47 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 24 | 411 | 387 |
| fVar5 | (register, 0x5000, 4) | ? | — | 258 | 415 | 157 |
| fVar5 | (register, 0x5000, 4) | ? | — | 5 | 258 | 253 |
| fVar5 | (register, 0x5000, 4) | ? | — | 165 | 258 | 93 |
| CVar6 | (VARIABLE, 0x0, 12) | ? | — | 186 | 423 | 237 |
| Node | (register, 0x4008, 4) | ? | — | 198 | 418 | 220 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| RandomSeed | typedef UInt16 word | 1 |
| this | CPathFind * | 1 |
| Node | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar6 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | (VARIABLE, 0x0, 12) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (unique, 0x100000ec, 4) | 0x4dffb0 | COPY@0x4dffb0 |
| fVar2 | (unique, 0x100000e4, 4) | 0x4dffb0 | COPY@0x4dffb0 |
| fVar5 | (register, 0x5000, 4) | 0x4dffb0 | COPY@0x4dffb0 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 36

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dff14 | — |
| block_1 | BlockNode | B1 | 0x4dffb4 | — |
| block_2 | BlockNode | B2 | 0x4dff24 | — |
| block_3 | BlockNode | B3 | 0x4dff38 | — |
| block_4 | BlockNode | B4 | 0x4dffb0 | — |
| stmt_0 | StmtNode | assignment | 0x4dff14 | 0 |
| expr_1 | ExprNode | (unique, 0x56300, 4) (unique, 0x100001d2, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dff14 | 1 |
| expr_3 | ExprNode | (unique, 0x100001d2, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4dff18 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dff1c | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dff20 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4dff20 | 5 |
| expr_11 | ExprNode | None (ram, 0x4dffb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4dff24 | 6 |
| expr_13 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dff24 | 7 |
| expr_15 | ExprNode | (unique, 0xa700, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | load | 0x4dff28 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4dff28 | 9 |
| expr_19 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4dff28 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011a, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_22 | StmtNode | assignment | 0x4dff2c | 11 |
| expr_23 | ExprNode | (unique, 0x100000f0, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4dff30 | 12 |
| expr_25 | ExprNode | (unique, 0x100000e8, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4dff34 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4dff34 | 14 |
| expr_29 | ExprNode | None (ram, 0x4dffb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4dff38 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a4, 4) (unique, 0x100001e2, 4), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4dff38 | 16 |
| expr_33 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100000a4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4dff38 | 17 |
| expr_35 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100000a4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4dff38 | 18 |
| expr_37 | ExprNode | (unique, 0x10000182, 8) (unique, 0x100000a4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4dff38 | 19 |
| expr_39 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x100000a4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4dff38 | 20 |
| expr_41 | ExprNode | (unique, 0x100001e2, 4) (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4dff40 | 21 |
| expr_43 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x100001e6, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x4dff40 | 22 |
| expr_45 | ExprNode | (unique, 0x100001e6, 2) (register, 0x4010, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x4dff4c | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 4) (unique, 0x7cb00, 4), (const, 0xf, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4dff54 | 24 |
| expr_49 | ExprNode | (unique, 0x81900, 4) (unique, 0x100001e8, 4), (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4dff54 | 25 |
| expr_51 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4dff54 | 26 |
| expr_53 | ExprNode | (unique, 0x100001e8, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_54 | StmtNode | load | 0x4dff58 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4dff58 | 28 |
| expr_57 | ExprNode | (unique, 0x10000192, 8) (register, 0x4040, 8), (unique, 0x10000172, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x4dff58 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000192, 8), (const, 0x1e, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4dff5c | 30 |
| expr_61 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4dff5c | 31 |
| expr_63 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4040, 8), (unique, 0x1000017a, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x4dff5c | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a2, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4dff60 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4dff60 | 34 |
| expr_69 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4040, 8), (unique, 0x10000182, 8), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x4dff60 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001b2, 8), (const, 0x12, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4dff64 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4dff64 | 37 |
| expr_75 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4040, 8), (unique, 0x1000018a, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x4dff64 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c2, 8), (const, 0x14, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4dff68 | 39 |
| expr_79 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x7, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4dff6c | 40 |
| expr_81 | ExprNode | (unique, 0x78c00, 4) (unique, 0x81f00, 4), (const, 0x7, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4dff70 | 41 |
| expr_83 | ExprNode | (unique, 0x55e00, 4) (unique, 0x78c00, 4), (register, 0x4058, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4dff70 | 42 |
| expr_85 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4dff74 | 43 |
| expr_87 | ExprNode | (unique, 0x55e00, 4) (unique, 0x78c00, 4), (register, 0x4058, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4dff78 | 44 |
| expr_89 | ExprNode | (register, 0x5080, 4) (unique, 0x100001ec, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4dff78 | 45 |
| expr_91 | ExprNode | (unique, 0x100001ec, 4) (unique, 0x55e00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4dff7c | 46 |
| expr_93 | ExprNode | (register, 0x50a0, 4) (unique, 0x100001f0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4dff7c | 47 |
| expr_95 | ExprNode | (unique, 0x100001f0, 4) (unique, 0x55e00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4dff80 | 48 |
| expr_97 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3bfdf3b6, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4dff84 | 49 |
| expr_99 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x3bfdf3b6, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4dff88 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x4dff98 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4dff9c | 52 |
| expr_105 | ExprNode | (unique, 0x10000044, 4) (unique, 0x10000020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4dff9c | 53 |
| expr_107 | ExprNode | (unique, 0x10000020, 4) (register, 0x5040, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x4dffa0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000082, 4) (unique, 0x1000005e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4dffa0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000005e, 4) (register, 0x5060, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x4dffa4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000086, 4) (unique, 0x10000082, 4), (const, 0x3e000000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4dffa8 | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4dffa8 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4dffac | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000044, 4), (const, 0x3e000000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4dffac | 60 |
| expr_121 | ExprNode | (unique, 0x10000048, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | return | 0x4dffb0 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (unique, 0x100001f4, 12) | — | — |
| stmt_124 | StmtNode | assignment | 0x4dffb0 | 62 |
| expr_125 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4dffb0 | 63 |
| expr_127 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4dffb0 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4dffb0 | 65 |
| expr_131 | ExprNode | (unique, 0x100000e4, 4) (unique, 0x100000e8, 4), (unique, 0x10000086, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4dffb0 | 66 |
| expr_133 | ExprNode | (unique, 0x100000ec, 4) (unique, 0x100000f0, 4), (unique, 0x10000048, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4dffb0 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (unique, 0x100000e4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4dffb0 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (unique, 0x100000ec, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4dffb0 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4dffb0 | 70 |
| expr_141 | ExprNode | (unique, 0x100001f4, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_142 | StmtNode | return | 0x4dffbc | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_144 | StmtNode | assignment | 0x4dffbc | 72 |
| expr_145 | ExprNode | (unique, 0x100001d6, 12) (unique, 0x100000fc, 12), (const, 0x20, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4dffbc | 73 |
| expr_147 | ExprNode | (unique, 0x100000fc, 12) (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4dffbc | 74 |
| expr_149 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x100001d6, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dff14 | (unique, 0x56300, 4) = int_negate((unique, 0x100001d2, 4)) | (unique, 0x56300, 4) | (unique, 0x100001d2, 4) | inferred |
| 1 | 0x4dff14 | (unique, 0x100001d2, 4) = cast((register, 0x4008, 4)) | (unique, 0x100001d2, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x4dff18 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 3 | 0x4dff1c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x4dff20 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 5 | 0x4dff20 | if ((unique, 0x31500, 1)) goto (ram, 0x4dffb4, 1) |  | (ram, 0x4dffb4, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x4dff24 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 7 | 0x4dff24 | (unique, 0xa700, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 8 | 0x4dff28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x4dff28 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 10 | 0x4dff28 | (unique, 0xc200, 8) = ptradd((unique, 0x1000011a, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011a, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4dff2c | (unique, 0x100000f0, 4) = copy((const, 0x0, 4)) | (unique, 0x100000f0, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x4dff30 | (unique, 0x100000e8, 4) = copy((const, 0x0, 4)) | (unique, 0x100000e8, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x4dff34 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4dff34 | if ((unique, 0x31600, 1)) goto (ram, 0x4dffb0, 1) |  | (ram, 0x4dffb0, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x4dff38 | (unique, 0x100000a4, 4) = int_right((unique, 0x100001e2, 4), (const, 0x10, 8)) | (unique, 0x100000a4, 4) | (unique, 0x100001e2, 4), (const, 0x10, 8) | inferred |
| 16 | 0x4dff38 | (unique, 0x10000172, 8) = int_zext((unique, 0x100000a4, 4)) | (unique, 0x10000172, 8) | (unique, 0x100000a4, 4) | inferred |
| 17 | 0x4dff38 | (unique, 0x1000017a, 8) = int_zext((unique, 0x100000a4, 4)) | (unique, 0x1000017a, 8) | (unique, 0x100000a4, 4) | inferred |
| 18 | 0x4dff38 | (unique, 0x10000182, 8) = int_zext((unique, 0x100000a4, 4)) | (unique, 0x10000182, 8) | (unique, 0x100000a4, 4) | inferred |
| 19 | 0x4dff38 | (unique, 0x1000018a, 8) = int_zext((unique, 0x100000a4, 4)) | (unique, 0x1000018a, 8) | (unique, 0x100000a4, 4) | inferred |
| 20 | 0x4dff38 | (unique, 0x100001e2, 4) = cast((register, 0x4008, 4)) | (unique, 0x100001e2, 4) | (register, 0x4008, 4) | inferred |
| 21 | 0x4dff40 | (unique, 0x7cb00, 4) = int_sext((unique, 0x100001e6, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100001e6, 2) | inferred |
| 22 | 0x4dff40 | (unique, 0x100001e6, 2) = cast((register, 0x4010, 2)) | (unique, 0x100001e6, 2) | (register, 0x4010, 2) | inferred |
| 23 | 0x4dff4c | (unique, 0x24300, 4) = int_and((unique, 0x7cb00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x7cb00, 4), (const, 0xf, 4) | inferred |
| 24 | 0x4dff54 | (unique, 0x81900, 4) = int_right((unique, 0x100001e8, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (unique, 0x100001e8, 4), (const, 0x4, 4) | inferred |
| 25 | 0x4dff54 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 26 | 0x4dff54 | (unique, 0x100001e8, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x100001e8, 4) | (unique, 0x7cb00, 4) | inferred |
| 27 | 0x4dff58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x4dff58 | (unique, 0x10000192, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000172, 8), (const, 0x28, 8)) | (unique, 0x10000192, 8) | (register, 0x4040, 8), (unique, 0x10000172, 8), (const, 0x28, 8) | inferred |
| 29 | 0x4dff58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000192, 8), (const, 0x1e, 8) | inferred |
| 30 | 0x4dff5c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 31 | 0x4dff5c | (unique, 0x100001a2, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000017a, 8), (const, 0x28, 8)) | (unique, 0x100001a2, 8) | (register, 0x4040, 8), (unique, 0x1000017a, 8), (const, 0x28, 8) | inferred |
| 32 | 0x4dff5c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a2, 8), (const, 0x10, 8) | inferred |
| 33 | 0x4dff60 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x4dff60 | (unique, 0x100001b2, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000182, 8), (const, 0x28, 8)) | (unique, 0x100001b2, 8) | (register, 0x4040, 8), (unique, 0x10000182, 8), (const, 0x28, 8) | inferred |
| 35 | 0x4dff60 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001b2, 8), (const, 0x12, 8) | inferred |
| 36 | 0x4dff64 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 37 | 0x4dff64 | (unique, 0x100001c2, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000018a, 8), (const, 0x28, 8)) | (unique, 0x100001c2, 8) | (register, 0x4040, 8), (unique, 0x1000018a, 8), (const, 0x28, 8) | inferred |
| 38 | 0x4dff64 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c2, 8), (const, 0x14, 8) | inferred |
| 39 | 0x4dff68 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x7, 4) | exact |
| 40 | 0x4dff6c | (unique, 0x78c00, 4) = (unique, 0x81f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x81f00, 4), (const, 0x7, 4) | exact |
| 41 | 0x4dff70 | (unique, 0x55e00, 4) = int_mult((unique, 0x78c00, 4), (register, 0x4058, 4)) | (unique, 0x55e00, 4) | (unique, 0x78c00, 4), (register, 0x4058, 4) | inferred |
| 42 | 0x4dff70 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 43 | 0x4dff74 | (unique, 0x55e00, 4) = int_mult((unique, 0x78c00, 4), (register, 0x4058, 4)) | (unique, 0x55e00, 4) | (unique, 0x78c00, 4), (register, 0x4058, 4) | inferred |
| 44 | 0x4dff78 | (register, 0x5080, 4) = int2float((unique, 0x100001ec, 4)) | (register, 0x5080, 4) | (unique, 0x100001ec, 4) | inferred |
| 45 | 0x4dff78 | (unique, 0x100001ec, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x100001ec, 4) | (unique, 0x55e00, 4) | inferred |
| 46 | 0x4dff7c | (register, 0x50a0, 4) = int2float((unique, 0x100001f0, 4)) | (register, 0x50a0, 4) | (unique, 0x100001f0, 4) | inferred |
| 47 | 0x4dff7c | (unique, 0x100001f0, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x100001f0, 4) | (unique, 0x55e00, 4) | inferred |
| 48 | 0x4dff80 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3bfdf3b6, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3bfdf3b6, 4) | inferred |
| 49 | 0x4dff84 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x3bfdf3b6, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x3bfdf3b6, 4) | inferred |
| 50 | 0x4dff88 | (register, 0x5000, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5000, 4) | (register, 0x5020, 2) | inferred |
| 51 | 0x4dff98 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x4dff9c | (unique, 0x10000044, 4) = int2float((unique, 0x10000020, 4)) | (unique, 0x10000044, 4) | (unique, 0x10000020, 4) | inferred |
| 53 | 0x4dff9c | (unique, 0x10000020, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000020, 4) | (register, 0x5040, 2) | inferred |
| 54 | 0x4dffa0 | (unique, 0x10000082, 4) = int2float((unique, 0x1000005e, 4)) | (unique, 0x10000082, 4) | (unique, 0x1000005e, 4) | inferred |
| 55 | 0x4dffa0 | (unique, 0x1000005e, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x1000005e, 4) | (register, 0x5060, 2) | inferred |
| 56 | 0x4dffa4 | (unique, 0x10000086, 4) = float_mult((unique, 0x10000082, 4), (const, 0x3e000000, 4)) | (unique, 0x10000086, 4) | (unique, 0x10000082, 4), (const, 0x3e000000, 4) | inferred |
| 57 | 0x4dffa8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 58 | 0x4dffa8 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x4dffac | (unique, 0x176400, 4) = float_mult((unique, 0x10000044, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000044, 4), (const, 0x3e000000, 4) | inferred |
| 60 | 0x4dffac | (unique, 0x10000048, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (unique, 0x10000048, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x4dffb0 | return (unique, 0x100001f4, 12) |  | (const, 0x0, 8), (unique, 0x100001f4, 12) | inferred |
| 62 | 0x4dffb0 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 63 | 0x4dffb0 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x4dffb0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x4dffb0 | (unique, 0x100000e4, 4) = phi((unique, 0x100000e8, 4), (unique, 0x10000086, 4)) | (unique, 0x100000e4, 4) | (unique, 0x100000e8, 4), (unique, 0x10000086, 4) | inferred |
| 66 | 0x4dffb0 | (unique, 0x100000ec, 4) = phi((unique, 0x100000f0, 4), (unique, 0x10000048, 4)) | (unique, 0x100000ec, 4) | (unique, 0x100000f0, 4), (unique, 0x10000048, 4) | inferred |
| 67 | 0x4dffb0 | (register, 0x5040, 4) = copy((unique, 0x100000e4, 4)) | (register, 0x5040, 4) | (unique, 0x100000e4, 4) | inferred |
| 68 | 0x4dffb0 | (register, 0x5020, 4) = copy((unique, 0x100000ec, 4)) | (register, 0x5020, 4) | (unique, 0x100000ec, 4) | inferred |
| 69 | 0x4dffb0 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 70 | 0x4dffb0 | (unique, 0x100001f4, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100001f4, 12) | (VARIABLE, 0x0, 12) | inferred |
| 71 | 0x4dffbc | return (VARIABLE, 0x0, 12) |  | (const, 0x0, 8), (VARIABLE, 0x0, 12) | inferred |
| 72 | 0x4dffbc | (unique, 0x100001d6, 12) = int_left((unique, 0x100000fc, 12), (const, 0x20, 4)) | (unique, 0x100001d6, 12) | (unique, 0x100000fc, 12), (const, 0x20, 4) | inferred |
| 73 | 0x4dffbc | (unique, 0x100000fc, 12) = int_zext((const, 0x0, 8)) | (unique, 0x100000fc, 12) | (const, 0x0, 8) | inferred |
| 74 | 0x4dffbc | (VARIABLE, 0x0, 12) = cast((unique, 0x100001d6, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x100001d6, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4dff14\n0x4dff20"]
    BB1["Block 1\n0x4dffb4\n0x4dffbc"]
    BB2["Block 2\n0x4dff24\n0x4dff34"]
    BB3["Block 3\n0x4dff38\n0x4dffac"]
    BB4["Block 4\n0x4dffb0\n0x4dffb0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dff14 | 0x4dff20 | 0 | 2 |
| 1 | 0x4dffb4 | 0x4dffbc | 1 | 0 |
| 2 | 0x4dff24 | 0x4dff34 | 1 | 2 |
| 3 | 0x4dff38 | 0x4dffac | 1 | 1 |
| 4 | 0x4dffb0 | 0x4dffb0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4dff14\n0x4dff23"]
    BB1["Block 1\n0x4dff24\n0x4dff37"]
    BB2["Block 2\n0x4dff38\n0x4dffaf"]
    BB3["Block 3\n0x4dffb0\n0x4dffb3"]
    BB4["Block 4\n0x4dffb4\n0x4dffbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dff14 | 0x4dff23 | 4 |
| 1 | 0x4dff24 | 0x4dff37 | 5 |
| 2 | 0x4dff38 | 0x4dffaf | 30 |
| 3 | 0x4dffb0 | 0x4dffb3 | 1 |
| 4 | 0x4dffb4 | 0x4dffbf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | RandomSeed | typedef UInt16 word |
| parameter | this | CPathFind * |
| parameter | Node | /DWARF/pathfind.h/CNodeAddress pack()... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x100001f4 |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 12) |

## Call Graph

```mermaid
flowchart LR
    TakeWidthIntoAccountForWandering["TakeWidthIntoAccountForWandering"]
    TakeWidthIntoAccountForWandering_caller["TakeWidthIntoAccountForWandering"]
    TakeWidthIntoAccountForWandering_caller --> TakeWidthIntoAccountForWandering
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TakeWidthIntoAccountForWandering` | `CPathFind` | `0x324520` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943340` | — | — | DATA | No | Yes |
| `0x32452c` | CPathFind::TakeWidthIntoAccountForWandering | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8723a8` | — | — | INDIRECTION | No | Yes |
| `0x8b6f00` | — | — | DATA | No | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

