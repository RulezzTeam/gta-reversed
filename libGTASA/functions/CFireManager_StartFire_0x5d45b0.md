# Function: `StartFire`

> **Qualified Name:** `CFireManager::StartFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d45b0` |
| **Signature** | `CFire * StartFire(CFireManager * this, CVector vecLocation, float fFireSize, bool8 bExtinguishEnabled, CEntity * pStartedFireEntity, UInt32 ArgBurnTime, Int8 NumGenerationsAllowed, Bool8 bReportFire)` |
| **Return Type** | `CFire *` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x5d45b0` .. `0x5d47a3` |

## Function Metadata

**Comment:**

Fire.cpp:496
DWARF DIE: 9cf799
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CFire * StartFire(CFireManager * this, CVector vecLocation, float fFireSize, bool8 bExtinguishEnabled, CEntity * pStartedFireEntity, UInt32 ArgBurnTime, Int8 NumGenerationsAllowed, Bool8 bReportFire)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d45b0
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: CFire * StartFire(CFireManager * this, CVector vecLocation, float fFireSize, bool8 bExtinguishEnabled, CEntity * pStartedFireEntity, UInt32 ArgBurnTime, Int8 NumGenerationsAllowed, Bool8 bReportFire)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWaterLevelNoWaves @ 0x330f80 | CWaterLevel
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: CEntity * * | CEntity
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CFire * | CFire
 * TYPE: CFireManager * | CFireManager
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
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
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: char * | char
 * TYPE: byte | byte
 */

/* Fire.cpp:496
   DWARF DIE: 9cf799
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CFire * StartFire(CFireManager * this, CVector vecLocation, float
   fFireSize, bool8 bExtinguishEnabled, CEntity * pStartedFireEntity, UInt32 ArgBurnTime, Int8
   NumGenerationsAllowed, Bool8 bReportFire) */

CFire * __thiscall
CFireManager::StartFire
          (CFireManager *this,CVector vecLocation,float fFireSize,bool8 bExtinguishEnabled,
          CEntity *pStartedFireEntity,UInt32 ArgBurnTime,Int8 NumGenerationsAllowed,
          Bool8 bReportFire)

{
  char *bpName;
  byte bVar1;
  CFire *pCVar2;
  Int32 IVar3;
  bool bVar4;
  int iVar5;
  CEntity *this_00;
  FxSystem_c *this_01;
  long lVar6;
  CEntity **ppAddress;
  FxSystem_c **ppFVar7;
  float fVar8;
  float local_54;
  
                    /* Unresolved local var: float WaterZ@[???]
                       Unresolved local var: CFire * pNewFire@[???] */
  fVar8 = vecLocation.super_RwV3d.z;
  bVar4 = CWaterLevel::GetWaterLevelNoWaves
                    (vecLocation.super_RwV3d.x,vecLocation.super_RwV3d.y,fVar8,&local_54,
                     (float *)0x0,(float *)0x0);
  if ((!bVar4) || (local_54 <= fVar8)) {
                    /* Begin: inline CFire * GetNextFreeFire(CFireManager * this, Bool8
                       bCanOverwriteAnExistingFire) */
    ppFVar7 = &this->m_Fires[0].m_fxSysPtr;
    lVar6 = -1;
    do {
      bVar1 = *(byte *)(ppFVar7 + -6);
      if ((bVar1 & 3) == 0) {
        pCVar2 = (CFire *)(ppFVar7 + -6);
        if (pCVar2 == (CFire *)0x0) {
          return (CFire *)0x0;
        }
        (((CVector *)((long)ppFVar7 + -0x2c))->super_RwV3d).x = vecLocation.super_RwV3d.x;
        *(RwReal *)(ppFVar7 + -5) = vecLocation.super_RwV3d.y;
        *(float *)((long)ppFVar7 + -0x24) = fVar8;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        *(byte *)(ppFVar7 + -6) = bVar1 & 0xe8 | 0x15;
        fVar8 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
        iVar5 = rand();
        this_00 = (CEntity *)ppFVar7[-4];
        *(int *)(ppFVar7 + -2) =
             (int)(fVar8 + (float)ArgBurnTime * ((float)iVar5 * 4.656613e-10 * 0.29999995 + 1.0));
        if (this_00 != (CEntity *)0x0) {
          CEntity::CleanUpOldReference(this_00,(CEntity **)(ppFVar7 + -4));
        }
        ppAddress = (CEntity **)(ppFVar7 + -3);
        ppFVar7[-4] = (FxSystem_c *)0x0;
        *(byte *)(ppFVar7 + -6) = *(byte *)(ppFVar7 + -6) & 0xf7;
        if (*ppAddress != (CEntity *)0x0) {
          CEntity::CleanUpOldReference(*ppAddress,ppAddress);
        }
        ppFVar7[-3] = (FxSystem_c *)pStartedFireEntity;
        IVar3 = gFireManager.m_nMaxGenerationsAllowed;
        *(float *)((long)ppFVar7 + -0xc) = 1.0;
        iVar5 = (int)NumGenerationsAllowed;
        if (IVar3 <= NumGenerationsAllowed) {
          iVar5 = IVar3;
        }
        *(Int8 *)(ppFVar7 + -1) = (Int8)iVar5;
        if (pStartedFireEntity != (CEntity *)0x0) {
          CEntity::RegisterReference(pStartedFireEntity,ppAddress);
        }
                    /* Begin: inline void CreateFxSysForStrength(CFire * this, RwV3d * vecPosition,
                       RwMatrix * parentMat) */
        if (*ppFVar7 != (FxSystem_c *)0x0) {
          FxSystem_c::Kill(*ppFVar7);
          *ppFVar7 = (FxSystem_c *)0x0;
        }
        bpName = "fire_med";
        if (2.0 < *(float *)((long)ppFVar7 + -0xc)) {
          bpName = "fire_large";
        }
        if (*(float *)((long)ppFVar7 + -0xc) <= 1.0) {
          bpName = "fire";
        }
        this_01 = FxManager_c::CreateFxSystem
                            (&g_fxMan,bpName,(RwV3d *)((long)ppFVar7 + -0x2c),(RwMatrix *)0x0,'\x01'
                            );
        *ppFVar7 = this_01;
        if (this_01 == (FxSystem_c *)0x0) {
          return pCVar2;
        }
        FxSystem_c::Play(this_01);
        return pCVar2;
      }
      lVar6 = lVar6 + 1;
      ppFVar7 = ppFVar7 + 7;
    } while (lVar6 < 0x3b);
  }
  return (CFire *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d45b0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x5d45b0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5d45b0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5d45d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5d45e8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5d45f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330f80, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 6 | `0x5d45f8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5d45f8` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5d45f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5d45fc` | **CBRANCH** | `` | `(ram, 0x5d4610, 1), (unique, 0x1000014a, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5d45fc` | **BOOL_NEGATE** | `(unique, 0x1000014a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 11 | `0x5d460c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffffac, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 12 | `0x5d460c` | **CBRANCH** | `` | `(ram, 0x5d4780, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5d4610` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5d4610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5d4614` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 16 | `0x5d4618` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 17 | `0x5d4618` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5d4618` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5d4618` | **PTRADD** | `(unique, 0x1000017c, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5d4618` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 21 | `0x5d461c` | **INT_AND** | `(unique, 0x10000096, 1)` | `(unique, 0x4d400, 1), (const, 0x3, 1)` | Bitwise AND |
| 22 | `0x5d4620` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000096, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x5d4620` | **CBRANCH** | `` | `(ram, 0x5d4638, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5d4624` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 25 | `0x5d462c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5d4630` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x3b, 8)` | Signed integer less-than (<) |
| 27 | `0x5d4630` | **CBRANCH** | `` | `(ram, 0x5d4618, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5d4638` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x5d4638` | **PTRADD** | `(unique, 0x10000184, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5d4638` | **CAST** | `(unique, 0x7b000, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 31 | `0x5d463c` | **CBRANCH** | `` | `(ram, 0x5d477c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5d4640` | **INT_ADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0xffffffffffffffd4, 8)` | Integer addition |
| 33 | `0x5d4640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000142, 8), (register, 0x5000, 4)` | Store value to memory address |
| 34 | `0x5d4640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (register, 0x5020, 4)` | Store value to memory address |
| 35 | `0x5d4640` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5d4640` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5d4640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5d4640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d4640` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5d4640` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5d4640` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5d4640` | **CAST** | `(unique, 0x1000018c, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 43 | `0x5d4640` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 44 | `0x5d4640` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 45 | `0x5d4644` | **INT_ADD** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0xffffffffffffffdc, 8)` | Integer addition |
| 46 | `0x5d4644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 47 | `0x5d4644` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5d4644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5d4644` | **CAST** | `(unique, 0x100001a4, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 50 | `0x5d4644` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 51 | `0x5d4658` | **INT_AND** | `(unique, 0x10000097, 1)` | `(unique, 0x4d400, 1), (const, 0xe8, 1)` | Bitwise AND |
| 52 | `0x5d465c` | **INT_OR** | `(unique, 0x74e00, 1)` | `(unique, 0x10000097, 1), (const, 0x15, 1)` | Bitwise OR |
| 53 | `0x5d4660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 54 | `0x5d4660` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5d4660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5d4660` | **PTRADD** | `(unique, 0x100001b4, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5d4660` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 58 | `0x5d4668` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(register, 0x40b0, 8)` | P-code operation |
| 59 | `0x5d466c` | **CALLOTHER** | `(unique, 0x100001bc, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x5d466c` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| 61 | `0x5d4670` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 62 | `0x5d4670` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5d4670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5d4684` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 65 | `0x5d4690` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 66 | `0x5d4694` | **LOAD** | `(unique, 0x100001c0, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 67 | `0x5d4694` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5d4694` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001c0, 8)` | Type cast without changing bit representation |
| 69 | `0x5d4698` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e999998, 4)` | Floating-point multiplication |
| 70 | `0x5d4698` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 71 | `0x5d469c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 72 | `0x5d469c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x5d46a0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 74 | `0x5d46a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8), (register, 0x4040, 4)` | Store value to memory address |
| 75 | `0x5d46a4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5d46a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5d46a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x5d46a4` | **CAST** | `(unique, 0x100001c8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 79 | `0x5d46a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x5d46a8` | **CBRANCH** | `` | `(ram, 0x5d46b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5d46ac` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x100001d0, 8)` | Direct function call |
| 82 | `0x5d46ac` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5d46ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5d46ac` | **CAST** | `(unique, 0x100001d0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 85 | `0x5d46b0` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5d46b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5d46b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 88 | `0x5d46b4` | **PTRADD** | `(unique, 0x100001d8, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5d46b4` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 90 | `0x5d46bc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 91 | `0x5d46bc` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x5d46bc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 93 | `0x5d46c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 94 | `0x5d46c0` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5d46c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5d46c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x5d46c4` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4d400, 1), (const, 0xf7, 1)` | Bitwise AND |
| 98 | `0x5d46c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 99 | `0x5d46c8` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5d46c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5d46c8` | **PTRADD** | `(unique, 0x100001e8, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x5d46c8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001e8, 8)` | Type cast without changing bit representation |
| 103 | `0x5d46cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x5d46cc` | **CBRANCH** | `` | `(ram, 0x5d46d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5d46d4` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 106 | `0x5d46d4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5d46d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5d46d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100001f0, 8)` | Store value to memory address |
| 109 | `0x5d46d8` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5d46d8` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5d46d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5d46d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5d46d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x5d46d8` | **COPY** | `(unique, 0x10000150, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 115 | `0x5d46d8` | **CAST** | `(unique, 0x100001f0, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 116 | `0x5d46e4` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4020, 1)` | Sign-extend integer to a larger bit-width |
| 117 | `0x5d46f0` | **INT_ADD** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 118 | `0x5d46f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 119 | `0x5d46f0` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5d46f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5d46f0` | **CAST** | `(unique, 0x100001f8, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 122 | `0x5d46f0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000200, 8)` | Type cast without changing bit representation |
| 123 | `0x5d46f8` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x10000150, 4), (unique, 0x7c200, 4)` | Signed integer less-than-or-equal (<=) |
| 124 | `0x5d46f8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 125 | `0x5d46f8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000154, 4), (unique, 0x10000158, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5d46f8` | **COPY** | `(unique, 0x10000154, 4)` | `(unique, 0x7c200, 4)` | Direct copy/assignment of a value |
| 127 | `0x5d46f8` | **COPY** | `(unique, 0x10000158, 4)` | `(unique, 0x10000150, 4)` | Direct copy/assignment of a value |
| 128 | `0x5d46fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000208, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 129 | `0x5d46fc` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x5d46fc` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5d46fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5d46fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x5d46fc` | **CAST** | `(unique, 0x10000208, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 134 | `0x5d4700` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 135 | `0x5d4700` | **CBRANCH** | `` | `(ram, 0x5d4710, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 136 | `0x5d470c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b0, 8)` | Direct function call |
| 137 | `0x5d470c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5d470c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5d4710` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5d4710` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5d4714` | **INT_ADD** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0xffffffffffffffd4, 8)` | Integer addition |
| 142 | `0x5d4714` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 143 | `0x5d4714` | **CAST** | `(unique, 0x10000210, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 144 | `0x5d4714` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 145 | `0x5d4718` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 146 | `0x5d4718` | **CBRANCH** | `` | `(ram, 0x5d4724, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 147 | `0x5d471c` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 148 | `0x5d471c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5d471c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5d4720` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 151 | `0x5d4720` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5d4720` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5d4724` | **INT_ADD** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 154 | `0x5d4724` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 155 | `0x5d4724` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x5d4724` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5d4724` | **CAST** | `(unique, 0x10000220, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 158 | `0x5d4724` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000228, 8)` | Type cast without changing bit representation |
| 159 | `0x5d473c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8447c9, 8)` | Direct copy/assignment of a value |
| 160 | `0x5d4740` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8447c0, 8)` | Direct copy/assignment of a value |
| 161 | `0x5d474c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x846c00, 8)` | Direct copy/assignment of a value |
| 162 | `0x5d4750` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 163 | `0x5d4750` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 164 | `0x5d4750` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000016c, 8), (unique, 0x10000174, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5d4750` | **COPY** | `(unique, 0x1000016c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 166 | `0x5d4750` | **COPY** | `(unique, 0x10000174, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 167 | `0x5d4758` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 168 | `0x5d4758` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 169 | `0x5d4758` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000015c, 8), (unique, 0x10000164, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5d4758` | **COPY** | `(unique, 0x1000015c, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 171 | `0x5d4758` | **COPY** | `(unique, 0x10000164, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 172 | `0x5d4768` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x100000a9, 8), (unique, 0x3b500, 8), (r...` | Direct function call |
| 173 | `0x5d4768` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5d4768` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5d4768` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5d476c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 177 | `0x5d476c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5d476c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5d4770` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 180 | `0x5d4770` | **CBRANCH** | `` | `(ram, 0x5d4780, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 181 | `0x5d4774` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 182 | `0x5d4774` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5d4774` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5d4780` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 185 | `0x5d4780` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x7b000, 8)` | Direct copy/assignment of a value |
| 186 | `0x5d4780` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x7b000, 8)` | Direct copy/assignment of a value |
| 187 | `0x5d4780` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 188 | `0x5d47a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 189 | `0x5d47a0` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 190 | `0x5d47a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 191 | `0x5d47a0` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 192 | `0x5d47a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 193 | `0x5d47a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 194 | `0x5d47a0` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 195 | `0x5d47a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 196 | `0x5d47a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 197 | `0x5d47a0` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 198 | `0x5d47a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 199 | `0x5d47a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (unique, 0x23700, 8) | ? | — | 104 | 808 | 704 |
| lVar6 | (register, 0x4040, 8) | ? | — | 104 | 808 | 704 |
| lVar6 | (register, 0x4040, 8) | ? | — | 93 | 808 | 715 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1300 | 1300 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 84 | 1300 | 1216 |
| ppAddress | (register, 0x40b0, 8) | ? | — | 266 | 1573 | 1307 |
| this_00 | (register, 0x4000, 8) | ? | — | 260 | 1570 | 1310 |
| this_01 | (register, 0x4000, 8) | ? | — | 418 | 424 | 6 |
| bVar4 | (register, 0x4000, 1) | ? | — | 57 | 1530 | 1473 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 513 | 526 | 13 |
| iVar5 | (unique, 0x10000154, 4) | ? | — | 513 | 1555 | 1042 |
| iVar5 | (unique, 0x10000158, 4) | ? | — | 513 | 1556 | 1043 |
| iVar5 | (register, 0x4000, 4) | ? | — | 219 | 234 | 15 |
| fFireSize | (register, 0x5060, 4) | ? | — | — | — | — |
| pCVar2 | (unique, 0x7b000, 8) | ? | — | 180 | 1562 | 1382 |
| this | (register, 0x4000, 8) | ? | — | 1511 | 1511 | 0 |
| IVar3 | (unique, 0x10000150, 4) | ? | — | 314 | 1556 | 1242 |
| vecLocation | (VARIABLE, 0x0, 12) | ? | — | 448 | 451 | 3 |
| pStartedFireEntity | (register, 0x4010, 8) | ? | — | 322 | 1576 | 1254 |
| bExtinguishEnabled | (register, 0x4008, 1) | ? | — | — | — | — |
| NumGenerationsAllowed | (register, 0x4020, 1) | ? | — | 292 | 292 | 0 |
| ArgBurnTime | (register, 0x4018, 4) | ? | — | 46 | 46 | 0 |
| bReportFire | (register, 0x4028, 1) | ? | — | — | — | — |
| ppFVar7 | (unique, 0x23700, 8) | ? | — | 868 | 1528 | 660 |
| ppFVar7 | (unique, 0x23700, 8) | ? | — | 868 | 1514 | 646 |
| ppFVar7 | (register, 0x40b8, 8) | ? | — | 331 | 1582 | 1251 |
| fVar8 | (register, 0x5040, 4) | ? | — | 57 | 448 | 391 |
| fVar8 | (register, 0x5120, 4) | ? | — | 255 | 1569 | 1314 |
| bpName | (unique, 0x3b500, 8) | ? | — | 418 | 515 | 97 |
| bpName | (unique, 0x3b500, 8) | ? | — | 517 | 1557 | 1040 |
| bpName | (unique, 0x1000015c, 8) | ? | — | 515 | 1557 | 1042 |
| bpName | (unique, 0x10000164, 8) | ? | — | 515 | 1558 | 1043 |
| bpName | (unique, 0x1000016c, 8) | ? | — | 517 | 1559 | 1042 |
| bpName | (unique, 0x10000174, 8) | ? | — | 517 | 1560 | 1043 |
| bVar1 | (unique, 0x4d400, 1) | ? | — | 95 | 1295 | 1200 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fFireSize | float | 1 |
| this | CFireManager * | 1 |
| vecLocation | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pStartedFireEntity | CEntity * | 1 |
| bExtinguishEnabled | typedef bool8 uchar | 1 |
| NumGenerationsAllowed | typedef Int8 char | 1 |
| ArgBurnTime | typedef UInt32 dword | 1 |
| bReportFire | typedef Bool8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CEntity * | (register, 0x4000, 8) |
| this_01 | FxSystem_c * | (register, 0x4000, 8) |
| this | CFireManager * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x4040, 8) | 0x5d4618 | INT_ADD@0x5d4624 |
| iVar5 | (unique, 0x3b200, 4) | 0x5d46f8 | SUBPIECE@0x5d46fc |
| ppFVar7 | (register, 0x40b8, 8) | 0x5d4618 | PTRADD@0x5d4618, PTRADD@0x5d4638, CAST@0x5d4640, PTRADD@0x5d4640, CAST@0x5d4644, PTRADD... |
| bpName | (unique, 0x3b500, 8) | 0x5d4758 | CALL@0x5d4768 |
| bpName | (unique, 0x3b500, 8) | 0x5d4750 | COPY@0x5d4758 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 94

## Decompiler AST

Nodes: 426 | Edges: 425

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d45b0 | — |
| block_1 | BlockNode | B1 | 0x5d4600 | — |
| block_2 | BlockNode | B2 | 0x5d4610 | — |
| block_3 | BlockNode | B3 | 0x5d4618 | — |
| block_4 | BlockNode | B4 | 0x5d4638 | — |
| block_5 | BlockNode | B5 | 0x5d4640 | — |
| block_6 | BlockNode | B6 | 0x5d46ac | — |
| block_7 | BlockNode | B7 | 0x5d46b0 | — |
| block_8 | BlockNode | B8 | 0x5d46d0 | — |
| block_9 | BlockNode | B9 | 0x5d46d8 | — |
| block_10 | BlockNode | B10 | 0x5d46f8 | — |
| block_11 | BlockNode | B11 | 0x5d46f8 | — |
| block_12 | BlockNode | B12 | 0x5d4704 | — |
| block_13 | BlockNode | B13 | 0x5d4710 | — |
| block_14 | BlockNode | B14 | 0x5d471c | — |
| block_15 | BlockNode | B15 | 0x5d4724 | — |
| block_16 | BlockNode | B16 | 0x5d4750 | — |
| block_17 | BlockNode | B17 | 0x5d4750 | — |
| block_18 | BlockNode | B18 | 0x5d4758 | — |
| block_19 | BlockNode | B19 | 0x5d4758 | — |
| block_20 | BlockNode | B20 | 0x5d4774 | — |
| block_21 | BlockNode | B21 | 0x5d4780 | — |
| block_22 | BlockNode | B22 | 0x5d4780 | — |
| block_23 | BlockNode | B23 | 0x5d4624 | — |
| block_24 | BlockNode | B24 | 0x5d4780 | — |
| stmt_0 | StmtNode | assignment | 0x5d45b0 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d45b0 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d45b0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d45d8 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d45e8 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (register, 0x4018, 4) | — | — |
| stmt_10 | StmtNode | call | 0x5d45f8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x330f80, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x5d45f8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x39, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d45f8 | 7 |
| expr_15 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x39, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d45f8 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5d45fc | 9 |
| expr_19 | ExprNode | None (ram, 0x5d4610, 1), (unique, 0x1000014a, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d45fc | 10 |
| expr_21 | ExprNode | (unique, 0x1000014a, 1) (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d460c | 11 |
| expr_23 | ExprNode | (unique, 0x2800, 1) (stack, 0xffffffffffffffac, 4), (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5d460c | 12 |
| expr_25 | ExprNode | None (ram, 0x5d4780, 1), (unique, 0x2800, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d4610 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d4610 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b9, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d4614 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5d4618 | 16 |
| expr_33 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d4618 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d4618 | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d4618 | 19 |
| expr_39 | ExprNode | (unique, 0x1000017c, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8)... | — | — |
| stmt_40 | StmtNode | assignment | 0x5d4618 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d461c | 21 |
| expr_43 | ExprNode | (unique, 0x10000096, 1) (unique, 0x4d400, 1), (const, 0x3, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d4620 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000096, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x5d4620 | 23 |
| expr_47 | ExprNode | None (ram, 0x5d4638, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d4624 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d462c | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d4630 | 26 |
| expr_53 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x3b, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x5d4630 | 27 |
| expr_55 | ExprNode | None (ram, 0x5d4618, 1), (unique, 0x2b00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d4638 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x7b000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d4638 | 29 |
| expr_59 | ExprNode | (unique, 0x10000184, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8)... | — | — |
| stmt_60 | StmtNode | assignment | 0x5d4638 | 30 |
| expr_61 | ExprNode | (unique, 0x7b000, 8) (unique, 0x10000184, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x5d463c | 31 |
| expr_63 | ExprNode | None (ram, 0x5d477c, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d4640 | 32 |
| expr_65 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_66 | StmtNode | store | 0x5d4640 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000142, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | store | 0x5d4640 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d4640 | 35 |
| expr_71 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0xbc, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d4640 | 36 |
| expr_73 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0xbe, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d4640 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d4640 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbe, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d4640 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e1, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d4640 | 40 |
| expr_81 | ExprNode | (unique, 0x282500, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffb, 8), ... | — | — |
| stmt_82 | StmtNode | assignment | 0x5d4640 | 41 |
| expr_83 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d4640 | 42 |
| expr_85 | ExprNode | (unique, 0x1000018c, 8) (register, 0x40b8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d4640 | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000194, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d4640 | 44 |
| expr_89 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x282500, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d4644 | 45 |
| expr_91 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_92 | StmtNode | store | 0x5d4644 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d4644 | 47 |
| expr_95 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0xc0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d4644 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d4644 | 49 |
| expr_99 | ExprNode | (unique, 0x100001a4, 8) (register, 0x40b8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d4644 | 50 |
| expr_101 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d4658 | 51 |
| expr_103 | ExprNode | (unique, 0x10000097, 1) (unique, 0x4d400, 1), (const, 0xe8, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d465c | 52 |
| expr_105 | ExprNode | (unique, 0x74e00, 1) (unique, 0x10000097, 1), (const, 0x15, 1) | — | — |
| stmt_106 | StmtNode | store | 0x5d4660 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d4660 | 54 |
| expr_109 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0xcc, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d4660 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcc, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d4660 | 56 |
| expr_113 | ExprNode | (unique, 0x100001b4, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8)... | — | — |
| stmt_114 | StmtNode | assignment | 0x5d4660 | 57 |
| expr_115 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d4668 | 58 |
| expr_117 | ExprNode | (register, 0x5140, 4) (register, 0x40b0, 8) | — | — |
| stmt_118 | StmtNode | call | 0x5d466c | 59 |
| expr_119 | ExprNode | (unique, 0x100001bc, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d466c | 60 |
| expr_121 | ExprNode | (register, 0x5120, 4) (unique, 0x100001bc, 4) | — | — |
| stmt_122 | StmtNode | call | 0x5d4670 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d4670 | 62 |
| expr_125 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0xdb, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d4670 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdb, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d4684 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d4690 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_132 | StmtNode | load | 0x5d4694 | 66 |
| expr_133 | ExprNode | (unique, 0x100001c0, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d4694 | 67 |
| expr_135 | ExprNode | (register, 0x4008, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), ... | — | — |
| stmt_136 | StmtNode | assignment | 0x5d4694 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d4698 | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e999998, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d4698 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d469c | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d469c | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d46a0 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | store | 0x5d46a4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c8, 8), (register, 0x4040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d46a4 | 75 |
| expr_151 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x103, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d46a4 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x103, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d46a4 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_156 | StmtNode | assignment | 0x5d46a4 | 78 |
| expr_157 | ExprNode | (unique, 0x100001c8, 8) (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d46a8 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x5d46a8 | 80 |
| expr_161 | ExprNode | None (ram, 0x5d46b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | call | 0x5d46ac | 81 |
| expr_163 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x100001d0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d46ac | 82 |
| expr_165 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x107, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d46ac | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x107, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d46ac | 84 |
| expr_169 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4008, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d46b0 | 85 |
| expr_171 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d46b0 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_174 | StmtNode | load | 0x5d46b4 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d46b4 | 88 |
| expr_177 | ExprNode | (unique, 0x100001d8, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_178 | StmtNode | assignment | 0x5d46b4 | 89 |
| expr_179 | ExprNode | (register, 0x40b0, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_180 | StmtNode | load | 0x5d46bc | 90 |
| expr_181 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d46bc | 91 |
| expr_183 | ExprNode | (unique, 0x100001e0, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8)... | — | — |
| stmt_184 | StmtNode | assignment | 0x5d46bc | 92 |
| expr_185 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_186 | StmtNode | store | 0x5d46c0 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d46c0 | 94 |
| expr_189 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x112, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d46c0 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x112, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d46c0 | 96 |
| expr_193 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_194 | StmtNode | assignment | 0x5d46c4 | 97 |
| expr_195 | ExprNode | (unique, 0x24900, 1) (unique, 0x4d400, 1), (const, 0xf7, 1) | — | — |
| stmt_196 | StmtNode | store | 0x5d46c8 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x24900, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d46c8 | 99 |
| expr_199 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x117, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d46c8 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x117, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d46c8 | 101 |
| expr_203 | ExprNode | (unique, 0x100001e8, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8)... | — | — |
| stmt_204 | StmtNode | assignment | 0x5d46c8 | 102 |
| expr_205 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001e8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d46cc | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x5d46cc | 104 |
| expr_209 | ExprNode | None (ram, 0x5d46d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | call | 0x5d46d4 | 105 |
| expr_211 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d46d4 | 106 |
| expr_213 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x11c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d46d4 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11c, 4) | — | — |
| stmt_216 | StmtNode | store | 0x5d46d8 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100001f0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d46d8 | 109 |
| expr_219 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x11f, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d46d8 | 110 |
| expr_221 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d46d8 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d46d8 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d46d8 | 113 |
| expr_227 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_228 | StmtNode | assignment | 0x5d46d8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000150, 4) (ram, 0xcc1ff8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d46d8 | 115 |
| expr_231 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4010, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d46e4 | 116 |
| expr_233 | ExprNode | (unique, 0x7c200, 4) (register, 0x4020, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d46f0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (const, 0xfffffffffffffff4, 8) | — | — |
| stmt_236 | StmtNode | store | 0x5d46f0 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d46f0 | 119 |
| expr_239 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x12e, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d46f0 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d46f0 | 121 |
| expr_243 | ExprNode | (unique, 0x100001f8, 8) (register, 0x40b8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d46f0 | 122 |
| expr_245 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d46f8 | 123 |
| expr_247 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000150, 4), (unique, 0x7c200, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x5d46f8 | 124 |
| expr_249 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d46f8 | 125 |
| expr_251 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000154, 4), (unique, 0x10000158, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d46f8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000154, 4) (unique, 0x7c200, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d46f8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000158, 4) (unique, 0x10000150, 4) | — | — |
| stmt_256 | StmtNode | store | 0x5d46fc | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000208, 8), (unique, 0x74e00, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d46fc | 129 |
| expr_259 | ExprNode | (unique, 0x74e00, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d46fc | 130 |
| expr_261 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x141, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d46fc | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x141, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d46fc | 132 |
| expr_265 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_266 | StmtNode | assignment | 0x5d46fc | 133 |
| expr_267 | ExprNode | (unique, 0x10000208, 8) (unique, 0xcb00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d4700 | 134 |
| expr_269 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x5d4700 | 135 |
| expr_271 | ExprNode | None (ram, 0x5d4710, 1), (unique, 0x31600, 1) | — | — |
| stmt_272 | StmtNode | call | 0x5d470c | 136 |
| expr_273 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d470c | 137 |
| expr_275 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x147, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d470c | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x147, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d4710 | 139 |
| expr_279 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d4710 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d4714 | 141 |
| expr_283 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_284 | StmtNode | load | 0x5d4714 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d4714 | 143 |
| expr_287 | ExprNode | (unique, 0x10000210, 8) (register, 0x40b8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d4714 | 144 |
| expr_289 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000218, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d4718 | 145 |
| expr_291 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x5d4718 | 146 |
| expr_293 | ExprNode | None (ram, 0x5d4724, 1), (unique, 0x31600, 1) | — | — |
| stmt_294 | StmtNode | call | 0x5d471c | 147 |
| expr_295 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d471c | 148 |
| expr_297 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x14f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d471c | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14f, 4) | — | — |
| stmt_300 | StmtNode | store | 0x5d4720 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d4720 | 151 |
| expr_303 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x152, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d4720 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x152, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d4724 | 153 |
| expr_307 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (const, 0xfffffffffffffff4, 8) | — | — |
| stmt_308 | StmtNode | load | 0x5d4724 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d4724 | 155 |
| expr_311 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d4724 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d4724 | 157 |
| expr_315 | ExprNode | (unique, 0x10000220, 8) (register, 0x40b8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d4724 | 158 |
| expr_317 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000228, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d473c | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (const, 0x8447c9, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d4740 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (const, 0x8447c0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d474c | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (const, 0x846c00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d4750 | 162 |
| expr_325 | ExprNode | (unique, 0x4400, 1) (const, 0x40000000, 4), (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x5d4750 | 163 |
| expr_327 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d4750 | 164 |
| expr_329 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000016c, 8), (unique, 0x10000174, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d4750 | 165 |
| expr_331 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5d4750 | 166 |
| expr_333 | ExprNode | (unique, 0x10000174, 8) (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d4758 | 167 |
| expr_335 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x5d4758 | 168 |
| expr_337 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d4758 | 169 |
| expr_339 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000015c, 8), (unique, 0x10000164, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d4758 | 170 |
| expr_341 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x3b500, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d4758 | 171 |
| expr_343 | ExprNode | (unique, 0x10000164, 8) (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | call | 0x5d4768 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x100000a9, 8), (unique, 0... | — | — |
| stmt_346 | StmtNode | assignment | 0x5d4768 | 173 |
| expr_347 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x1a2, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d4768 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5d4768 | 175 |
| expr_351 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_352 | StmtNode | store | 0x5d476c | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d476c | 177 |
| expr_355 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x1a4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d476c | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d4770 | 179 |
| expr_359 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x5d4770 | 180 |
| expr_361 | ExprNode | None (ram, 0x5d4780, 1), (unique, 0x31600, 1) | — | — |
| stmt_362 | StmtNode | call | 0x5d4774 | 181 |
| expr_363 | ExprNode | None (ram, 0x31b460, 8), (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5d4774 | 182 |
| expr_365 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x1a8, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5d4774 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a8, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d4780 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d4780 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (unique, 0x7b000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5d4780 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (unique, 0x7b000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5d4780 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | return | 0x5d47a0 | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5d47a0 | 189 |
| expr_379 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5d47a0 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5d47a0 | 191 |
| expr_383 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5d47a0 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_386 | StmtNode | return | 0x5d47a0 | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5d47a0 | 194 |
| expr_389 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5d47a0 | 195 |
| expr_391 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_392 | StmtNode | return | 0x5d47a0 | 196 |
| expr_393 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5d47a0 | 197 |
| expr_395 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d47a0 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_398 | StmtNode | return | 0x5d47a0 | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d45b0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x5d45b0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x5d45b0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x5d45d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 4 | 0x5d45e8 | (register, 0x40b0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40b0, 8) | (register, 0x4018, 4) | inferred |
| 5 | 0x5d45f8 | (register, 0x4000, 1) = (ram, 0x330f80, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x330f80, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 6 | 0x5d45f8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x39, 4) | inferred |
| 7 | 0x5d45f8 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x39, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x39, 4) | inferred |
| 8 | 0x5d45f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 9 | 0x5d45fc | if ((unique, 0x1000014a, 1)) goto (ram, 0x5d4610, 1) |  | (ram, 0x5d4610, 1), (unique, 0x1000014a, 1) | inferred |
| 10 | 0x5d45fc | (unique, 0x1000014a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000014a, 1) | (register, 0x4000, 1) | inferred |
| 11 | 0x5d460c | (unique, 0x2800, 1) = float_lessequal((stack, 0xffffffffffffffac, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffffac, 4), (register, 0x5040, 4) | inferred |
| 12 | 0x5d460c | if ((unique, 0x2800, 1)) goto (ram, 0x5d4780, 1) |  | (ram, 0x5d4780, 1), (unique, 0x2800, 1) | inferred |
| 13 | 0x5d4610 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5d4610 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b9, 8), (const, 0x30, 8) | inferred |
| 15 | 0x5d4614 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 16 | 0x5d4618 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 17 | 0x5d4618 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x5d4618 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x5d4618 | (unique, 0x1000017c, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)) | (unique, 0x1000017c, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8) | inferred |
| 20 | 0x5d4618 | (unique, 0xcb00, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000017c, 8) | inferred |
| 21 | 0x5d461c | (unique, 0x10000096, 1) = int_and((unique, 0x4d400, 1), (const, 0x3, 1)) | (unique, 0x10000096, 1) | (unique, 0x4d400, 1), (const, 0x3, 1) | inferred |
| 22 | 0x5d4620 | (unique, 0x31500, 1) = int_equal((unique, 0x10000096, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000096, 1), (const, 0x0, 1) | inferred |
| 23 | 0x5d4620 | if ((unique, 0x31500, 1)) goto (ram, 0x5d4638, 1) |  | (ram, 0x5d4638, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x5d4624 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 25 | 0x5d462c | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 26 | 0x5d4630 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x3b, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x3b, 8) | inferred |
| 27 | 0x5d4630 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d4618, 1) |  | (ram, 0x5d4618, 1), (unique, 0x2b00, 1) | inferred |
| 28 | 0x5d4638 | (register, 0x108, 1) = int_equal((unique, 0x7b000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7b000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5d4638 | (unique, 0x10000184, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)) | (unique, 0x10000184, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5d4638 | (unique, 0x7b000, 8) = cast((unique, 0x10000184, 8)) | (unique, 0x7b000, 8) | (unique, 0x10000184, 8) | inferred |
| 31 | 0x5d463c | if ((register, 0x108, 1)) goto (ram, 0x5d477c, 1) |  | (ram, 0x5d477c, 1), (register, 0x108, 1) | inferred |
| 32 | 0x5d4640 | (unique, 0x10000194, 8) = (unique, 0x1000018c, 8) + (const, 0xffffffffffffffd4, 8) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0xffffffffffffffd4, 8) | exact |
| 33 | 0x5d4640 | *((unique, 0x10000142, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000142, 8), (register, 0x5000, 4) | exact |
| 34 | 0x5d4640 | *((unique, 0x1000019c, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (register, 0x5020, 4) | exact |
| 35 | 0x5d4640 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xbc, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xbc, 4) | inferred |
| 36 | 0x5d4640 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xbe, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xbe, 4) | inferred |
| 37 | 0x5d4640 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 38 | 0x5d4640 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 39 | 0x5d4640 | (unique, 0x100000e1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5d4640 | (unique, 0x282500, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x8, 8) | inferred |
| 41 | 0x5d4640 | (unique, 0x10000142, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5d4640 | (unique, 0x1000018c, 8) = cast((register, 0x40b8, 8)) | (unique, 0x1000018c, 8) | (register, 0x40b8, 8) | inferred |
| 43 | 0x5d4640 | (unique, 0xef00, 8) = cast((unique, 0x10000194, 8)) | (unique, 0xef00, 8) | (unique, 0x10000194, 8) | inferred |
| 44 | 0x5d4640 | (unique, 0x1000019c, 8) = cast((unique, 0x282500, 8)) | (unique, 0x1000019c, 8) | (unique, 0x282500, 8) | inferred |
| 45 | 0x5d4644 | (unique, 0x100001ac, 8) = (unique, 0x100001a4, 8) + (const, 0xffffffffffffffdc, 8) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0xffffffffffffffdc, 8) | exact |
| 46 | 0x5d4644 | *((unique, 0xcb00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5040, 4) | exact |
| 47 | 0x5d4644 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xc0, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xc0, 4) | inferred |
| 48 | 0x5d4644 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc0, 4) | inferred |
| 49 | 0x5d4644 | (unique, 0x100001a4, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100001a4, 8) | (register, 0x40b8, 8) | inferred |
| 50 | 0x5d4644 | (unique, 0xcb00, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001ac, 8) | inferred |
| 51 | 0x5d4658 | (unique, 0x10000097, 1) = int_and((unique, 0x4d400, 1), (const, 0xe8, 1)) | (unique, 0x10000097, 1) | (unique, 0x4d400, 1), (const, 0xe8, 1) | inferred |
| 52 | 0x5d465c | (unique, 0x74e00, 1) = int_or((unique, 0x10000097, 1), (const, 0x15, 1)) | (unique, 0x74e00, 1) | (unique, 0x10000097, 1), (const, 0x15, 1) | inferred |
| 53 | 0x5d4660 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 54 | 0x5d4660 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xcc, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xcc, 4) | inferred |
| 55 | 0x5d4660 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcc, 4) | inferred |
| 56 | 0x5d4660 | (unique, 0x100001b4, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)) | (unique, 0x100001b4, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8) | inferred |
| 57 | 0x5d4660 | (unique, 0xcb00, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001b4, 8) | inferred |
| 58 | 0x5d4668 | (register, 0x5140, 4) = int2float((register, 0x40b0, 8)) | (register, 0x5140, 4) | (register, 0x40b0, 8) | inferred |
| 59 | 0x5d466c | (unique, 0x100001bc, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x100001bc, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 60 | 0x5d466c | (register, 0x5120, 4) = cast((unique, 0x100001bc, 4)) | (register, 0x5120, 4) | (unique, 0x100001bc, 4) | inferred |
| 61 | 0x5d4670 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 62 | 0x5d4670 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xdb, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xdb, 4) | inferred |
| 63 | 0x5d4670 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdb, 4) | inferred |
| 64 | 0x5d4684 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 65 | 0x5d4690 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 66 | 0x5d4694 | (unique, 0x100001c0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001c0, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 67 | 0x5d4694 | (register, 0x4008, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8) | inferred |
| 68 | 0x5d4694 | (register, 0x4000, 8) = cast((unique, 0x100001c0, 8)) | (register, 0x4000, 8) | (unique, 0x100001c0, 8) | inferred |
| 69 | 0x5d4698 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e999998, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e999998, 4) | inferred |
| 70 | 0x5d4698 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 71 | 0x5d469c | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x5d469c | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x5d46a0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 74 | 0x5d46a4 | *((unique, 0x100001c8, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c8, 8), (register, 0x4040, 4) | exact |
| 75 | 0x5d46a4 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x103, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x103, 4) | inferred |
| 76 | 0x5d46a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x103, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x103, 4) | inferred |
| 77 | 0x5d46a4 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 78 | 0x5d46a4 | (unique, 0x100001c8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001c8, 8) | (unique, 0xc000, 8) | inferred |
| 79 | 0x5d46a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5d46a8 | if ((unique, 0x31600, 1)) goto (ram, 0x5d46b0, 1) |  | (ram, 0x5d46b0, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x5d46ac | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x100001d0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x100001d0, 8) | inferred |
| 82 | 0x5d46ac | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x107, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x107, 4) | inferred |
| 83 | 0x5d46ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x107, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x107, 4) | inferred |
| 84 | 0x5d46ac | (unique, 0x100001d0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001d0, 8) | (register, 0x4008, 8) | inferred |
| 85 | 0x5d46b0 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 86 | 0x5d46b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 87 | 0x5d46b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 88 | 0x5d46b4 | (unique, 0x100001d8, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)) | (unique, 0x100001d8, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8) | inferred |
| 89 | 0x5d46b4 | (register, 0x40b0, 8) = cast((unique, 0x100001d8, 8)) | (register, 0x40b0, 8) | (unique, 0x100001d8, 8) | inferred |
| 90 | 0x5d46bc | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 91 | 0x5d46bc | (unique, 0x100001e0, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)) | (unique, 0x100001e0, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8) | inferred |
| 92 | 0x5d46bc | (unique, 0xcb00, 8) = cast((unique, 0x100001e0, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001e0, 8) | inferred |
| 93 | 0x5d46c0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 94 | 0x5d46c0 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x112, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x112, 4) | inferred |
| 95 | 0x5d46c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 96 | 0x5d46c0 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x8, 8) | inferred |
| 97 | 0x5d46c4 | (unique, 0x24900, 1) = int_and((unique, 0x4d400, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (unique, 0x4d400, 1), (const, 0xf7, 1) | inferred |
| 98 | 0x5d46c8 | *((unique, 0xcb00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x24900, 1) | exact |
| 99 | 0x5d46c8 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x117, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x117, 4) | inferred |
| 100 | 0x5d46c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x117, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x117, 4) | inferred |
| 101 | 0x5d46c8 | (unique, 0x100001e8, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8)) | (unique, 0x100001e8, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x8, 8) | inferred |
| 102 | 0x5d46c8 | (unique, 0xcb00, 8) = cast((unique, 0x100001e8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001e8, 8) | inferred |
| 103 | 0x5d46cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5d46cc | if ((unique, 0x31600, 1)) goto (ram, 0x5d46d8, 1) |  | (ram, 0x5d46d8, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x5d46d4 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 106 | 0x5d46d4 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x11c, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x11c, 4) | inferred |
| 107 | 0x5d46d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11c, 4) | inferred |
| 108 | 0x5d46d8 | *((unique, 0xcb00, 8)) = (unique, 0x100001f0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100001f0, 8) | exact |
| 109 | 0x5d46d8 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x11f, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x11f, 4) | inferred |
| 110 | 0x5d46d8 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 111 | 0x5d46d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11f, 4) | inferred |
| 112 | 0x5d46d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 113 | 0x5d46d8 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8) | inferred |
| 114 | 0x5d46d8 | (unique, 0x10000150, 4) = copy((ram, 0xcc1ff8, 4)) | (unique, 0x10000150, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 115 | 0x5d46d8 | (unique, 0x100001f0, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001f0, 8) | (register, 0x4010, 8) | inferred |
| 116 | 0x5d46e4 | (unique, 0x7c200, 4) = int_sext((register, 0x4020, 1)) | (unique, 0x7c200, 4) | (register, 0x4020, 1) | inferred |
| 117 | 0x5d46f0 | (unique, 0x10000200, 8) = (unique, 0x100001f8, 8) + (const, 0xfffffffffffffff4, 8) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 118 | 0x5d46f0 | *((unique, 0xcb00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f800000, 4) | exact |
| 119 | 0x5d46f0 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x12e, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x12e, 4) | inferred |
| 120 | 0x5d46f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12e, 4) | inferred |
| 121 | 0x5d46f0 | (unique, 0x100001f8, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100001f8, 8) | (register, 0x40b8, 8) | inferred |
| 122 | 0x5d46f0 | (unique, 0xcb00, 8) = cast((unique, 0x10000200, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000200, 8) | inferred |
| 123 | 0x5d46f8 | (unique, 0x4100, 1) = int_slessequal((unique, 0x10000150, 4), (unique, 0x7c200, 4)) | (unique, 0x4100, 1) | (unique, 0x10000150, 4), (unique, 0x7c200, 4) | inferred |
| 124 | 0x5d46f8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 125 | 0x5d46f8 | (unique, 0x3b200, 4) = phi((unique, 0x10000154, 4), (unique, 0x10000158, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000154, 4), (unique, 0x10000158, 4) | inferred |
| 126 | 0x5d46f8 | (unique, 0x10000154, 4) = copy((unique, 0x7c200, 4)) | (unique, 0x10000154, 4) | (unique, 0x7c200, 4) | inferred |
| 127 | 0x5d46f8 | (unique, 0x10000158, 4) = copy((unique, 0x10000150, 4)) | (unique, 0x10000158, 4) | (unique, 0x10000150, 4) | inferred |
| 128 | 0x5d46fc | *((unique, 0x10000208, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000208, 8), (unique, 0x74e00, 1) | exact |
| 129 | 0x5d46fc | (unique, 0x74e00, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 130 | 0x5d46fc | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x141, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x141, 4) | inferred |
| 131 | 0x5d46fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x141, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x141, 4) | inferred |
| 132 | 0x5d46fc | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 133 | 0x5d46fc | (unique, 0x10000208, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000208, 8) | (unique, 0xcb00, 8) | inferred |
| 134 | 0x5d4700 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5d4700 | if ((unique, 0x31600, 1)) goto (ram, 0x5d4710, 1) |  | (ram, 0x5d4710, 1), (unique, 0x31600, 1) | inferred |
| 136 | 0x5d470c | (ram, 0x325aa0, 8)((register, 0x4010, 8), (register, 0x40b0, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40b0, 8) | inferred |
| 137 | 0x5d470c | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x147, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x147, 4) | inferred |
| 138 | 0x5d470c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x147, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x147, 4) | inferred |
| 139 | 0x5d4710 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 140 | 0x5d4710 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 141 | 0x5d4714 | (unique, 0x10000218, 8) = (unique, 0x10000210, 8) + (const, 0xffffffffffffffd4, 8) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0xffffffffffffffd4, 8) | exact |
| 142 | 0x5d4714 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 143 | 0x5d4714 | (unique, 0x10000210, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000210, 8) | (register, 0x40b8, 8) | inferred |
| 144 | 0x5d4714 | (register, 0x40a0, 8) = cast((unique, 0x10000218, 8)) | (register, 0x40a0, 8) | (unique, 0x10000218, 8) | inferred |
| 145 | 0x5d4718 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x5d4718 | if ((unique, 0x31600, 1)) goto (ram, 0x5d4724, 1) |  | (ram, 0x5d4724, 1), (unique, 0x31600, 1) | inferred |
| 147 | 0x5d471c | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 148 | 0x5d471c | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x14f, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x14f, 4) | inferred |
| 149 | 0x5d471c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14f, 4) | inferred |
| 150 | 0x5d4720 | *((register, 0x40b8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | exact |
| 151 | 0x5d4720 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x152, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x152, 4) | inferred |
| 152 | 0x5d4720 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x152, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x152, 4) | inferred |
| 153 | 0x5d4724 | (unique, 0x10000228, 8) = (unique, 0x10000220, 8) + (const, 0xfffffffffffffff4, 8) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 154 | 0x5d4724 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 155 | 0x5d4724 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 156 | 0x5d4724 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 157 | 0x5d4724 | (unique, 0x10000220, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000220, 8) | (register, 0x40b8, 8) | inferred |
| 158 | 0x5d4724 | (unique, 0xcb00, 8) = cast((unique, 0x10000228, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000228, 8) | inferred |
| 159 | 0x5d473c | (unique, 0x23700, 8) = copy((const, 0x8447c9, 8)) | (unique, 0x23700, 8) | (const, 0x8447c9, 8) | inferred |
| 160 | 0x5d4740 | (unique, 0x23700, 8) = copy((const, 0x8447c0, 8)) | (unique, 0x23700, 8) | (const, 0x8447c0, 8) | inferred |
| 161 | 0x5d474c | (unique, 0x23700, 8) = copy((const, 0x846c00, 8)) | (unique, 0x23700, 8) | (const, 0x846c00, 8) | inferred |
| 162 | 0x5d4750 | (unique, 0x4400, 1) = float_less((const, 0x40000000, 4), (register, 0x5000, 4)) | (unique, 0x4400, 1) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 163 | 0x5d4750 | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 164 | 0x5d4750 | (unique, 0x3b500, 8) = phi((unique, 0x1000016c, 8), (unique, 0x10000174, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000016c, 8), (unique, 0x10000174, 8) | inferred |
| 165 | 0x5d4750 | (unique, 0x1000016c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000016c, 8) | (unique, 0x23700, 8) | inferred |
| 166 | 0x5d4750 | (unique, 0x10000174, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000174, 8) | (unique, 0x23700, 8) | inferred |
| 167 | 0x5d4758 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 168 | 0x5d4758 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 169 | 0x5d4758 | (unique, 0x3b500, 8) = phi((unique, 0x1000015c, 8), (unique, 0x10000164, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000015c, 8), (unique, 0x10000164, 8) | inferred |
| 170 | 0x5d4758 | (unique, 0x1000015c, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000015c, 8) | (unique, 0x3b500, 8) | inferred |
| 171 | 0x5d4758 | (unique, 0x10000164, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000164, 8) | (unique, 0x23700, 8) | inferred |
| 172 | 0x5d4768 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x100000a9, 8), (unique, 0x3b500, 8), (register, 0x40a0, 8), (const, 0x0, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x100000a9, 8), (unique, 0x3b500, 8), ... | inferred |
| 173 | 0x5d4768 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x1a2, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x1a2, 4) | inferred |
| 174 | 0x5d4768 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a2, 4) | inferred |
| 175 | 0x5d4768 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 176 | 0x5d476c | *((register, 0x40b8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x4000, 8) | exact |
| 177 | 0x5d476c | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x1a4, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x1a4, 4) | inferred |
| 178 | 0x5d476c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a4, 4) | inferred |
| 179 | 0x5d4770 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x5d4770 | if ((unique, 0x31600, 1)) goto (ram, 0x5d4780, 1) |  | (ram, 0x5d4780, 1), (unique, 0x31600, 1) | inferred |
| 181 | 0x5d4774 | (ram, 0x31b460, 8)((register, 0x4000, 8)) |  | (ram, 0x31b460, 8), (register, 0x4000, 8) | inferred |
| 182 | 0x5d4774 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x1a8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x1a8, 4) | inferred |
| 183 | 0x5d4774 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a8, 4) | inferred |
| 184 | 0x5d4780 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 185 | 0x5d4780 | (register, 0x4000, 8) = copy((unique, 0x7b000, 8)) | (register, 0x4000, 8) | (unique, 0x7b000, 8) | inferred |
| 186 | 0x5d4780 | (register, 0x4000, 8) = copy((unique, 0x7b000, 8)) | (register, 0x4000, 8) | (unique, 0x7b000, 8) | inferred |
| 187 | 0x5d4780 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 188 | 0x5d47a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 189 | 0x5d47a0 | (ram, 0xcc1ff8, 4) = copy((ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 190 | 0x5d47a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 191 | 0x5d47a0 | (ram, 0xcc1ff8, 4) = copy((ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 192 | 0x5d47a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 193 | 0x5d47a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 194 | 0x5d47a0 | (ram, 0xcc1ff8, 4) = copy((ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 195 | 0x5d47a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 196 | 0x5d47a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x5d47a0 | (ram, 0xcc1ff8, 4) = copy((ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4) | inferred |
| 198 | 0x5d47a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 199 | 0x5d47a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x5d45b0\n0x5d45fc"]
    BB1["Block 1\n0x5d4600\n0x5d460c"]
    BB2["Block 2\n0x5d4610\n0x5d4614"]
    BB3["Block 3\n0x5d4618\n0x5d4620"]
    BB4["Block 4\n0x5d4638\n0x5d463c"]
    BB5["Block 5\n0x5d4640\n0x5d46a8"]
    BB6["Block 6\n0x5d46ac\n0x5d46ac"]
    BB7["Block 7\n0x5d46b0\n0x5d46cc"]
    BB8["Block 8\n0x5d46d0\n0x5d46d4"]
    BB9["Block 9\n0x5d46d8\n0x5d46f8"]
    BB10["Block 10\n0x5d46f8\n0x5d46f8"]
    BB11["Block 11\n0x5d46f8\n0x5d4700"]
    BB12["Block 12\n0x5d4704\n0x5d470c"]
    BB13["Block 13\n0x5d4710\n0x5d4718"]
    BB14["Block 14\n0x5d471c\n0x5d4720"]
    BB15["Block 15\n0x5d4724\n0x5d4750"]
    BB16["Block 16\n0x5d4750\n0x5d4750"]
    BB17["Block 17\n0x5d4750\n0x5d4758"]
    BB18["Block 18\n0x5d4758\n0x5d4758"]
    BB19["Block 19\n0x5d4758\n0x5d4770"]
    BB20["Block 20\n0x5d4774\n0x5d47a0"]
    BB21["Block 21\n0x5d4780\n0x5d47a0"]
    BB22["Block 22\n0x5d4780\n0x5d47a0"]
    BB23["Block 23\n0x5d4624\n0x5d4630"]
    BB24["Block 24\n0x5d4780\n0x5d47a0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB24
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d45b0 | 0x5d45fc | 0 | 2 |
| 1 | 0x5d4600 | 0x5d460c | 1 | 2 |
| 2 | 0x5d4610 | 0x5d4614 | 2 | 1 |
| 3 | 0x5d4618 | 0x5d4620 | 2 | 2 |
| 4 | 0x5d4638 | 0x5d463c | 1 | 2 |
| 5 | 0x5d4640 | 0x5d46a8 | 1 | 2 |
| 6 | 0x5d46ac | 0x5d46ac | 1 | 1 |
| 7 | 0x5d46b0 | 0x5d46cc | 2 | 2 |
| 8 | 0x5d46d0 | 0x5d46d4 | 1 | 1 |
| 9 | 0x5d46d8 | 0x5d46f8 | 2 | 2 |
| 10 | 0x5d46f8 | 0x5d46f8 | 1 | 1 |
| 11 | 0x5d46f8 | 0x5d4700 | 2 | 2 |
| 12 | 0x5d4704 | 0x5d470c | 1 | 1 |
| 13 | 0x5d4710 | 0x5d4718 | 2 | 2 |
| 14 | 0x5d471c | 0x5d4720 | 1 | 1 |
| 15 | 0x5d4724 | 0x5d4750 | 2 | 2 |
| 16 | 0x5d4750 | 0x5d4750 | 1 | 1 |
| 17 | 0x5d4750 | 0x5d4758 | 2 | 2 |
| 18 | 0x5d4758 | 0x5d4758 | 1 | 1 |
| 19 | 0x5d4758 | 0x5d4770 | 2 | 2 |
| 20 | 0x5d4774 | 0x5d47a0 | 1 | 0 |
| 21 | 0x5d4780 | 0x5d47a0 | 1 | 0 |
| 22 | 0x5d4780 | 0x5d47a0 | 1 | 0 |
| 23 | 0x5d4624 | 0x5d4630 | 1 | 2 |
| 24 | 0x5d4780 | 0x5d47a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x5d45b0\n0x5d45ff"]
    BB1["Block 1\n0x5d4600\n0x5d460f"]
    BB2["Block 2\n0x5d4610\n0x5d4617"]
    BB3["Block 3\n0x5d4618\n0x5d4623"]
    BB4["Block 4\n0x5d4624\n0x5d4633"]
    BB5["Block 5\n0x5d4634\n0x5d4637"]
    BB6["Block 6\n0x5d4638\n0x5d463f"]
    BB7["Block 7\n0x5d4640\n0x5d46ab"]
    BB8["Block 8\n0x5d46ac\n0x5d46af"]
    BB9["Block 9\n0x5d46b0\n0x5d46cf"]
    BB10["Block 10\n0x5d46d0\n0x5d46d7"]
    BB11["Block 11\n0x5d46d8\n0x5d4703"]
    BB12["Block 12\n0x5d4704\n0x5d470f"]
    BB13["Block 13\n0x5d4710\n0x5d471b"]
    BB14["Block 14\n0x5d471c\n0x5d4723"]
    BB15["Block 15\n0x5d4724\n0x5d4773"]
    BB16["Block 16\n0x5d4774\n0x5d477b"]
    BB17["Block 17\n0x5d477c\n0x5d477f"]
    BB18["Block 18\n0x5d4780\n0x5d47a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB17
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d45b0 | 0x5d45ff | 20 |
| 1 | 0x5d4600 | 0x5d460f | 4 |
| 2 | 0x5d4610 | 0x5d4617 | 2 |
| 3 | 0x5d4618 | 0x5d4623 | 3 |
| 4 | 0x5d4624 | 0x5d4633 | 4 |
| 5 | 0x5d4634 | 0x5d4637 | 1 |
| 6 | 0x5d4638 | 0x5d463f | 2 |
| 7 | 0x5d4640 | 0x5d46ab | 27 |
| 8 | 0x5d46ac | 0x5d46af | 1 |
| 9 | 0x5d46b0 | 0x5d46cf | 8 |
| 10 | 0x5d46d0 | 0x5d46d7 | 2 |
| 11 | 0x5d46d8 | 0x5d4703 | 11 |
| 12 | 0x5d4704 | 0x5d470f | 3 |
| 13 | 0x5d4710 | 0x5d471b | 3 |
| 14 | 0x5d471c | 0x5d4723 | 2 |
| 15 | 0x5d4724 | 0x5d4773 | 20 |
| 16 | 0x5d4774 | 0x5d477b | 2 |
| 17 | 0x5d477c | 0x5d477f | 1 |
| 18 | 0x5d4780 | 0x5d47a3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 19 | 20 |
| 3 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fFireSize | float |
| parameter | this | CFireManager * |
| parameter | vecLocation | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pStartedFireEntity | CEntity * |
| parameter | bExtinguishEnabled | typedef bool8 uchar |
| parameter | NumGenerationsAllowed | typedef Int8 char |
| parameter | ArgBurnTime | typedef UInt32 dword |
| parameter | bReportFire | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330f80, 8) |
| global_write | addr: (unique, 0x10000142, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x100001c8, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000208, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x31b460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StartFire["StartFire"]
    Update_caller["Update"]
    Update_caller --> StartFire
    StartFire_caller["StartFire"]
    StartFire_caller --> StartFire
    TryToStartFireAtCoors_caller["TryToStartFireAtCoors"]
    TryToStartFireAtCoors_caller --> StartFire
    GetWaterLevelNoWaves_callee["GetWaterLevelNoWaves"]
    StartFire -->|"call"| GetWaterLevelNoWaves_callee
    None_callee[""]
    StartFire -->|"call"| None_callee
    rand_callee["rand"]
    StartFire -->|"call"| rand_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    StartFire -->|"call"| CleanUpOldReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    StartFire -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    StartFire -->|"call"| RegisterReference_callee
    Kill_callee["Kill"]
    StartFire -->|"call"| Kill_callee
    CreateFxSystem_callee["CreateFxSystem"]
    StartFire -->|"call"| CreateFxSystem_callee
    Play_callee["Play"]
    StartFire -->|"call"| Play_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CFireManager` | `0x5d361c` |
| `StartFire` | `CFireManager` | `0x324160` |
| `TryToStartFireAtCoors` | `CCreepingFire` | `0x5d4c6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWaterLevelNoWaves` | `CWaterLevel` | `0x330f80` | `0x5d45f8` | No | Yes | GetWaterLevelNoWaves |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5d466c` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5d4670` | No | Yes | rand |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5d46ac` | No | Yes | CleanUpOldReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5d46d4` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5d470c` | No | Yes | RegisterReference |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x5d471c` | No | Yes | Kill |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x5d4768` | No | Yes | CreateFxSystem |
| `Play` | `FxSystem_c` | `0x31b460` | `0x5d4774` | No | Yes | Play |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943160` | — | — | DATA | No | Yes |
| `0x32416c` | CFireManager::StartFire | CFireManager | COMPUTED_CALL | Yes | Yes |
| `0x878610` | — | — | INDIRECTION | No | Yes |
| `0x8cf948` | — | — | DATA | No | Yes |
| `0x5d3830` | CFireManager::Update | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4d68` | CCreepingFire::TryToStartFireAtCoors | CCreepingFire | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

