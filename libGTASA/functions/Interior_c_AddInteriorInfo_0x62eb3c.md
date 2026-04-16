# Function: `AddInteriorInfo`

> **Qualified Name:** `Interior_c::AddInteriorInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62eb3c` |
| **Signature** | `bool8 AddInteriorInfo(Interior_c * this, int32 type, float tileX, float tileY, int32 dir, CEntity * pNoCollisionEntity)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x62eb3c` .. `0x62eccb` |

## Function Metadata

**Comment:**

Interior.cpp:1914
DWARF DIE: b3a67c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 AddInteriorInfo(Interior_c * this, int32 type, float tileX, float tileY, int32 dir, CEntity * pNoCollisionEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62eb3c
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: bool8 AddInteriorInfo(Interior_c * this, int32 type, float tileX, float tileY, int32 dir, CEntity * pNoCollisionEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: RwV3dTransformVectors @ 0x31b2c0 | (global)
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
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: CEntity * | CEntity
 * TYPE: CInteriorAttr * | CInteriorAttr
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:1914
   DWARF DIE: b3a67c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 AddInteriorInfo(Interior_c * this, int32 type, float tileX, float
   tileY, int32 dir, CEntity * pNoCollisionEntity) */

bool8 __thiscall
Interior_c::AddInteriorInfo
          (Interior_c *this,int32 type,float tileX,float tileY,int32 dir,CEntity *pNoCollisionEntity
          )

{
  char cVar1;
  uint uVar2;
  CInteriorAttr *pCVar3;
  InteriorInfo_t *pIVar4;
  RwV3d local_60;
  RwV3d local_50;
  
  if ('\x0f' < this->m_numInteriorInfos) {
    return '\0';
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwV3d pos@[???]
                       Unresolved local var: RwV3d vec@[???]
                       Begin: inline void GetTileCentre(Interior_c * this, float x, float y, RwV3d *
                       centre) */
  pCVar3 = this->m_box;
  local_50.x = tileX + (float)(int)-(uint)pCVar3->m_width * 0.5 + 0.5;
  local_50.y = tileY + (float)(int)-(uint)pCVar3->m_depth * 0.5 + 0.5;
  local_50.z = (float)(int)-(uint)pCVar3->m_height * 0.5;
  RwV3dTransformPoints(&local_50,&local_50,1,&this->m_mat);
  local_60.z = 0.0;
  local_50.z = local_50.z + 0.8;
  local_60.x = 0.0;
  local_60.y = 0.0;
  switch(dir) {
  case 0:
    uVar2 = 0xbf800000;
    break;
  case 1:
    local_60.x = 1.0;
    goto LAB_0062ec38;
  case 2:
    uVar2 = 0x3f800000;
    break;
  case 3:
    local_60.x = -1.0;
LAB_0062ec38:
    local_60.y = 0.0;
    goto switchD_0062ec0c_default;
  case -1:
    goto switchD_0062ec0c_caseD_ffffffff;
  default:
    goto switchD_0062ec0c_default;
  }
  local_60._0_8_ = (ulong)uVar2 << 0x20;
switchD_0062ec0c_default:
  RwV3dTransformVectors(&local_60,&local_60,1,&this->m_mat);
switchD_0062ec0c_caseD_ffffffff:
  pIVar4 = this->m_interiorInfos + this->m_numInteriorInfos;
  pIVar4->type = (int8)type;
  (pIVar4->pos).z = local_50.z;
  (pIVar4->pos).x = local_50.x;
  (pIVar4->pos).y = local_50.y;
  cVar1 = this->m_numInteriorInfos;
  this->m_interiorInfos[cVar1].dir.z = local_60.z;
  this->m_interiorInfos[cVar1].dir.x = local_60.x;
  this->m_interiorInfos[cVar1].dir.y = local_60.y;
  cVar1 = this->m_numInteriorInfos;
  this->m_interiorInfos[cVar1].beingUsed = '\0';
  this->m_interiorInfos[cVar1].pNoCollisionEntity = pNoCollisionEntity;
  this->m_numInteriorInfos = this->m_numInteriorInfos + '\x01';
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62eb3c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x62eb3c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62eb58` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x62eb58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x435, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x62eb6c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xf, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 5 | `0x62eb6c` | **CBRANCH** | `` | `(ram, 0x62ec18, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6 | `0x62eb70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x62eb70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x62eb78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x62eb7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x62eb80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x62eb80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x62eb84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x62eb90` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 14 | `0x62eb90` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x62eb94` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x1000023a, 4)` | P-code operation |
| 16 | `0x62eb94` | **CAST** | `(unique, 0x1000023a, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 17 | `0x62eb98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 18 | `0x62eb98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 19 | `0x62eb9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 20 | `0x62eba4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x62eba4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x62eba8` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 23 | `0x62eba8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x62ebac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000023e, 4)` | P-code operation |
| 25 | `0x62ebac` | **CAST** | `(unique, 0x1000023e, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 26 | `0x62ebb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 27 | `0x62ebb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 28 | `0x62ebb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 29 | `0x62ebbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x62ebbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x62ebc0` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 32 | `0x62ebc0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x62ebc4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000242, 4)` | P-code operation |
| 34 | `0x62ebc4` | **CAST** | `(unique, 0x10000242, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 35 | `0x62ebc8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 36 | `0x62ebd0` | **CALL** | `` | `(ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 37 | `0x62ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x62ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x62ebd0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x62ebe8` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x62ebec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 42 | `0x62ebf4` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 43 | `0x62ebf4` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x62ebf4` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x62ec0c` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 46 | `0x62ec10` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 47 | `0x62ec14` | **BRANCH** | `` | `(ram, 0x62ec2c, 1)` | Unconditional jump to target address |
| 48 | `0x62ec20` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 49 | `0x62ec24` | **BRANCH** | `` | `(ram, 0x62ec38, 1)` | Unconditional jump to target address |
| 50 | `0x62ec28` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 51 | `0x62ec2c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x62ec2c` | **INT_LEFT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x1000002a, 8), (const, 0x20, 4)` | Left bit shift |
| 53 | `0x62ec2c` | **INT_ZEXT** | `(unique, 0x1000002a, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x62ec30` | **BRANCH** | `` | `(ram, 0x62ec3c, 1)` | Unconditional jump to target address |
| 55 | `0x62ec34` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 56 | `0x62ec38` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x62ec38` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 58 | `0x62ec38` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x62ec38` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 60 | `0x62ec3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x62ec4c` | **CALL** | `` | `(ram, 0x31b2c0, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0...` | Direct function call |
| 62 | `0x62ec4c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x62ec4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x62ec4c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x62ec4c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x62ec4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x62ec50` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x62ec50` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 69 | `0x62ec50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x62ec50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x62ec50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x62ec50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x62ec50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x62ec50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x435, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x62ec60` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x62ec60` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x62ec64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 78 | `0x62ec64` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x62ec64` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x62ec6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 81 | `0x62ec6c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x62ec6c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100001d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x62ec74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000202, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 84 | `0x62ec74` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x62ec74` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x62ec74` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x62ec74` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x62ec74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000212, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 89 | `0x62ec78` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x62ec78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x435, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x62ec78` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 92 | `0x62ec78` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 93 | `0x62ec88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 94 | `0x62ec88` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x62ec88` | **PTRADD** | `(unique, 0x10000182, 8)` | `(unique, 0x100000fa, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x62ec88` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x62ec88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x62ec90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000222, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 99 | `0x62ec90` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x62ec90` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000112, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x62ec90` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x62ec90` | **SUBPIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x62ec90` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x1000019a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x62ec90` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x62ec90` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x1000019a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x62ec90` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000022a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x62ec90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000232, 8), (stack, 0xffffffffffffffa...` | Store value to memory address |
| 108 | `0x62ec94` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x62ec94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x435, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x62ec94` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 111 | `0x62ec94` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 112 | `0x62eca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 113 | `0x62eca0` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x62eca0` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000142, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x62eca0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001aa, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x62eca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 117 | `0x62eca4` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x62eca4` | **PTRADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000015a, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x62eca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ba, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x62eca8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x62eca8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x435, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x62ecac` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 123 | `0x62ecb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 124 | `0x62ecb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x435, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x62ecc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 126 | `0x62ecc8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 127 | `0x62ecc8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 128 | `0x62ecc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (register, 0x5000, 4) | ? | — | 91 | 625 | 534 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 625 | 627 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 626 | 627 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 237 | 627 | 390 |
| pIVar4 | (register, 0x4040, 8) | ? | — | 712 | 740 | 28 |
| pNoCollisionEntity | (register, 0x4018, 8) | ? | — | 262 | 262 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 617 | 731 | 114 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 614 | 617 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 612 | 617 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 616 | 617 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 616 | 618 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 618 | 746 | 128 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 50 | 680 | 630 |
| uVar2 | (register, 0x4040, 4) | ? | — | 598 | 670 | 72 |
| uVar2 | (register, 0x4040, 4) | ? | — | 597 | 598 | 1 |
| uVar2 | (register, 0x4040, 4) | ? | — | 598 | 599 | 1 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 239 | 744 | 505 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 253 | 753 | 500 |
| tileX | (register, 0x5000, 4) | ? | — | 90 | 90 | 0 |
| type | (register, 0x4008, 4) | ? | — | 388 | 388 | 0 |
| dir | (register, 0x4010, 4) | ? | — | 204 | 204 | 0 |
| this | (register, 0x4000, 8) | ? | — | 673 | 711 | 38 |
| tileY | (register, 0x5020, 4) | ? | — | 109 | 109 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pNoCollisionEntity | CEntity * | 1 |
| tileX | float | 1 |
| type | typedef int32 sdword | 1 |
| dir | typedef int32 sdword | 1 |
| this | Interior_c * | 1 |
| tileY | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x62ec50 | STORE@0x62ec74 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x62ec3c | INDIRECT@0x62ec4c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x62ec50 | SUBPIECE@0x62ec90, SUBPIECE@0x62ec90 |
| uVar2 | (register, 0x4040, 4) | 0x62ec2c | INT_ZEXT@0x62ec2c |

### SSA Def-Use Graph

Nodes: 23 | Edges: 62

## Decompiler AST

Nodes: 270 | Edges: 269

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62eb3c | — |
| block_1 | BlockNode | B1 | 0x62ec18 | — |
| block_2 | BlockNode | B2 | 0x62eb70 | — |
| block_3 | BlockNode | B3 | 0x62ec34 | — |
| block_4 | BlockNode | B4 | 0x62ec28 | — |
| block_5 | BlockNode | B5 | 0x62ec20 | — |
| block_6 | BlockNode | B6 | 0x62ec38 | — |
| block_7 | BlockNode | B7 | 0x62ec10 | — |
| block_8 | BlockNode | B8 | 0x62ec2c | — |
| block_9 | BlockNode | B9 | 0x62ec3c | — |
| block_10 | BlockNode | B10 | 0x62ec50 | — |
| stmt_0 | StmtNode | assignment | 0x62eb3c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62eb3c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x62eb58 | 2 |
| expr_5 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62eb58 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x435, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62eb6c | 4 |
| expr_9 | ExprNode | (unique, 0x2800, 1) (const, 0xf, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x62eb6c | 5 |
| expr_11 | ExprNode | None (ram, 0x62ec18, 1), (unique, 0x2800, 1) | — | — |
| stmt_12 | StmtNode | load | 0x62eb70 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x62eb70 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x62eb78 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62eb7c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x62eb80 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x62eb80 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62eb84 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x62eb90 | 13 |
| expr_27 | ExprNode | (unique, 0x56900, 4) (register, 0x4048, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x62eb90 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x62eb94 | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (unique, 0x1000023a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x62eb94 | 16 |
| expr_33 | ExprNode | (unique, 0x1000023a, 4) (unique, 0x56900, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x62eb98 | 17 |
| expr_35 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x62eb98 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x62eb9c | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_40 | StmtNode | load | 0x62eba4 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x62eba4 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x62eba8 | 22 |
| expr_45 | ExprNode | (unique, 0x56900, 4) (register, 0x4048, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x62eba8 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x62ebac | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (unique, 0x1000023e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x62ebac | 25 |
| expr_51 | ExprNode | (unique, 0x1000023e, 4) (unique, 0x56900, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x62ebb0 | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x62ebb0 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x62ebb4 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_58 | StmtNode | load | 0x62ebbc | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x62ebbc | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x62ebc0 | 31 |
| expr_63 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x62ebc0 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x62ebc4 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (unique, 0x10000242, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x62ebc4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000242, 4) (unique, 0x56900, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x62ebc8 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_72 | StmtNode | call | 0x62ebd0 | 36 |
| expr_73 | ExprNode | None (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_74 | StmtNode | assignment | 0x62ebd0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x87, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x62ebd0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5000, 4), (const, 0x87, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x62ebd0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0x87, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x62ebe8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x62ebec | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x62ebf4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x62ebf4 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x62ebf4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x62ec0c | 45 |
| expr_91 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x62ec10 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (const, 0xbf800000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x62ec14 | 47 |
| expr_95 | ExprNode | None (ram, 0x62ec2c, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x62ec20 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (const, 0x3f800000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x62ec24 | 49 |
| expr_99 | ExprNode | None (ram, 0x62ec38, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x62ec28 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (const, 0x3f800000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x62ec2c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x62ec2c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x1000002a, 8), (const, 0x20, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x62ec2c | 53 |
| expr_107 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4040, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x62ec30 | 54 |
| expr_109 | ExprNode | None (ram, 0x62ec3c, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x62ec34 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (const, 0xbf800000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x62ec38 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x62ec38 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x62ec38 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x62ec38 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x4040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x62ec3c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | call | 0x62ec4c | 61 |
| expr_123 | ExprNode | None (ram, 0x31b2c0, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0x1,... | — | — |
| stmt_124 | StmtNode | assignment | 0x62ec4c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xd2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x62ec4c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xd2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x62ec4c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xd2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x62ec4c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xd2, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x62ec4c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0xd2, 4) | — | — |
| stmt_134 | StmtNode | load | 0x62ec50 | 67 |
| expr_135 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x62ec50 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x62ec50 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x62ec50 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x62ec50 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x62ec50 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x62ec50 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x62ec50 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x435, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x62ec60 | 75 |
| expr_151 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x5b8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x62ec60 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (unique, 0x100000aa, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_154 | StmtNode | store | 0x62ec64 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ca, 8), (unique, 0x74700, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x62ec64 | 78 |
| expr_157 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x62ec64 | 79 |
| expr_159 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | store | 0x62ec6c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c2, 8), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x62ec6c | 81 |
| expr_163 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x62ec6c | 82 |
| expr_165 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100001d2, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | store | 0x62ec74 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000202, 8), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x62ec74 | 84 |
| expr_169 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x62ec74 | 85 |
| expr_171 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x62ec74 | 86 |
| expr_173 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x62ec74 | 87 |
| expr_175 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000020a, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | store | 0x62ec74 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000212, 8), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_178 | StmtNode | load | 0x62ec78 | 89 |
| expr_179 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x62ec78 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x435, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x62ec78 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x62ec78 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_186 | StmtNode | store | 0x62ec88 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x62ec88 | 94 |
| expr_189 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x5b8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x62ec88 | 95 |
| expr_191 | ExprNode | (unique, 0x10000182, 8) (unique, 0x100000fa, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_192 | StmtNode | assignment | 0x62ec88 | 96 |
| expr_193 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x62ec88 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018a, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | store | 0x62ec90 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000222, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x62ec90 | 99 |
| expr_199 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x5b8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x62ec90 | 100 |
| expr_201 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000112, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_202 | StmtNode | assignment | 0x62ec90 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x62ec90 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa0, 8), (const, 0x4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x62ec90 | 103 |
| expr_207 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x1000019a, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x62ec90 | 104 |
| expr_209 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x62ec90 | 105 |
| expr_211 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x1000019a, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x62ec90 | 106 |
| expr_213 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000022a, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | store | 0x62ec90 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000232, 8), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_216 | StmtNode | load | 0x62ec94 | 108 |
| expr_217 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x62ec94 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x435, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x62ec94 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x62ec94 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_224 | StmtNode | store | 0x62eca0 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x62eca0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x5b8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x62eca0 | 114 |
| expr_229 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000142, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_230 | StmtNode | assignment | 0x62eca0 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001aa, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | store | 0x62eca4 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x62eca4 | 117 |
| expr_235 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x5b8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x62eca4 | 118 |
| expr_237 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000015a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x62eca4 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ba, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | load | 0x62eca8 | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x62eca8 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x435, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x62ecac | 122 |
| expr_245 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | store | 0x62ecb0 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x62ecb0 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x435, 8) | — | — |
| stmt_250 | StmtNode | return | 0x62ecc8 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x62ecc8 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x62ecc8 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | return | 0x62ecc8 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62eb3c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x62eb3c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x62eb58 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x62eb58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x435, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x435, 8) | inferred |
| 4 | 0x62eb6c | (unique, 0x2800, 1) = int_sless((const, 0xf, 1), (unique, 0x4ab00, 1)) | (unique, 0x2800, 1) | (const, 0xf, 1), (unique, 0x4ab00, 1) | inferred |
| 5 | 0x62eb6c | if ((unique, 0x2800, 1)) goto (ram, 0x62ec18, 1) |  | (ram, 0x62ec18, 1), (unique, 0x2800, 1) | inferred |
| 6 | 0x62eb70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x62eb70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x62eb78 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 9 | 0x62eb7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 10 | 0x62eb80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x62eb80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 12 | 0x62eb84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 13 | 0x62eb90 | (unique, 0x56900, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x56900, 4) | (register, 0x4048, 4) | inferred |
| 14 | 0x62eb90 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x62eb94 | (register, 0x5060, 4) = int2float((unique, 0x1000023a, 4)) | (register, 0x5060, 4) | (unique, 0x1000023a, 4) | inferred |
| 16 | 0x62eb94 | (unique, 0x1000023a, 4) = cast((unique, 0x56900, 4)) | (unique, 0x1000023a, 4) | (unique, 0x56900, 4) | inferred |
| 17 | 0x62eb98 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 18 | 0x62eb98 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 19 | 0x62eb9c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 20 | 0x62eba4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x62eba4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 22 | 0x62eba8 | (unique, 0x56900, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x56900, 4) | (register, 0x4048, 4) | inferred |
| 23 | 0x62eba8 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x62ebac | (register, 0x5000, 4) = int2float((unique, 0x1000023e, 4)) | (register, 0x5000, 4) | (unique, 0x1000023e, 4) | inferred |
| 25 | 0x62ebac | (unique, 0x1000023e, 4) = cast((unique, 0x56900, 4)) | (unique, 0x1000023e, 4) | (unique, 0x56900, 4) | inferred |
| 26 | 0x62ebb0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 27 | 0x62ebb0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 28 | 0x62ebb4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 29 | 0x62ebbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x62ebbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 31 | 0x62ebc0 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 32 | 0x62ebc0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x62ebc4 | (register, 0x5000, 4) = int2float((unique, 0x10000242, 4)) | (register, 0x5000, 4) | (unique, 0x10000242, 4) | inferred |
| 34 | 0x62ebc4 | (unique, 0x10000242, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000242, 4) | (unique, 0x56900, 4) | inferred |
| 35 | 0x62ebc8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 36 | 0x62ebd0 | (ram, 0x331990, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x331990, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 37 | 0x62ebd0 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x87, 4) | inferred |
| 38 | 0x62ebd0 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5000, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4), (const, 0x87, 4) | inferred |
| 39 | 0x62ebd0 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x87, 4) | inferred |
| 40 | 0x62ebe8 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x62ebec | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffb8, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3f4ccccd, 4) | inferred |
| 42 | 0x62ebf4 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 43 | 0x62ebf4 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x62ebf4 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x62ec0c | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 46 | 0x62ec10 | (register, 0x4040, 4) = copy((const, 0xbf800000, 4)) | (register, 0x4040, 4) | (const, 0xbf800000, 4) | inferred |
| 47 | 0x62ec14 | branch((ram, 0x62ec2c, 1)) |  | (ram, 0x62ec2c, 1) | inferred |
| 48 | 0x62ec20 | (register, 0x4040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x4040, 4) | (const, 0x3f800000, 4) | inferred |
| 49 | 0x62ec24 | branch((ram, 0x62ec38, 1)) |  | (ram, 0x62ec38, 1) | inferred |
| 50 | 0x62ec28 | (register, 0x4040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x4040, 4) | (const, 0x3f800000, 4) | inferred |
| 51 | 0x62ec2c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 52 | 0x62ec2c | (stack, 0xffffffffffffffa0, 8) = int_left((unique, 0x1000002a, 8), (const, 0x20, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x1000002a, 8), (const, 0x20, 4) | inferred |
| 53 | 0x62ec2c | (unique, 0x1000002a, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x1000002a, 8) | (register, 0x4040, 4) | inferred |
| 54 | 0x62ec30 | branch((ram, 0x62ec3c, 1)) |  | (ram, 0x62ec3c, 1) | inferred |
| 55 | 0x62ec34 | (register, 0x4040, 4) = copy((const, 0xbf800000, 4)) | (register, 0x4040, 4) | (const, 0xbf800000, 4) | inferred |
| 56 | 0x62ec38 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 57 | 0x62ec38 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 58 | 0x62ec38 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 59 | 0x62ec38 | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x4040, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x4040, 4) | inferred |
| 60 | 0x62ec3c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 61 | 0x62ec4c | (ram, 0x31b2c0, 8)((register, 0x8, 8), (register, 0x8, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x31b2c0, 8), (register, 0x8, 8), (register, 0x8, 8), (const,... | inferred |
| 62 | 0x62ec4c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xd2, 4) | inferred |
| 63 | 0x62ec4c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xd2, 4) | inferred |
| 64 | 0x62ec4c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xd2, 4) | inferred |
| 65 | 0x62ec4c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xd2, 4) | inferred |
| 66 | 0x62ec4c | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0xd2, 4) | inferred |
| 67 | 0x62ec50 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x62ec50 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 69 | 0x62ec50 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 70 | 0x62ec50 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 71 | 0x62ec50 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 72 | 0x62ec50 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 73 | 0x62ec50 | (stack, 0xffffffffffffffb8, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 74 | 0x62ec50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x435, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x435, 8) | inferred |
| 75 | 0x62ec60 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x5b8, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x5b8, 8) | inferred |
| 76 | 0x62ec60 | (register, 0x4040, 8) = ptradd((unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (register, 0x4040, 8) | (unique, 0x100000aa, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 77 | 0x62ec64 | *((unique, 0x100001ca, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ca, 8), (unique, 0x74700, 1) | exact |
| 78 | 0x62ec64 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 79 | 0x62ec64 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 80 | 0x62ec6c | *((unique, 0x100000c2, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c2, 8), (stack, 0xfffffffffffff... | exact |
| 81 | 0x62ec6c | (unique, 0x100001d2, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001d2, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 82 | 0x62ec6c | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x8, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100001d2, 8), (const, 0x8, 8) | inferred |
| 83 | 0x62ec74 | *((unique, 0x10000202, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000202, 8), (stack, 0xfffffffffffff... | exact |
| 84 | 0x62ec74 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100001fa, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 85 | 0x62ec74 | (unique, 0x10000202, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 86 | 0x62ec74 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000020a, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 87 | 0x62ec74 | (unique, 0x10000212, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x4, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000020a, 8), (const, 0x4, 8) | inferred |
| 88 | 0x62ec74 | *((unique, 0x10000212, 8)) = (stack, 0xffffffffffffffb4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000212, 8), (stack, 0xfffffffffffff... | exact |
| 89 | 0x62ec78 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x62ec78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x435, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x435, 8) | inferred |
| 91 | 0x62ec78 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 92 | 0x62ec78 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 93 | 0x62ec88 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 94 | 0x62ec88 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x5b8, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x5b8, 8) | inferred |
| 95 | 0x62ec88 | (unique, 0x10000182, 8) = ptradd((unique, 0x100000fa, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000182, 8) | (unique, 0x100000fa, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 96 | 0x62ec88 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x10, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x10, 8) | inferred |
| 97 | 0x62ec88 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018a, 8), (const, 0x8, 8) | inferred |
| 98 | 0x62ec90 | *((unique, 0x10000222, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000222, 8), (stack, 0xfffffffffffff... | exact |
| 99 | 0x62ec90 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x5b8, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x5b8, 8) | inferred |
| 100 | 0x62ec90 | (unique, 0x1000019a, 8) = ptradd((unique, 0x10000112, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000112, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 101 | 0x62ec90 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x0, 4) | inferred |
| 102 | 0x62ec90 | (stack, 0xffffffffffffffa4, 4) = subpiece((stack, 0xffffffffffffffa0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa0, 8), (const, 0x4, 4) | inferred |
| 103 | 0x62ec90 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x10, 8)) | (unique, 0x1000021a, 8) | (unique, 0x1000019a, 8), (const, 0x10, 8) | inferred |
| 104 | 0x62ec90 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 105 | 0x62ec90 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x10, 8)) | (unique, 0x1000022a, 8) | (unique, 0x1000019a, 8), (const, 0x10, 8) | inferred |
| 106 | 0x62ec90 | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x4, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000022a, 8), (const, 0x4, 8) | inferred |
| 107 | 0x62ec90 | *((unique, 0x10000232, 8)) = (stack, 0xffffffffffffffa4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000232, 8), (stack, 0xfffffffffffff... | exact |
| 108 | 0x62ec94 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x62ec94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x435, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x435, 8) | inferred |
| 110 | 0x62ec94 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 111 | 0x62ec94 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 112 | 0x62eca0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 113 | 0x62eca0 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x5b8, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x5b8, 8) | inferred |
| 114 | 0x62eca0 | (unique, 0x100001aa, 8) = ptradd((unique, 0x10000142, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000142, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 115 | 0x62eca0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001aa, 8), (const, 0x1, 8) | inferred |
| 116 | 0x62eca4 | *((unique, 0xc200, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | exact |
| 117 | 0x62eca4 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x5b8, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x5b8, 8) | inferred |
| 118 | 0x62eca4 | (unique, 0x100001ba, 8) = ptradd((unique, 0x1000015a, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000015a, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 119 | 0x62eca4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ba, 8), (const, 0x20, 8) | inferred |
| 120 | 0x62eca8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x62eca8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x435, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x435, 8) | inferred |
| 122 | 0x62ecac | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 123 | 0x62ecb0 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 124 | 0x62ecb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x435, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x435, 8) | inferred |
| 125 | 0x62ecc8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 126 | 0x62ecc8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 127 | 0x62ecc8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 128 | 0x62ecc8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x62eb3c\n0x62eb6c"]
    BB1["Block 1\n0x62ec18\n0x62ecc8"]
    BB2["Block 2\n0x62eb70\n0x62ec0c"]
    BB3["Block 3\n0x62ec34\n0x62ec34"]
    BB4["Block 4\n0x62ec28\n0x62ec28"]
    BB5["Block 5\n0x62ec20\n0x62ec24"]
    BB6["Block 6\n0x62ec38\n0x62ec38"]
    BB7["Block 7\n0x62ec10\n0x62ec14"]
    BB8["Block 8\n0x62ec2c\n0x62ec30"]
    BB9["Block 9\n0x62ec3c\n0x62ec4c"]
    BB10["Block 10\n0x62ec50\n0x62ecc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB9
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62eb3c | 0x62eb6c | 0 | 2 |
| 1 | 0x62ec18 | 0x62ecc8 | 1 | 0 |
| 2 | 0x62eb70 | 0x62ec0c | 1 | 6 |
| 3 | 0x62ec34 | 0x62ec34 | 1 | 1 |
| 4 | 0x62ec28 | 0x62ec28 | 1 | 1 |
| 5 | 0x62ec20 | 0x62ec24 | 1 | 1 |
| 6 | 0x62ec38 | 0x62ec38 | 2 | 1 |
| 7 | 0x62ec10 | 0x62ec14 | 1 | 1 |
| 8 | 0x62ec2c | 0x62ec30 | 2 | 1 |
| 9 | 0x62ec3c | 0x62ec4c | 3 | 1 |
| 10 | 0x62ec50 | 0x62ecc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x62eb3c\n0x62eb6f"]
    BB1["Block 1\n0x62eb70\n0x62ebfb"]
    BB2["Block 2\n0x62ebfc\n0x62ec0b"]
    BB3["Block 3\n0x62ec0c\n0x62ec0f"]
    BB4["Block 4\n0x62ec10\n0x62ec17"]
    BB5["Block 5\n0x62ec18\n0x62ec1f"]
    BB6["Block 6\n0x62ec20\n0x62ec27"]
    BB7["Block 7\n0x62ec28\n0x62ec2b"]
    BB8["Block 8\n0x62ec2c\n0x62ec33"]
    BB9["Block 9\n0x62ec34\n0x62ec37"]
    BB10["Block 10\n0x62ec38\n0x62ec3b"]
    BB11["Block 11\n0x62ec3c\n0x62ec4f"]
    BB12["Block 12\n0x62ec50\n0x62ecb3"]
    BB13["Block 13\n0x62ecb4\n0x62eccb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB12
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB13
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62eb3c | 0x62eb6f | 13 |
| 1 | 0x62eb70 | 0x62ebfb | 35 |
| 2 | 0x62ebfc | 0x62ec0b | 4 |
| 3 | 0x62ec0c | 0x62ec0f | 1 |
| 4 | 0x62ec10 | 0x62ec17 | 2 |
| 5 | 0x62ec18 | 0x62ec1f | 2 |
| 6 | 0x62ec20 | 0x62ec27 | 2 |
| 7 | 0x62ec28 | 0x62ec2b | 1 |
| 8 | 0x62ec2c | 0x62ec33 | 2 |
| 9 | 0x62ec34 | 0x62ec37 | 1 |
| 10 | 0x62ec38 | 0x62ec3b | 1 |
| 11 | 0x62ec3c | 0x62ec4f | 5 |
| 12 | 0x62ec50 | 0x62ecb3 | 25 |
| 13 | 0x62ecb4 | 0x62eccb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 2 | 9 |
| 2 | 10 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 6 | 0..5 | 10, 7, 5, 4, 3, 9 | out_edges=6 |
| indirect_branch | 2 | 0x62ec0c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pNoCollisionEntity | CEntity * |
| parameter | tileX | float |
| parameter | type | typedef int32 sdword |
| parameter | dir | typedef int32 sdword |
| parameter | this | Interior_c * |
| parameter | tileY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x31b2c0, 8) |
| global_write | addr: (unique, 0x100001ca, 8) |
| global_write | addr: (unique, 0x100000c2, 8) |
| global_write | addr: (unique, 0x10000202, 8) |
| global_write | addr: (unique, 0x10000212, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000222, 8) |
| global_write | addr: (unique, 0x10000232, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddInteriorInfo["AddInteriorInfo"]
    AddInteriorInfo_caller["AddInteriorInfo"]
    AddInteriorInfo_caller --> AddInteriorInfo
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    AddInteriorInfo -->|"call"| RwV3dTransformPoints_callee
    RwV3dTransformVectors_callee["RwV3dTransformVectors"]
    AddInteriorInfo -->|"call"| RwV3dTransformVectors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x62ebd0` | No | Yes | RwV3dTransformPoints |
| `RwV3dTransformVectors` | `—` | `0x31b2c0` | `0x62ec4c` | No | Yes | RwV3dTransformVectors |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ec40` | — | — | DATA | No | Yes |
| `0x31b72c` | Interior_c::AddInteriorInfo | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a6d0` | — | — | INDIRECTION | No | Yes |
| `0x8d8410` | — | — | DATA | No | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

