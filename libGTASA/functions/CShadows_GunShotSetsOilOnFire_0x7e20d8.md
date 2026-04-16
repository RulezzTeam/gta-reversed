# Function: `GunShotSetsOilOnFire`

> **Qualified Name:** `CShadows::GunShotSetsOilOnFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e20d8` |
| **Signature** | `void GunShotSetsOilOnFire(CVector * pShotStart, CVector * pShotEnd)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x7e20d8` .. `0x7e21ff` |

## Function Metadata

**Comment:**

Shadows.cpp:3851
DWARF DIE: 12802cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e20d8
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void GunShotSetsOilOnFire(CVector * pShotStart, CVector * pShotEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DistToLine @ 0x319cd0 | CCollision
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: StartFire @ 0x324160 | CFireManager
 * TYPE: CVector * | CVector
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
 * TYPE: CPermanentShadow * | CPermanentShadow
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: float | float
 */

/* Shadows.cpp:3851
   DWARF DIE: 12802cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShadows::GunShotSetsOilOnFire(CVector *pShotStart,CVector *pShotEnd)

{
  RwV3d vecLocation;
  long lVar1;
  int iVar2;
  int iVar3;
  CPermanentShadow *pCVar4;
  float fVar5;
  float fVar6;
  RwV3d local_70;
  RwV3d local_60;
  RwV3d local_50;
  
                    /* Unresolved local var: float SmallestDist@[???]
                       Unresolved local var: Int32 NearestOilSlick@[???]
                       Unresolved local var: CVector ShotEnd@[???]
                       Unresolved local var: CVector ShotStart@[???] */
  local_50.x = (pShotStart->super_RwV3d).x;
  local_50.y = (pShotStart->super_RwV3d).y;
  lVar1 = 0;
  local_50.z = (pShotStart->super_RwV3d).z * 0.27;
  fVar6 = 1.0;
  local_60.x = (pShotEnd->super_RwV3d).x;
  local_60.y = (pShotEnd->super_RwV3d).y;
  pCVar4 = aPermanentShadows;
  local_60.z = (pShotEnd->super_RwV3d).z * 0.27;
  iVar2 = -1;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
    if ((pCVar4->Type == '\b') || (iVar3 = iVar2, pCVar4->Type == '\x04')) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CVector OilCoors@[???]
                       Unresolved local var: float Dist@[???] */
      local_70.x = (pCVar4->Coors).super_RwV3d.x;
      local_70.y = (pCVar4->Coors).super_RwV3d.y;
      local_70.z = (pCVar4->Coors).super_RwV3d.z * 0.27;
      fVar5 = CCollision::DistToLine((CVector *)&local_50,(CVector *)&local_60,(CVector *)&local_70)
      ;
      iVar3 = (int)lVar1;
      if (fVar6 <= fVar5) {
        iVar3 = iVar2;
      }
      fVar6 = (float)NEON_fminnm(fVar5,fVar6);
    }
    lVar1 = lVar1 + 1;
    pCVar4 = pCVar4 + 1;
    iVar2 = iVar3;
  } while (lVar1 != 0x30);
  if (-1 < iVar3) {
    vecLocation = aPermanentShadows[iVar3].Coors.super_RwV3d;
    aPermanentShadows[iVar3].Type = '\x05';
    CFireManager::StartFire
              (&gFireManager,(CVector)vecLocation,1.8,'\0',(CEntity *)0x0,2000,'\0','\x01');
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e20d8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7e20f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x7e20f0` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7e20f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000083, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7e2104` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7e2104` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7e2104` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7e2104` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7e2104` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 9 | `0x7e2104` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000163, 8)` | Load value from memory address |
| 10 | `0x7e2104` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000173, 8)` | Load value from memory address |
| 11 | `0x7e210c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x7e2110` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 13 | `0x7e2118` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x7e2118` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7e2118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7e211c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (const, 0x3e8a3d71, 4)` | Floating-point multiplication |
| 17 | `0x7e2120` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 18 | `0x7e2128` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7e2128` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7e2128` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7e2128` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7e2128` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 23 | `0x7e2128` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000183, 8)` | Load value from memory address |
| 24 | `0x7e2128` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000193, 8)` | Load value from memory address |
| 25 | `0x7e2138` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7e213c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (const, 0x3e8a3d71, 4)` | Floating-point multiplication |
| 27 | `0x7e2144` | **COPY** | `(unique, 0x100001d7, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 28 | `0x7e2148` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x7e2148` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7e2148` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7e2148` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7e2148` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100001d7, 4), (unique, 0x100001db, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7e2148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7e2148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7e2148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7e2148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7e2148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7e2148` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7e2148` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7e214c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 41 | `0x7e2150` | **CBRANCH** | `` | `(ram, 0x7e215c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7e2154` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 43 | `0x7e2158` | **CBRANCH** | `` | `(ram, 0x7e2194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7e2158` | **COPY** | `(unique, 0x100001d3, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 45 | `0x7e215c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x7e215c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7e215c` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7e215c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000133, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7e2160` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7e2160` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7e2160` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7e2160` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7e2160` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7e2160` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7e2160` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 56 | `0x7e2160` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8)` | Load value from memory address |
| 57 | `0x7e2160` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8)` | Load value from memory address |
| 58 | `0x7e2164` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7e2168` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7e217c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (const, 0x3e8a3d71, 4)` | Floating-point multiplication |
| 61 | `0x7e2184` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319cd0, 8), (unique, 0x100001e3, 8), (unique, 0x100001eb, 8),...` | Direct function call |
| 62 | `0x7e2184` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4048, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7e2184` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7e2184` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7e2184` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7e2184` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7e2184` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7e2184` | **CAST** | `(unique, 0x100001e3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x7e2184` | **CAST** | `(unique, 0x100001eb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 70 | `0x7e2184` | **CAST** | `(unique, 0x100001f3, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 71 | `0x7e2188` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 72 | `0x7e218c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7e218c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001cb, 4), (unique, 0x100001cf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7e218c` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x7e218c` | **COPY** | `(unique, 0x100001cb, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 76 | `0x7e218c` | **COPY** | `(unique, 0x100001cf, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 77 | `0x7e2190` | **CALLOTHER** | `(unique, 0x100001fb, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5120, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 78 | `0x7e2190` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| 79 | `0x7e2194` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 80 | `0x7e2194` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7e2194` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100001d3, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7e2194` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7e2194` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7e2194` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7e2194` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7e2194` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7e2194` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7e2198` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x30, 8)` | Integer inequality comparison (!=) |
| 89 | `0x7e219c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x7e21a0` | **CBRANCH** | `` | `(ram, 0x7e2148, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x7e21a0` | **COPY** | `(unique, 0x100001db, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 92 | `0x7e21a4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 93 | `0x7e21a4` | **CBRANCH** | `` | `(ram, 0x7e21e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7e21a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x7e21a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 96 | `0x7e21ac` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7e21ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x7e21b8` | **LOAD** | `(unique, 0x10000049, 12)` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8)` | Load value from memory address |
| 99 | `0x7e21b8` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7e21b8` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7e21bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 102 | `0x7e21bc` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xdf6ab0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7e21bc` | **PTRADD** | `(unique, 0x100000e3, 8)` | `(unique, 0x1000006b, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x7e21bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e3, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7e21e4` | **CALL** | `` | `(ram, 0x324160, 8), (unique, 0x1000005b, 8), (unique, 0x100001ff, 12)...` | Direct function call |
| 106 | `0x7e21e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7e21e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7e21e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7e21e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7e21e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7e21e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7e21e4` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7e21e4` | **CAST** | `(unique, 0x100001ff, 12)` | `(unique, 0x10000049, 12)` | Type cast without changing bit representation |
| 114 | `0x7e21fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pShotEnd | (register, 0x4008, 8) | ? | — | 732 | 765 | 33 |
| vecLocation | (unique, 0x10000049, 12) | ? | — | 646 | 791 | 145 |
| pShotStart | (register, 0x4000, 8) | ? | — | 729 | 758 | 29 |
| local_70 | (register, 0x4048, 8) | ? | — | 647 | 776 | 129 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 651 | 651 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 650 | 651 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 647 | 650 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 648 | 651 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 648 | 648 | 0 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 465 | 749 | 284 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 83 | 465 | 382 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 465 | 773 | 308 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 339 | 631 | 292 |
| iVar3 | (unique, 0x100001cb, 4) | ? | — | 339 | 781 | 442 |
| iVar3 | (unique, 0x100001cf, 4) | ? | — | 339 | 782 | 443 |
| iVar3 | (unique, 0x100001d3, 4) | ? | — | 631 | 783 | 152 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 203 | 785 | 582 |
| iVar2 | (unique, 0x100001d7, 4) | ? | — | 632 | 784 | 152 |
| iVar2 | (unique, 0x100001db, 4) | ? | — | 632 | 785 | 153 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 632 | 783 | 151 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 178 | 459 | 281 |
| lVar1 | (register, 0x4098, 8) | ? | — | 178 | 459 | 281 |
| lVar1 | (register, 0x4098, 8) | ? | — | 51 | 459 | 408 |
| local_50 | (register, 0x4040, 8) | ? | — | 671 | 760 | 89 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 667 | 671 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 667 | 670 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 668 | 671 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 668 | 668 | 0 |
| fVar6 | (register, 0x5120, 4) | ? | — | 174 | 635 | 461 |
| fVar6 | (register, 0x5120, 4) | ? | — | 599 | 624 | 25 |
| fVar6 | (register, 0x5120, 4) | ? | — | 624 | 625 | 1 |
| fVar6 | (register, 0x5120, 4) | ? | — | 625 | 790 | 165 |
| local_60 | (register, 0x4040, 8) | ? | — | 661 | 767 | 106 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 657 | 661 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 657 | 660 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 658 | 661 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 658 | 658 | 0 |
| fVar5 | (register, 0x5000, 4) | ? | — | 156 | 635 | 479 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pShotEnd | CVector * | 1 |
| pShotStart | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7e2148 | MULTIEQUAL@0x7e2194 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7e2194 | MULTIEQUAL@0x7e2148, INDIRECT@0x7e21e4 |
| pCVar4 | (register, 0x40b0, 8) | 0x7e2148 | PTRSUB@0x7e2148, PTRSUB@0x7e215c, PTRSUB@0x7e2160, PTRSUB@0x7e2160, PTRADD@0x7e219c |
| iVar3 | (unique, 0x3b200, 4) | 0x7e218c | MULTIEQUAL@0x7e2194 |
| iVar3 | (register, 0x40a0, 4) | 0x7e2194 | COPY@0x7e21a0, INT_SLESS@0x7e21a4, INT_SEXT@0x7e21a8, INT_SEXT@0x7e21a8 |
| iVar2 | (register, 0x40a0, 4) | 0x7e2148 | COPY@0x7e2158, COPY@0x7e218c |
| lVar1 | (register, 0x4098, 8) | 0x7e2148 | SUBPIECE@0x7e218c, INT_ADD@0x7e2194 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x7e2148 | INDIRECT@0x7e2184, MULTIEQUAL@0x7e2194 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x7e2194 | MULTIEQUAL@0x7e2148, INDIRECT@0x7e21e4 |
| fVar6 | (register, 0x5120, 4) | 0x7e2148 | FLOAT_LESSEQUAL@0x7e2188, CALLOTHER@0x7e2190, MULTIEQUAL@0x7e2194 |
| fVar6 | (register, 0x5120, 4) | 0x7e2194 | MULTIEQUAL@0x7e2148 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x7e2148 | INDIRECT@0x7e2184, MULTIEQUAL@0x7e2194 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x7e2194 | MULTIEQUAL@0x7e2148, INDIRECT@0x7e21e4 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 92

## Decompiler AST

Nodes: 241 | Edges: 240

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e20d8 | — |
| block_1 | BlockNode | B1 | 0x7e2148 | — |
| block_2 | BlockNode | B2 | 0x7e2154 | — |
| block_3 | BlockNode | B3 | 0x7e215c | — |
| block_4 | BlockNode | B4 | 0x7e218c | — |
| block_5 | BlockNode | B5 | 0x7e218c | — |
| block_6 | BlockNode | B6 | 0x7e2194 | — |
| block_7 | BlockNode | B7 | 0x7e21a4 | — |
| block_8 | BlockNode | B8 | 0x7e21a8 | — |
| block_9 | BlockNode | B9 | 0x7e21e8 | — |
| stmt_0 | StmtNode | assignment | 0x7e20d8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7e20f0 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e20f0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e20f0 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000083, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e2104 | 4 |
| expr_9 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e2104 | 5 |
| expr_11 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e2104 | 6 |
| expr_13 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e2104 | 7 |
| expr_15 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e2104 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7e2104 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000163, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7e2104 | 10 |
| expr_21 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000173, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e210c | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e2110 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | load | 0x7e2118 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e2118 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e2118 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009b, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e211c | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4), (const, 0x3e8a3d71, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e2120 | 17 |
| expr_35 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e2128 | 18 |
| expr_37 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e2128 | 19 |
| expr_39 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e2128 | 20 |
| expr_41 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e2128 | 21 |
| expr_43 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e2128 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | load | 0x7e2128 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000183, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7e2128 | 24 |
| expr_49 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000193, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e2138 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e213c | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4), (const, 0x3e8a3d71, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e2144 | 27 |
| expr_55 | ExprNode | (unique, 0x100001d7, 4) (register, 0x40a0, 4) | — | — |
| stmt_56 | StmtNode | load | 0x7e2148 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e2148 | 29 |
| expr_59 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e2148 | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e2148 | 31 |
| expr_63 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e2148 | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 4) (unique, 0x100001d7, 4), (unique, 0x100001db, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e2148 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x7e2148 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x7e2148 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa0, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x7e2148 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x7e2148 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x7e2148 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x7e2148 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x3a, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e214c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x7e2150 | 41 |
| expr_83 | ExprNode | None (ram, 0x7e215c, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e2154 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x7e2158 | 43 |
| expr_87 | ExprNode | None (ram, 0x7e2194, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e2158 | 44 |
| expr_89 | ExprNode | (unique, 0x100001d3, 4) (register, 0x40a0, 4) | — | — |
| stmt_90 | StmtNode | load | 0x7e215c | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e215c | 46 |
| expr_93 | ExprNode | (unique, 0x1000010b, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e215c | 47 |
| expr_95 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e215c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000133, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e2160 | 49 |
| expr_99 | ExprNode | (unique, 0x1000019b, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e2160 | 50 |
| expr_101 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e2160 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e2160 | 52 |
| expr_105 | ExprNode | (unique, 0x100001b3, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e2160 | 53 |
| expr_107 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e2160 | 54 |
| expr_109 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001bb, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e2160 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_112 | StmtNode | load | 0x7e2160 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x100001ab, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7e2160 | 57 |
| expr_115 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x100001c3, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e2164 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e2168 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e217c | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (unique, 0x48f00, 4), (const, 0x3e8a3d71, 4) | — | — |
| stmt_122 | StmtNode | call | 0x7e2184 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (ram, 0x319cd0, 8), (unique, 0x100001e3, 8), (unique, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x7e2184 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4048, 8), (const, 0x9c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e2184 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (const, 0x9c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e2184 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x9c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e2184 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x9c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e2184 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x9c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e2184 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e2184 | 68 |
| expr_137 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e2184 | 69 |
| expr_139 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e2184 | 70 |
| expr_141 | ExprNode | (unique, 0x100001f3, 8) (register, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e2188 | 71 |
| expr_143 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x7e218c | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e218c | 73 |
| expr_147 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001cb, 4), (unique, 0x100001cf, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e218c | 74 |
| expr_149 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e218c | 75 |
| expr_151 | ExprNode | (unique, 0x100001cb, 4) (register, 0x4098, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e218c | 76 |
| expr_153 | ExprNode | (unique, 0x100001cf, 4) (register, 0x40a0, 4) | — | — |
| stmt_154 | StmtNode | call | 0x7e2190 | 77 |
| expr_155 | ExprNode | (unique, 0x100001fb, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_156 | StmtNode | assignment | 0x7e2190 | 78 |
| expr_157 | ExprNode | (register, 0x5120, 4) (unique, 0x100001fb, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e2194 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e2194 | 80 |
| expr_161 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e2194 | 81 |
| expr_163 | ExprNode | (register, 0x40a0, 4) (unique, 0x100001d3, 4), (unique, 0x3b200, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e2194 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x7e2194 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x7e2194 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x7e2194 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x7e2194 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x7e2194 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x7e2198 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x30, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e219c | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x7e21a0 | 90 |
| expr_181 | ExprNode | None (ram, 0x7e2148, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e21a0 | 91 |
| expr_183 | ExprNode | (unique, 0x100001db, 4) (register, 0x40a0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e21a4 | 92 |
| expr_185 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x40a0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x7e21a4 | 93 |
| expr_187 | ExprNode | None (ram, 0x7e21e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e21a8 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (register, 0x40a0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e21a8 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (register, 0x40a0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e21ac | 96 |
| expr_193 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e21ac | 97 |
| expr_195 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000063, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_196 | StmtNode | load | 0x7e21b8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000049, 12) (const, 0x1b1, 4), (unique, 0x1000014b, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e21b8 | 99 |
| expr_199 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e21b8 | 100 |
| expr_201 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | store | 0x7e21bc | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e21bc | 102 |
| expr_205 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xdf6ab0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e21bc | 103 |
| expr_207 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x1000006b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_208 | StmtNode | assignment | 0x7e21bc | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e3, 8), (const, 0x3a, 8) | — | — |
| stmt_210 | StmtNode | call | 0x7e21e4 | 105 |
| expr_211 | ExprNode | None (ram, 0x324160, 8), (unique, 0x1000005b, 8), (unique, 0x100001ff, 12), (... | — | — |
| stmt_212 | StmtNode | assignment | 0x7e21e4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xff, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e21e4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xff, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e21e4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xff, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e21e4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xff, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e21e4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xff, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e21e4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xff, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e21e4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e21e4 | 113 |
| expr_227 | ExprNode | (unique, 0x100001ff, 12) (unique, 0x10000049, 12) | — | — |
| stmt_228 | StmtNode | return | 0x7e21fc | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e20d8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x7e20f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x7e20f0 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7e20f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000083, 8), (const, 0x8, 8) | inferred |
| 4 | 0x7e2104 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7e2104 | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7e2104 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7e2104 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x4, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x4, 8) | inferred |
| 8 | 0x7e2104 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 9 | 0x7e2104 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000163, 8) | exact |
| 10 | 0x7e2104 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000173, 8) | exact |
| 11 | 0x7e210c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x7e2110 | (register, 0x40a0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a0, 4) | (const, 0xffffffff, 4) | inferred |
| 13 | 0x7e2118 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x7e2118 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7e2118 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009b, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7e211c | (register, 0x5000, 4) = float_mult((unique, 0x48f00, 4), (const, 0x3e8a3d71, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (const, 0x3e8a3d71, 4) | inferred |
| 17 | 0x7e2120 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 18 | 0x7e2128 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7e2128 | (unique, 0x10000183, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7e2128 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7e2128 | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x4, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (const, 0x4, 8) | inferred |
| 22 | 0x7e2128 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 23 | 0x7e2128 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000183, 8) | exact |
| 24 | 0x7e2128 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000193, 8) | exact |
| 25 | 0x7e2138 | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 26 | 0x7e213c | (register, 0x5000, 4) = float_mult((unique, 0x48f00, 4), (const, 0x3e8a3d71, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (const, 0x3e8a3d71, 4) | inferred |
| 27 | 0x7e2144 | (unique, 0x100001d7, 4) = copy((register, 0x40a0, 4)) | (unique, 0x100001d7, 4) | (register, 0x40a0, 4) | inferred |
| 28 | 0x7e2148 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x7e2148 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x7e2148 | (register, 0x40b0, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x7e2148 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 32 | 0x7e2148 | (register, 0x40a0, 4) = phi((unique, 0x100001d7, 4), (unique, 0x100001db, 4)) | (register, 0x40a0, 4) | (unique, 0x100001d7, 4), (unique, 0x100001db, 4) | inferred |
| 33 | 0x7e2148 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 34 | 0x7e2148 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 35 | 0x7e2148 | (stack, 0xffffffffffffffa0, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 36 | 0x7e2148 | (stack, 0xffffffffffffffa8, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 37 | 0x7e2148 | (stack, 0xffffffffffffffb0, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 38 | 0x7e2148 | (stack, 0xffffffffffffffb8, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 39 | 0x7e2148 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x3a, 8) | inferred |
| 40 | 0x7e214c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 41 | 0x7e2150 | if ((register, 0x108, 1)) goto (ram, 0x7e215c, 1) |  | (ram, 0x7e215c, 1), (register, 0x108, 1) | inferred |
| 42 | 0x7e2154 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 43 | 0x7e2158 | if ((register, 0x108, 1)) goto (ram, 0x7e2194, 1) |  | (ram, 0x7e2194, 1), (register, 0x108, 1) | inferred |
| 44 | 0x7e2158 | (unique, 0x100001d3, 4) = copy((register, 0x40a0, 4)) | (unique, 0x100001d3, 4) | (register, 0x40a0, 4) | inferred |
| 45 | 0x7e215c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x7e215c | (unique, 0x1000010b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7e215c | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7e215c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000133, 8), (const, 0x8, 8) | inferred |
| 49 | 0x7e2160 | (unique, 0x1000019b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7e2160 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7e2160 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7e2160 | (unique, 0x100001b3, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7e2160 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7e2160 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x4, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100001bb, 8), (const, 0x4, 8) | inferred |
| 55 | 0x7e2160 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 56 | 0x7e2160 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100001ab, 8) | exact |
| 57 | 0x7e2160 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x100001c3, 8) | exact |
| 58 | 0x7e2164 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 59 | 0x7e2168 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 60 | 0x7e217c | (register, 0x5000, 4) = float_mult((unique, 0x48f00, 4), (const, 0x3e8a3d71, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (const, 0x3e8a3d71, 4) | inferred |
| 61 | 0x7e2184 | (register, 0x5000, 4) = (ram, 0x319cd0, 8)((unique, 0x100001e3, 8), (unique, 0x100001eb, 8), (unique, 0x100001f3, 8)) | (register, 0x5000, 4) | (ram, 0x319cd0, 8), (unique, 0x100001e3, 8), (unique, 0x100001eb, 8... | inferred |
| 62 | 0x7e2184 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4048, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4048, 8), (const, 0x9c, 4) | inferred |
| 63 | 0x7e2184 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x9c, 4) | inferred |
| 64 | 0x7e2184 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x9c, 4) | inferred |
| 65 | 0x7e2184 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x9c, 4) | inferred |
| 66 | 0x7e2184 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x9c, 4) | inferred |
| 67 | 0x7e2184 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9c, 4) | inferred |
| 68 | 0x7e2184 | (unique, 0x100001e3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e3, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x7e2184 | (unique, 0x100001eb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001eb, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x7e2184 | (unique, 0x100001f3, 8) = cast((register, 0x8, 8)) | (unique, 0x100001f3, 8) | (register, 0x8, 8) | inferred |
| 71 | 0x7e2188 | (register, 0x100, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x7e218c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 73 | 0x7e218c | (unique, 0x3b200, 4) = phi((unique, 0x100001cb, 4), (unique, 0x100001cf, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001cb, 4), (unique, 0x100001cf, 4) | inferred |
| 74 | 0x7e218c | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 75 | 0x7e218c | (unique, 0x100001cb, 4) = copy((register, 0x4098, 4)) | (unique, 0x100001cb, 4) | (register, 0x4098, 4) | inferred |
| 76 | 0x7e218c | (unique, 0x100001cf, 4) = copy((register, 0x40a0, 4)) | (unique, 0x100001cf, 4) | (register, 0x40a0, 4) | inferred |
| 77 | 0x7e2190 | (unique, 0x100001fb, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x100001fb, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 78 | 0x7e2190 | (register, 0x5120, 4) = cast((unique, 0x100001fb, 4)) | (register, 0x5120, 4) | (unique, 0x100001fb, 4) | inferred |
| 79 | 0x7e2194 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 80 | 0x7e2194 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 81 | 0x7e2194 | (register, 0x40a0, 4) = phi((unique, 0x100001d3, 4), (unique, 0x3b200, 4)) | (register, 0x40a0, 4) | (unique, 0x100001d3, 4), (unique, 0x3b200, 4) | inferred |
| 82 | 0x7e2194 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 83 | 0x7e2194 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 84 | 0x7e2194 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 85 | 0x7e2194 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 86 | 0x7e2194 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 87 | 0x7e2194 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 88 | 0x7e2198 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x30, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x30, 8) | inferred |
| 89 | 0x7e219c | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 90 | 0x7e21a0 | if ((register, 0x108, 1)) goto (ram, 0x7e2148, 1) |  | (ram, 0x7e2148, 1), (register, 0x108, 1) | inferred |
| 91 | 0x7e21a0 | (unique, 0x100001db, 4) = copy((register, 0x40a0, 4)) | (unique, 0x100001db, 4) | (register, 0x40a0, 4) | inferred |
| 92 | 0x7e21a4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x40a0, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x40a0, 4) | inferred |
| 93 | 0x7e21a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7e21e8, 1) |  | (ram, 0x7e21e8, 1), (unique, 0x30c00, 1) | inferred |
| 94 | 0x7e21a8 | (register, 0x4040, 8) = int_sext((register, 0x40a0, 4)) | (register, 0x4040, 8) | (register, 0x40a0, 4) | inferred |
| 95 | 0x7e21a8 | (register, 0x4040, 8) = int_sext((register, 0x40a0, 4)) | (register, 0x4040, 8) | (register, 0x40a0, 4) | inferred |
| 96 | 0x7e21ac | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 97 | 0x7e21ac | (unique, 0x24100, 8) = ptradd((unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (unique, 0x10000063, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 98 | 0x7e21b8 | (unique, 0x10000049, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000049, 12) | (const, 0x1b1, 4), (unique, 0x1000014b, 8) | exact |
| 99 | 0x7e21b8 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7e21b8 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7e21bc | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 102 | 0x7e21bc | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xdf6ab0, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xdf6ab0, 8) | inferred |
| 103 | 0x7e21bc | (unique, 0x100000e3, 8) = ptradd((unique, 0x1000006b, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100000e3, 8) | (unique, 0x1000006b, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 104 | 0x7e21bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e3, 8), (const, 0x3a, 8) | inferred |
| 105 | 0x7e21e4 | (ram, 0x324160, 8)((unique, 0x1000005b, 8), (unique, 0x100001ff, 12), (const, 0x3fe66666, 4), (const, 0x0, 1), (const, 0x0, 8), (const, 0x7d0, 4), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x324160, 8), (unique, 0x1000005b, 8), (unique, 0x100001ff, 1... | inferred |
| 106 | 0x7e21e4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xff, 4) | inferred |
| 107 | 0x7e21e4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xff, 4) | inferred |
| 108 | 0x7e21e4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xff, 4) | inferred |
| 109 | 0x7e21e4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xff, 4) | inferred |
| 110 | 0x7e21e4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xff, 4) | inferred |
| 111 | 0x7e21e4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xff, 4) | inferred |
| 112 | 0x7e21e4 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 113 | 0x7e21e4 | (unique, 0x100001ff, 12) = cast((unique, 0x10000049, 12)) | (unique, 0x100001ff, 12) | (unique, 0x10000049, 12) | inferred |
| 114 | 0x7e21fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7e20d8\n0x7e2144"]
    BB1["Block 1\n0x7e2148\n0x7e2150"]
    BB2["Block 2\n0x7e2154\n0x7e2158"]
    BB3["Block 3\n0x7e215c\n0x7e218c"]
    BB4["Block 4\n0x7e218c\n0x7e218c"]
    BB5["Block 5\n0x7e218c\n0x7e2190"]
    BB6["Block 6\n0x7e2194\n0x7e21a0"]
    BB7["Block 7\n0x7e21a4\n0x7e21a4"]
    BB8["Block 8\n0x7e21a8\n0x7e21e4"]
    BB9["Block 9\n0x7e21e8\n0x7e21fc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e20d8 | 0x7e2144 | 0 | 1 |
| 1 | 0x7e2148 | 0x7e2150 | 2 | 2 |
| 2 | 0x7e2154 | 0x7e2158 | 1 | 2 |
| 3 | 0x7e215c | 0x7e218c | 2 | 2 |
| 4 | 0x7e218c | 0x7e218c | 1 | 1 |
| 5 | 0x7e218c | 0x7e2190 | 2 | 1 |
| 6 | 0x7e2194 | 0x7e21a0 | 2 | 2 |
| 7 | 0x7e21a4 | 0x7e21a4 | 1 | 2 |
| 8 | 0x7e21a8 | 0x7e21e4 | 1 | 1 |
| 9 | 0x7e21e8 | 0x7e21fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7e20d8\n0x7e2147"]
    BB1["Block 1\n0x7e2148\n0x7e2153"]
    BB2["Block 2\n0x7e2154\n0x7e215b"]
    BB3["Block 3\n0x7e215c\n0x7e2193"]
    BB4["Block 4\n0x7e2194\n0x7e21a3"]
    BB5["Block 5\n0x7e21a4\n0x7e21a7"]
    BB6["Block 6\n0x7e21a8\n0x7e21e7"]
    BB7["Block 7\n0x7e21e8\n0x7e21ff"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e20d8 | 0x7e2147 | 28 |
| 1 | 0x7e2148 | 0x7e2153 | 3 |
| 2 | 0x7e2154 | 0x7e215b | 2 |
| 3 | 0x7e215c | 0x7e2193 | 14 |
| 4 | 0x7e2194 | 0x7e21a3 | 4 |
| 5 | 0x7e21a4 | 0x7e21a7 | 1 |
| 6 | 0x7e21a8 | 0x7e21e7 | 16 |
| 7 | 0x7e21e8 | 0x7e21ff | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 1 | 3 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pShotEnd | CVector * |
| parameter | pShotStart | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319cd0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324160, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GunShotSetsOilOnFire["GunShotSetsOilOnFire"]
    GunShotSetsOilOnFire_caller["GunShotSetsOilOnFire"]
    GunShotSetsOilOnFire_caller --> GunShotSetsOilOnFire
    DistToLine_callee["DistToLine"]
    GunShotSetsOilOnFire -->|"call"| DistToLine_callee
    None_callee[""]
    GunShotSetsOilOnFire -->|"call"| None_callee
    StartFire_callee["StartFire"]
    GunShotSetsOilOnFire -->|"call"| StartFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GunShotSetsOilOnFire` | `CShadows` | `0x31fe90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DistToLine` | `CCollision` | `0x319cd0` | `0x7e2184` | No | Yes | DistToLine |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7e2190` | No | No |  |
| `StartFire` | `CFireManager` | `0x324160` | `0x7e21e4` | No | Yes | StartFire |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940ff8` | — | — | DATA | No | Yes |
| `0x31fe9c` | CShadows::GunShotSetsOilOnFire | CShadows | COMPUTED_CALL | Yes | Yes |
| `0x886ab0` | — | — | INDIRECTION | No | Yes |
| `0x90bde0` | — | — | DATA | No | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

