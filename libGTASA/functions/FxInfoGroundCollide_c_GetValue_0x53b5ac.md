# Function: `GetValue`

> **Qualified Name:** `FxInfoGroundCollide_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53b5ac` |
| **Signature** | `void GetValue(FxInfoGroundCollide_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoGroundCollide_c` |
| **Class** | `FxInfoGroundCollide_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 147 |
| **Body Range** | `0x53b5ac` .. `0x53b7f7` |

## Function Metadata

**Comment:**

fxInfo.cpp:1286
DWARF DIE: 776be5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoGroundCollide_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53b5ac
 * Qualified namespace: FxInfoGroundCollide_c
 * Class / struct (namespace): FxInfoGroundCollide_c
 * Signature: void GetValue(FxInfoGroundCollide_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: GetVal @ 0x324c30 | FxInterpInfo32_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RwV3dNormalize @ 0x32e070 | (global)
 * CALLEE: RwV3dLength @ 0x32ce20 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: void * | void
 * TYPE: FxInfoGroundCollide_c * | FxInfoGroundCollide_c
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
 * TYPE: bool | bool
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

/* fxInfo.cpp:1286
   DWARF DIE: 776be5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoGroundCollide_c * this, float st, float pt, float
   dt, float len, bool8 useConst, void * settings) */

void __thiscall
FxInfoGroundCollide_c::GetValue
          (FxInfoGroundCollide_c *this,float st,float pt,float dt,float len,bool8 useConst,
          void *settings)

{
  bool bVar1;
  int iVar2;
  RwReal RVar3;
  float fVar4;
  RwV3d local_108;
  RwV3d local_f8;
  float local_e8;
  float fStack_e4;
  float local_e0;
  CEntity *pCStack_a8;
  CColPoint CStack_a0;
  CVector local_70;
  
                    /* Unresolved local var: float time@[???]
                       Unresolved local var: bool isCollision@[???]
                       Unresolved local var: CEntity * testEntity@[???]
                       Unresolved local var: CColPoint testColPoint@[???]
                       Unresolved local var: CVector testCoords@[???]
                       Unresolved local var: float groundLevel@[???]
                       Unresolved local var: RwV3d groundNormal@[???] */
  local_70.super_RwV3d.x = *(RwReal *)settings;
  local_70.super_RwV3d.y = *(RwReal *)((long)settings + 4);
  fVar4 = st / len;
  if ((this->super_FxInfo_c).m_timeModeParticle != '\0') {
    fVar4 = pt;
  }
  local_70.super_RwV3d.z = *(float *)((long)settings + 8);
  bVar1 = CWorld::ProcessVerticalLine
                    (&local_70,local_70.super_RwV3d.z - *(float *)((long)settings + 0x14),&CStack_a0
                     ,&pCStack_a8,true,false,false,false,false,false,(CStoredCollPoly *)0x0);
  if (((bVar1) && (CStack_a0.m_vecPosition.super_RwV3d.z <= local_70.super_RwV3d.z)) &&
     (*(float *)((long)settings + 8) < CStack_a0.m_vecPosition.super_RwV3d.z)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float[16] values@[DW_OP_breg31(sp): +56]
                       Unresolved local var: float twoCosTheta@[???]
                       Unresolved local var: float speedMult@[???]
                       Unresolved local var: RwV3d randomVec@[???]
                       Unresolved local var: RwV3d inRay@[???]
                       Unresolved local var: float origLen@[???] */
    FxInterpInfo32_c::GetVal(&this->m_interpInfo,&local_e8,fVar4);
    fVar4 = CStack_a0.m_vecNormal.super_RwV3d.x * *(float *)((long)settings + 0xc) +
            *(float *)((long)settings + 0x10) * CStack_a0.m_vecNormal.super_RwV3d.y +
            *(float *)((long)settings + 0x14) * CStack_a0.m_vecNormal.super_RwV3d.z;
    local_e8 = local_e8 * (fVar4 + fVar4);
    local_f8.x = *(float *)((long)settings + 0xc) - local_e8 * CStack_a0.m_vecNormal.super_RwV3d.x;
    local_f8.y = *(float *)((long)settings + 0x10) - local_e8 * CStack_a0.m_vecNormal.super_RwV3d.y;
    local_f8.z = *(float *)((long)settings + 0x14) - local_e8 * CStack_a0.m_vecNormal.super_RwV3d.z;
    iVar2 = rand();
    local_108.x = (float)(iVar2 % 10000) * 0.0002 + -1.0;
    iVar2 = rand();
    local_108.y = (float)(iVar2 % 10000) * 0.0002 + -1.0;
    iVar2 = rand();
    local_108.z = (float)(iVar2 % 10000) * 0.0002 + -1.0;
    RwV3dNormalize(&local_108,&local_108);
    fVar4 = local_e0 * dt * 5.0;
    local_108.x = local_108.x * fVar4;
    local_108.y = local_108.y * fVar4;
    local_108.z = local_108.z * fVar4;
    RVar3 = RwV3dLength(&local_f8);
    local_f8.x = local_f8.x + local_108.x;
    local_f8.y = local_f8.y + local_108.y;
    local_f8.z = local_f8.z + local_108.z;
    RwV3dNormalize(&local_f8,&local_f8);
    *(RwReal *)((long)settings + 8) = CStack_a0.m_vecPosition.super_RwV3d.z;
    *(float *)((long)settings + 0xc) = fStack_e4 * RVar3 * local_f8.x;
    *(float *)((long)settings + 0x10) = fStack_e4 * RVar3 * local_f8.y;
    *(float *)((long)settings + 0x14) = fStack_e4 * RVar3 * local_f8.z;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53b5d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000177, 8)` | Load value from memory address |
| 1 | `0x53b5d0` | **CAST** | `(unique, 0x10000177, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 2 | `0x53b5d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x53b5d8` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53b5d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000107, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53b5e4` | **INT_ADD** | `(unique, 0x10000187, 8)` | `(unique, 0x1000017f, 8), (const, 0x4, 8)` | Integer addition |
| 6 | `0x53b5e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x53b5e4` | **CAST** | `(unique, 0x1000017f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 8 | `0x53b5e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 9 | `0x53b5e8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 10 | `0x53b5ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x53b5f0` | **CBRANCH** | `` | `(ram, 0x53b5f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x53b5f0` | **COPY** | `(unique, 0x1000016f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 13 | `0x53b5f0` | **COPY** | `(unique, 0x10000173, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 14 | `0x53b5f4` | **MULTIEQUAL** | `(unique, 0x1000006c, 4)` | `(unique, 0x1000016f, 4), (unique, 0x10000173, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x53b5f8` | **INT_ADD** | `(unique, 0x10000197, 8)` | `(unique, 0x1000018f, 8), (const, 0x8, 8)` | Integer addition |
| 16 | `0x53b5f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x53b5f8` | **CAST** | `(unique, 0x1000018f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 18 | `0x53b5f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 19 | `0x53b5fc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53b600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x53b604` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x53b60c` | **INT_ADD** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000019f, 8), (const, 0x14, 8)` | Integer addition |
| 23 | `0x53b60c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x53b60c` | **CAST** | `(unique, 0x1000019f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 25 | `0x53b60c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 26 | `0x53b61c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 27 | `0x53b630` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (register, 0x4000, 8), (register, 0x5000, 4), (un...` | Direct function call |
| 28 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x48f00, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x48f00, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x53b630` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x53b634` | **CBRANCH** | `` | `(ram, 0x53b7d8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 39 | `0x53b644` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point less-than-or-equal |
| 40 | `0x53b644` | **CBRANCH** | `` | `(ram, 0x53b7d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 41 | `0x53b648` | **INT_ADD** | `(unique, 0x100001b7, 8)` | `(unique, 0x100001af, 8), (const, 0x8, 8)` | Integer addition |
| 42 | `0x53b648` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x53b648` | **CAST** | `(unique, 0x100001af, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 44 | `0x53b648` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001b7, 8)` | Type cast without changing bit representation |
| 45 | `0x53b64c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point less-than |
| 46 | `0x53b650` | **CBRANCH** | `` | `(ram, 0x53b7d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x53b65c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x53b660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x53b668` | **CALL** | `` | `(ram, 0x324c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 50 | `0x53b668` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x53b668` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x53b668` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x53b668` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x53b668` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x53b668` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x53b66c` | **INT_ADD** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (const, 0xc, 8)` | Integer addition |
| 57 | `0x53b66c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 58 | `0x53b66c` | **INT_ADD** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001cf, 8), (const, 0x10, 8)` | Integer addition |
| 59 | `0x53b66c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 60 | `0x53b66c` | **CAST** | `(unique, 0x100001bf, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 61 | `0x53b66c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 62 | `0x53b66c` | **CAST** | `(unique, 0x100001cf, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 63 | `0x53b66c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001d7, 8)` | Type cast without changing bit representation |
| 64 | `0x53b670` | **INT_ADD** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (const, 0x14, 8)` | Integer addition |
| 65 | `0x53b670` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x53b670` | **CAST** | `(unique, 0x100001df, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 67 | `0x53b670` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 68 | `0x53b678` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 69 | `0x53b67c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 70 | `0x53b67c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 71 | `0x53b680` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 72 | `0x53b680` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x53b684` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point addition |
| 74 | `0x53b688` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff18, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 75 | `0x53b68c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 76 | `0x53b68c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 77 | `0x53b690` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 78 | `0x53b690` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 79 | `0x53b694` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 80 | `0x53b694` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 81 | `0x53b6a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 82 | `0x53b6a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x53b6a0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x5020, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x53b6a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5040, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x53b6a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x53b6a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x53b6a0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x53b6a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x53b6c8` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 90 | `0x53b6cc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 91 | `0x53b6d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| 92 | `0x53b6d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 93 | `0x53b6dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 94 | `0x53b6dc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5000, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x53b6dc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x53b6dc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x53b6dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x53b6dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x53b6dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x53b6dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x53b6dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x53b6f0` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 103 | `0x53b6f4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 104 | `0x53b6f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| 105 | `0x53b6f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 106 | `0x53b700` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 107 | `0x53b700` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x53b700` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5000, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x53b700` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x53b700` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x53b700` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x53b700` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x53b700` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x53b700` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x53b700` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x53b714` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 117 | `0x53b718` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 118 | `0x53b71c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| 119 | `0x53b71c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 120 | `0x53b720` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x53b724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x53b72c` | **CALL** | `` | `(ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 123 | `0x53b72c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x53b72c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x53b72c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x53b72c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x53b72c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x53b72c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x53b72c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x53b72c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x53b72c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x53b72c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x53b73c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x53b740` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 135 | `0x53b744` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 136 | `0x53b748` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffef8, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 137 | `0x53b754` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffefc, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 138 | `0x53b760` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff00, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 139 | `0x53b768` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32ce20, 8), (unique, 0x23700, 8)` | Direct function call |
| 140 | `0x53b768` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5020, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x53b768` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5020, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x53b768` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5000, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x53b768` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x53b768` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x53b768` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x53b768` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x53b768` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x53b768` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x53b778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x53b77c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x53b780` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xfffffffffffffef8, 4)` | Floating-point addition |
| 152 | `0x53b790` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xfffffffffffffefc, 4)` | Floating-point addition |
| 153 | `0x53b79c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point addition |
| 154 | `0x53b7a4` | **CALL** | `` | `(ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 155 | `0x53b7a4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x53b7a4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x53b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x53b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x5000, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x53b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x5000, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x53b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5000, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x53b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x53b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x53b7a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x53b7b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff08, 4)` | Floating-point multiplication |
| 165 | `0x53b7b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff1c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 166 | `0x53b7bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff0c, 4)` | Floating-point multiplication |
| 167 | `0x53b7c4` | **INT_ADD** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001ef, 8), (const, 0x8, 8)` | Integer addition |
| 168 | `0x53b7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff68, 4)` | Store value to memory address |
| 169 | `0x53b7c4` | **INT_ADD** | `(unique, 0x10000207, 8)` | `(unique, 0x100001ff, 8), (const, 0xc, 8)` | Integer addition |
| 170 | `0x53b7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 171 | `0x53b7c4` | **CAST** | `(unique, 0x100001ef, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 172 | `0x53b7c4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 173 | `0x53b7c4` | **CAST** | `(unique, 0x100001ff, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 174 | `0x53b7c4` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000207, 8)` | Type cast without changing bit representation |
| 175 | `0x53b7c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point multiplication |
| 176 | `0x53b7cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff1c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 177 | `0x53b7d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff1c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 178 | `0x53b7d4` | **INT_ADD** | `(unique, 0x10000217, 8)` | `(unique, 0x1000020f, 8), (const, 0x10, 8)` | Integer addition |
| 179 | `0x53b7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 180 | `0x53b7d4` | **INT_ADD** | `(unique, 0x10000227, 8)` | `(unique, 0x1000021f, 8), (const, 0x14, 8)` | Integer addition |
| 181 | `0x53b7d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 182 | `0x53b7d4` | **CAST** | `(unique, 0x1000020f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 183 | `0x53b7d4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000217, 8)` | Type cast without changing bit representation |
| 184 | `0x53b7d4` | **CAST** | `(unique, 0x1000021f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 185 | `0x53b7d4` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 186 | `0x53b7f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| FLOAT_DIV | Floating-point division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_SREM | Signed integer remainder / modulo |
| INT2FLOAT | P-code operation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_e8 | (register, 0x5060, 4) | ? | — | 271 | 280 | 9 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1753 | 1753 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1753 | 1754 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 271 | 1754 | 1483 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 1771 | 1771 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 1771 | 1772 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 1772 | 1773 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 1773 | 1774 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 1774 | 1775 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 1775 | 1776 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 423 | 1776 | 1353 |
| fVar4 | (unique, 0x1000006c, 4) | ? | — | 226 | 1562 | 1336 |
| fVar4 | (unique, 0x1000016f, 4) | ? | — | 1562 | 1986 | 424 |
| fVar4 | (unique, 0x10000173, 4) | ? | — | 1562 | 1987 | 425 |
| fVar4 | (register, 0x5000, 4) | ? | — | 428 | 459 | 31 |
| fVar4 | (register, 0x5080, 4) | ? | — | 265 | 266 | 1 |
| st | (register, 0x5000, 4) | ? | — | 55 | 55 | 0 |
| dt | (register, 0x5040, 4) | ? | — | 423 | 423 | 0 |
| iVar2 | (register, 0x4000, 4) | ? | — | 289 | 315 | 26 |
| iVar2 | (register, 0x4000, 4) | ? | — | 332 | 346 | 14 |
| iVar2 | (register, 0x4000, 4) | ? | — | 358 | 372 | 14 |
| RVar3 | (register, 0x5000, 4) | ? | — | 467 | 585 | 118 |
| local_70 | (unique, 0x48f00, 4) | ? | — | 40 | 1816 | 1776 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1816 | 1817 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1817 | 1818 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1818 | 1819 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1819 | 1820 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1820 | 1821 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1821 | 1822 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1822 | 1823 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1823 | 1823 | 0 |
| pt | (register, 0x5020, 4) | ? | — | 1987 | 1987 | 0 |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |
| len | (register, 0x5060, 4) | ? | — | 55 | 55 | 0 |
| settings | (register, 0x4010, 8) | ? | — | 1988 | 2009 | 21 |
| this | (register, 0x4000, 8) | ? | — | 1973 | 1978 | 5 |
| local_108 | (register, 0x5000, 4) | ? | — | 328 | 1702 | 1374 |
| local_108 | (register, 0x5020, 4) | ? | — | 433 | 1705 | 1272 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 1702 | 1703 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 1703 | 1704 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 433 | 1704 | 1271 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 503 | 1706 | 1203 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 1706 | 1706 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 136 | 141 | 5 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 1780 | 1780 | 0 |
| CStack_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 168 | 1780 | 1612 |
| fStack_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 1762 | 1762 | 0 |
| fStack_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 1762 | 1763 | 1 |
| fStack_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 569 | 1763 | 1194 |
| local_f8 | (register, 0x5000, 4) | ? | — | 503 | 1733 | 1230 |
| local_f8 | (register, 0x5000, 4) | ? | — | 277 | 1728 | 1451 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1728 | 1729 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1729 | 1730 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1730 | 1731 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1731 | 1732 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 503 | 1732 | 1229 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 562 | 1733 | 1171 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| st | float | 1 |
| dt | float | 1 |
| pt | float | 1 |
| useConst | typedef bool8 uchar | 1 |
| len | float | 1 |
| settings | void * | 1 |
| this | FxInfoGroundCollide_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (unique, 0x1000006c, 4) | 0x53b5f4 | CALL@0x53b668 |

### SSA Def-Use Graph

Nodes: 57 | Edges: 124

## Decompiler AST

Nodes: 382 | Edges: 381

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53b5ac | — |
| block_1 | BlockNode | B1 | 0x53b5f0 | — |
| block_2 | BlockNode | B2 | 0x53b5f4 | — |
| block_3 | BlockNode | B3 | 0x53b638 | — |
| block_4 | BlockNode | B4 | 0x53b648 | — |
| block_5 | BlockNode | B5 | 0x53b654 | — |
| block_6 | BlockNode | B6 | 0x53b7d8 | — |
| stmt_0 | StmtNode | load | 0x53b5d0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000177, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53b5d0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000177, 8) (register, 0x4010, 8) | — | — |
| stmt_4 | StmtNode | load | 0x53b5d8 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53b5d8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53b5d8 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000107, 8), (const, 0xa, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53b5e4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000017f, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x53b5e4 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53b5e4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4010, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53b5e4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000187, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53b5e8 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x53b5ec | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x53b5f0 | 11 |
| expr_23 | ExprNode | None (ram, 0x53b5f4, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x53b5f0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000016f, 4) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53b5f0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000173, 4) (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x53b5f4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000006c, 4) (unique, 0x1000016f, 4), (unique, 0x10000173, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x53b5f8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000018f, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x53b5f8 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53b5f8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4010, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53b5f8 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000197, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53b5fc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53b600 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53b604 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53b60c | 22 |
| expr_45 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000019f, 8), (const, 0x14, 8) | — | — |
| stmt_46 | StmtNode | load | 0x53b60c | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53b60c | 24 |
| expr_49 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4010, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53b60c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53b61c | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_54 | StmtNode | call | 0x53b630 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x53b630 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x88, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x53b630 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x88, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x53b630 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x88, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x53b630 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x88, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x53b630 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x88, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x53b630 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x88, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x53b630 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x88, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x53b630 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x48f00, 4), (const, 0x88, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x53b630 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x48f00, 4), (const, 0x88, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x53b630 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5040, 4), (const, 0x88, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x53b634 | 38 |
| expr_77 | ExprNode | None (ram, 0x53b7d8, 1), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x53b644 | 39 |
| expr_79 | ExprNode | (unique, 0x2800, 1) (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff9... | — | — |
| stmt_80 | StmtNode | branch | 0x53b644 | 40 |
| expr_81 | ExprNode | None (ram, 0x53b7d8, 1), (unique, 0x2800, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x53b648 | 41 |
| expr_83 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100001af, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x53b648 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x53b648 | 43 |
| expr_87 | ExprNode | (unique, 0x100001af, 8) (register, 0x4010, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53b648 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b7, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x53b64c | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x53b650 | 46 |
| expr_93 | ExprNode | None (ram, 0x53b7d8, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x53b65c | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x53b660 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_98 | StmtNode | call | 0x53b668 | 49 |
| expr_99 | ExprNode | None (ram, 0x324c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_100 | StmtNode | assignment | 0x53b668 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xe2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x53b668 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0xe2, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x53b668 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0xe2, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x53b668 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xe2, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x53b668 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xe2, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x53b668 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xe2, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x53b66c | 56 |
| expr_113 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (const, 0xc, 8) | — | — |
| stmt_114 | StmtNode | load | 0x53b66c | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x53b66c | 58 |
| expr_117 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100001cf, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | load | 0x53b66c | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x53b66c | 60 |
| expr_121 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4010, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x53b66c | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x53b66c | 62 |
| expr_125 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4010, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x53b66c | 63 |
| expr_127 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x53b670 | 64 |
| expr_129 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (const, 0x14, 8) | — | — |
| stmt_130 | StmtNode | load | 0x53b670 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x53b670 | 66 |
| expr_133 | ExprNode | (unique, 0x100001df, 8) (register, 0x4010, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x53b670 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x53b678 | 68 |
| expr_137 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffff70, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x53b67c | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x53b67c | 70 |
| expr_141 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x53b680 | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x53b680 | 72 |
| expr_145 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x53b684 | 73 |
| expr_147 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x53b688 | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff18, 4), (register, 0x5080, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x53b68c | 75 |
| expr_151 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x53b68c | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x53b690 | 77 |
| expr_155 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x53b690 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x53b694 | 79 |
| expr_159 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x53b694 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_162 | StmtNode | call | 0x53b6a0 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x53b6a0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff08, 4) (register, 0x5000, 4), (const, 0x121, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x53b6a0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff0c, 4) (register, 0x5020, 4), (const, 0x121, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x53b6a0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff10, 4) (register, 0x5040, 4), (const, 0x121, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x53b6a0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x121, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x53b6a0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x121, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x53b6a0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x121, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x53b6a0 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x121, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x53b6c8 | 89 |
| expr_179 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x53b6cc | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x53b6d4 | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3951b717, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x53b6d4 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_186 | StmtNode | call | 0x53b6dc | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x53b6dc | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffef8, 4) (register, 0x5000, 4), (const, 0x14c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x53b6dc | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x14c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x53b6dc | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x14c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x53b6dc | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x14c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x53b6dc | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x14c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x53b6dc | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x14c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x53b6dc | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x14c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x53b6dc | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x14c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x53b6f0 | 102 |
| expr_205 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x53b6f4 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x53b6f8 | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3951b717, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x53b6f8 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_212 | StmtNode | call | 0x53b700 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x53b700 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x166, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x53b700 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffefc, 4) (register, 0x5000, 4), (const, 0x166, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x53b700 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x166, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x53b700 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x166, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x53b700 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x166, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x53b700 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x166, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x53b700 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x166, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x53b700 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x166, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x53b700 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x166, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x53b714 | 116 |
| expr_233 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x53b718 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x53b71c | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3951b717, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x53b71c | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x53b720 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x53b724 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_244 | StmtNode | call | 0x53b72c | 122 |
| expr_245 | ExprNode | None (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x53b72c | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x18e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x53b72c | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x18e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x53b72c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff00, 4) (register, 0x5000, 4), (const, 0x18e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x53b72c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x18e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x53b72c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x18e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x53b72c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x18e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x53b72c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x18e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x53b72c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x18e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x53b72c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x18e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x53b72c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x18e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x53b73c | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x53b740 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff20, 4), (register, 0x5040, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x53b744 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x53b748 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (stack, 0xfffffffffffffef8, 4), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x53b754 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (stack, 0xfffffffffffffefc, 4), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x53b760 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff00, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | call | 0x53b768 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (ram, 0x32ce20, 8), (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x53b768 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffef8, 4) (register, 0x5020, 4), (const, 0x1d3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x53b768 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffefc, 4) (register, 0x5020, 4), (const, 0x1d3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x53b768 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff00, 4) (register, 0x5000, 4), (const, 0x1d3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x53b768 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x1d3, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x53b768 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x1d3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x53b768 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x1d3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x53b768 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1d3, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x53b768 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1d3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x53b768 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1d3, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x53b778 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x53b77c | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x53b780 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x53b790 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff0c, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x53b79c | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_308 | StmtNode | call | 0x53b7a4 | 154 |
| expr_309 | ExprNode | None (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x53b7a4 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x21f, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x53b7a4 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x21f, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x53b7a4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x21f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x53b7a4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff08, 4) (register, 0x5000, 4), (const, 0x21f, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x53b7a4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff0c, 4) (register, 0x5000, 4), (const, 0x21f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x53b7a4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff10, 4) (register, 0x5000, 4), (const, 0x21f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x53b7a4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x21f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x53b7a4 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x21f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x53b7a4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x21f, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x53b7b0 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff08, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x53b7b8 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff1c, 4), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x53b7bc | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff0c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x53b7c4 | 167 |
| expr_335 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001ef, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | store | 0x53b7c4 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x53b7c4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001ff, 8), (const, 0xc, 8) | — | — |
| stmt_340 | StmtNode | store | 0x53b7c4 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x53b7c4 | 171 |
| expr_343 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4010, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x53b7c4 | 172 |
| expr_345 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x53b7c4 | 173 |
| expr_347 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4010, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x53b7c4 | 174 |
| expr_349 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000207, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x53b7c8 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff10, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x53b7cc | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff1c, 4), (register, 0x5020, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x53b7d0 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff1c, 4), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x53b7d4 | 178 |
| expr_357 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000020f, 8), (const, 0x10, 8) | — | — |
| stmt_358 | StmtNode | store | 0x53b7d4 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x53b7d4 | 180 |
| expr_361 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000021f, 8), (const, 0x14, 8) | — | — |
| stmt_362 | StmtNode | store | 0x53b7d4 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x53b7d4 | 182 |
| expr_365 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4010, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x53b7d4 | 183 |
| expr_367 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000217, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x53b7d4 | 184 |
| expr_369 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4010, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x53b7d4 | 185 |
| expr_371 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000227, 8) | — | — |
| stmt_372 | StmtNode | return | 0x53b7f4 | 186 |
| expr_373 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53b5d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000177, 8) | exact |
| 1 | 0x53b5d0 | (unique, 0x10000177, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000177, 8) | (register, 0x4010, 8) | inferred |
| 2 | 0x53b5d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x53b5d8 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53b5d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000107, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000107, 8), (const, 0xa, 8) | inferred |
| 5 | 0x53b5e4 | (unique, 0x10000187, 8) = (unique, 0x1000017f, 8) + (const, 0x4, 8) | (unique, 0x10000187, 8) | (unique, 0x1000017f, 8), (const, 0x4, 8) | exact |
| 6 | 0x53b5e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x53b5e4 | (unique, 0x1000017f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000017f, 8) | (register, 0x4010, 8) | inferred |
| 8 | 0x53b5e4 | (unique, 0xc000, 8) = cast((unique, 0x10000187, 8)) | (unique, 0xc000, 8) | (unique, 0x10000187, 8) | inferred |
| 9 | 0x53b5e8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 10 | 0x53b5ec | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x53b5f0 | if ((register, 0x108, 1)) goto (ram, 0x53b5f4, 1) |  | (ram, 0x53b5f4, 1), (register, 0x108, 1) | inferred |
| 12 | 0x53b5f0 | (unique, 0x1000016f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000016f, 4) | (register, 0x5000, 4) | inferred |
| 13 | 0x53b5f0 | (unique, 0x10000173, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000173, 4) | (register, 0x5020, 4) | inferred |
| 14 | 0x53b5f4 | (unique, 0x1000006c, 4) = phi((unique, 0x1000016f, 4), (unique, 0x10000173, 4)) | (unique, 0x1000006c, 4) | (unique, 0x1000016f, 4), (unique, 0x10000173, 4) | inferred |
| 15 | 0x53b5f8 | (unique, 0x10000197, 8) = (unique, 0x1000018f, 8) + (const, 0x8, 8) | (unique, 0x10000197, 8) | (unique, 0x1000018f, 8), (const, 0x8, 8) | exact |
| 16 | 0x53b5f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x53b5f8 | (unique, 0x1000018f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000018f, 8) | (register, 0x4010, 8) | inferred |
| 18 | 0x53b5f8 | (unique, 0xc000, 8) = cast((unique, 0x10000197, 8)) | (unique, 0xc000, 8) | (unique, 0x10000197, 8) | inferred |
| 19 | 0x53b5fc | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 20 | 0x53b600 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 21 | 0x53b604 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 22 | 0x53b60c | (unique, 0x100001a7, 8) = (unique, 0x1000019f, 8) + (const, 0x14, 8) | (unique, 0x100001a7, 8) | (unique, 0x1000019f, 8), (const, 0x14, 8) | exact |
| 23 | 0x53b60c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x53b60c | (unique, 0x1000019f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000019f, 8) | (register, 0x4010, 8) | inferred |
| 25 | 0x53b60c | (unique, 0xc000, 8) = cast((unique, 0x100001a7, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a7, 8) | inferred |
| 26 | 0x53b61c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 27 | 0x53b630 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((register, 0x4000, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 28 | 0x53b630 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x88, 4) | inferred |
| 29 | 0x53b630 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x88, 4) | inferred |
| 30 | 0x53b630 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x88, 4) | inferred |
| 31 | 0x53b630 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x88, 4) | inferred |
| 32 | 0x53b630 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x88, 4) | inferred |
| 33 | 0x53b630 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x88, 4) | inferred |
| 34 | 0x53b630 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x88, 4) | inferred |
| 35 | 0x53b630 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x48f00, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x48f00, 4), (const, 0x88, 4) | inferred |
| 36 | 0x53b630 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x48f00, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x48f00, 4), (const, 0x88, 4) | inferred |
| 37 | 0x53b630 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0x88, 4) | inferred |
| 38 | 0x53b634 | if ((register, 0x4000, 1)) goto (ram, 0x53b7d8, 1) |  | (ram, 0x53b7d8, 1), (register, 0x4000, 1) | inferred |
| 39 | 0x53b644 | (unique, 0x2800, 1) = float_lessequal((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 40 | 0x53b644 | if ((unique, 0x2800, 1)) goto (ram, 0x53b7d8, 1) |  | (ram, 0x53b7d8, 1), (unique, 0x2800, 1) | inferred |
| 41 | 0x53b648 | (unique, 0x100001b7, 8) = (unique, 0x100001af, 8) + (const, 0x8, 8) | (unique, 0x100001b7, 8) | (unique, 0x100001af, 8), (const, 0x8, 8) | exact |
| 42 | 0x53b648 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x53b648 | (unique, 0x100001af, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001af, 8) | (register, 0x4010, 8) | inferred |
| 44 | 0x53b648 | (unique, 0xc000, 8) = cast((unique, 0x100001b7, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b7, 8) | inferred |
| 45 | 0x53b64c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (stack, 0xffffffffffffff68, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 46 | 0x53b650 | if ((register, 0x100, 1)) goto (ram, 0x53b7d8, 1) |  | (ram, 0x53b7d8, 1), (register, 0x100, 1) | inferred |
| 47 | 0x53b65c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 48 | 0x53b660 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 49 | 0x53b668 | (ram, 0x324c30, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x1000006c, 4)) |  | (ram, 0x324c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 50 | 0x53b668 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xe2, 4) | inferred |
| 51 | 0x53b668 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0xe2, 4) | inferred |
| 52 | 0x53b668 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xe2, 4) | inferred |
| 53 | 0x53b668 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xe2, 4) | inferred |
| 54 | 0x53b668 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xe2, 4) | inferred |
| 55 | 0x53b668 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xe2, 4) | inferred |
| 56 | 0x53b66c | (unique, 0x100001c7, 8) = (unique, 0x100001bf, 8) + (const, 0xc, 8) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (const, 0xc, 8) | exact |
| 57 | 0x53b66c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 58 | 0x53b66c | (unique, 0x100001d7, 8) = (unique, 0x100001cf, 8) + (const, 0x10, 8) | (unique, 0x100001d7, 8) | (unique, 0x100001cf, 8), (const, 0x10, 8) | exact |
| 59 | 0x53b66c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 60 | 0x53b66c | (unique, 0x100001bf, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001bf, 8) | (register, 0x4010, 8) | inferred |
| 61 | 0x53b66c | (unique, 0xef00, 8) = cast((unique, 0x100001c7, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c7, 8) | inferred |
| 62 | 0x53b66c | (unique, 0x100001cf, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001cf, 8) | (register, 0x4010, 8) | inferred |
| 63 | 0x53b66c | (unique, 0x1a2300, 8) = cast((unique, 0x100001d7, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001d7, 8) | inferred |
| 64 | 0x53b670 | (unique, 0x100001e7, 8) = (unique, 0x100001df, 8) + (const, 0x14, 8) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (const, 0x14, 8) | exact |
| 65 | 0x53b670 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x53b670 | (unique, 0x100001df, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001df, 8) | (register, 0x4010, 8) | inferred |
| 67 | 0x53b670 | (unique, 0xc000, 8) = cast((unique, 0x100001e7, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e7, 8) | inferred |
| 68 | 0x53b678 | (register, 0x5080, 4) = float_mult((stack, 0xffffffffffffff70, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x53b67c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 70 | 0x53b67c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 71 | 0x53b680 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 72 | 0x53b680 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x53b684 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 74 | 0x53b688 | (register, 0x5060, 4) = float_mult((stack, 0xffffffffffffff18, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff18, 4), (register, 0x5080, 4) | inferred |
| 75 | 0x53b68c | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 76 | 0x53b68c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 77 | 0x53b690 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffff74, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 78 | 0x53b690 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 79 | 0x53b694 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 80 | 0x53b694 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 81 | 0x53b6a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 82 | 0x53b6a0 | (stack, 0xffffffffffffff08, 4) = indirect((register, 0x5000, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff08, 4) | (register, 0x5000, 4), (const, 0x121, 4) | inferred |
| 83 | 0x53b6a0 | (stack, 0xffffffffffffff0c, 4) = indirect((register, 0x5020, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff0c, 4) | (register, 0x5020, 4), (const, 0x121, 4) | inferred |
| 84 | 0x53b6a0 | (stack, 0xffffffffffffff10, 4) = indirect((register, 0x5040, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff10, 4) | (register, 0x5040, 4), (const, 0x121, 4) | inferred |
| 85 | 0x53b6a0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x121, 4) | inferred |
| 86 | 0x53b6a0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x121, 4) | inferred |
| 87 | 0x53b6a0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x121, 4) | inferred |
| 88 | 0x53b6a0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x121, 4) | inferred |
| 89 | 0x53b6c8 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 90 | 0x53b6cc | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 91 | 0x53b6d4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3951b717, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3951b717, 4) | inferred |
| 92 | 0x53b6d4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 93 | 0x53b6dc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 94 | 0x53b6dc | (stack, 0xfffffffffffffef8, 4) = indirect((register, 0x5000, 4), (const, 0x14c, 4)) | (stack, 0xfffffffffffffef8, 4) | (register, 0x5000, 4), (const, 0x14c, 4) | inferred |
| 95 | 0x53b6dc | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x14c, 4) | inferred |
| 96 | 0x53b6dc | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x14c, 4) | inferred |
| 97 | 0x53b6dc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x14c, 4) | inferred |
| 98 | 0x53b6dc | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x14c, 4) | inferred |
| 99 | 0x53b6dc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x14c, 4) | inferred |
| 100 | 0x53b6dc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x14c, 4) | inferred |
| 101 | 0x53b6dc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x14c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x14c, 4) | inferred |
| 102 | 0x53b6f0 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 103 | 0x53b6f4 | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 104 | 0x53b6f8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3951b717, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3951b717, 4) | inferred |
| 105 | 0x53b6f8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 106 | 0x53b700 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 107 | 0x53b700 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x166, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x166, 4) | inferred |
| 108 | 0x53b700 | (stack, 0xfffffffffffffefc, 4) = indirect((register, 0x5000, 4), (const, 0x166, 4)) | (stack, 0xfffffffffffffefc, 4) | (register, 0x5000, 4), (const, 0x166, 4) | inferred |
| 109 | 0x53b700 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x166, 4) | inferred |
| 110 | 0x53b700 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x166, 4) | inferred |
| 111 | 0x53b700 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x166, 4) | inferred |
| 112 | 0x53b700 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x166, 4) | inferred |
| 113 | 0x53b700 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x166, 4) | inferred |
| 114 | 0x53b700 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x166, 4) | inferred |
| 115 | 0x53b700 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x166, 4) | inferred |
| 116 | 0x53b714 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 117 | 0x53b718 | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 118 | 0x53b71c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3951b717, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3951b717, 4) | inferred |
| 119 | 0x53b71c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 120 | 0x53b720 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 121 | 0x53b724 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 122 | 0x53b72c | (ram, 0x32e070, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 123 | 0x53b72c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x18e, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x18e, 4) | inferred |
| 124 | 0x53b72c | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x18e, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x18e, 4) | inferred |
| 125 | 0x53b72c | (stack, 0xffffffffffffff00, 4) = indirect((register, 0x5000, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff00, 4) | (register, 0x5000, 4), (const, 0x18e, 4) | inferred |
| 126 | 0x53b72c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x18e, 4) | inferred |
| 127 | 0x53b72c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x18e, 4) | inferred |
| 128 | 0x53b72c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x18e, 4) | inferred |
| 129 | 0x53b72c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x18e, 4) | inferred |
| 130 | 0x53b72c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x18e, 4) | inferred |
| 131 | 0x53b72c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x18e, 4) | inferred |
| 132 | 0x53b72c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x18e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x18e, 4) | inferred |
| 133 | 0x53b73c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 134 | 0x53b740 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff20, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff20, 4), (register, 0x5040, 4) | inferred |
| 135 | 0x53b744 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 136 | 0x53b748 | (register, 0x5020, 4) = float_mult((stack, 0xfffffffffffffef8, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (stack, 0xfffffffffffffef8, 4), (register, 0x5000, 4) | inferred |
| 137 | 0x53b754 | (register, 0x5020, 4) = float_mult((stack, 0xfffffffffffffefc, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (stack, 0xfffffffffffffefc, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x53b760 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff00, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x53b768 | (register, 0x5000, 4) = (ram, 0x32ce20, 8)((unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x32ce20, 8), (unique, 0x23700, 8) | inferred |
| 140 | 0x53b768 | (stack, 0xfffffffffffffef8, 4) = indirect((register, 0x5020, 4), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffef8, 4) | (register, 0x5020, 4), (const, 0x1d3, 4) | inferred |
| 141 | 0x53b768 | (stack, 0xfffffffffffffefc, 4) = indirect((register, 0x5020, 4), (const, 0x1d3, 4)) | (stack, 0xfffffffffffffefc, 4) | (register, 0x5020, 4), (const, 0x1d3, 4) | inferred |
| 142 | 0x53b768 | (stack, 0xffffffffffffff00, 4) = indirect((register, 0x5000, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff00, 4) | (register, 0x5000, 4), (const, 0x1d3, 4) | inferred |
| 143 | 0x53b768 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1d3, 4) | inferred |
| 144 | 0x53b768 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1d3, 4) | inferred |
| 145 | 0x53b768 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1d3, 4) | inferred |
| 146 | 0x53b768 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1d3, 4) | inferred |
| 147 | 0x53b768 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1d3, 4) | inferred |
| 148 | 0x53b768 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1d3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1d3, 4) | inferred |
| 149 | 0x53b778 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 150 | 0x53b77c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 151 | 0x53b780 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff08, 4), (stack, 0xfffffffffffffef8, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 152 | 0x53b790 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff0c, 4), (stack, 0xfffffffffffffefc, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 153 | 0x53b79c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff00, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 154 | 0x53b7a4 | (ram, 0x32e070, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 155 | 0x53b7a4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x21f, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x21f, 4) | inferred |
| 156 | 0x53b7a4 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x21f, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x21f, 4) | inferred |
| 157 | 0x53b7a4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x21f, 4) | inferred |
| 158 | 0x53b7a4 | (stack, 0xffffffffffffff08, 4) = indirect((register, 0x5000, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff08, 4) | (register, 0x5000, 4), (const, 0x21f, 4) | inferred |
| 159 | 0x53b7a4 | (stack, 0xffffffffffffff0c, 4) = indirect((register, 0x5000, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff0c, 4) | (register, 0x5000, 4), (const, 0x21f, 4) | inferred |
| 160 | 0x53b7a4 | (stack, 0xffffffffffffff10, 4) = indirect((register, 0x5000, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff10, 4) | (register, 0x5000, 4), (const, 0x21f, 4) | inferred |
| 161 | 0x53b7a4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x21f, 4) | inferred |
| 162 | 0x53b7a4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x21f, 4) | inferred |
| 163 | 0x53b7a4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x21f, 4) | inferred |
| 164 | 0x53b7b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff08, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 165 | 0x53b7b8 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff1c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff1c, 4), (register, 0x5000, 4) | inferred |
| 166 | 0x53b7bc | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff0c, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 167 | 0x53b7c4 | (unique, 0x100001f7, 8) = (unique, 0x100001ef, 8) + (const, 0x8, 8) | (unique, 0x100001f7, 8) | (unique, 0x100001ef, 8), (const, 0x8, 8) | exact |
| 168 | 0x53b7c4 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffff68, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff68, 4) | exact |
| 169 | 0x53b7c4 | (unique, 0x10000207, 8) = (unique, 0x100001ff, 8) + (const, 0xc, 8) | (unique, 0x10000207, 8) | (unique, 0x100001ff, 8), (const, 0xc, 8) | exact |
| 170 | 0x53b7c4 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 171 | 0x53b7c4 | (unique, 0x100001ef, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001ef, 8) | (register, 0x4010, 8) | inferred |
| 172 | 0x53b7c4 | (unique, 0xef00, 8) = cast((unique, 0x100001f7, 8)) | (unique, 0xef00, 8) | (unique, 0x100001f7, 8) | inferred |
| 173 | 0x53b7c4 | (unique, 0x100001ff, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001ff, 8) | (register, 0x4010, 8) | inferred |
| 174 | 0x53b7c4 | (unique, 0x282500, 8) = cast((unique, 0x10000207, 8)) | (unique, 0x282500, 8) | (unique, 0x10000207, 8) | inferred |
| 175 | 0x53b7c8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff10, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 176 | 0x53b7cc | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff1c, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff1c, 4), (register, 0x5020, 4) | inferred |
| 177 | 0x53b7d0 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff1c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff1c, 4), (register, 0x5000, 4) | inferred |
| 178 | 0x53b7d4 | (unique, 0x10000217, 8) = (unique, 0x1000020f, 8) + (const, 0x10, 8) | (unique, 0x10000217, 8) | (unique, 0x1000020f, 8), (const, 0x10, 8) | exact |
| 179 | 0x53b7d4 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 180 | 0x53b7d4 | (unique, 0x10000227, 8) = (unique, 0x1000021f, 8) + (const, 0x14, 8) | (unique, 0x10000227, 8) | (unique, 0x1000021f, 8), (const, 0x14, 8) | exact |
| 181 | 0x53b7d4 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 182 | 0x53b7d4 | (unique, 0x1000020f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000020f, 8) | (register, 0x4010, 8) | inferred |
| 183 | 0x53b7d4 | (unique, 0xef00, 8) = cast((unique, 0x10000217, 8)) | (unique, 0xef00, 8) | (unique, 0x10000217, 8) | inferred |
| 184 | 0x53b7d4 | (unique, 0x1000021f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000021f, 8) | (register, 0x4010, 8) | inferred |
| 185 | 0x53b7d4 | (unique, 0x282500, 8) = cast((unique, 0x10000227, 8)) | (unique, 0x282500, 8) | (unique, 0x10000227, 8) | inferred |
| 186 | 0x53b7f4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -288 | local_120 | undefined1 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x53b5ac\n0x53b5f0"]
    BB1["Block 1\n0x53b5f0\n0x53b5f0"]
    BB2["Block 2\n0x53b5f4\n0x53b634"]
    BB3["Block 3\n0x53b638\n0x53b644"]
    BB4["Block 4\n0x53b648\n0x53b650"]
    BB5["Block 5\n0x53b654\n0x53b7d4"]
    BB6["Block 6\n0x53b7d8\n0x53b7f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53b5ac | 0x53b5f0 | 0 | 2 |
| 1 | 0x53b5f0 | 0x53b5f0 | 1 | 1 |
| 2 | 0x53b5f4 | 0x53b634 | 2 | 2 |
| 3 | 0x53b638 | 0x53b644 | 1 | 2 |
| 4 | 0x53b648 | 0x53b650 | 1 | 2 |
| 5 | 0x53b654 | 0x53b7d4 | 1 | 1 |
| 6 | 0x53b7d8 | 0x53b7f4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x53b5ac\n0x53b637"]
    BB1["Block 1\n0x53b638\n0x53b647"]
    BB2["Block 2\n0x53b648\n0x53b653"]
    BB3["Block 3\n0x53b654\n0x53b7d7"]
    BB4["Block 4\n0x53b7d8\n0x53b7f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53b5ac | 0x53b637 | 35 |
| 1 | 0x53b638 | 0x53b647 | 4 |
| 2 | 0x53b648 | 0x53b653 | 3 |
| 3 | 0x53b654 | 0x53b7d7 | 97 |
| 4 | 0x53b7d8 | 0x53b7f7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | st | float |
| parameter | dt | float |
| parameter | pt | float |
| parameter | useConst | typedef bool8 uchar |
| parameter | len | float |
| parameter | settings | void * |
| parameter | this | FxInfoGroundCollide_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (ram, 0x324c30, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| call_arg | callee: (ram, 0x32ce20, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetValue["GetValue"]
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    GetValue -->|"call"| ProcessVerticalLine_callee
    GetVal_callee["GetVal"]
    GetValue -->|"call"| GetVal_callee
    rand_callee["rand"]
    GetValue -->|"call"| rand_callee
    rand_callee["rand"]
    GetValue -->|"call"| rand_callee
    rand_callee["rand"]
    GetValue -->|"call"| rand_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    GetValue -->|"call"| RwV3dNormalize_callee
    RwV3dLength_callee["RwV3dLength"]
    GetValue -->|"call"| RwV3dLength_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    GetValue -->|"call"| RwV3dNormalize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x53b630` | No | Yes | ProcessVerticalLine |
| `GetVal` | `FxInterpInfo32_c` | `0x324c30` | `0x53b668` | No | Yes | GetVal |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53b6a0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53b6dc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53b700` | No | Yes | rand |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x53b72c` | No | Yes | RwV3dNormalize |
| `RwV3dLength` | `—` | `0x32ce20` | `0x53b768` | No | Yes | RwV3dLength |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x53b7a4` | No | Yes | RwV3dNormalize |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8737b8` | — | — | INDIRECTION | No | Yes |
| `0x8bc7c0` | — | — | DATA | No | Yes |
| `0x92c6c0` | — | — | DATA | No | Yes |

## Class Context: `FxInfoGroundCollide_c`

```mermaid
classDiagram
    class FxInfoGroundCollide_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfo32_c m_interpInfo
        FxInfoGroundCollide_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoGroundCollide_c()
        virtual ~FxInfoGroundCollide_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c698`
