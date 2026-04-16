# Function: `DoesCoverPointStillProvideCover`

> **Qualified Name:** `CCover::DoesCoverPointStillProvideCover`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d6a5c` |
| **Signature** | `bool DoesCoverPointStillProvideCover(CCoverPoint * pPoint, CVector TargetCoors)` |
| **Return Type** | `bool` |
| **Namespace** | `CCover` |
| **Class** | `CCover` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x6d6a5c` .. `0x6d6b47` |

## Function Metadata

**Comment:**

cover.cpp:1158
DWARF DIE: e708c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d6a5c
 * Qualified namespace: CCover
 * Class / struct (namespace): CCover
 * Signature: bool DoesCoverPointStillProvideCover(CCoverPoint * pPoint, CVector TargetCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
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
 * TYPE: CCoverPoint * | CCoverPoint
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cover.cpp:1158
   DWARF DIE: e708c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCover::DoesCoverPointStillProvideCover(CCoverPoint *pPoint,CVector TargetCoors)

{
  char cVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  
  if (pPoint == (CCoverPoint *)0x0) {
    return false;
  }
                    /* Begin: inline void RemoveCoverPointIfEntityLost(CCoverPoint * pPoint) */
  cVar1 = pPoint->m_Type;
  if (((int)cVar1 - 1U < 3) && (pPoint->m_pEntity == (CEntity *)0x0)) {
    pPoint->m_Type = '\0';
    m_NumPoints = m_NumPoints + -1;
    cVar1 = pPoint->m_Type;
  }
  if (cVar1 == '\0') {
LAB_006d6b2c:
    bVar2 = false;
  }
  else {
    if (cVar1 == '\x03') {
                    /* Begin: inline CVector FindVectorFromDir(UInt8 Dir)
                       Unresolved local var: float Angle@[???] */
      fVar3 = (float)NEON_ucvtf((uint)pPoint->m_CoverDirection);
                    /* Begin: inline float Sin(float f) */
      fVar4 = sinf(fVar3 * 0.024543693);
                    /* Begin: inline float Cos(float f) */
      fVar3 = cosf(fVar3 * 0.024543693);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if ((fVar3 * (TargetCoors.super_RwV3d.y - (pPoint->m_Coors).super_RwV3d.y) -
          fVar4 * (TargetCoors.super_RwV3d.x - (pPoint->m_Coors).super_RwV3d.x)) +
          (TargetCoors.super_RwV3d.z - (pPoint->m_Coors).super_RwV3d.z) * 0.0 <= 0.0)
      goto LAB_006d6b2c;
    }
    bVar2 = true;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d6a5c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6d6a5c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6d6a5c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6d6a84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x6d6a84` | **CBRANCH** | `` | `(ram, 0x6d6b30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d6a88` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 6 | `0x6d6a88` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d6a8c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 8 | `0x6d6a8c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x6d6a98` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 10 | `0x6d6a98` | **CBRANCH** | `` | `(ram, 0x6d6aa4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6d6a9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6d6a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d6aa0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x6d6aa0` | **CBRANCH** | `` | `(ram, 0x6d6b0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6d6aa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000050, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 16 | `0x6d6aac` | **CBRANCH** | `` | `(ram, 0x6d6b04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6d6ab0` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x6d6ab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d6abc` | **CALLOTHER** | `(unique, 0x100000e4, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 20 | `0x6d6abc` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x6d6abc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| 22 | `0x6d6ac0` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3cc90fdb, 4)` | Floating-point multiplication |
| 23 | `0x6d6ac8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5160, 4)` | Direct function call |
| 24 | `0x6d6ac8` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(unique, 0x1000004c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6d6ad4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5160, 4)` | Direct function call |
| 26 | `0x6d6ad4` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6d6ad8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 28 | `0x6d6ad8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 29 | `0x6d6ad8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d6ad8` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d6ad8` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d6ad8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d6ad8` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d6ad8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d6adc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x6d6adc` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d6adc` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d6adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d6ae0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 40 | `0x6d6ae4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 41 | `0x6d6ae8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 42 | `0x6d6aec` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 43 | `0x6d6af0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 44 | `0x6d6af0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 45 | `0x6d6af8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 46 | `0x6d6af8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x6d6b00` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 48 | `0x6d6b00` | **CBRANCH** | `` | `(ram, 0x6d6b2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6d6b04` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(unique, 0x1000004c, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6d6b04` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x6d6b08` | **BRANCH** | `` | `(ram, 0x6d6b30, 1)` | Unconditional jump to target address |
| 52 | `0x6d6b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x6d6b0c` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6d6b0c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6d6b1c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xd9c330, 4), (const, 0xffffffff, 4)` | Integer addition |
| 56 | `0x6d6b24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 57 | `0x6d6b24` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d6b28` | **INT_EQUAL** | `(unique, 0x10000051, 1)` | `(unique, 0x10000050, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 59 | `0x6d6b28` | **CBRANCH** | `` | `(ram, 0x6d6aa8, 1), (unique, 0x10000051, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6d6b28` | **MULTIEQUAL** | `(unique, 0x1000004c, 4)` | `(unique, 0x78c00, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6d6b28` | **MULTIEQUAL** | `(unique, 0x10000050, 1)` | `(unique, 0x4a100, 1), (unique, 0x4ab00, 1), (unique, 0x4ab00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6d6b2c` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(unique, 0x1000004c, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6d6b2c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x6d6b30` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6d6b30` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6d6b44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 67 | `0x6d6b44` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 68 | `0x6d6b44` | **COPY** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4)` | Direct copy/assignment of a value |
| 69 | `0x6d6b44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 70 | `0x6d6b44` | **COPY** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4)` | Direct copy/assignment of a value |
| 71 | `0x6d6b44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TargetCoors | (VARIABLE, 0x0, 12) | ? | — | 238 | 241 | 3 |
| pPoint | (register, 0x4000, 8) | ? | — | 35 | 741 | 706 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 230 | 729 | 499 |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 38 | 729 | 691 |
| cVar1 | (unique, 0x10000050, 1) | ? | — | 68 | 729 | 661 |
| bVar2 | (register, 0x4000, 1) | ? | — | 389 | 727 | 338 |
| bVar2 | (register, 0x4000, 1) | ? | — | 725 | 727 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 726 | 727 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 89 | 756 | 667 |
| fVar3 | (register, 0x5000, 4) | ? | — | 106 | 145 | 39 |
| fVar4 | (register, 0x5000, 4) | ? | — | 98 | 135 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TargetCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pPoint | CCoverPoint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x10000050, 1) | 0x6d6b28 | INT_EQUAL@0x6d6b28, INT_EQUAL@0x6d6aa8 |
| bVar2 | (register, 0x4000, 1) | 0x6d6b30 | COPY@0x6d6b44 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 33

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d6a5c | — |
| block_1 | BlockNode | B1 | 0x6d6b30 | — |
| block_2 | BlockNode | B2 | 0x6d6a88 | — |
| block_3 | BlockNode | B3 | 0x6d6a9c | — |
| block_4 | BlockNode | B4 | 0x6d6b0c | — |
| block_5 | BlockNode | B5 | 0x6d6b28 | — |
| block_6 | BlockNode | B6 | 0x6d6aa8 | — |
| block_7 | BlockNode | B7 | 0x6d6ab0 | — |
| block_8 | BlockNode | B8 | 0x6d6b04 | — |
| block_9 | BlockNode | B9 | 0x6d6b2c | — |
| block_10 | BlockNode | B10 | 0x6d6b30 | — |
| stmt_0 | StmtNode | assignment | 0x6d6a5c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d6a5c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d6a5c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d6a84 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6d6a84 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d6b30, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6d6a88 | 5 |
| expr_11 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d6a88 | 6 |
| expr_13 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d6a8c | 7 |
| expr_15 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d6a8c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d6a98 | 9 |
| expr_19 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6d6a98 | 10 |
| expr_21 | ExprNode | None (ram, 0x6d6aa4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6d6a9c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d6a9c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d6aa0 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6d6aa0 | 14 |
| expr_29 | ExprNode | None (ram, 0x6d6b0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d6aa8 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x10000050, 1), (const, 0x3, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6d6aac | 16 |
| expr_33 | ExprNode | None (ram, 0x6d6b04, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6d6ab0 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d6ab0 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6d6abc | 19 |
| expr_39 | ExprNode | (unique, 0x100000e4, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d6abc | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d6abc | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (unique, 0x100000e4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d6ac0 | 22 |
| expr_45 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (const, 0x3cc90fdb, 4) | — | — |
| stmt_46 | StmtNode | call | 0x6d6ac8 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5160, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d6ac8 | 24 |
| expr_49 | ExprNode | (ram, 0xd9c330, 4) (unique, 0x1000004c, 4), (const, 0x62, 4) | — | — |
| stmt_50 | StmtNode | call | 0x6d6ad4 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5160, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d6ad4 | 26 |
| expr_53 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (const, 0x6a, 4) | — | — |
| stmt_54 | StmtNode | load | 0x6d6ad8 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6d6ad8 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d6ad8 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d6ad8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000072, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d6ad8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d6ad8 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d6ad8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d6ad8 | 34 |
| expr_69 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000b4, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6d6adc | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d6adc | 36 |
| expr_73 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d6adc | 37 |
| expr_75 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d6adc | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d6ae0 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d6ae4 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d6ae8 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d6aec | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d6af0 | 43 |
| expr_87 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d6af0 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d6af8 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d6af8 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d6b00 | 47 |
| expr_95 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6d6b00 | 48 |
| expr_97 | ExprNode | None (ram, 0x6d6b2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d6b04 | 49 |
| expr_99 | ExprNode | (ram, 0xd9c330, 4) (unique, 0x1000004c, 4), (ram, 0xd9c330, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d6b04 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x6d6b08 | 51 |
| expr_103 | ExprNode | None (ram, 0x6d6b30, 1) | — | — |
| stmt_104 | StmtNode | store | 0x6d6b0c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d6b0c | 53 |
| expr_107 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (const, 0xda, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d6b0c | 54 |
| expr_109 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d6b1c | 55 |
| expr_111 | ExprNode | (unique, 0x78c00, 4) (ram, 0xd9c330, 4), (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | load | 0x6d6b24 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d6b24 | 57 |
| expr_115 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d6b28 | 58 |
| expr_117 | ExprNode | (unique, 0x10000051, 1) (unique, 0x10000050, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x6d6b28 | 59 |
| expr_119 | ExprNode | None (ram, 0x6d6aa8, 1), (unique, 0x10000051, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d6b28 | 60 |
| expr_121 | ExprNode | (unique, 0x1000004c, 4) (unique, 0x78c00, 4), (ram, 0xd9c330, 4), (ram, 0xd9c... | — | — |
| stmt_122 | StmtNode | assignment | 0x6d6b28 | 61 |
| expr_123 | ExprNode | (unique, 0x10000050, 1) (unique, 0x4a100, 1), (unique, 0x4ab00, 1), (unique, ... | — | — |
| stmt_124 | StmtNode | assignment | 0x6d6b2c | 62 |
| expr_125 | ExprNode | (ram, 0xd9c330, 4) (unique, 0x1000004c, 4), (ram, 0xd9c330, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d6b2c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d6b30 | 64 |
| expr_129 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d6b30 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_132 | StmtNode | return | 0x6d6b44 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d6b44 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d6b44 | 68 |
| expr_137 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d6b44 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d6b44 | 70 |
| expr_141 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4) | — | — |
| stmt_142 | StmtNode | return | 0x6d6b44 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d6a5c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x6d6a5c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x6d6a5c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x6d6a84 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6d6a84 | if ((unique, 0x31600, 1)) goto (ram, 0x6d6b30, 1) |  | (ram, 0x6d6b30, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6d6a88 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 6 | 0x6d6a88 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d6a8c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 8 | 0x6d6a8c | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 9 | 0x6d6a98 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 10 | 0x6d6a98 | if ((unique, 0x1d00, 1)) goto (ram, 0x6d6aa4, 1) |  | (ram, 0x6d6aa4, 1), (unique, 0x1d00, 1) | inferred |
| 11 | 0x6d6a9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6d6a9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6d6aa0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6d6aa0 | if ((unique, 0x31600, 1)) goto (ram, 0x6d6b0c, 1) |  | (ram, 0x6d6b0c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x6d6aa8 | (register, 0x108, 1) = int_equal((unique, 0x10000050, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x10000050, 1), (const, 0x3, 1) | inferred |
| 16 | 0x6d6aac | if ((register, 0x108, 1)) goto (ram, 0x6d6b04, 1) |  | (ram, 0x6d6b04, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6d6ab0 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x6d6ab0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 19 | 0x6d6abc | (unique, 0x100000e4, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100000e4, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x6d6abc | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 21 | 0x6d6abc | (register, 0x5000, 4) = cast((unique, 0x100000e4, 4)) | (register, 0x5000, 4) | (unique, 0x100000e4, 4) | inferred |
| 22 | 0x6d6ac0 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (const, 0x3cc90fdb, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0x3cc90fdb, 4) | inferred |
| 23 | 0x6d6ac8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5160, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5160, 4) | inferred |
| 24 | 0x6d6ac8 | (ram, 0xd9c330, 4) = indirect((unique, 0x1000004c, 4), (const, 0x62, 4)) | (ram, 0xd9c330, 4) | (unique, 0x1000004c, 4), (const, 0x62, 4) | inferred |
| 25 | 0x6d6ad4 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5160, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5160, 4) | inferred |
| 26 | 0x6d6ad4 | (ram, 0xd9c330, 4) = indirect((ram, 0xd9c330, 4), (const, 0x6a, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (const, 0x6a, 4) | inferred |
| 27 | 0x6d6ad8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 28 | 0x6d6ad8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 29 | 0x6d6ad8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 30 | 0x6d6ad8 | (unique, 0x10000072, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6d6ad8 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 32 | 0x6d6ad8 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6d6ad8 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6d6ad8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000b4, 8), (const, 0x4, 8) | inferred |
| 35 | 0x6d6adc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x6d6adc | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 37 | 0x6d6adc | (unique, 0x100000c4, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6d6adc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6d6ae0 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x6d6ae4 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 41 | 0x6d6ae8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x6d6aec | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 43 | 0x6d6af0 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x6d6af0 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x6d6af8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 46 | 0x6d6af8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x6d6b00 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 48 | 0x6d6b00 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d6b2c, 1) |  | (ram, 0x6d6b2c, 1), (unique, 0x2b00, 1) | inferred |
| 49 | 0x6d6b04 | (ram, 0xd9c330, 4) = phi((unique, 0x1000004c, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (unique, 0x1000004c, 4), (ram, 0xd9c330, 4) | inferred |
| 50 | 0x6d6b04 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x6d6b08 | branch((ram, 0x6d6b30, 1)) |  | (ram, 0x6d6b30, 1) | inferred |
| 52 | 0x6d6b0c | *((unique, 0x1000009a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 1) | exact |
| 53 | 0x6d6b0c | (ram, 0xd9c330, 4) = indirect((ram, 0xd9c330, 4), (const, 0xda, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (const, 0xda, 4) | inferred |
| 54 | 0x6d6b0c | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6d6b1c | (unique, 0x78c00, 4) = (ram, 0xd9c330, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xd9c330, 4), (const, 0xffffffff, 4) | exact |
| 56 | 0x6d6b24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 57 | 0x6d6b24 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6d6b28 | (unique, 0x10000051, 1) = int_equal((unique, 0x10000050, 1), (const, 0x0, 1)) | (unique, 0x10000051, 1) | (unique, 0x10000050, 1), (const, 0x0, 1) | inferred |
| 59 | 0x6d6b28 | if ((unique, 0x10000051, 1)) goto (ram, 0x6d6aa8, 1) |  | (ram, 0x6d6aa8, 1), (unique, 0x10000051, 1) | inferred |
| 60 | 0x6d6b28 | (unique, 0x1000004c, 4) = phi((unique, 0x78c00, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4)) | (unique, 0x1000004c, 4) | (unique, 0x78c00, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | inferred |
| 61 | 0x6d6b28 | (unique, 0x10000050, 1) = phi((unique, 0x4a100, 1), (unique, 0x4ab00, 1), (unique, 0x4ab00, 1)) | (unique, 0x10000050, 1) | (unique, 0x4a100, 1), (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | inferred |
| 62 | 0x6d6b2c | (ram, 0xd9c330, 4) = phi((unique, 0x1000004c, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (unique, 0x1000004c, 4), (ram, 0xd9c330, 4) | inferred |
| 63 | 0x6d6b2c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x6d6b30 | (ram, 0xd9c330, 4) = phi((ram, 0xd9c330, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | inferred |
| 65 | 0x6d6b30 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 66 | 0x6d6b44 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 67 | 0x6d6b44 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 68 | 0x6d6b44 | (ram, 0xd9c330, 4) = copy((ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4) | inferred |
| 69 | 0x6d6b44 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 70 | 0x6d6b44 | (ram, 0xd9c330, 4) = copy((ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4) | inferred |
| 71 | 0x6d6b44 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6a5c\n0x6d6a84"]
    BB1["Block 1\n0x6d6b30\n0x6d6b44"]
    BB2["Block 2\n0x6d6a88\n0x6d6a98"]
    BB3["Block 3\n0x6d6a9c\n0x6d6aa0"]
    BB4["Block 4\n0x6d6b0c\n0x6d6b28"]
    BB5["Block 5\n0x6d6b28\n0x6d6b28"]
    BB6["Block 6\n0x6d6aa8\n0x6d6aac"]
    BB7["Block 7\n0x6d6ab0\n0x6d6b00"]
    BB8["Block 8\n0x6d6b04\n0x6d6b08"]
    BB9["Block 9\n0x6d6b2c\n0x6d6b2c"]
    BB10["Block 10\n0x6d6b30\n0x6d6b44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d6a5c | 0x6d6a84 | 0 | 2 |
| 1 | 0x6d6b30 | 0x6d6b44 | 1 | 0 |
| 2 | 0x6d6a88 | 0x6d6a98 | 1 | 2 |
| 3 | 0x6d6a9c | 0x6d6aa0 | 1 | 2 |
| 4 | 0x6d6b0c | 0x6d6b28 | 1 | 1 |
| 5 | 0x6d6b28 | 0x6d6b28 | 3 | 2 |
| 6 | 0x6d6aa8 | 0x6d6aac | 1 | 2 |
| 7 | 0x6d6ab0 | 0x6d6b00 | 1 | 2 |
| 8 | 0x6d6b04 | 0x6d6b08 | 2 | 1 |
| 9 | 0x6d6b2c | 0x6d6b2c | 2 | 1 |
| 10 | 0x6d6b30 | 0x6d6b44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6a5c\n0x6d6a87"]
    BB1["Block 1\n0x6d6a88\n0x6d6a9b"]
    BB2["Block 2\n0x6d6a9c\n0x6d6aa3"]
    BB3["Block 3\n0x6d6aa4\n0x6d6aa7"]
    BB4["Block 4\n0x6d6aa8\n0x6d6aaf"]
    BB5["Block 5\n0x6d6ab0\n0x6d6b03"]
    BB6["Block 6\n0x6d6b04\n0x6d6b0b"]
    BB7["Block 7\n0x6d6b0c\n0x6d6b2b"]
    BB8["Block 8\n0x6d6b2c\n0x6d6b2f"]
    BB9["Block 9\n0x6d6b30\n0x6d6b47"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d6a5c | 0x6d6a87 | 11 |
| 1 | 0x6d6a88 | 0x6d6a9b | 5 |
| 2 | 0x6d6a9c | 0x6d6aa3 | 2 |
| 3 | 0x6d6aa4 | 0x6d6aa7 | 1 |
| 4 | 0x6d6aa8 | 0x6d6aaf | 2 |
| 5 | 0x6d6ab0 | 0x6d6b03 | 21 |
| 6 | 0x6d6b04 | 0x6d6b0b | 2 |
| 7 | 0x6d6b0c | 0x6d6b2b | 8 |
| 8 | 0x6d6b2c | 0x6d6b2f | 1 |
| 9 | 0x6d6b30 | 0x6d6b47 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TargetCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pPoint | CCoverPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoesCoverPointStillProvideCover["DoesCoverPointStillProvideCover"]
    DoesCoverPointStillProvideCover_caller["DoesCoverPointStillProvideCover"]
    DoesCoverPointStillProvideCover_caller --> DoesCoverPointStillProvideCover
    None_callee[""]
    DoesCoverPointStillProvideCover -->|"call"| None_callee
    sinf_callee["sinf"]
    DoesCoverPointStillProvideCover -->|"call"| sinf_callee
    cosf_callee["cosf"]
    DoesCoverPointStillProvideCover -->|"call"| cosf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoesCoverPointStillProvideCover` | `CCover` | `0x328c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6d6abc` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6d6ac8` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6d6ad4` | No | Yes | cosf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9456e0` | — | — | DATA | No | Yes |
| `0x328c6c` | CCover::DoesCoverPointStillProvideCover | CCover | COMPUTED_CALL | Yes | Yes |
| `0x87e9b8` | — | — | INDIRECTION | No | Yes |
| `0x8e9f90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CCover::DoesCoverPointStillProvideCover | CCover | WRITE | Yes | Yes |

## Class Context: `CCover`

```mermaid
classDiagram
    class CCover {
        undefined ?
        FindCoordinatesCoverPoint()
        FindAndReserveCoverPoint()
        Update()
        Init()
        DoesCoverPointStillProvideCover()
    }
    note "No inheritance relations found"
```

