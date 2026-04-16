# Function: `TryToStartFireAtCoors`

> **Qualified Name:** `CCreepingFire::TryToStartFireAtCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d4c6c` |
| **Signature** | `bool TryToStartFireAtCoors(CVector NewFireCoors, Int8 NewNumGenerationsAllowed, bool bIgnoreMaterial, bool bCreatedByScript, float MaxDownDist)` |
| **Return Type** | `bool` |
| **Namespace** | `CCreepingFire` |
| **Class** | `CCreepingFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x5d4c6c` .. `0x5d4d8b` |

## Function Metadata

**Comment:**

Fire.cpp:1632
DWARF DIE: 9cfd77
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d4c6c
 * Qualified namespace: CCreepingFire
 * Class / struct (namespace): CCreepingFire
 * Signature: bool TryToStartFireAtCoors(CVector NewFireCoors, Int8 NewNumGenerationsAllowed, bool bIgnoreMaterial, bool bCreatedByScript, float MaxDownDist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: StartFire @ 0x5d45b0 | CFireManager
 * TYPE: typedef Int8 char | typedef Int8 char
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
 * TYPE: bool | bool
 * TYPE: CFireManager * | CFireManager
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CFire * | CFire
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

/* Fire.cpp:1632
   DWARF DIE: 9cfd77
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCreepingFire::TryToStartFireAtCoors
               (CVector NewFireCoors,Int8 NewNumGenerationsAllowed,bool bIgnoreMaterial,
               bool bCreatedByScript,float MaxDownDist)

{
  bool bVar1;
  CFire *pCVar2;
  bool8 bExtinguishEnabled;
  Bool8 bReportFire;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  CFireManager *pCVar7;
  CVector vecLocation;
  CVector local_70;
  CColPoint CStack_60;
  CEntity *pCStack_28;
  
                    /* Unresolved local var: Int32 X@[???]
                       Unresolved local var: Int32 Y@[???]
                       Unresolved local var: bool bSuccess@[???] */
  local_70.super_RwV3d.z = NewFireCoors.super_RwV3d.z;
  local_70.super_RwV3d.y = NewFireCoors.super_RwV3d.y;
  local_70.super_RwV3d.x = NewFireCoors.super_RwV3d.x;
  uVar3 = (uint)local_70.super_RwV3d.x;
  uVar5 = (uint)local_70.super_RwV3d.y;
  if (m_aFireStatus[uVar3 & 0x1f][uVar5 & 0x1f] == '\0') {
    pCVar7 = &gFireManager;
    lVar6 = -1;
    iVar4 = 0;
    do {
                    /* Begin: inline bool PlentyFiresAvailable(CFireManager * this)
                       Unresolved local var: Int32 FreeFires@[???] */
      if ((undefined1  [56])((undefined1  [56])pCVar7->m_Fires[0] & (undefined1  [56])0x1) ==
          (undefined1  [56])0x0) {
        if (4 < iVar4) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector TestCoors@[???] */
          bReportFire = '\0';
          bVar1 = CWorld::ProcessVerticalLine
                            (&local_70,local_70.super_RwV3d.z - MaxDownDist,&CStack_60,&pCStack_28,
                             true,false,false,false,false,false,(CStoredCollPoly *)0x0);
          if (!bVar1) {
            return false;
          }
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: CFire * pFire@[???] */
          m_aFireStatus[uVar3 & 0x1f][uVar5 & 0x1f] = '\x06';
          local_70.super_RwV3d.z = CStack_60.m_vecPosition.super_RwV3d.z;
          vecLocation.super_RwV3d.y = local_70.super_RwV3d.y;
          vecLocation.super_RwV3d.x = local_70.super_RwV3d.x;
          vecLocation.super_RwV3d.z = CStack_60.m_vecPosition.super_RwV3d.z;
          pCVar2 = CFireManager::StartFire
                             (&gFireManager,vecLocation,MaxDownDist,bExtinguishEnabled,
                              (CEntity *)0x0,20000,NewNumGenerationsAllowed,bReportFire);
          if (pCVar2 == (CFire *)0x0) {
            return false;
          }
          *(byte *)pCVar2 = *(byte *)pCVar2 & 0xec | *(byte *)pCVar2 & 1 | bCreatedByScript << 1;
          return true;
        }
        iVar4 = iVar4 + 1;
      }
      lVar6 = lVar6 + 1;
      pCVar7 = (CFireManager *)(pCVar7->m_Fires + 1);
    } while (lVar6 < 0x3b);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d4c6c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x5d4c6c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5d4c6c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5d4c88` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4 | `0x5d4c8c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 5 | `0x5d4c90` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 6 | `0x5d4c90` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5d4c94` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 8 | `0x5d4c94` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x5d4c98` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8), (const, 0xcc2000, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5d4c9c` | **PTRADD** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000a3, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5d4c9c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5d4c9c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000bb, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5d4ca0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 14 | `0x5d4ca8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x5d4ca8` | **CBRANCH** | `` | `(ram, 0x5d4ce0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5d4cb0` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5d4cb8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 18 | `0x5d4cb8` | **COPY** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x5d4cbc` | **LOAD** | `(unique, 0x10000105, 56)` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8)` | Load value from memory address |
| 20 | `0x5d4cbc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5d4cbc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5d4cbc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000008f, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5d4cbc` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5d4cc0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000175, 1), (const, 0x0, 56)` | Integer equality comparison (==) |
| 25 | `0x5d4cc0` | **CBRANCH** | `` | `(ram, 0x5d4cd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5d4cc0` | **INT_AND** | `(unique, 0x1000006a, 1)` | `(unique, 0x1000013d, 56), (const, 0x1, 56)` | Bitwise AND |
| 27 | `0x5d4cc0` | **CAST** | `(unique, 0x1000013d, 56)` | `(unique, 0x10000105, 56)` | Type cast without changing bit representation |
| 28 | `0x5d4cc0` | **CAST** | `(unique, 0x10000175, 1)` | `(unique, 0x1000006a, 1)` | Type cast without changing bit representation |
| 29 | `0x5d4cc8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x4, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 30 | `0x5d4cc8` | **CBRANCH** | `` | `(ram, 0x5d4cf8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5d4ccc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x5d4cd0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 33 | `0x5d4cd0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5d4cd8` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5d4cd8` | **PTRADD** | `(unique, 0x10000186, 8)` | `(unique, 0x100000ed, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5d4cd8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000186, 8)` | Type cast without changing bit representation |
| 37 | `0x5d4cdc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x3b, 8)` | Signed integer less-than (<) |
| 38 | `0x5d4cdc` | **CBRANCH** | `` | `(ram, 0x5d4cbc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5d4cf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x5d4cf4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x5d4cf4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x5d4cf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x5d4cf4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x5d4cf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 45 | `0x5d4cf4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x5d4cf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x5d4cfc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 48 | `0x5d4d00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5d4d04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5d4d08` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5d4d2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 52 | `0x5d4d2c` | **COPY** | `(register, 0x4028, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x5d4d2c` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5d4d2c` | **INDIRECT** | `(register, 0x4008, 1)` | `(const, 0x0, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5d4d2c` | **INDIRECT** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5d4d2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5d4d2c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5d4d2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5d4d2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5d4d38` | **CBRANCH** | `` | `(ram, 0x5d4ce4, 1), (unique, 0x100000e3, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5d4d38` | **BOOL_NEGATE** | `(unique, 0x100000e3, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 62 | `0x5d4d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x6, 1)` | Store value to memory address |
| 63 | `0x5d4d4c` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 64 | `0x5d4d50` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 65 | `0x5d4d50` | **COPY** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 66 | `0x5d4d50` | **COPY** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 67 | `0x5d4d68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5d45b0, 8), (unique, 0x1000009b, 8), (VARIABLE, 0x0, 12), (re...` | Direct function call |
| 68 | `0x5d4d68` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 69 | `0x5d4d68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5d4d68` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5d4d68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5d4d68` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5d4d68` | **COPY** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 74 | `0x5d4d6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x5d4d6c` | **CBRANCH** | `` | `(ram, 0x5d4ce4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5d4d70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000176, 8)` | Load value from memory address |
| 77 | `0x5d4d70` | **CAST** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 78 | `0x5d4d7c` | **INT_AND** | `(unique, 0x1000007b, 1)` | `(unique, 0x4a100, 1), (const, 0xec, 1)` | Bitwise AND |
| 79 | `0x5d4d7c` | **INT_OR** | `(unique, 0x1000007c, 1)` | `(unique, 0x1000007f, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 80 | `0x5d4d7c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000007b, 1), (unique, 0x1000007c, 1)` | Bitwise OR |
| 81 | `0x5d4d7c` | **INT_AND** | `(unique, 0x1000007f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 82 | `0x5d4d7c` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4010, 1), (const, 0x1, 1)` | Left bit shift |
| 83 | `0x5d4d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 84 | `0x5d4d80` | **CAST** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| TRUNC | P-code operation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewNumGenerationsAllowed | (register, 0x4000, 1) | ? | — | 227 | 227 | 0 |
| NewFireCoors | (VARIABLE, 0x0, 12) | ? | — | 268 | 271 | 3 |
| bCreatedByScript | (register, 0x4010, 1) | ? | — | 652 | 652 | 0 |
| bIgnoreMaterial | (register, 0x4008, 1) | ? | — | — | — | — |
| vecLocation | (VARIABLE, 0x0, 12) | ? | — | 227 | 272 | 45 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 508 | 693 | 185 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 508 | 683 | 175 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 56 | 508 | 452 |
| MaxDownDist | (register, 0x5060, 4) | ? | — | 227 | 565 | 338 |
| MaxDownDist | (register, 0x5060, 4) | ? | — | 144 | 565 | 421 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 92 | 503 | 411 |
| lVar6 | (register, 0x4048, 8) | ? | — | 92 | 503 | 411 |
| lVar6 | (register, 0x4048, 8) | ? | — | 59 | 503 | 444 |
| local_70 | (register, 0x5000, 4) | ? | — | 25 | 621 | 596 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 621 | 688 | 67 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 622 | 622 | 0 |
| uVar5 | (register, 0x4048, 4) | ? | — | 27 | 31 | 4 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 85 | 583 | 498 |
| iVar4 | (unique, 0x1000008f, 4) | ? | — | 582 | 655 | 73 |
| iVar4 | (register, 0x4040, 4) | ? | — | 80 | 583 | 503 |
| iVar4 | (register, 0x4040, 4) | ? | — | 582 | 583 | 1 |
| uVar3 | (register, 0x4040, 4) | ? | — | 25 | 29 | 4 |
| bReportFire | (register, 0x4028, 1) | ? | — | 227 | 594 | 367 |
| bReportFire | (register, 0x4028, 1) | ? | — | 455 | 594 | 139 |
| bExtinguishEnabled | (register, 0x4008, 1) | ? | — | 227 | 593 | 366 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 227 | 692 | 465 |
| bVar1 | (register, 0x4000, 1) | ? | — | 183 | 680 | 497 |
| CStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 630 | 630 | 0 |
| CStack_60 | (stack, 0xffffffffffffffa8, 4) | ? | — | 203 | 686 | 483 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewNumGenerationsAllowed | typedef Int8 char | 1 |
| NewFireCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| bCreatedByScript | bool | 1 |
| bIgnoreMaterial | bool | 1 |
| MaxDownDist | float | 2 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| NewNumGenerationsAllowed | typedef Int8 char | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (register, 0x4050, 8) | 0x5d4cbc | PTRSUB@0x5d4cbc, PTRSUB@0x5d4cd8 |
| lVar6 | (register, 0x4048, 8) | 0x5d4cbc | INT_ADD@0x5d4cd0 |
| iVar4 | (register, 0x4040, 4) | 0x5d4cbc | INT_SLESS@0x5d4cc8, INT_ADD@0x5d4ccc, MULTIEQUAL@0x5d4cd0 |
| iVar4 | (register, 0x4040, 4) | 0x5d4cd0 | MULTIEQUAL@0x5d4cbc |

### SSA Def-Use Graph

Nodes: 29 | Edges: 62

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d4c6c | — |
| block_1 | BlockNode | B1 | 0x5d4cac | — |
| block_2 | BlockNode | B2 | 0x5d4cbc | — |
| block_3 | BlockNode | B3 | 0x5d4cc4 | — |
| block_4 | BlockNode | B4 | 0x5d4cf8 | — |
| block_5 | BlockNode | B5 | 0x5d4d3c | — |
| block_6 | BlockNode | B6 | 0x5d4ce4 | — |
| block_7 | BlockNode | B7 | 0x5d4ce4 | — |
| block_8 | BlockNode | B8 | 0x5d4ce4 | — |
| block_9 | BlockNode | B9 | 0x5d4ccc | — |
| block_10 | BlockNode | B10 | 0x5d4cd0 | — |
| block_11 | BlockNode | B11 | 0x5d4ce0 | — |
| stmt_0 | StmtNode | assignment | 0x5d4c6c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d4c6c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d4c6c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d4c88 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d4c8c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d4c90 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d4c90 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d4c94 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d4c94 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d4c98 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8), (const, 0xcc2000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d4c9c | 10 |
| expr_21 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000a3, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x5d4c9c | 11 |
| expr_23 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d4c9c | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000bb, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_26 | StmtNode | load | 0x5d4ca0 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d4ca8 | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5d4ca8 | 15 |
| expr_31 | ExprNode | None (ram, 0x5d4ce0, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d4cb0 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d4cb8 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d4cb8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008f, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | load | 0x5d4cbc | 19 |
| expr_39 | ExprNode | (unique, 0x10000105, 56) (const, 0x1b1, 4), (unique, 0x100000e5, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d4cbc | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d4cbc | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d4cbc | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (unique, 0x1000008f, 4), (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d4cbc | 23 |
| expr_47 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d4cc0 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000175, 1), (const, 0x0, 56) | — | — |
| stmt_50 | StmtNode | branch | 0x5d4cc0 | 25 |
| expr_51 | ExprNode | None (ram, 0x5d4cd0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d4cc0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x1000013d, 56), (const, 0x1, 56) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d4cc0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000013d, 56) (unique, 0x10000105, 56) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d4cc0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000175, 1) (unique, 0x1000006a, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d4cc8 | 29 |
| expr_59 | ExprNode | (unique, 0x2800, 1) (const, 0x4, 4), (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5d4cc8 | 30 |
| expr_61 | ExprNode | None (ram, 0x5d4cf8, 1), (unique, 0x2800, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d4ccc | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d4cd0 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d4cd0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d4cd8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d4cd8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000186, 8) (unique, 0x100000ed, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_72 | StmtNode | assignment | 0x5d4cd8 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000186, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d4cdc | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x3b, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x5d4cdc | 38 |
| expr_77 | ExprNode | None (ram, 0x5d4cbc, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | return | 0x5d4cf4 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d4cf4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d4cf4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | return | 0x5d4cf4 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d4cf4 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | return | 0x5d4cf4 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d4cf4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | return | 0x5d4cf4 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d4cfc | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d4d00 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d4d04 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d4d08 | 50 |
| expr_101 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x5d4d2c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_104 | StmtNode | assignment | 0x5d4d2c | 52 |
| expr_105 | ExprNode | (register, 0x4028, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d4d2c | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xb7, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d4d2c | 54 |
| expr_109 | ExprNode | (register, 0x4008, 1) (const, 0x0, 1), (const, 0xb7, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d4d2c | 55 |
| expr_111 | ExprNode | (register, 0x4028, 1) (register, 0x4028, 1), (const, 0xb7, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d4d2c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0xb7, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d4d2c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0xb7, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d4d2c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5040, 4), (const, 0xb7, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d4d2c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb7, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x5d4d38 | 60 |
| expr_121 | ExprNode | None (ram, 0x5d4ce4, 1), (unique, 0x100000e3, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d4d38 | 61 |
| expr_123 | ExprNode | (unique, 0x100000e3, 1) (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | store | 0x5d4d44 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x6, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d4d4c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d4d50 | 64 |
| expr_129 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d4d50 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d4d50 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_134 | StmtNode | call | 0x5d4d68 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x5d45b0, 8), (unique, 0x1000009b, 8), (VARIABLE,... | — | — |
| stmt_136 | StmtNode | assignment | 0x5d4d68 | 68 |
| expr_137 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d4d68 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xe3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d4d68 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xe3, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d4d68 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xe3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d4d68 | 72 |
| expr_145 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d4d68 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d4d6c | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x5d4d6c | 75 |
| expr_151 | ExprNode | None (ram, 0x5d4ce4, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | load | 0x5d4d70 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000176, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d4d70 | 77 |
| expr_155 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d4d7c | 78 |
| expr_157 | ExprNode | (unique, 0x1000007b, 1) (unique, 0x4a100, 1), (const, 0xec, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d4d7c | 79 |
| expr_159 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x1000007f, 1), (unique, 0x28200, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d4d7c | 80 |
| expr_161 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000007b, 1), (unique, 0x1000007c, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d4d7c | 81 |
| expr_163 | ExprNode | (unique, 0x1000007f, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d4d7c | 82 |
| expr_165 | ExprNode | (unique, 0x28200, 1) (register, 0x4010, 1), (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | store | 0x5d4d80 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017e, 8), (unique, 0x74700, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d4d80 | 84 |
| expr_169 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d4c6c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x5d4c6c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x5d4c6c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x5d4c88 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 4 | 0x5d4c8c | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 5 | 0x5d4c90 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x5d4c90 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 7 | 0x5d4c94 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x5d4c94 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 9 | 0x5d4c98 | (unique, 0x100000a3, 8) = ptrsub((const, 0x0, 8), (const, 0xcc2000, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8), (const, 0xcc2000, 8) | inferred |
| 10 | 0x5d4c9c | (unique, 0x100000b3, 8) = ptradd((unique, 0x100000a3, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100000b3, 8) | (unique, 0x100000a3, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 11 | 0x5d4c9c | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5d4c9c | (unique, 0x24100, 8) = ptradd((unique, 0x100000bb, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000bb, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 13 | 0x5d4ca0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 14 | 0x5d4ca8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x5d4ca8 | if ((unique, 0x31300, 1)) goto (ram, 0x5d4ce0, 1) |  | (ram, 0x5d4ce0, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x5d4cb0 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 17 | 0x5d4cb8 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 18 | 0x5d4cb8 | (unique, 0x1000008f, 4) = copy((const, 0x0, 4)) | (unique, 0x1000008f, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x5d4cbc | (unique, 0x10000105, 56) = *((const, 0x1b1, 4)) | (unique, 0x10000105, 56) | (const, 0x1b1, 4), (unique, 0x100000e5, 8) | exact |
| 20 | 0x5d4cbc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x5d4cbc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x5d4cbc | (register, 0x4040, 4) = phi((unique, 0x1000008f, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x1000008f, 4), (register, 0x4040, 4) | inferred |
| 23 | 0x5d4cbc | (unique, 0x100000e5, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5d4cc0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000175, 1), (const, 0x0, 56)) | (unique, 0x30c00, 1) | (unique, 0x10000175, 1), (const, 0x0, 56) | inferred |
| 25 | 0x5d4cc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d4cd0, 1) |  | (ram, 0x5d4cd0, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x5d4cc0 | (unique, 0x1000006a, 1) = int_and((unique, 0x1000013d, 56), (const, 0x1, 56)) | (unique, 0x1000006a, 1) | (unique, 0x1000013d, 56), (const, 0x1, 56) | inferred |
| 27 | 0x5d4cc0 | (unique, 0x1000013d, 56) = cast((unique, 0x10000105, 56)) | (unique, 0x1000013d, 56) | (unique, 0x10000105, 56) | inferred |
| 28 | 0x5d4cc0 | (unique, 0x10000175, 1) = cast((unique, 0x1000006a, 1)) | (unique, 0x10000175, 1) | (unique, 0x1000006a, 1) | inferred |
| 29 | 0x5d4cc8 | (unique, 0x2800, 1) = int_sless((const, 0x4, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x4, 4), (register, 0x4040, 4) | inferred |
| 30 | 0x5d4cc8 | if ((unique, 0x2800, 1)) goto (ram, 0x5d4cf8, 1) |  | (ram, 0x5d4cf8, 1), (unique, 0x2800, 1) | inferred |
| 31 | 0x5d4ccc | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 32 | 0x5d4cd0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 33 | 0x5d4cd0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 34 | 0x5d4cd8 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5d4cd8 | (unique, 0x10000186, 8) = ptradd((unique, 0x100000ed, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000186, 8) | (unique, 0x100000ed, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 36 | 0x5d4cd8 | (unique, 0x23700, 8) = cast((unique, 0x10000186, 8)) | (unique, 0x23700, 8) | (unique, 0x10000186, 8) | inferred |
| 37 | 0x5d4cdc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x3b, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x3b, 8) | inferred |
| 38 | 0x5d4cdc | if ((unique, 0x2400, 1)) goto (ram, 0x5d4cbc, 1) |  | (ram, 0x5d4cbc, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x5d4cf4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x5d4cf4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x5d4cf4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x5d4cf4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x5d4cf4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x5d4cf4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 45 | 0x5d4cf4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x5d4cf4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x5d4cfc | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 48 | 0x5d4d00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 49 | 0x5d4d04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 50 | 0x5d4d08 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 51 | 0x5d4d2c | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 52 | 0x5d4d2c | (register, 0x4028, 1) = copy((const, 0x0, 1)) | (register, 0x4028, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x5d4d2c | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0xb7, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xb7, 4) | inferred |
| 54 | 0x5d4d2c | (register, 0x4008, 1) = indirect((const, 0x0, 1), (const, 0xb7, 4)) | (register, 0x4008, 1) | (const, 0x0, 1), (const, 0xb7, 4) | inferred |
| 55 | 0x5d4d2c | (register, 0x4028, 1) = indirect((register, 0x4028, 1), (const, 0xb7, 4)) | (register, 0x4028, 1) | (register, 0x4028, 1), (const, 0xb7, 4) | inferred |
| 56 | 0x5d4d2c | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0xb7, 4) | inferred |
| 57 | 0x5d4d2c | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0xb7, 4) | inferred |
| 58 | 0x5d4d2c | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0xb7, 4) | inferred |
| 59 | 0x5d4d2c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb7, 4) | inferred |
| 60 | 0x5d4d38 | if ((unique, 0x100000e3, 1)) goto (ram, 0x5d4ce4, 1) |  | (ram, 0x5d4ce4, 1), (unique, 0x100000e3, 1) | inferred |
| 61 | 0x5d4d38 | (unique, 0x100000e3, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000e3, 1) | (register, 0x4000, 1) | inferred |
| 62 | 0x5d4d44 | *((unique, 0x24100, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x6, 1) | exact |
| 63 | 0x5d4d4c | (stack, 0xffffffffffffff98, 4) = copy((stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 64 | 0x5d4d50 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x5d4d50 | (register, 0x5020, 4) = copy((stack, 0xffffffffffffff94, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 66 | 0x5d4d50 | (register, 0x5000, 4) = copy((stack, 0xffffffffffffff90, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 67 | 0x5d4d68 | (register, 0x4000, 8) = (ram, 0x5d45b0, 8)((unique, 0x1000009b, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x4008, 1), (const, 0x0, 8), (const, 0x4e20, 4), (register, 0x4000, 1), (register, 0x4028, 1)) | (register, 0x4000, 8) | (ram, 0x5d45b0, 8), (unique, 0x1000009b, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 68 | 0x5d4d68 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 69 | 0x5d4d68 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xe3, 4) | inferred |
| 70 | 0x5d4d68 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xe3, 4) | inferred |
| 71 | 0x5d4d68 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xe3, 4) | inferred |
| 72 | 0x5d4d68 | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 73 | 0x5d4d68 | (register, 0x5040, 4) = copy((stack, 0xffffffffffffffa8, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 74 | 0x5d4d6c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5d4d6c | if ((unique, 0x31600, 1)) goto (ram, 0x5d4ce4, 1) |  | (ram, 0x5d4ce4, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x5d4d70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000176, 8) | exact |
| 77 | 0x5d4d70 | (unique, 0x10000176, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8) | inferred |
| 78 | 0x5d4d7c | (unique, 0x1000007b, 1) = int_and((unique, 0x4a100, 1), (const, 0xec, 1)) | (unique, 0x1000007b, 1) | (unique, 0x4a100, 1), (const, 0xec, 1) | inferred |
| 79 | 0x5d4d7c | (unique, 0x1000007c, 1) = int_or((unique, 0x1000007f, 1), (unique, 0x28200, 1)) | (unique, 0x1000007c, 1) | (unique, 0x1000007f, 1), (unique, 0x28200, 1) | inferred |
| 80 | 0x5d4d7c | (unique, 0x74700, 1) = int_or((unique, 0x1000007b, 1), (unique, 0x1000007c, 1)) | (unique, 0x74700, 1) | (unique, 0x1000007b, 1), (unique, 0x1000007c, 1) | inferred |
| 81 | 0x5d4d7c | (unique, 0x1000007f, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000007f, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 82 | 0x5d4d7c | (unique, 0x28200, 1) = int_left((register, 0x4010, 1), (const, 0x1, 1)) | (unique, 0x28200, 1) | (register, 0x4010, 1), (const, 0x1, 1) | inferred |
| 83 | 0x5d4d80 | *((unique, 0x1000017e, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017e, 8), (unique, 0x74700, 1) | exact |
| 84 | 0x5d4d80 | (unique, 0x1000017e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5d4c6c\n0x5d4ca8"]
    BB1["Block 1\n0x5d4cac\n0x5d4cb8"]
    BB2["Block 2\n0x5d4cbc\n0x5d4cc0"]
    BB3["Block 3\n0x5d4cc4\n0x5d4cc8"]
    BB4["Block 4\n0x5d4cf8\n0x5d4d38"]
    BB5["Block 5\n0x5d4d3c\n0x5d4d6c"]
    BB6["Block 6\n0x5d4ce4\n0x5d4d88"]
    BB7["Block 7\n0x5d4ce4\n0x5d4cf4"]
    BB8["Block 8\n0x5d4ce4\n0x5d4cf4"]
    BB9["Block 9\n0x5d4ccc\n0x5d4ccc"]
    BB10["Block 10\n0x5d4cd0\n0x5d4cdc"]
    BB11["Block 11\n0x5d4ce0\n0x5d4cf4"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d4c6c | 0x5d4ca8 | 0 | 2 |
| 1 | 0x5d4cac | 0x5d4cb8 | 1 | 1 |
| 2 | 0x5d4cbc | 0x5d4cc0 | 2 | 2 |
| 3 | 0x5d4cc4 | 0x5d4cc8 | 1 | 2 |
| 4 | 0x5d4cf8 | 0x5d4d38 | 1 | 2 |
| 5 | 0x5d4d3c | 0x5d4d6c | 1 | 2 |
| 6 | 0x5d4ce4 | 0x5d4d88 | 1 | 0 |
| 7 | 0x5d4ce4 | 0x5d4cf4 | 1 | 0 |
| 8 | 0x5d4ce4 | 0x5d4cf4 | 1 | 0 |
| 9 | 0x5d4ccc | 0x5d4ccc | 1 | 1 |
| 10 | 0x5d4cd0 | 0x5d4cdc | 2 | 2 |
| 11 | 0x5d4ce0 | 0x5d4cf4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5d4c6c\n0x5d4cab"]
    BB1["Block 1\n0x5d4cac\n0x5d4cbb"]
    BB2["Block 2\n0x5d4cbc\n0x5d4cc3"]
    BB3["Block 3\n0x5d4cc4\n0x5d4ccb"]
    BB4["Block 4\n0x5d4ccc\n0x5d4ccf"]
    BB5["Block 5\n0x5d4cd0\n0x5d4cdf"]
    BB6["Block 6\n0x5d4ce0\n0x5d4ce3"]
    BB7["Block 7\n0x5d4ce4\n0x5d4cf7"]
    BB8["Block 8\n0x5d4cf8\n0x5d4d3b"]
    BB9["Block 9\n0x5d4d3c\n0x5d4d6f"]
    BB10["Block 10\n0x5d4d70\n0x5d4d8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d4c6c | 0x5d4cab | 16 |
| 1 | 0x5d4cac | 0x5d4cbb | 4 |
| 2 | 0x5d4cbc | 0x5d4cc3 | 2 |
| 3 | 0x5d4cc4 | 0x5d4ccb | 2 |
| 4 | 0x5d4ccc | 0x5d4ccf | 1 |
| 5 | 0x5d4cd0 | 0x5d4cdf | 4 |
| 6 | 0x5d4ce0 | 0x5d4ce3 | 1 |
| 7 | 0x5d4ce4 | 0x5d4cf7 | 5 |
| 8 | 0x5d4cf8 | 0x5d4d3b | 17 |
| 9 | 0x5d4d3c | 0x5d4d6f | 13 |
| 10 | 0x5d4d70 | 0x5d4d8b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 8 |
| 3 | 9 |
| 2 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewNumGenerationsAllowed | typedef Int8 char |
| parameter | NewFireCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | bCreatedByScript | bool |
| parameter | bIgnoreMaterial | bool |
| parameter | MaxDownDist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31fe60, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x5d45b0, 8) |
| global_write | addr: (unique, 0x1000017e, 8) |

## Call Graph

```mermaid
flowchart LR
    TryToStartFireAtCoors["TryToStartFireAtCoors"]
    ProcessFire_caller["ProcessFire"]
    ProcessFire_caller --> TryToStartFireAtCoors
    TryToStartFireAtCoors_caller["TryToStartFireAtCoors"]
    TryToStartFireAtCoors_caller --> TryToStartFireAtCoors
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    TryToStartFireAtCoors -->|"call"| ProcessVerticalLine_callee
    StartFire_callee["StartFire"]
    TryToStartFireAtCoors -->|"call"| StartFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessFire` | `CFire` | `0x5d3ad4` |
| `TryToStartFireAtCoors` | `CCreepingFire` | `0x32d2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x5d4d2c` | No | Yes | ProcessVerticalLine |
| `StartFire` | `CFireManager` | `0x5d45b0` | `0x5d4d68` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947a10` | — | — | DATA | No | Yes |
| `0x32d2cc` | CCreepingFire::TryToStartFireAtCoors | CCreepingFire | COMPUTED_CALL | Yes | Yes |
| `0x878638` | — | — | INDIRECTION | No | Yes |
| `0x8cf9f0` | — | — | DATA | No | Yes |
| `0x5d4108` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCreepingFire`

```mermaid
classDiagram
    class CCreepingFire {
        undefined ?
        Update()
        TryToStartFireAtCoors()
        TryToStartFireAtCoors()
        SetReadyToBurn()
        Update()
    }
    note "No inheritance relations found"
```

