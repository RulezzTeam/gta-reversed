# Function: `ProcessVerticalLineUsingCache`

> **Qualified Name:** `CPointLights::ProcessVerticalLineUsingCache`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d67a0` |
| **Signature** | `bool ProcessVerticalLineUsingCache(CVector Coors, float * pResult)` |
| **Return Type** | `bool` |
| **Namespace** | `CPointLights` |
| **Class** | `CPointLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x7d67a0` .. `0x7d68bf` |

## Function Metadata

**Comment:**

PointLights.cpp:729
DWARF DIE: 125417a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d67a0
 * Qualified namespace: CPointLights
 * Class / struct (namespace): CPointLights
 * Signature: bool ProcessVerticalLineUsingCache(CVector Coors, float * pResult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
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
 * TYPE: RwReal * | RwReal
 * TYPE: bool | bool
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 */

/* PointLights.cpp:729
   DWARF DIE: 125417a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPointLights::ProcessVerticalLineUsingCache(CVector Coors,float *pResult)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  RwReal *pRVar4;
  long lVar5;
  CEntity *pCStack_68;
  CColPoint CStack_60;
  CVector local_30;
  
                    /* Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???] */
  local_30.super_RwV3d.z = Coors.super_RwV3d.z;
  local_30.super_RwV3d.y = Coors.super_RwV3d.y;
  local_30.super_RwV3d.x = Coors.super_RwV3d.x;
  pRVar4 = &aCachedMapReads[0].super_RwV3d.y;
  lVar5 = 0;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 C@[???]
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
  while (((((RwV3d *)(pRVar4 + -1))->x != local_30.super_RwV3d.x ||
          (*pRVar4 != local_30.super_RwV3d.y)) || (pRVar4[1] != local_30.super_RwV3d.z))) {
    pRVar4 = pRVar4 + 3;
    bVar2 = 0x1e < lVar5;
    lVar5 = lVar5 + 1;
    if (bVar2) {
      bVar2 = CWorld::ProcessVerticalLine
                        (&local_30,local_30.super_RwV3d.z + -20.0,&CStack_60,&pCStack_68,true,false,
                         false,false,true,false,(CStoredCollPoly *)0x0);
      bVar3 = false;
      if (bVar2) {
        lVar5 = (long)NextCachedValue;
        aCachedMapReads[lVar5].super_RwV3d.z = local_30.super_RwV3d.z;
        aCachedMapReads[lVar5].super_RwV3d.x = local_30.super_RwV3d.x;
        aCachedMapReads[lVar5].super_RwV3d.y = local_30.super_RwV3d.y;
        uVar1 = NextCachedValue + 0x20;
        aCachedMapReadResults[lVar5] = CStack_60.m_vecPosition.super_RwV3d.z;
        if (-1 < NextCachedValue + 1) {
          uVar1 = NextCachedValue + 1;
        }
        NextCachedValue = (NextCachedValue + 1) - (uVar1 & 0xffffffe0);
        *pResult = CStack_60.m_vecPosition.super_RwV3d.z;
LAB_007d68ac:
        bVar3 = true;
      }
      return bVar3;
    }
  }
  *pResult = aCachedMapReadResults[lVar5];
  goto LAB_007d68ac;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d67a0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7d67a0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7d67a0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7d67c4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x7d67c8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0xdea320, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7d67c8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7d67c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000090, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7d67c8` | **COPY** | `(unique, 0x1000014b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 8 | `0x7d67cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 9 | `0x7d67cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000014b, 8), (unique, 0x10000153, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7d67cc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7d67cc` | **PTRADD** | `(unique, 0x1000015b, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7d67cc` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7d67cc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 14 | `0x7d67d0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 15 | `0x7d67d4` | **CBRANCH** | `` | `(ram, 0x7d67f0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7d67d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 17 | `0x7d67dc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 18 | `0x7d67e0` | **CBRANCH** | `` | `(ram, 0x7d67f0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7d67e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x7d67e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7d67e8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 22 | `0x7d67ec` | **CBRANCH** | `` | `(ram, 0x7d689c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7d67f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 24 | `0x7d67f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7d67fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1e, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 26 | `0x7d67fc` | **CBRANCH** | `` | `(ram, 0x7d67cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7d67fc` | **COPY** | `(unique, 0x10000153, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x7d6804` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0xc1a00000, 4)` | Floating-point addition |
| 29 | `0x7d6808` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7d680c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7d6810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7d6830` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (register, 0x4000, 8), (register, 0x5000, 4), (un...` | Direct function call |
| 33 | `0x7d6830` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7d6830` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7d6830` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5020, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7d6830` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5040, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7d6830` | **INDIRECT** | `(ram, 0xdea520, 4)` | `(ram, 0xdea520, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7d6838` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x7d683c` | **CBRANCH** | `` | `(ram, 0x7d68b0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7d6854` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xdea520, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x7d6868` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0xdea320, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7d6868` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000060, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7d686c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd8, 4)` | Store value to memory address |
| 44 | `0x7d686c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xdea320, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7d686c` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(unique, 0x10000070, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7d686c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7d686c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7d6870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (stack, 0xffffffffffffffd...` | Store value to memory address |
| 49 | `0x7d6870` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7d6870` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7d6870` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7d6870` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7d6870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (stack, 0xffffffffffffffd...` | Store value to memory address |
| 54 | `0x7d6874` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdea520, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x7d6878` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdea520, 4), (const, 0x20, 4)` | Integer addition |
| 56 | `0x7d687c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 57 | `0x7d6880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 58 | `0x7d6880` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xdea4a0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7d6880` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000080, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7d6884` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7d6884` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(ram, 0xdea520, 4), (const, 0x1, 4)` | Integer addition |
| 62 | `0x7d6884` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7d6888` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3c500, 4), (const, 0xffffffe0, 4)` | Bitwise AND |
| 64 | `0x7d688c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 65 | `0x7d6894` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 66 | `0x7d6894` | **INDIRECT** | `(ram, 0xdea520, 4)` | `(unique, 0x79a00, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7d6898` | **BRANCH** | `` | `(ram, 0x7d68ac, 1)` | Unconditional jump to target address |
| 68 | `0x7d68a4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x7d68a4` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xdea4a0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7d68a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7d68a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 72 | `0x7d68a8` | **INDIRECT** | `(ram, 0xdea520, 4)` | `(ram, 0xdea520, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7d68ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 74 | `0x7d68ac` | **MULTIEQUAL** | `(ram, 0xdea520, 4)` | `(ram, 0xdea520, 4), (ram, 0xdea520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7d68b0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7d68b0` | **MULTIEQUAL** | `(ram, 0xdea520, 4)` | `(ram, 0xdea520, 4), (ram, 0xdea520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7d68bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 78 | `0x7d68bc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 79 | `0x7d68bc` | **COPY** | `(ram, 0xdea520, 4)` | `(ram, 0xdea520, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 281 | 284 | 3 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 488 | 674 | 186 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 488 | 663 | 175 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 59 | 663 | 604 |
| bVar3 | (register, 0x4000, 1) | ? | — | 440 | 643 | 203 |
| bVar3 | (register, 0x4000, 1) | ? | — | 641 | 643 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 642 | 643 | 1 |
| bVar2 | (unique, 0x2400, 1) | ? | — | 121 | 122 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 164 | 172 | 8 |
| pResult | (register, 0x4000, 8) | ? | — | 241 | 275 | 34 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 209 | 365 | 156 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 234 | 365 | 131 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 232 | 365 | 133 |
| lVar5 | (unique, 0x1000014b, 8) | ? | — | 479 | 688 | 209 |
| lVar5 | (unique, 0x10000153, 8) | ? | — | 479 | 689 | 210 |
| lVar5 | (register, 0x4040, 8) | ? | — | 110 | 670 | 560 |
| lVar5 | (register, 0x4050, 8) | ? | — | 184 | 671 | 487 |
| local_30 | (register, 0x5000, 4) | ? | — | 284 | 606 | 322 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 198 | 606 | 408 |
| CStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 602 | 602 | 0 |
| CStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 228 | 602 | 374 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pResult | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar4 | (register, 0x4048, 8) | 0x7d67cc | PTRADD@0x7d67cc, LOAD@0x7d67d8, PTRADD@0x7d67e4, PTRADD@0x7d67f8 |
| bVar3 | (register, 0x4000, 1) | 0x7d68b0 | COPY@0x7d68bc |
| uVar1 | (unique, 0x3c500, 4) | 0x7d6884 | INT_AND@0x7d6888 |
| lVar5 | (register, 0x4040, 8) | 0x7d67cc | PTRADD@0x7d68a4, INT_ADD@0x7d67f4, INT_SLESS@0x7d67fc |

### SSA Def-Use Graph

Nodes: 21 | Edges: 51

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d67a0 | — |
| block_1 | BlockNode | B1 | 0x7d67cc | — |
| block_2 | BlockNode | B2 | 0x7d67d8 | — |
| block_3 | BlockNode | B3 | 0x7d67e4 | — |
| block_4 | BlockNode | B4 | 0x7d689c | — |
| block_5 | BlockNode | B5 | 0x7d67f0 | — |
| block_6 | BlockNode | B6 | 0x7d6800 | — |
| block_7 | BlockNode | B7 | 0x7d6840 | — |
| block_8 | BlockNode | B8 | 0x7d6884 | — |
| block_9 | BlockNode | B9 | 0x7d6884 | — |
| block_10 | BlockNode | B10 | 0x7d68ac | — |
| block_11 | BlockNode | B11 | 0x7d68b0 | — |
| stmt_0 | StmtNode | assignment | 0x7d67a0 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d67a0 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d67a0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d67c4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d67c8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0xdea320, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d67c8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d67c8 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000090, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d67c8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7d67cc | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d67cc | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x1000014b, 8), (unique, 0x10000153, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d67cc | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d67cc | 11 |
| expr_23 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_24 | StmtNode | assignment | 0x7d67cc | 12 |
| expr_25 | ExprNode | (unique, 0x10000110, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d67cc | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d67d0 | 14 |
| expr_29 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7d67d4 | 15 |
| expr_31 | ExprNode | None (ram, 0x7d67f0, 1), (register, 0x101, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7d67d8 | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d67dc | 17 |
| expr_35 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7d67e0 | 18 |
| expr_37 | ExprNode | None (ram, 0x7d67f0, 1), (register, 0x101, 1) | — | — |
| stmt_38 | StmtNode | load | 0x7d67e4 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d67e4 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d67e8 | 21 |
| expr_43 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7d67ec | 22 |
| expr_45 | ExprNode | None (ram, 0x7d689c, 1), (register, 0x101, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d67f4 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d67f8 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d67fc | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (const, 0x1e, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x7d67fc | 26 |
| expr_53 | ExprNode | None (ram, 0x7d67cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d67fc | 27 |
| expr_55 | ExprNode | (unique, 0x10000153, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d6804 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0xc1a00000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d6808 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d680c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d6810 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_64 | StmtNode | call | 0x7d6830 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x7d6830 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d6830 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0xa4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d6830 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5020, 4), (const, 0xa4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d6830 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5040, 4), (const, 0xa4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d6830 | 37 |
| expr_75 | ExprNode | (ram, 0xdea520, 4) (ram, 0xdea520, 4), (const, 0xa4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d6838 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x7d683c | 39 |
| expr_79 | ExprNode | None (ram, 0x7d68b0, 1), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d6854 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (ram, 0xdea520, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d6868 | 41 |
| expr_83 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0xdea320, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d6868 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (unique, 0x10000060, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_86 | StmtNode | store | 0x7d686c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d686c | 44 |
| expr_89 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xdea320, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d686c | 45 |
| expr_91 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x10000070, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x7d686c | 46 |
| expr_93 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d686c | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x7d6870 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d6870 | 49 |
| expr_99 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d6870 | 50 |
| expr_101 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d6870 | 51 |
| expr_103 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d6870 | 52 |
| expr_105 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | store | 0x7d6870 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d6874 | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 4) (ram, 0xdea520, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d6878 | 55 |
| expr_111 | ExprNode | (unique, 0x22f00, 4) (ram, 0xdea520, 4), (const, 0x20, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d687c | 56 |
| expr_113 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x22f00, 4) | — | — |
| stmt_114 | StmtNode | store | 0x7d6880 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d6880 | 58 |
| expr_117 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xdea4a0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d6880 | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000080, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_120 | StmtNode | branch | 0x7d6884 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d6884 | 61 |
| expr_123 | ExprNode | (unique, 0x3c500, 4) (ram, 0xdea520, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d6884 | 62 |
| expr_125 | ExprNode | (unique, 0x3c500, 4) (unique, 0x22f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d6888 | 63 |
| expr_127 | ExprNode | (unique, 0x24300, 4) (unique, 0x3c500, 4), (const, 0xffffffe0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d688c | 64 |
| expr_129 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_130 | StmtNode | store | 0x7d6894 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d6894 | 66 |
| expr_133 | ExprNode | (ram, 0xdea520, 4) (unique, 0x79a00, 4), (const, 0xf1, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x7d6898 | 67 |
| expr_135 | ExprNode | None (ram, 0x7d68ac, 1) | — | — |
| stmt_136 | StmtNode | load | 0x7d68a4 | 68 |
| expr_137 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d68a4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xdea4a0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d68a4 | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_142 | StmtNode | store | 0x7d68a8 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d68a8 | 72 |
| expr_145 | ExprNode | (ram, 0xdea520, 4) (ram, 0xdea520, 4), (const, 0x113, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d68ac | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d68ac | 74 |
| expr_149 | ExprNode | (ram, 0xdea520, 4) (ram, 0xdea520, 4), (ram, 0xdea520, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d68b0 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d68b0 | 76 |
| expr_153 | ExprNode | (ram, 0xdea520, 4) (ram, 0xdea520, 4), (ram, 0xdea520, 4) | — | — |
| stmt_154 | StmtNode | return | 0x7d68bc | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d68bc | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d68bc | 79 |
| expr_159 | ExprNode | (ram, 0xdea520, 4) (ram, 0xdea520, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d67a0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7d67a0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7d67a0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7d67c4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x7d67c8 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0xdea320, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0xdea320, 8) | inferred |
| 5 | 0x7d67c8 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7d67c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000090, 8), (const, 0x4, 8) | inferred |
| 7 | 0x7d67c8 | (unique, 0x1000014b, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000014b, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x7d67cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 9 | 0x7d67cc | (register, 0x4040, 8) = phi((unique, 0x1000014b, 8), (unique, 0x10000153, 8)) | (register, 0x4040, 8) | (unique, 0x1000014b, 8), (unique, 0x10000153, 8) | inferred |
| 10 | 0x7d67cc | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x7d67cc | (unique, 0x1000015b, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1000015b, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 12 | 0x7d67cc | (unique, 0x10000110, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7d67cc | (unique, 0xcb00, 8) = cast((unique, 0x1000015b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000015b, 8) | inferred |
| 14 | 0x7d67d0 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x7d67d4 | if ((register, 0x101, 1)) goto (ram, 0x7d67f0, 1) |  | (ram, 0x7d67f0, 1), (register, 0x101, 1) | inferred |
| 16 | 0x7d67d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 17 | 0x7d67dc | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x7d67e0 | if ((register, 0x101, 1)) goto (ram, 0x7d67f0, 1) |  | (ram, 0x7d67f0, 1), (register, 0x101, 1) | inferred |
| 19 | 0x7d67e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x7d67e4 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 21 | 0x7d67e8 | (register, 0x101, 1) = float_notequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 22 | 0x7d67ec | if ((register, 0x101, 1)) goto (ram, 0x7d689c, 1) |  | (ram, 0x7d689c, 1), (register, 0x101, 1) | inferred |
| 23 | 0x7d67f4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 24 | 0x7d67f8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 25 | 0x7d67fc | (unique, 0x2400, 1) = int_sless((const, 0x1e, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x1e, 8), (register, 0x4040, 8) | inferred |
| 26 | 0x7d67fc | if ((unique, 0x2400, 1)) goto (ram, 0x7d67cc, 1) |  | (ram, 0x7d67cc, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x7d67fc | (unique, 0x10000153, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000153, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x7d6804 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (const, 0xc1a00000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0xc1a00000, 4) | inferred |
| 29 | 0x7d6808 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 30 | 0x7d680c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 31 | 0x7d6810 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 32 | 0x7d6830 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((register, 0x4000, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 33 | 0x7d6830 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa4, 4) | inferred |
| 34 | 0x7d6830 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0xa4, 4) | inferred |
| 35 | 0x7d6830 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5020, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5020, 4), (const, 0xa4, 4) | inferred |
| 36 | 0x7d6830 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5040, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5040, 4), (const, 0xa4, 4) | inferred |
| 37 | 0x7d6830 | (ram, 0xdea520, 4) = indirect((ram, 0xdea520, 4), (const, 0xa4, 4)) | (ram, 0xdea520, 4) | (ram, 0xdea520, 4), (const, 0xa4, 4) | inferred |
| 38 | 0x7d6838 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x7d683c | if ((register, 0x4000, 1)) goto (ram, 0x7d68b0, 1) |  | (ram, 0x7d68b0, 1), (register, 0x4000, 1) | inferred |
| 40 | 0x7d6854 | (register, 0x4050, 8) = int_sext((ram, 0xdea520, 4)) | (register, 0x4050, 8) | (ram, 0xdea520, 4) | inferred |
| 41 | 0x7d6868 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0xdea320, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0xdea320, 8) | inferred |
| 42 | 0x7d6868 | (register, 0x4048, 8) = ptradd((unique, 0x10000060, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (unique, 0x10000060, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 43 | 0x7d686c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffd8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd8, 4) | exact |
| 44 | 0x7d686c | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xdea320, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xdea320, 8) | inferred |
| 45 | 0x7d686c | (unique, 0x100000f0, 8) = ptradd((unique, 0x10000070, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x100000f0, 8) | (unique, 0x10000070, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 46 | 0x7d686c | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7d686c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8), (const, 0x8, 8) | inferred |
| 48 | 0x7d6870 | *((unique, 0x10000133, 8)) = (stack, 0xffffffffffffffd0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (stack, 0xfffffffffffff... | exact |
| 49 | 0x7d6870 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7d6870 | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7d6870 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7d6870 | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x4, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0x4, 8) | inferred |
| 53 | 0x7d6870 | *((unique, 0x10000143, 8)) = (stack, 0xffffffffffffffd4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (stack, 0xfffffffffffff... | exact |
| 54 | 0x7d6874 | (unique, 0x22f00, 4) = (ram, 0xdea520, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xdea520, 4), (const, 0x1, 4) | exact |
| 55 | 0x7d6878 | (unique, 0x22f00, 4) = (ram, 0xdea520, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (ram, 0xdea520, 4), (const, 0x20, 4) | exact |
| 56 | 0x7d687c | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x22f00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x22f00, 4) | inferred |
| 57 | 0x7d6880 | *((unique, 0xe300, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 58 | 0x7d6880 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xdea4a0, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xdea4a0, 8) | inferred |
| 59 | 0x7d6880 | (unique, 0xe300, 8) = ptradd((unique, 0x10000080, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000080, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 60 | 0x7d6884 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 61 | 0x7d6884 | (unique, 0x3c500, 4) = (ram, 0xdea520, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (ram, 0xdea520, 4), (const, 0x1, 4) | exact |
| 62 | 0x7d6884 | (unique, 0x3c500, 4) = phi((unique, 0x22f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x22f00, 4), (unique, 0x3c500, 4) | inferred |
| 63 | 0x7d6888 | (unique, 0x24300, 4) = int_and((unique, 0x3c500, 4), (const, 0xffffffe0, 4)) | (unique, 0x24300, 4) | (unique, 0x3c500, 4), (const, 0xffffffe0, 4) | inferred |
| 64 | 0x7d688c | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x24300, 4) | exact |
| 65 | 0x7d6894 | *((register, 0x4000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (stack, 0xffffffffffffffa... | exact |
| 66 | 0x7d6894 | (ram, 0xdea520, 4) = indirect((unique, 0x79a00, 4), (const, 0xf1, 4)) | (ram, 0xdea520, 4) | (unique, 0x79a00, 4), (const, 0xf1, 4) | inferred |
| 67 | 0x7d6898 | branch((ram, 0x7d68ac, 1)) |  | (ram, 0x7d68ac, 1) | inferred |
| 68 | 0x7d68a4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x7d68a4 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xdea4a0, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xdea4a0, 8) | inferred |
| 70 | 0x7d68a4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000088, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 71 | 0x7d68a8 | *((register, 0x4000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49a00, 4) | exact |
| 72 | 0x7d68a8 | (ram, 0xdea520, 4) = indirect((ram, 0xdea520, 4), (const, 0x113, 4)) | (ram, 0xdea520, 4) | (ram, 0xdea520, 4), (const, 0x113, 4) | inferred |
| 73 | 0x7d68ac | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 74 | 0x7d68ac | (ram, 0xdea520, 4) = phi((ram, 0xdea520, 4), (ram, 0xdea520, 4)) | (ram, 0xdea520, 4) | (ram, 0xdea520, 4), (ram, 0xdea520, 4) | inferred |
| 75 | 0x7d68b0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 76 | 0x7d68b0 | (ram, 0xdea520, 4) = phi((ram, 0xdea520, 4), (ram, 0xdea520, 4)) | (ram, 0xdea520, 4) | (ram, 0xdea520, 4), (ram, 0xdea520, 4) | inferred |
| 77 | 0x7d68bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 78 | 0x7d68bc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 79 | 0x7d68bc | (ram, 0xdea520, 4) = copy((ram, 0xdea520, 4)) | (ram, 0xdea520, 4) | (ram, 0xdea520, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7d67a0\n0x7d67c8"]
    BB1["Block 1\n0x7d67cc\n0x7d67d4"]
    BB2["Block 2\n0x7d67d8\n0x7d67e0"]
    BB3["Block 3\n0x7d67e4\n0x7d67ec"]
    BB4["Block 4\n0x7d689c\n0x7d68a8"]
    BB5["Block 5\n0x7d67f0\n0x7d67fc"]
    BB6["Block 6\n0x7d6800\n0x7d683c"]
    BB7["Block 7\n0x7d6840\n0x7d6884"]
    BB8["Block 8\n0x7d6884\n0x7d6884"]
    BB9["Block 9\n0x7d6884\n0x7d6898"]
    BB10["Block 10\n0x7d68ac\n0x7d68ac"]
    BB11["Block 11\n0x7d68b0\n0x7d68bc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d67a0 | 0x7d67c8 | 0 | 1 |
| 1 | 0x7d67cc | 0x7d67d4 | 2 | 2 |
| 2 | 0x7d67d8 | 0x7d67e0 | 1 | 2 |
| 3 | 0x7d67e4 | 0x7d67ec | 1 | 2 |
| 4 | 0x7d689c | 0x7d68a8 | 1 | 1 |
| 5 | 0x7d67f0 | 0x7d67fc | 3 | 2 |
| 6 | 0x7d6800 | 0x7d683c | 1 | 2 |
| 7 | 0x7d6840 | 0x7d6884 | 1 | 2 |
| 8 | 0x7d6884 | 0x7d6884 | 1 | 1 |
| 9 | 0x7d6884 | 0x7d6898 | 2 | 1 |
| 10 | 0x7d68ac | 0x7d68ac | 2 | 1 |
| 11 | 0x7d68b0 | 0x7d68bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7d67a0\n0x7d67cb"]
    BB1["Block 1\n0x7d67cc\n0x7d67d7"]
    BB2["Block 2\n0x7d67d8\n0x7d67e3"]
    BB3["Block 3\n0x7d67e4\n0x7d67ef"]
    BB4["Block 4\n0x7d67f0\n0x7d67ff"]
    BB5["Block 5\n0x7d6800\n0x7d683f"]
    BB6["Block 6\n0x7d6840\n0x7d689b"]
    BB7["Block 7\n0x7d689c\n0x7d68ab"]
    BB8["Block 8\n0x7d68ac\n0x7d68af"]
    BB9["Block 9\n0x7d68b0\n0x7d68bf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d67a0 | 0x7d67cb | 11 |
| 1 | 0x7d67cc | 0x7d67d7 | 3 |
| 2 | 0x7d67d8 | 0x7d67e3 | 3 |
| 3 | 0x7d67e4 | 0x7d67ef | 3 |
| 4 | 0x7d67f0 | 0x7d67ff | 4 |
| 5 | 0x7d6800 | 0x7d683f | 16 |
| 6 | 0x7d6840 | 0x7d689b | 23 |
| 7 | 0x7d689c | 0x7d68ab | 4 |
| 8 | 0x7d68ac | 0x7d68af | 1 |
| 9 | 0x7d68b0 | 0x7d68bf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pResult | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000133, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessVerticalLineUsingCache["ProcessVerticalLineUsingCache"]
    RenderFogEffect_caller["RenderFogEffect"]
    RenderFogEffect_caller --> ProcessVerticalLineUsingCache
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    ProcessVerticalLineUsingCache -->|"call"| ProcessVerticalLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderFogEffect` | `CPointLights` | `0x7d6068` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x7d6830` | No | Yes | ProcessVerticalLine |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8866e8` | — | — | INDIRECTION | No | Yes |
| `0x90abe0` | — | — | DATA | No | Yes |
| `0x7d6524` | CPointLights::RenderFogEffect | CPointLights | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPointLights`

```mermaid
classDiagram
    class CPointLights {
        undefined ?
        GenerateLightsAffectingObject()
        RemoveLightsAffectingObject()
        RenderFogEffect()
        Init()
        AddLight()
    }
    note "No inheritance relations found"
```

