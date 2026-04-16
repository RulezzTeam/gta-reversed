# Function: `ComputeRoute`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::ComputeRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7357a0` |
| **Signature** | `void ComputeRoute(CTaskComplexFollowNodeRoute * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x7357a0` .. `0x7358af` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:2920
DWARF DIE: fbfee3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ComputeRoute(CTaskComplexFollowNodeRoute * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7357a0
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: void ComputeRoute(CTaskComplexFollowNodeRoute * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CNodeRoute * | CNodeRoute
 * TYPE: ulong | ulong
 * TYPE: byte | byte
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: short | short
 * TYPE: CPathNode * | CPathNode
 * TYPE: CPointRoute * | CPointRoute
 */

/* TaskGoTo.cpp:2920
   DWARF DIE: fbfee3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ComputeRoute(CTaskComplexFollowNodeRoute * this) */

void __thiscall CTaskComplexFollowNodeRoute::ComputeRoute(CTaskComplexFollowNodeRoute *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  RwReal RVar4;
  byte bVar5;
  ulong uVar6;
  CNodeRoute *pCVar7;
  CPointRoute *pCVar8;
  CPathNode *pCVar9;
  short sVar10;
  short sVar11;
  
                    /* Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
  this->m_pPointRoute->m_iRouteSize = 0;
  pCVar7 = this->m_pNodeRoute;
  uVar1 = pCVar7->m_iRouteSize;
  if (0 < (int)uVar1) {
    uVar6 = 1;
    while( true ) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CNodeAddress p@[???]
                       Unresolved local var: CVector v@[???] */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
      pCVar9 = ThePaths.pNodes[pCVar7->m_routePoints[uVar6 - 1].Region];
      if (pCVar9 != (CPathNode *)0x0) {
        pCVar8 = this->m_pPointRoute;
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
        iVar2 = pCVar8->m_iRouteSize;
        if (iVar2 < 8) {
          uVar3 = (uint)pCVar7->m_routePoints[uVar6 - 1] >> 0x10;
                    /* Begin: inline void GetCoors(CPathNode * this, CVector * v) */
          sVar10 = pCVar9[uVar3].CoorsZ;
          sVar11 = pCVar9[uVar3].CoorsY;
          pCVar8->m_routePoints[iVar2].super_RwV3d.x = (float)(int)pCVar9[uVar3].CoorsX * 0.125;
          pCVar8->m_routePoints[iVar2].super_RwV3d.y = (float)(int)sVar11 * 0.125;
          pCVar8->m_routePoints[iVar2].super_RwV3d.z = (float)(int)sVar10 * 0.125;
          pCVar8->m_iRouteSize = pCVar8->m_iRouteSize + 1;
        }
      }
      if (uVar1 == uVar6) break;
      pCVar7 = this->m_pNodeRoute;
      uVar6 = uVar6 + 1;
    }
  }
  pCVar8 = this->m_pPointRoute;
                    /* Begin: inline bool Add(CPointRoute * this, CVector * routeElement) */
  iVar2 = pCVar8->m_iRouteSize;
  if (iVar2 < 8) {
    pCVar8->m_routePoints[iVar2].super_RwV3d.z = (this->m_vTarget).super_RwV3d.z;
    RVar4 = (this->m_vTarget).super_RwV3d.y;
    pCVar8->m_routePoints[iVar2].super_RwV3d.x = (this->m_vTarget).super_RwV3d.x;
    pCVar8->m_routePoints[iVar2].super_RwV3d.y = RVar4;
    pCVar8->m_iRouteSize = pCVar8->m_iRouteSize + 1;
    bVar5 = 2;
  }
  else {
    bVar5 = 0;
  }
  this->field_0x60 = this->field_0x60 & 0xfd | bVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7357a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7357a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7357a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x7357a4` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7357a8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7357a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7357ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 7 | `0x7357ac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x7357ac` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7357b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100003b6, 4)` | Signed integer less-than (<) |
| 10 | `0x7357b4` | **CBRANCH** | `` | `(ram, 0x735858, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7357b4` | **CAST** | `(unique, 0x100003b6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 12 | `0x7357c0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 13 | `0x7357d0` | **BRANCH** | `` | `(ram, 0x7357dc, 1)` | Unconditional jump to target address |
| 14 | `0x7357d4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7357d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7357d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x7357dc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x7357dc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7357dc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7357dc` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7357dc` | **INT_SUB** | `(unique, 0x10000246, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 22 | `0x7357dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000de, 8), (unique, 0x10000246, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7357e0` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x7357e0` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x7357e4` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7357e4` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7357e4` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x1000009e, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7357e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000236, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7357e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x7357e8` | **CBRANCH** | `` | `(ram, 0x735850, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7357ec` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x7357ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7357f0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8)` | Load value from memory address |
| 34 | `0x7357f0` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7357f0` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x7357f0` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x7357f0` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x7357f8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 39 | `0x7357f8` | **CBRANCH** | `` | `(ram, 0x735850, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7357fc` | **INT_RIGHT** | `(unique, 0x10000086, 4)` | `(unique, 0x100003ba, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 41 | `0x7357fc` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x10000086, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x7357fc` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x10000086, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x7357fc` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x10000086, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x7357fc` | **CAST** | `(unique, 0x100003ba, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 45 | `0x735804` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 46 | `0x735804` | **PTRADD** | `(unique, 0x100002f6, 8)` | `(register, 0x4080, 8), (register, 0x4078, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x735804` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002f6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x735808` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 49 | `0x735808` | **PTRADD** | `(unique, 0x10000306, 8)` | `(register, 0x4080, 8), (register, 0x4078, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x735808` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000306, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73580c` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 52 | `0x73580c` | **PTRADD** | `(unique, 0x10000316, 8)` | `(register, 0x4080, 8), (register, 0x4078, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x73580c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000316, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x735824` | **INT2FLOAT** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000000, 4)` | P-code operation |
| 55 | `0x735824` | **INT_SEXT** | `(unique, 0x10000000, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x735828` | **INT2FLOAT** | `(unique, 0x10000046, 4)` | `(unique, 0x1000002a, 4)` | P-code operation |
| 57 | `0x735828` | **INT_SEXT** | `(unique, 0x1000002a, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x73582c` | **INT2FLOAT** | `(unique, 0x10000070, 4)` | `(unique, 0x10000054, 4)` | P-code operation |
| 59 | `0x73582c` | **INT_SEXT** | `(unique, 0x10000054, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x735830` | **FLOAT_MULT** | `(unique, 0x10000020, 4)` | `(unique, 0x1000001c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 61 | `0x735834` | **FLOAT_MULT** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000046, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 62 | `0x735838` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0x10000070, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 63 | `0x73583c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000356, 8), (unique, 0x10000074, 4)` | Store value to memory address |
| 64 | `0x73583c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000004a, 4)` | Store value to memory address |
| 65 | `0x73583c` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x73583c` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x73583c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000013e, 8), (register, 0x4070, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x73583c` | **PTRADD** | `(unique, 0x10000266, 8)` | `(unique, 0x10000156, 8), (register, 0x4070, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x73583c` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x73583c` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x73583c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000026e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x73583c` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x735840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000020, 4)` | Store value to memory address |
| 74 | `0x735840` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x735840` | **PTRADD** | `(unique, 0x1000027e, 8)` | `(unique, 0x1000016e, 8), (register, 0x4070, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x735840` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x735840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000286, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x735844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8)` | Load value from memory address |
| 79 | `0x735844` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x735848` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 81 | `0x73584c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000186, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 82 | `0x73584c` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x735850` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 84 | `0x735854` | **CBRANCH** | `` | `(ram, 0x7357d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x735858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x735858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x73585c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000196, 8)` | Load value from memory address |
| 88 | `0x73585c` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x73585c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 90 | `0x73585c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 91 | `0x735864` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 92 | `0x735864` | **CBRANCH** | `` | `(ram, 0x735894, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 93 | `0x735868` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x735868` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x735868` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x735868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000296, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x735874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 98 | `0x735874` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x735874` | **PTRADD** | `(unique, 0x100002a6, 8)` | `(unique, 0x100001d6, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x735874` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x735874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x735878` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x735878` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x1000035e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x735878` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x735878` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x735878` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x10000376, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x735878` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x1000037e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x735878` | **LOAD** | `(unique, 0x1000038e, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036e, 8)` | Load value from memory address |
| 109 | `0x735878` | **LOAD** | `(unique, 0x10000392, 4)` | `(const, 0x1b1, 4), (unique, 0x10000386, 8)` | Load value from memory address |
| 110 | `0x73587c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039e, 8), (unique, 0x1000038e, 4)` | Store value to memory address |
| 111 | `0x73587c` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x73587c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100001fe, 8), (register, 0x4048, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x73587c` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x73587c` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x73587c` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x73587c` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x100003a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x73587c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ae, 8), (unique, 0x10000392, 4)` | Store value to memory address |
| 118 | `0x735880` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8)` | Load value from memory address |
| 119 | `0x735880` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x735884` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 121 | `0x735888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000216, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 122 | `0x735888` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x73588c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 124 | `0x735890` | **BRANCH** | `` | `(ram, 0x735898, 1)` | Unconditional jump to target address |
| 125 | `0x735894` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 126 | `0x735898` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x735898` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x735898` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7358a0` | **INT_AND** | `(unique, 0x10000096, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 130 | `0x7358a4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000096, 1), (register, 0x4040, 1)` | Bitwise OR |
| 131 | `0x7358a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 132 | `0x7358a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7358ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar7 | (register, 0x4068, 8) | ? | — | 396 | 583 | 187 |
| pCVar7 | (register, 0x4068, 8) | ? | — | 6 | 580 | 574 |
| pCVar7 | (register, 0x4068, 8) | ? | — | 243 | 396 | 153 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 247 | 386 | 139 |
| uVar6 | (register, 0x4048, 8) | ? | — | 172 | 633 | 461 |
| uVar6 | (register, 0x4048, 8) | ? | — | 25 | 386 | 361 |
| bVar5 | (register, 0x4040, 1) | ? | — | 233 | 574 | 341 |
| bVar5 | (register, 0x4040, 1) | ? | — | 572 | 574 | 2 |
| bVar5 | (register, 0x4040, 1) | ? | — | 573 | 574 | 1 |
| RVar4 | (unique, 0x10000392, 4) | ? | — | 678 | 683 | 5 |
| uVar3 | (unique, 0x10000086, 4) | ? | — | 542 | 657 | 115 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 60 | 596 | 536 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 182 | 617 | 435 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 8 | 684 | 676 |
| this | (register, 0x4000, 8) | ? | — | 577 | 674 | 97 |
| sVar11 | (register, 0x5040, 2) | ? | — | 86 | 470 | 384 |
| sVar10 | (register, 0x5020, 2) | ? | — | 80 | 435 | 355 |
| pCVar9 | (register, 0x4080, 8) | ? | — | 54 | 662 | 608 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 180 | 627 | 447 |
| pCVar8 | (register, 0x4068, 8) | ? | — | 58 | 607 | 549 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowNodeRoute * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (register, 0x4068, 8) | 0x7357dc | PTRSUB@0x7357dc |
| uVar6 | (register, 0x4048, 8) | 0x7357dc | INT_SUB@0x7357dc, INT_EQUAL@0x735850, INT_ADD@0x7357d8 |
| bVar5 | (register, 0x4040, 1) | 0x735898 | INT_OR@0x7358a4 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 71

## Decompiler AST

Nodes: 280 | Edges: 279

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7357a0 | — |
| block_1 | BlockNode | B1 | 0x7357b8 | — |
| block_2 | BlockNode | B2 | 0x7357dc | — |
| block_3 | BlockNode | B3 | 0x7357ec | — |
| block_4 | BlockNode | B4 | 0x7357fc | — |
| block_5 | BlockNode | B5 | 0x735850 | — |
| block_6 | BlockNode | B6 | 0x7357d4 | — |
| block_7 | BlockNode | B7 | 0x735858 | — |
| block_8 | BlockNode | B8 | 0x735894 | — |
| block_9 | BlockNode | B9 | 0x735868 | — |
| block_10 | BlockNode | B10 | 0x735898 | — |
| stmt_0 | StmtNode | load | 0x7357a0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7357a0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | store | 0x7357a4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b6, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7357a4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7357a8 | 4 |
| expr_9 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7357a8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7357ac | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7357ac | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7357ac | 8 |
| expr_17 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7357b4 | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100003b6, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7357b4 | 10 |
| expr_21 | ExprNode | None (ram, 0x735858, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7357b4 | 11 |
| expr_23 | ExprNode | (unique, 0x100003b6, 4) (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7357c0 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7357d0 | 13 |
| expr_27 | ExprNode | None (ram, 0x7357dc, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7357d4 | 14 |
| expr_29 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7357d4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7357d8 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7357dc | 17 |
| expr_35 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7357dc | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7357dc | 19 |
| expr_39 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7357dc | 20 |
| expr_41 | ExprNode | (unique, 0x100000de, 8) (register, 0x4068, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7357dc | 21 |
| expr_43 | ExprNode | (unique, 0x10000246, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7357dc | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000de, 8), (unique, 0x10000246, 8), (const,... | — | — |
| stmt_46 | StmtNode | assignment | 0x7357e0 | 23 |
| expr_47 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x7357e0 | 24 |
| expr_49 | ExprNode | (unique, 0xa700, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x7357e4 | 25 |
| expr_51 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7357e4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7357e4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000009e, 8), (const, 0x1008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7357e4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000236, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_58 | StmtNode | assignment | 0x7357e8 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x7357e8 | 30 |
| expr_61 | ExprNode | None (ram, 0x735850, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x7357ec | 31 |
| expr_63 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7357ec | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7357f0 | 33 |
| expr_67 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x100000fe, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7357f0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7357f0 | 35 |
| expr_71 | ExprNode | (register, 0x4070, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7357f0 | 36 |
| expr_73 | ExprNode | (register, 0x4070, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7357f0 | 37 |
| expr_75 | ExprNode | (register, 0x4070, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7357f8 | 38 |
| expr_77 | ExprNode | (unique, 0x2800, 1) (unique, 0x4cd00, 4), (const, 0x8, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7357f8 | 39 |
| expr_79 | ExprNode | None (ram, 0x735850, 1), (unique, 0x2800, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7357fc | 40 |
| expr_81 | ExprNode | (unique, 0x10000086, 4) (unique, 0x100003ba, 4), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7357fc | 41 |
| expr_83 | ExprNode | (register, 0x4078, 8) (unique, 0x10000086, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7357fc | 42 |
| expr_85 | ExprNode | (register, 0x4078, 8) (unique, 0x10000086, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7357fc | 43 |
| expr_87 | ExprNode | (register, 0x4078, 8) (unique, 0x10000086, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7357fc | 44 |
| expr_89 | ExprNode | (unique, 0x100003ba, 4) (unique, 0x49a00, 4) | — | — |
| stmt_90 | StmtNode | load | 0x735804 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x735804 | 46 |
| expr_93 | ExprNode | (unique, 0x100002f6, 8) (register, 0x4080, 8), (register, 0x4078, 8), (const,... | — | — |
| stmt_94 | StmtNode | assignment | 0x735804 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002f6, 8), (const, 0x14, 8) | — | — |
| stmt_96 | StmtNode | load | 0x735808 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x735808 | 49 |
| expr_99 | ExprNode | (unique, 0x10000306, 8) (register, 0x4080, 8), (register, 0x4078, 8), (const,... | — | — |
| stmt_100 | StmtNode | assignment | 0x735808 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000306, 8), (const, 0x12, 8) | — | — |
| stmt_102 | StmtNode | load | 0x73580c | 51 |
| expr_103 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73580c | 52 |
| expr_105 | ExprNode | (unique, 0x10000316, 8) (register, 0x4080, 8), (register, 0x4078, 8), (const,... | — | — |
| stmt_106 | StmtNode | assignment | 0x73580c | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000316, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x735824 | 54 |
| expr_109 | ExprNode | (unique, 0x1000001c, 4) (unique, 0x10000000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x735824 | 55 |
| expr_111 | ExprNode | (unique, 0x10000000, 4) (register, 0x5020, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x735828 | 56 |
| expr_113 | ExprNode | (unique, 0x10000046, 4) (unique, 0x1000002a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x735828 | 57 |
| expr_115 | ExprNode | (unique, 0x1000002a, 4) (register, 0x5040, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x73582c | 58 |
| expr_117 | ExprNode | (unique, 0x10000070, 4) (unique, 0x10000054, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x73582c | 59 |
| expr_119 | ExprNode | (unique, 0x10000054, 4) (register, 0x5060, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x735830 | 60 |
| expr_121 | ExprNode | (unique, 0x10000020, 4) (unique, 0x1000001c, 4), (const, 0x3e000000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x735834 | 61 |
| expr_123 | ExprNode | (unique, 0x1000004a, 4) (unique, 0x10000046, 4), (const, 0x3e000000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x735838 | 62 |
| expr_125 | ExprNode | (unique, 0x10000074, 4) (unique, 0x10000070, 4), (const, 0x3e000000, 4) | — | — |
| stmt_126 | StmtNode | store | 0x73583c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000356, 8), (unique, 0x10000074, 4) | — | — |
| stmt_128 | StmtNode | store | 0x73583c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000004a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x73583c | 65 |
| expr_131 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4068, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73583c | 66 |
| expr_133 | ExprNode | (unique, 0x10000156, 8) (register, 0x4068, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73583c | 67 |
| expr_135 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000013e, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_136 | StmtNode | assignment | 0x73583c | 68 |
| expr_137 | ExprNode | (unique, 0x10000266, 8) (unique, 0x10000156, 8), (register, 0x4070, 8), (cons... | — | — |
| stmt_138 | StmtNode | assignment | 0x73583c | 69 |
| expr_139 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73583c | 70 |
| expr_141 | ExprNode | (unique, 0x10000326, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73583c | 71 |
| expr_143 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000026e, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73583c | 72 |
| expr_145 | ExprNode | (unique, 0x10000356, 8) (unique, 0x10000326, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | store | 0x735840 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x735840 | 74 |
| expr_149 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4068, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x735840 | 75 |
| expr_151 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x1000016e, 8), (register, 0x4070, 8), (cons... | — | — |
| stmt_152 | StmtNode | assignment | 0x735840 | 76 |
| expr_153 | ExprNode | (unique, 0x10000286, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x735840 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000286, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | load | 0x735844 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000017e, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x735844 | 79 |
| expr_159 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x735848 | 80 |
| expr_161 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | store | 0x73584c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000186, 8), (unique, 0x22f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x73584c | 82 |
| expr_165 | ExprNode | (unique, 0x10000186, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x735850 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x735854 | 84 |
| expr_169 | ExprNode | None (ram, 0x7357d4, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | load | 0x735858 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x735858 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_174 | StmtNode | load | 0x73585c | 87 |
| expr_175 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000196, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73585c | 88 |
| expr_177 | ExprNode | (unique, 0x10000196, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73585c | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x73585c | 90 |
| expr_181 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x735864 | 91 |
| expr_183 | ExprNode | (unique, 0x2800, 1) (unique, 0x4cd00, 4), (const, 0x8, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x735864 | 92 |
| expr_185 | ExprNode | None (ram, 0x735894, 1), (unique, 0x2800, 1) | — | — |
| stmt_186 | StmtNode | load | 0x735868 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x735868 | 94 |
| expr_189 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x735868 | 95 |
| expr_191 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x735868 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000296, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | store | 0x735874 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x735874 | 98 |
| expr_197 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x735874 | 99 |
| expr_199 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x100001d6, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_200 | StmtNode | assignment | 0x735874 | 100 |
| expr_201 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x735874 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ae, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x735878 | 102 |
| expr_205 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x735878 | 103 |
| expr_207 | ExprNode | (unique, 0x10000366, 8) (unique, 0x1000035e, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x735878 | 104 |
| expr_209 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x10000366, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x735878 | 105 |
| expr_211 | ExprNode | (unique, 0x10000376, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x735878 | 106 |
| expr_213 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x10000376, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x735878 | 107 |
| expr_215 | ExprNode | (unique, 0x10000386, 8) (unique, 0x1000037e, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | load | 0x735878 | 108 |
| expr_217 | ExprNode | (unique, 0x1000038e, 4) (const, 0x1b1, 4), (unique, 0x1000036e, 8) | — | — |
| stmt_218 | StmtNode | load | 0x735878 | 109 |
| expr_219 | ExprNode | (unique, 0x10000392, 4) (const, 0x1b1, 4), (unique, 0x10000386, 8) | — | — |
| stmt_220 | StmtNode | store | 0x73587c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039e, 8), (unique, 0x1000038e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x73587c | 111 |
| expr_223 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x73587c | 112 |
| expr_225 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001fe, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_226 | StmtNode | assignment | 0x73587c | 113 |
| expr_227 | ExprNode | (unique, 0x10000396, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x73587c | 114 |
| expr_229 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x73587c | 115 |
| expr_231 | ExprNode | (unique, 0x100003a6, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x73587c | 116 |
| expr_233 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100003a6, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | store | 0x73587c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ae, 8), (unique, 0x10000392, 4) | — | — |
| stmt_236 | StmtNode | load | 0x735880 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000020e, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x735880 | 119 |
| expr_239 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x735884 | 120 |
| expr_241 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | store | 0x735888 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000216, 8), (unique, 0x22f00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x735888 | 122 |
| expr_245 | ExprNode | (unique, 0x10000216, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x73588c | 123 |
| expr_247 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x735890 | 124 |
| expr_249 | ExprNode | None (ram, 0x735898, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x735894 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | load | 0x735898 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x735898 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x735898 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7358a0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000096, 1) (unique, 0x4a100, 1), (const, 0xfd, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7358a4 | 130 |
| expr_261 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000096, 1), (register, 0x4040, 1) | — | — |
| stmt_262 | StmtNode | store | 0x7358a8 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7358a8 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_266 | StmtNode | return | 0x7358ac | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7357a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7357a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x7357a4 | *((unique, 0x100000b6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b6, 8), (const, 0x0, 4) | exact |
| 3 | 0x7357a4 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7357a8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7357a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 6 | 0x7357ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 7 | 0x7357ac | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x7357ac | (unique, 0x100000c6, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7357b4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100003b6, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100003b6, 4) | inferred |
| 10 | 0x7357b4 | if ((unique, 0x2400, 1)) goto (ram, 0x735858, 1) |  | (ram, 0x735858, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x7357b4 | (unique, 0x100003b6, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003b6, 4) | (unique, 0x48f00, 4) | inferred |
| 12 | 0x7357c0 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 13 | 0x7357d0 | branch((ram, 0x7357dc, 1)) |  | (ram, 0x7357dc, 1) | inferred |
| 14 | 0x7357d4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7357d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 16 | 0x7357d8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 17 | 0x7357dc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x7357dc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x7357dc | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 20 | 0x7357dc | (unique, 0x100000de, 8) = ptrsub((register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0x100000de, 8) | (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 21 | 0x7357dc | (unique, 0x10000246, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (unique, 0x10000246, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 22 | 0x7357dc | (unique, 0xe300, 8) = ptradd((unique, 0x100000de, 8), (unique, 0x10000246, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000de, 8), (unique, 0x10000246, 8), (const, 0x4, 8) | inferred |
| 23 | 0x7357e0 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 24 | 0x7357e0 | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x7357e4 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7357e4 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 27 | 0x7357e4 | (unique, 0x10000236, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x1008, 8)) | (unique, 0x10000236, 8) | (unique, 0x1000009e, 8), (const, 0x1008, 8) | inferred |
| 28 | 0x7357e4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000236, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000236, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 29 | 0x7357e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7357e8 | if ((unique, 0x31600, 1)) goto (ram, 0x735850, 1) |  | (ram, 0x735850, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x7357ec | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x7357ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 33 | 0x7357f0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x100000fe, 8) | exact |
| 34 | 0x7357f0 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7357f0 | (register, 0x4070, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4070, 8) | (unique, 0x4cd00, 4) | inferred |
| 36 | 0x7357f0 | (register, 0x4070, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4070, 8) | (unique, 0x4cd00, 4) | inferred |
| 37 | 0x7357f0 | (register, 0x4070, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4070, 8) | (unique, 0x4cd00, 4) | inferred |
| 38 | 0x7357f8 | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x8, 4) | inferred |
| 39 | 0x7357f8 | if ((unique, 0x2800, 1)) goto (ram, 0x735850, 1) |  | (ram, 0x735850, 1), (unique, 0x2800, 1) | inferred |
| 40 | 0x7357fc | (unique, 0x10000086, 4) = int_right((unique, 0x100003ba, 4), (const, 0x10, 8)) | (unique, 0x10000086, 4) | (unique, 0x100003ba, 4), (const, 0x10, 8) | inferred |
| 41 | 0x7357fc | (register, 0x4078, 8) = int_zext((unique, 0x10000086, 4)) | (register, 0x4078, 8) | (unique, 0x10000086, 4) | inferred |
| 42 | 0x7357fc | (register, 0x4078, 8) = int_zext((unique, 0x10000086, 4)) | (register, 0x4078, 8) | (unique, 0x10000086, 4) | inferred |
| 43 | 0x7357fc | (register, 0x4078, 8) = int_zext((unique, 0x10000086, 4)) | (register, 0x4078, 8) | (unique, 0x10000086, 4) | inferred |
| 44 | 0x7357fc | (unique, 0x100003ba, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x100003ba, 4) | (unique, 0x49a00, 4) | inferred |
| 45 | 0x735804 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 46 | 0x735804 | (unique, 0x100002f6, 8) = ptradd((register, 0x4080, 8), (register, 0x4078, 8), (const, 0x28, 8)) | (unique, 0x100002f6, 8) | (register, 0x4080, 8), (register, 0x4078, 8), (const, 0x28, 8) | inferred |
| 47 | 0x735804 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002f6, 8), (const, 0x14, 8) | inferred |
| 48 | 0x735808 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 49 | 0x735808 | (unique, 0x10000306, 8) = ptradd((register, 0x4080, 8), (register, 0x4078, 8), (const, 0x28, 8)) | (unique, 0x10000306, 8) | (register, 0x4080, 8), (register, 0x4078, 8), (const, 0x28, 8) | inferred |
| 50 | 0x735808 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000306, 8), (const, 0x12, 8) | inferred |
| 51 | 0x73580c | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 52 | 0x73580c | (unique, 0x10000316, 8) = ptradd((register, 0x4080, 8), (register, 0x4078, 8), (const, 0x28, 8)) | (unique, 0x10000316, 8) | (register, 0x4080, 8), (register, 0x4078, 8), (const, 0x28, 8) | inferred |
| 53 | 0x73580c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000316, 8), (const, 0x10, 8) | inferred |
| 54 | 0x735824 | (unique, 0x1000001c, 4) = int2float((unique, 0x10000000, 4)) | (unique, 0x1000001c, 4) | (unique, 0x10000000, 4) | inferred |
| 55 | 0x735824 | (unique, 0x10000000, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000000, 4) | (register, 0x5020, 2) | inferred |
| 56 | 0x735828 | (unique, 0x10000046, 4) = int2float((unique, 0x1000002a, 4)) | (unique, 0x10000046, 4) | (unique, 0x1000002a, 4) | inferred |
| 57 | 0x735828 | (unique, 0x1000002a, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x1000002a, 4) | (register, 0x5040, 2) | inferred |
| 58 | 0x73582c | (unique, 0x10000070, 4) = int2float((unique, 0x10000054, 4)) | (unique, 0x10000070, 4) | (unique, 0x10000054, 4) | inferred |
| 59 | 0x73582c | (unique, 0x10000054, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000054, 4) | (register, 0x5060, 2) | inferred |
| 60 | 0x735830 | (unique, 0x10000020, 4) = float_mult((unique, 0x1000001c, 4), (const, 0x3e000000, 4)) | (unique, 0x10000020, 4) | (unique, 0x1000001c, 4), (const, 0x3e000000, 4) | inferred |
| 61 | 0x735834 | (unique, 0x1000004a, 4) = float_mult((unique, 0x10000046, 4), (const, 0x3e000000, 4)) | (unique, 0x1000004a, 4) | (unique, 0x10000046, 4), (const, 0x3e000000, 4) | inferred |
| 62 | 0x735838 | (unique, 0x10000074, 4) = float_mult((unique, 0x10000070, 4), (const, 0x3e000000, 4)) | (unique, 0x10000074, 4) | (unique, 0x10000070, 4), (const, 0x3e000000, 4) | inferred |
| 63 | 0x73583c | *((unique, 0x10000356, 8)) = (unique, 0x10000074, 4) |  | (const, 0x1b1, 4), (unique, 0x10000356, 8), (unique, 0x10000074, 4) | exact |
| 64 | 0x73583c | *((unique, 0x282500, 8)) = (unique, 0x1000004a, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000004a, 4) | exact |
| 65 | 0x73583c | (unique, 0x1000013e, 8) = ptrsub((register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0x1000013e, 8) | (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 66 | 0x73583c | (unique, 0x10000156, 8) = ptrsub((register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0x10000156, 8) | (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 67 | 0x73583c | (unique, 0xef00, 8) = ptradd((unique, 0x1000013e, 8), (register, 0x4070, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x1000013e, 8), (register, 0x4070, 8), (const, 0xc, 8) | inferred |
| 68 | 0x73583c | (unique, 0x10000266, 8) = ptradd((unique, 0x10000156, 8), (register, 0x4070, 8), (const, 0xc, 8)) | (unique, 0x10000266, 8) | (unique, 0x10000156, 8), (register, 0x4070, 8), (const, 0xc, 8) | inferred |
| 69 | 0x73583c | (unique, 0x1000026e, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 70 | 0x73583c | (unique, 0x10000326, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 71 | 0x73583c | (unique, 0x282500, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000026e, 8), (const, 0x4, 8) | inferred |
| 72 | 0x73583c | (unique, 0x10000356, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 73 | 0x735840 | *((unique, 0xc000, 8)) = (unique, 0x10000020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000020, 4) | exact |
| 74 | 0x735840 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0x1000016e, 8) | (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 75 | 0x735840 | (unique, 0x1000027e, 8) = ptradd((unique, 0x1000016e, 8), (register, 0x4070, 8), (const, 0xc, 8)) | (unique, 0x1000027e, 8) | (unique, 0x1000016e, 8), (register, 0x4070, 8), (const, 0xc, 8) | inferred |
| 76 | 0x735840 | (unique, 0x10000286, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 77 | 0x735840 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000286, 8), (const, 0x8, 8) | inferred |
| 78 | 0x735844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000017e, 8) | exact |
| 79 | 0x735844 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 80 | 0x735848 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 81 | 0x73584c | *((unique, 0x10000186, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000186, 8), (unique, 0x22f00, 4) | exact |
| 82 | 0x73584c | (unique, 0x10000186, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 83 | 0x735850 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 84 | 0x735854 | if ((register, 0x108, 1)) goto (ram, 0x7357d4, 1) |  | (ram, 0x7357d4, 1), (register, 0x108, 1) | inferred |
| 85 | 0x735858 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x735858 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 87 | 0x73585c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000196, 8) | exact |
| 88 | 0x73585c | (unique, 0x10000196, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x73585c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 90 | 0x73585c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 91 | 0x735864 | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x8, 4) | inferred |
| 92 | 0x735864 | if ((unique, 0x2800, 1)) goto (ram, 0x735894, 1) |  | (ram, 0x735894, 1), (unique, 0x2800, 1) | inferred |
| 93 | 0x735868 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x735868 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 95 | 0x735868 | (unique, 0x10000296, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 96 | 0x735868 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000296, 8), (const, 0x8, 8) | inferred |
| 97 | 0x735874 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 98 | 0x735874 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001d6, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 99 | 0x735874 | (unique, 0x100002a6, 8) = ptradd((unique, 0x100001d6, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0x100002a6, 8) | (unique, 0x100001d6, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 100 | 0x735874 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 101 | 0x735874 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ae, 8), (const, 0x8, 8) | inferred |
| 102 | 0x735878 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 103 | 0x735878 | (unique, 0x10000366, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x1000035e, 8), (const, 0x0, 8) | inferred |
| 104 | 0x735878 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 105 | 0x735878 | (unique, 0x10000376, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000376, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 106 | 0x735878 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x10000376, 8), (const, 0x0, 8) | inferred |
| 107 | 0x735878 | (unique, 0x10000386, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x4, 8)) | (unique, 0x10000386, 8) | (unique, 0x1000037e, 8), (const, 0x4, 8) | inferred |
| 108 | 0x735878 | (unique, 0x1000038e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000038e, 4) | (const, 0x1b1, 4), (unique, 0x1000036e, 8) | exact |
| 109 | 0x735878 | (unique, 0x10000392, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000392, 4) | (const, 0x1b1, 4), (unique, 0x10000386, 8) | exact |
| 110 | 0x73587c | *((unique, 0x1000039e, 8)) = (unique, 0x1000038e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039e, 8), (unique, 0x1000038e, 4) | exact |
| 111 | 0x73587c | (unique, 0x100001fe, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001fe, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 112 | 0x73587c | (unique, 0xcb00, 8) = ptradd((unique, 0x100001fe, 8), (register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001fe, 8), (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 113 | 0x73587c | (unique, 0x10000396, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 114 | 0x73587c | (unique, 0x1000039e, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 115 | 0x73587c | (unique, 0x100003a6, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 116 | 0x73587c | (unique, 0x100003ae, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x4, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100003a6, 8), (const, 0x4, 8) | inferred |
| 117 | 0x73587c | *((unique, 0x100003ae, 8)) = (unique, 0x10000392, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ae, 8), (unique, 0x10000392, 4) | exact |
| 118 | 0x735880 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000020e, 8) | exact |
| 119 | 0x735880 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 120 | 0x735884 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 121 | 0x735888 | *((unique, 0x10000216, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000216, 8), (unique, 0x22f00, 4) | exact |
| 122 | 0x735888 | (unique, 0x10000216, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 123 | 0x73588c | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 124 | 0x735890 | branch((ram, 0x735898, 1)) |  | (ram, 0x735898, 1) | inferred |
| 125 | 0x735894 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 126 | 0x735898 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x735898 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 128 | 0x735898 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 129 | 0x7358a0 | (unique, 0x10000096, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x10000096, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 130 | 0x7358a4 | (unique, 0x74700, 1) = int_or((unique, 0x10000096, 1), (register, 0x4040, 1)) | (unique, 0x74700, 1) | (unique, 0x10000096, 1), (register, 0x4040, 1) | inferred |
| 131 | 0x7358a8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 132 | 0x7358a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 133 | 0x7358ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7357a0\n0x7357b4"]
    BB1["Block 1\n0x7357b8\n0x7357d0"]
    BB2["Block 2\n0x7357dc\n0x7357e8"]
    BB3["Block 3\n0x7357ec\n0x7357f8"]
    BB4["Block 4\n0x7357fc\n0x73584c"]
    BB5["Block 5\n0x735850\n0x735854"]
    BB6["Block 6\n0x7357d4\n0x7357d8"]
    BB7["Block 7\n0x735858\n0x735864"]
    BB8["Block 8\n0x735894\n0x735894"]
    BB9["Block 9\n0x735868\n0x735890"]
    BB10["Block 10\n0x735898\n0x7358ac"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB2
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7357a0 | 0x7357b4 | 0 | 2 |
| 1 | 0x7357b8 | 0x7357d0 | 1 | 1 |
| 2 | 0x7357dc | 0x7357e8 | 2 | 2 |
| 3 | 0x7357ec | 0x7357f8 | 1 | 2 |
| 4 | 0x7357fc | 0x73584c | 1 | 1 |
| 5 | 0x735850 | 0x735854 | 3 | 2 |
| 6 | 0x7357d4 | 0x7357d8 | 1 | 1 |
| 7 | 0x735858 | 0x735864 | 2 | 2 |
| 8 | 0x735894 | 0x735894 | 1 | 1 |
| 9 | 0x735868 | 0x735890 | 1 | 1 |
| 10 | 0x735898 | 0x7358ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7357a0\n0x7357b7"]
    BB1["Block 1\n0x7357b8\n0x7357d3"]
    BB2["Block 2\n0x7357d4\n0x7357db"]
    BB3["Block 3\n0x7357dc\n0x7357eb"]
    BB4["Block 4\n0x7357ec\n0x7357fb"]
    BB5["Block 5\n0x7357fc\n0x73584f"]
    BB6["Block 6\n0x735850\n0x735857"]
    BB7["Block 7\n0x735858\n0x735867"]
    BB8["Block 8\n0x735868\n0x735893"]
    BB9["Block 9\n0x735894\n0x735897"]
    BB10["Block 10\n0x735898\n0x7358af"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7357a0 | 0x7357b7 | 6 |
| 1 | 0x7357b8 | 0x7357d3 | 7 |
| 2 | 0x7357d4 | 0x7357db | 2 |
| 3 | 0x7357dc | 0x7357eb | 4 |
| 4 | 0x7357ec | 0x7357fb | 4 |
| 5 | 0x7357fc | 0x73584f | 21 |
| 6 | 0x735850 | 0x735857 | 2 |
| 7 | 0x735858 | 0x735867 | 4 |
| 8 | 0x735868 | 0x735893 | 11 |
| 9 | 0x735894 | 0x735897 | 1 |
| 10 | 0x735898 | 0x7358af | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowNodeRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000b6, 8) |
| global_write | addr: (unique, 0x10000356, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000186, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000039e, 8) |
| global_write | addr: (unique, 0x100003ae, 8) |
| global_write | addr: (unique, 0x10000216, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeRoute["ComputeRoute"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ComputeRoute
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputeRoute
    SetTarget_caller["SetTarget"]
    SetTarget_caller --> ComputeRoute
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexFollowNodeRoute` | `0x735eec` |
| `CreateFirstSubTask` | `CTaskComplexFollowNodeRoute` | `0x735de4` |
| `SetTarget` | `CTaskComplexFollowNodeRoute` | `0x7350f4` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882a08` | — | — | INDIRECTION | No | Yes |
| `0x8fa560` | — | — | DATA | No | Yes |
| `0x7351a0` | CTaskComplexFollowNodeRoute::SetTarget | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735e5c` | CTaskComplexFollowNodeRoute::CreateFirstSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735ffc` | CTaskComplexFollowNodeRoute::CreateNextSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexFollowNodeRoute`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRoute {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        float m_fSlowDownDistance
        CreateTask()
        CTaskComplexFollowNodeRoute()
        SetTarget()
        CreateTask()
        CTaskComplexFollowNodeRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939298`
