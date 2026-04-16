# Function: `SetDoorDamage`

> **Qualified Name:** `CAutomobile::SetDoorDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7733bc` |
| **Signature** | `void SetDoorDamage(CAutomobile * this, eDoors DoorID, bool bDontSpawnStuff)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 192 |
| **Body Range** | `0x7733bc` .. `0x7736bb` |

## Function Metadata

**Comment:**

Automobile.cpp:3619
DWARF DIE: 10d02fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetDoorDamage(CAutomobile * this, eDoors DoorID, bool bDontSpawnStuff)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7733bc
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void SetDoorDamage(CAutomobile * this, eDoors DoorID, bool bDontSpawnStuff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDoorStatus @ 0x31fc10 | CDamageManager
 * CALLEE: GetCarNodeIndexFromDoor @ 0x319880 | CDamageManager
 * CALLEE: CanDoorsBeDamaged @ 0x32eb40 | CVehicle
 * CALLEE: Open @ 0x32e460 | CDoor
 * CALLEE: SetDoorStatus @ 0x32f8b0 | CDamageManager
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: SetComponentVisibility @ 0x31aae0 | CVehicle
 * CALLEE: CMatrix @ 0x320c40 | CMatrix
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: AddAudioEvent @ 0x331510 | CAEVehicleAudioEntity
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: SpawnFlyingComponent @ 0x772b74 | CAutomobile
 * CALLEE: AddAudioEvent @ 0x3239a0 | CAEVehicleAudioEntity
 * TYPE: CPhysical * | CPhysical
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: eDoors | eDoors
 * TYPE: RwFrame * * | RwFrame
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:3619
   DWARF DIE: 10d02fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetDoorDamage(CAutomobile * this, eDoors DoorID, bool
   bDontSpawnStuff) */

void __thiscall CAutomobile::SetDoorDamage(CAutomobile *this,eDoors DoorID,bool bDontSpawnStuff)

{
  CDamageManager *this_00;
  RwFrame **ppRVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  Bool8 BVar5;
  uint32 uVar6;
  uint index;
  CPhysical *pEntity;
  CMatrix CStack_b0;
  
                    /* Unresolved local var: int32 index@[???]
                       Unresolved local var: uint8 Status@[???] */
  this_00 = &this->Damage;
  uVar6 = CDamageManager::GetDoorStatus(this_00,DoorID);
  index = CDamageManager::GetCarNodeIndexFromDoor(DoorID);
  if (this->m_aCarNodes[(int)index] != (RwFrame *)0x0) {
    BVar5 = CVehicle::CanDoorsBeDamaged(&this->super_CVehicle);
    if (((BVar5 == '\0') && (BOOT < DoorID)) && (2 < (uVar6 & 0xff))) {
      CDoor::Open(this->Door + DoorID,0.0);
      CDamageManager::SetDoorStatus(this_00,DoorID,2);
      return;
    }
    if ((DoorID == BOOT) && ((char)((this->super_CVehicle).pHandling)->mFlags < '\0')) {
      if ((uVar6 & 0xff) == 3) {
        uVar6 = 4;
      }
      else {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline bool IsCompDamageModelAvailable(CVehicleModelInfo * this,
                       uint32 nCompIndex) */
        if (((uVar6 & 0xff) == 1) &&
           (uVar6 = 2,
           (*(uint *)((long)CModelInfo::ms_modelInfoPtrs
                            [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex][2].
                            _vptr_CBaseModelInfo + 0x35c) & 1 << (ulong)(index & 0x1f)) == 0)) {
          uVar6 = 4;
        }
      }
      CDamageManager::SetDoorStatus(this_00,BOOT,uVar6 & 0xff);
    }
    if ((uVar6 & 0xff) - 1 < 4) {
      ppRVar1 = this->m_aCarNodes + (int)index;
      switch(uVar6 & 0xff) {
      default:
        RwFrameForAllObjects(*ppRVar1,CVehicleModelInfo::SetAtomicFlagCB,(void *)0x400);
        if (DoorID == BONNET) {
          this->Door[0].m_fAngVel = 0.2;
        }
        break;
      case 2:
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline bool IsCompDamageModelAvailable(CVehicleModelInfo * this,
                       uint32 nCompIndex) */
        if ((*(uint *)((long)CModelInfo::ms_modelInfoPtrs
                             [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex][2]
                             ._vptr_CBaseModelInfo + 0x35c) & 1 << (ulong)(index & 0x1f)) != 0) {
          CVehicle::SetComponentVisibility(&this->super_CVehicle,*ppRVar1,2);
        }
        if (this->Door[DoorID].m_fPrevAngle != 0.0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: CVector posn@[???] */
          this->Door[DoorID].m_fAngle = 0.0;
          this->Door[DoorID].m_fPrevAngle = 0.0;
          this->Door[DoorID].m_fAngVel = 0.0;
          CMatrix::CMatrix(&CStack_b0,&(*ppRVar1)->modelling,false);
          fVar4 = CStack_b0.tz;
          fVar3 = CStack_b0.ty;
          fVar2 = CStack_b0.tx;
          CMatrix::SetRotate(&CStack_b0,0.0,0.0,0.0);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
          CStack_b0.tx = fVar2 + CStack_b0.tx;
          CStack_b0.ty = fVar3 + CStack_b0.ty;
          CStack_b0.tz = fVar4 + CStack_b0.tz;
          CMatrix::UpdateRW(&CStack_b0);
          CAEVehicleAudioEntity::AddAudioEvent
                    (&(this->super_CVehicle).m_VehicleAudioEntity,DoorID + 0x54,0.0);
          CMatrix::~CMatrix(&CStack_b0);
        }
        break;
      case 4:
        if (!bDontSpawnStuff) {
          if (DoorID == BONNET) {
            pEntity = SpawnFlyingComponent(this,index,3);
            CAEVehicleAudioEntity::AddAudioEvent
                      (&(this->super_CVehicle).m_VehicleAudioEntity,0x5d,&pEntity->super_CEntity);
          }
          else {
            if (DoorID == BOOT) {
              uVar6 = 4;
            }
            else {
              uVar6 = 2;
            }
            SpawnFlyingComponent(this,index,uVar6);
          }
        }
        CVehicle::SetComponentVisibility(&this->super_CVehicle,*ppRVar1,0);
        return;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7733bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7733bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7733bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7733bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7733e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7733f0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x7733f0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7733f0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x7733f0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x7733f0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x7733f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x4008, 4)` | Direct function call |
| 11 | `0x7733f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7733f4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7733f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x773400` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319880, 8), (register, 0x4008, 4)` | Direct function call |
| 15 | `0x773400` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x773400` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x773400` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x773408` | **INT_SEXT** | `(unique, 0x10000134, 8)` | `(unique, 0x100003ac, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x773408` | **INT_SEXT** | `(unique, 0x1000013c, 8)` | `(unique, 0x100003c8, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x773408` | **CAST** | `(unique, 0x100003ac, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 21 | `0x773408` | **CAST** | `(unique, 0x100003c8, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 22 | `0x77340c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x77340c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x77340c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000014c, 8), (unique, 0x10000134, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x773410` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x773410` | **CBRANCH** | `` | `(ram, 0x773618, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x773418` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32eb40, 8), (unique, 0x100003b0, 8)` | Direct function call |
| 28 | `0x773418` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x773418` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x773418` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x773418` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x773420` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x773420` | **CBRANCH** | `` | `(ram, 0x773480, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x773424` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 35 | `0x773428` | **CBRANCH** | `` | `(ram, 0x7734ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x77342c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x77342c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x77342c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015c, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x773430` | **LOAD** | `(unique, 0x1000039c, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x773430` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x773430` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000039c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x773434` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 43 | `0x773434` | **CBRANCH** | `` | `(ram, 0x7734ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x773438` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 45 | `0x77343c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 46 | `0x773440` | **CBRANCH** | `` | `(ram, 0x7734d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x773444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 48 | `0x773448` | **CBRANCH** | `` | `(ram, 0x7734dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x773450` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 50 | `0x773450` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x773450` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x773450` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x773450` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x773450` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000364, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x77345c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x77345c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x77345c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000dc, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x773464` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 59 | `0x773464` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x773464` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 61 | `0x773468` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d4, 8)` | Load value from memory address |
| 62 | `0x773468` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x773468` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x77346c` | **INT_ADD** | `(unique, 0x100003c0, 8)` | `(unique, 0x100003b8, 8), (const, 0x35c, 8)` | Integer addition |
| 65 | `0x77346c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x77346c` | **CAST** | `(unique, 0x100003b8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 67 | `0x77346c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003c0, 8)` | Type cast without changing bit representation |
| 68 | `0x773470` | **INT_AND** | `(unique, 0x7e800, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f200, 4)` | Bitwise AND |
| 69 | `0x773470` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 70 | `0x773478` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x773478` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 72 | `0x773478` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 73 | `0x773480` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 74 | `0x773484` | **CBRANCH** | `` | `(ram, 0x773424, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 75 | `0x773488` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 76 | `0x77348c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 77 | `0x773490` | **CBRANCH** | `` | `(ram, 0x773424, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 78 | `0x77349c` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x77349c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000019c, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7734a4` | **CALL** | `` | `(ram, 0x32e460, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 81 | `0x7734d4` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (con...` | Direct function call |
| 82 | `0x7734d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x7734d8` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 84 | `0x7734dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c0, 4), (const, 0xff, 4)` | Bitwise AND |
| 85 | `0x7734dc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x4000, 4), (register, 0x40c0, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7734e8` | **CALL** | `` | `(ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (unique, 0...` | Direct function call |
| 87 | `0x7734e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7734e8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7734e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7734ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c0, 4), (const, 0xff, 4)` | Bitwise AND |
| 91 | `0x7734ec` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7734ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7734ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7734ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7734f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer subtraction |
| 96 | `0x7734f8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 97 | `0x7734f8` | **CBRANCH** | `` | `(ram, 0x773618, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x773508` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x773508` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001b4, 8), (unique, 0x1000013c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x773510` | **BRANCHIND** | `` | `(unique, 0x24300, 4)` | Indirect (computed) branch; target from register/memory |
| 101 | `0x773518` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 102 | `0x773524` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100000d4, 8), (...` | Direct function call |
| 103 | `0x773524` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0x55f958, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x773528` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 105 | `0x773528` | **CBRANCH** | `` | `(ram, 0x773618, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 106 | `0x773534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e4ccccd, 4)` | Store value to memory address |
| 107 | `0x773534` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x773534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x773538` | **BRANCH** | `` | `(ram, 0x773618, 1)` | Unconditional jump to target address |
| 110 | `0x773540` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 111 | `0x773540` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 112 | `0x773540` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x773540` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x773540` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x773540` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000374, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x773548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 117 | `0x773548` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x773548` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e4, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x773550` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 120 | `0x773550` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 121 | `0x773550` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 122 | `0x773554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8)` | Load value from memory address |
| 123 | `0x773554` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x773554` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x773558` | **INT_ADD** | `(unique, 0x100003e4, 8)` | `(unique, 0x100003dc, 8), (const, 0x35c, 8)` | Integer addition |
| 126 | `0x773558` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x773558` | **CAST** | `(unique, 0x100003dc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 128 | `0x773558` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003e4, 8)` | Type cast without changing bit representation |
| 129 | `0x77355c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f200, 4)` | Bitwise AND |
| 130 | `0x773560` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 131 | `0x773560` | **CBRANCH** | `` | `(ram, 0x773574, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x773564` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 133 | `0x773570` | **CALL** | `` | `(ram, 0x31aae0, 8), (unique, 0x100003ec, 8), (register, 0x4008, 8), (...` | Direct function call |
| 134 | `0x773570` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x773570` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x773570` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x773570` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x773574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x773574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x773574` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x77357c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x77357c` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x77357c` | **PTRADD** | `(unique, 0x10000314, 8)` | `(unique, 0x10000214, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x77357c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000314, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x773580` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 146 | `0x773584` | **CBRANCH** | `` | `(ram, 0x773618, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 147 | `0x773590` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x773590` | **PTRADD** | `(unique, 0x10000324, 8)` | `(unique, 0x1000022c, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x773590` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000324, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x773598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 151 | `0x773598` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x773598` | **PTRADD** | `(unique, 0x10000334, 8)` | `(unique, 0x10000264, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x773598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000334, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x77359c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 155 | `0x7735a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 156 | `0x7735a0` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7735a0` | **PTRADD** | `(unique, 0x10000344, 8)` | `(unique, 0x1000027c, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x7735a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000344, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7735a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 160 | `0x7735b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7735b4` | **CALL** | `` | `(ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const,...` | Direct function call |
| 162 | `0x7735b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7735b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7735b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7735b4` | **COPY** | `(unique, 0x100003a0, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 166 | `0x7735b4` | **COPY** | `(unique, 0x100003a4, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 167 | `0x7735b4` | **COPY** | `(unique, 0x100003a8, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 168 | `0x7735d0` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x0,...` | Direct function call |
| 169 | `0x7735d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7735d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7735d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7735dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100003a0, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point addition |
| 173 | `0x7735e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100003a4, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point addition |
| 174 | `0x7735f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100003a8, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point addition |
| 175 | `0x7735fc` | **CALL** | `` | `(ram, 0x326b30, 8), (register, 0x8, 8)` | Direct function call |
| 176 | `0x7735fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7735fc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7735fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x773600` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x773600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000028c, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x773604` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x54, 4)` | Integer addition |
| 182 | `0x77360c` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4), (cons...` | Direct function call |
| 183 | `0x77360c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x77360c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x77360c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x773614` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 187 | `0x773614` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x773614` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x773614` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x773638` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 191 | `0x77363c` | **CBRANCH** | `` | `(ram, 0x77368c, 1), (unique, 0x100000d3, 1)` | Conditional branch based on boolean condition |
| 192 | `0x77363c` | **BOOL_NEGATE** | `(unique, 0x100000d3, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 193 | `0x773640` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 194 | `0x773640` | **CBRANCH** | `` | `(ram, 0x773654, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 195 | `0x773644` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 196 | `0x773648` | **CBRANCH** | `` | `(ram, 0x77367c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x77364c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 198 | `0x773650` | **BRANCH** | `` | `(ram, 0x773680, 1)` | Unconditional jump to target address |
| 199 | `0x773660` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x773660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000029c, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x773664` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x772b74, 8), (register, 0x4000, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 202 | `0x773674` | **CALL** | `` | `(ram, 0x3239a0, 8), (unique, 0x23700, 8), (const, 0x5d, 4), (unique, ...` | Direct function call |
| 203 | `0x773674` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 204 | `0x773678` | **BRANCH** | `` | `(ram, 0x77368c, 1)` | Unconditional jump to target address |
| 205 | `0x77367c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 206 | `0x773680` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x773688` | **CALL** | `` | `(ram, 0x772b74, 8), (register, 0x4000, 8), (register, 0x4000, 4), (re...` | Direct function call |
| 208 | `0x77368c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 209 | `0x7736b8` | **CALL** | `` | `(ram, 0x31aae0, 8), (unique, 0x100003d4, 8), (register, 0x4008, 8), (...` | Direct function call |
| 210 | `0x7736b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 211 | `0x7736b8` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_ADD | Floating-point addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | ? | — | 461 | 2285 | 1824 |
| uVar6 | (register, 0x4000, 4) | ? | — | 52 | 1841 | 1789 |
| uVar6 | (register, 0x4010, 4) | ? | — | 391 | 1838 | 1447 |
| uVar6 | (register, 0x4010, 4) | ? | — | 1836 | 1838 | 2 |
| uVar6 | (register, 0x4010, 4) | ? | — | 1837 | 1838 | 1 |
| uVar6 | (register, 0x4040, 4) | ? | — | 1144 | 1841 | 697 |
| uVar6 | (register, 0x4050, 4) | ? | — | 1207 | 1841 | 634 |
| uVar6 | (register, 0x40c0, 4) | ? | — | 168 | 1812 | 1644 |
| uVar6 | (register, 0x40c0, 4) | ? | — | 162 | 1841 | 1679 |
| uVar6 | (register, 0x40c0, 4) | ? | — | 1841 | 1842 | 1 |
| index | (register, 0x4000, 4) | ? | — | 56 | 2284 | 2228 |
| fVar4 | (unique, 0x100003a8, 4) | ? | — | 651 | 2279 | 1628 |
| BVar5 | (register, 0x4000, 1) | ? | — | 74 | 77 | 3 |
| fVar2 | (unique, 0x100003a0, 4) | ? | — | 625 | 2277 | 1652 |
| fVar3 | (unique, 0x100003a4, 4) | ? | — | 638 | 2278 | 1640 |
| bDontSpawnStuff | (register, 0x4010, 1) | ? | — | 2181 | 2181 | 0 |
| this_00 | (unique, 0x23700, 8) | ? | — | 52 | 2189 | 2137 |
| DoorID | (register, 0x4008, 4) | ? | — | 52 | 2275 | 2223 |
| ppRVar1 | (unique, 0x23700, 8) | ? | — | 393 | 2248 | 1855 |
| this | (register, 0x4000, 8) | ? | — | 391 | 2289 | 1898 |
| CStack_b0 | (register, 0x5000, 4) | ? | — | 625 | 1863 | 1238 |
| CStack_b0 | (stack, 0xffffffffffffff80, 4) | ? | — | 1850 | 1850 | 0 |
| CStack_b0 | (stack, 0xffffffffffffff80, 4) | ? | — | 1850 | 1851 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff80, 4) | ? | — | 1851 | 1852 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff80, 4) | ? | — | 1852 | 1870 | 18 |
| CStack_b0 | (stack, 0xffffffffffffff80, 4) | ? | — | 1855 | 1870 | 15 |
| CStack_b0 | (stack, 0xffffffffffffff80, 4) | ? | — | 1860 | 1870 | 10 |
| CStack_b0 | (stack, 0xffffffffffffff80, 4) | ? | — | 1860 | 1869 | 9 |
| CStack_b0 | (stack, 0xffffffffffffff80, 4) | ? | — | 1861 | 1869 | 8 |
| CStack_b0 | (stack, 0xffffffffffffff80, 4) | ? | — | 1861 | 2277 | 416 |
| CStack_b0 | (stack, 0xffffffffffffff80, 4) | ? | — | 625 | 1862 | 1237 |
| CStack_b0 | (stack, 0xffffffffffffff80, 4) | ? | — | 1863 | 1864 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff80, 4) | ? | — | 1864 | 1865 | 1 |
| CStack_b0 | (stack, 0xffffffffffffff80, 4) | ? | — | 1865 | 1865 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDontSpawnStuff | bool | 1 |
| DoorID | eDoors | 1 |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x4010, 4) | 0x773680 | CALL@0x773688 |
| uVar6 | (register, 0x40c0, 4) | 0x7734ec | INT_AND@0x7734ec |
| uVar6 | (register, 0x40c0, 4) | 0x7734dc | INT_AND@0x7734dc, MULTIEQUAL@0x7734ec |
| CStack_b0 | (stack, 0xffffffffffffff80, 4) | 0x7734ec | INDIRECT@0x773570, MULTIEQUAL@0x773574 |
| CStack_b0 | (stack, 0xffffffffffffff80, 4) | 0x773574 | INDIRECT@0x7735b4 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 113

## Decompiler AST

Nodes: 455 | Edges: 454

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7733bc | — |
| block_1 | BlockNode | B1 | 0x773414 | — |
| block_2 | BlockNode | B2 | 0x773480 | — |
| block_3 | BlockNode | B3 | 0x773488 | — |
| block_4 | BlockNode | B4 | 0x773494 | — |
| block_5 | BlockNode | B5 | 0x773424 | — |
| block_6 | BlockNode | B6 | 0x77342c | — |
| block_7 | BlockNode | B7 | 0x773438 | — |
| block_8 | BlockNode | B8 | 0x7734d8 | — |
| block_9 | BlockNode | B9 | 0x773444 | — |
| block_10 | BlockNode | B10 | 0x77344c | — |
| block_11 | BlockNode | B11 | 0x773478 | — |
| block_12 | BlockNode | B12 | 0x7734dc | — |
| block_13 | BlockNode | B13 | 0x7734ec | — |
| block_14 | BlockNode | B14 | 0x7734fc | — |
| block_15 | BlockNode | B15 | 0x77363c | — |
| block_16 | BlockNode | B16 | 0x773640 | — |
| block_17 | BlockNode | B17 | 0x773654 | — |
| block_18 | BlockNode | B18 | 0x773644 | — |
| block_19 | BlockNode | B19 | 0x77367c | — |
| block_20 | BlockNode | B20 | 0x77364c | — |
| block_21 | BlockNode | B21 | 0x773680 | — |
| block_22 | BlockNode | B22 | 0x77368c | — |
| block_23 | BlockNode | B23 | 0x77353c | — |
| block_24 | BlockNode | B24 | 0x773564 | — |
| block_25 | BlockNode | B25 | 0x773574 | — |
| block_26 | BlockNode | B26 | 0x773588 | — |
| block_27 | BlockNode | B27 | 0x773514 | — |
| block_28 | BlockNode | B28 | 0x77352c | — |
| block_29 | BlockNode | B29 | 0x773618 | — |
| stmt_0 | StmtNode | assignment | 0x7733bc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7733bc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7733bc | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7733bc | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7733e4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7733f0 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7733f0 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7733f0 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7733f0 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7733f0 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | call | 0x7733f4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x7733f4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x34, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7733f4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x34, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7733f4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x34, 4) | — | — |
| stmt_28 | StmtNode | call | 0x773400 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x319880, 8), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x773400 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x773400 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x773400 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x38, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x773408 | 18 |
| expr_37 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100003ac, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x773408 | 19 |
| expr_39 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100003c8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x773408 | 20 |
| expr_41 | ExprNode | (unique, 0x100003ac, 4) (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x773408 | 21 |
| expr_43 | ExprNode | (unique, 0x100003c8, 4) (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | load | 0x77340c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x77340c | 23 |
| expr_47 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x77340c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014c, 8), (unique, 0x10000134, 8), (const,... | — | — |
| stmt_50 | StmtNode | assignment | 0x773410 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x773410 | 26 |
| expr_53 | ExprNode | None (ram, 0x773618, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | call | 0x773418 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x32eb40, 8), (unique, 0x100003b0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x773418 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x773418 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x773418 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x773418 | 31 |
| expr_63 | ExprNode | (unique, 0x100003b0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x773420 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x773420 | 33 |
| expr_67 | ExprNode | None (ram, 0x773480, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x773424 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x773428 | 35 |
| expr_71 | ExprNode | None (ram, 0x7734ec, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x77342c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x77342c | 37 |
| expr_75 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x77342c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015c, 8), (const, 0x4a8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x773430 | 39 |
| expr_79 | ExprNode | (unique, 0x1000039c, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x773430 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x773430 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000039c, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x773434 | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x773434 | 43 |
| expr_87 | ExprNode | None (ram, 0x7734ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x773438 | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x77343c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x773440 | 46 |
| expr_93 | ExprNode | None (ram, 0x7734d8, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x773444 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x773448 | 48 |
| expr_97 | ExprNode | None (ram, 0x7734dc, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x773450 | 49 |
| expr_99 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x773450 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x773450 | 51 |
| expr_103 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x773450 | 52 |
| expr_105 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x773450 | 53 |
| expr_107 | ExprNode | (unique, 0x10000364, 8) (unique, 0x100002bc, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x773450 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000364, 8), (const, 0x32, 8) | — | — |
| stmt_110 | StmtNode | load | 0x77345c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x77345c | 56 |
| expr_113 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x77345c | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000dc, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x773464 | 58 |
| expr_117 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x773464 | 59 |
| expr_119 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x773464 | 60 |
| expr_121 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_122 | StmtNode | load | 0x773468 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002d4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x773468 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x773468 | 63 |
| expr_127 | ExprNode | (unique, 0x100002d4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x77346c | 64 |
| expr_129 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100003b8, 8), (const, 0x35c, 8) | — | — |
| stmt_130 | StmtNode | load | 0x77346c | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x77346c | 66 |
| expr_133 | ExprNode | (unique, 0x100003b8, 8) (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x77346c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x773470 | 68 |
| expr_137 | ExprNode | (unique, 0x7e800, 4) (unique, 0x48f00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x773470 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x7e800, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x773478 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x773478 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x773478 | 72 |
| expr_145 | ExprNode | (register, 0x4050, 4) (const, 0x4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x773480 | 73 |
| expr_147 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (register, 0x4008, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x773484 | 74 |
| expr_149 | ExprNode | None (ram, 0x773424, 1), (register, 0x105, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x773488 | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x77348c | 76 |
| expr_153 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x24300, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x773490 | 77 |
| expr_155 | ExprNode | None (ram, 0x773424, 1), (register, 0x105, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x77349c | 78 |
| expr_157 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x77349c | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019c, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_160 | StmtNode | call | 0x7734a4 | 80 |
| expr_161 | ExprNode | None (ram, 0x32e460, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | call | 0x7734d4 | 81 |
| expr_163 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (const,... | — | — |
| stmt_164 | StmtNode | return | 0x7734d4 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7734d8 | 83 |
| expr_167 | ExprNode | (register, 0x40c0, 4) (const, 0x4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7734dc | 84 |
| expr_169 | ExprNode | (unique, 0x24300, 4) (register, 0x40c0, 4), (const, 0xff, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7734dc | 85 |
| expr_171 | ExprNode | (register, 0x40c0, 4) (register, 0x4000, 4), (register, 0x40c0, 4), (register... | — | — |
| stmt_172 | StmtNode | call | 0x7734e8 | 86 |
| expr_173 | ExprNode | None (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (unique, 0x24... | — | — |
| stmt_174 | StmtNode | assignment | 0x7734e8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xa7, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7734e8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xa7, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7734e8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa7, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7734ec | 90 |
| expr_181 | ExprNode | (unique, 0x24300, 4) (register, 0x40c0, 4), (const, 0xff, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7734ec | 91 |
| expr_183 | ExprNode | (register, 0x40c0, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_184 | StmtNode | assignment | 0x7734ec | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x7734ec | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x7734ec | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x7734f0 | 95 |
| expr_191 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7734f8 | 96 |
| expr_193 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x7734f8 | 97 |
| expr_195 | ExprNode | None (ram, 0x773618, 1), (unique, 0x1d00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x773508 | 98 |
| expr_197 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x773508 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b4, 8), (unique, 0x1000013c, 8), (const... | — | — |
| stmt_200 | StmtNode | branch | 0x773510 | 100 |
| expr_201 | ExprNode | None (unique, 0x24300, 4) | — | — |
| stmt_202 | StmtNode | load | 0x773518 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | call | 0x773524 | 102 |
| expr_205 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100000d4, 8), (con... | — | — |
| stmt_206 | StmtNode | assignment | 0x773524 | 103 |
| expr_207 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0x55f958, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x773528 | 104 |
| expr_209 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x773528 | 105 |
| expr_211 | ExprNode | None (ram, 0x773618, 1), (unique, 0x31300, 1) | — | — |
| stmt_212 | StmtNode | store | 0x773534 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e4ccccd, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x773534 | 107 |
| expr_215 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x773534 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c4, 8), (const, 0x14, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x773538 | 109 |
| expr_219 | ExprNode | None (ram, 0x773618, 1) | — | — |
| stmt_220 | StmtNode | load | 0x773540 | 110 |
| expr_221 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x773540 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x773540 | 112 |
| expr_225 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x773540 | 113 |
| expr_227 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x773540 | 114 |
| expr_229 | ExprNode | (unique, 0x10000374, 8) (unique, 0x100002f4, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x773540 | 115 |
| expr_231 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000374, 8), (const, 0x32, 8) | — | — |
| stmt_232 | StmtNode | load | 0x773548 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x773548 | 117 |
| expr_235 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x773548 | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e4, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_238 | StmtNode | assignment | 0x773550 | 119 |
| expr_239 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x773550 | 120 |
| expr_241 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x773550 | 121 |
| expr_243 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_244 | StmtNode | load | 0x773554 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000030c, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x773554 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x773554 | 124 |
| expr_249 | ExprNode | (unique, 0x1000030c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x773558 | 125 |
| expr_251 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x100003dc, 8), (const, 0x35c, 8) | — | — |
| stmt_252 | StmtNode | load | 0x773558 | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x773558 | 127 |
| expr_255 | ExprNode | (unique, 0x100003dc, 8) (register, 0x4040, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x773558 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x77355c | 129 |
| expr_259 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x773560 | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x773560 | 131 |
| expr_263 | ExprNode | None (ram, 0x773574, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | load | 0x773564 | 132 |
| expr_265 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | call | 0x773570 | 133 |
| expr_267 | ExprNode | None (ram, 0x31aae0, 8), (unique, 0x100003ec, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_268 | StmtNode | assignment | 0x773570 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x203, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x773570 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x203, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x773570 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x203, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x773570 | 137 |
| expr_275 | ExprNode | (unique, 0x100003ec, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x773574 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x773574 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x773574 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | load | 0x77357c | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x77357c | 142 |
| expr_285 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x77357c | 143 |
| expr_287 | ExprNode | (unique, 0x10000314, 8) (unique, 0x10000214, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_288 | StmtNode | assignment | 0x77357c | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000314, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x773580 | 145 |
| expr_291 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x773584 | 146 |
| expr_293 | ExprNode | None (ram, 0x773618, 1), (register, 0x101, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x773590 | 147 |
| expr_295 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x773590 | 148 |
| expr_297 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000022c, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_298 | StmtNode | assignment | 0x773590 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000324, 8), (const, 0x10, 8) | — | — |
| stmt_300 | StmtNode | store | 0x773598 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x773598 | 151 |
| expr_303 | ExprNode | (unique, 0x10000264, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x773598 | 152 |
| expr_305 | ExprNode | (unique, 0x10000334, 8) (unique, 0x10000264, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_306 | StmtNode | assignment | 0x773598 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000334, 8), (const, 0xc, 8) | — | — |
| stmt_308 | StmtNode | store | 0x77359c | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | store | 0x7735a0 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7735a0 | 156 |
| expr_313 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7735a0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000344, 8) (unique, 0x1000027c, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_316 | StmtNode | assignment | 0x7735a0 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000344, 8), (const, 0x14, 8) | — | — |
| stmt_318 | StmtNode | load | 0x7735a4 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7735b0 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_322 | StmtNode | call | 0x7735b4 | 161 |
| expr_323 | ExprNode | None (ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_324 | StmtNode | assignment | 0x7735b4 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x242, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7735b4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x242, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7735b4 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x242, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7735b4 | 165 |
| expr_331 | ExprNode | (unique, 0x100003a0, 4) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7735b4 | 166 |
| expr_333 | ExprNode | (unique, 0x100003a4, 4) (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7735b4 | 167 |
| expr_335 | ExprNode | (unique, 0x100003a8, 4) (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_336 | StmtNode | call | 0x7735d0 | 168 |
| expr_337 | ExprNode | None (ram, 0x319cb0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x0, 4)... | — | — |
| stmt_338 | StmtNode | assignment | 0x7735d0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x269, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7735d0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x269, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7735d0 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x269, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7735dc | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (unique, 0x100003a0, 4), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7735e8 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (unique, 0x100003a4, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7735f4 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (unique, 0x100003a8, 4), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_350 | StmtNode | call | 0x7735fc | 175 |
| expr_351 | ExprNode | None (ram, 0x326b30, 8), (register, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7735fc | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x293, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7735fc | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5000, 4), (const, 0x293, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7735fc | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0x293, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x773600 | 179 |
| expr_359 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x773600 | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028c, 8), (const, 0x198, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x773604 | 181 |
| expr_363 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x54, 4) | — | — |
| stmt_364 | StmtNode | call | 0x77360c | 182 |
| expr_365 | ExprNode | None (ram, 0x331510, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4), (const, ... | — | — |
| stmt_366 | StmtNode | assignment | 0x77360c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x2a9, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x77360c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x2a9, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x77360c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x2a9, 4) | — | — |
| stmt_372 | StmtNode | call | 0x773614 | 186 |
| expr_373 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x773614 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x2ac, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x773614 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x2ac, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x773614 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x2ac, 4) | — | — |
| stmt_380 | StmtNode | return | 0x773638 | 190 |
| expr_381 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x77363c | 191 |
| expr_383 | ExprNode | None (ram, 0x77368c, 1), (unique, 0x100000d3, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x77363c | 192 |
| expr_385 | ExprNode | (unique, 0x100000d3, 1) (register, 0x4010, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x773640 | 193 |
| expr_387 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x773640 | 194 |
| expr_389 | ExprNode | None (ram, 0x773654, 1), (unique, 0x31500, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x773644 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x773648 | 196 |
| expr_393 | ExprNode | None (ram, 0x77367c, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x77364c | 197 |
| expr_395 | ExprNode | (register, 0x4010, 4) (const, 0x4, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x773650 | 198 |
| expr_397 | ExprNode | None (ram, 0x773680, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x773660 | 199 |
| expr_399 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x773660 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000029c, 8), (const, 0x198, 8) | — | — |
| stmt_402 | StmtNode | call | 0x773664 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (ram, 0x772b74, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_404 | StmtNode | call | 0x773674 | 202 |
| expr_405 | ExprNode | None (ram, 0x3239a0, 8), (unique, 0x23700, 8), (const, 0x5d, 4), (unique, 0x1... | — | — |
| stmt_406 | StmtNode | assignment | 0x773674 | 203 |
| expr_407 | ExprNode | (unique, 0x100003cc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x773678 | 204 |
| expr_409 | ExprNode | None (ram, 0x77368c, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x77367c | 205 |
| expr_411 | ExprNode | (register, 0x4010, 4) (const, 0x2, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x773680 | 206 |
| expr_413 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_414 | StmtNode | call | 0x773688 | 207 |
| expr_415 | ExprNode | None (ram, 0x772b74, 8), (register, 0x4000, 8), (register, 0x4000, 4), (regis... | — | — |
| stmt_416 | StmtNode | load | 0x77368c | 208 |
| expr_417 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_418 | StmtNode | call | 0x7736b8 | 209 |
| expr_419 | ExprNode | None (ram, 0x31aae0, 8), (unique, 0x100003d4, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_420 | StmtNode | return | 0x7736b8 | 210 |
| expr_421 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7736b8 | 211 |
| expr_423 | ExprNode | (unique, 0x100003d4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7733bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x7733bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x7733bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 3 | 0x7733bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 4 | 0x7733e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 5 | 0x7733f0 | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x7733f0 | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x7733f0 | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x7733f0 | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 9 | 0x7733f0 | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 10 | 0x7733f4 | (register, 0x4000, 4) = (ram, 0x31fc10, 8)((unique, 0x23700, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x31fc10, 8), (unique, 0x23700, 8), (register, 0x4008, 4) | inferred |
| 11 | 0x7733f4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x34, 4) | inferred |
| 12 | 0x7733f4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x34, 4) | inferred |
| 13 | 0x7733f4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x34, 4) | inferred |
| 14 | 0x773400 | (register, 0x4000, 4) = (ram, 0x319880, 8)((register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x319880, 8), (register, 0x4008, 4) | inferred |
| 15 | 0x773400 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x38, 4) | inferred |
| 16 | 0x773400 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x38, 4) | inferred |
| 17 | 0x773400 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x38, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x38, 4) | inferred |
| 18 | 0x773408 | (unique, 0x10000134, 8) = int_sext((unique, 0x100003ac, 4)) | (unique, 0x10000134, 8) | (unique, 0x100003ac, 4) | inferred |
| 19 | 0x773408 | (unique, 0x1000013c, 8) = int_sext((unique, 0x100003c8, 4)) | (unique, 0x1000013c, 8) | (unique, 0x100003c8, 4) | inferred |
| 20 | 0x773408 | (unique, 0x100003ac, 4) = cast((register, 0x4000, 4)) | (unique, 0x100003ac, 4) | (register, 0x4000, 4) | inferred |
| 21 | 0x773408 | (unique, 0x100003c8, 4) = cast((register, 0x4000, 4)) | (unique, 0x100003c8, 4) | (register, 0x4000, 4) | inferred |
| 22 | 0x77340c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x77340c | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 24 | 0x77340c | (unique, 0xc200, 8) = ptradd((unique, 0x1000014c, 8), (unique, 0x10000134, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014c, 8), (unique, 0x10000134, 8), (const, 0x8, 8) | inferred |
| 25 | 0x773410 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x773410 | if ((unique, 0x31600, 1)) goto (ram, 0x773618, 1) |  | (ram, 0x773618, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x773418 | (register, 0x4000, 1) = (ram, 0x32eb40, 8)((unique, 0x100003b0, 8)) | (register, 0x4000, 1) | (ram, 0x32eb40, 8), (unique, 0x100003b0, 8) | inferred |
| 28 | 0x773418 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x4a, 4) | inferred |
| 29 | 0x773418 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x4a, 4) | inferred |
| 30 | 0x773418 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x4a, 4) | inferred |
| 31 | 0x773418 | (unique, 0x100003b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003b0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x773420 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 33 | 0x773420 | if ((unique, 0x31500, 1)) goto (ram, 0x773480, 1) |  | (ram, 0x773480, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x773424 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 35 | 0x773428 | if ((register, 0x108, 1)) goto (ram, 0x7734ec, 1) |  | (ram, 0x7734ec, 1), (register, 0x108, 1) | inferred |
| 36 | 0x77342c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x77342c | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x77342c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015c, 8), (const, 0x4a8, 8) | inferred |
| 39 | 0x773430 | (unique, 0x1000039c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000039c, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x773430 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 41 | 0x773430 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000039c, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000039c, 4), (const, 0x0, 4) | inferred |
| 42 | 0x773434 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 43 | 0x773434 | if ((unique, 0x30c00, 1)) goto (ram, 0x7734ec, 1) |  | (ram, 0x7734ec, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x773438 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 45 | 0x77343c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 46 | 0x773440 | if ((register, 0x108, 1)) goto (ram, 0x7734d8, 1) |  | (ram, 0x7734d8, 1), (register, 0x108, 1) | inferred |
| 47 | 0x773444 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 48 | 0x773448 | if ((register, 0x108, 1)) goto (ram, 0x7734dc, 1) |  | (ram, 0x7734dc, 1), (register, 0x108, 1) | inferred |
| 49 | 0x773450 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 50 | 0x773450 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 51 | 0x773450 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x773450 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 53 | 0x773450 | (unique, 0x10000364, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 54 | 0x773450 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000364, 8), (const, 0x32, 8) | inferred |
| 55 | 0x77345c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x77345c | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 57 | 0x77345c | (unique, 0xe300, 8) = ptradd((unique, 0x100000dc, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000dc, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 58 | 0x773464 | (unique, 0x4ee00, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 59 | 0x773464 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 60 | 0x773464 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 61 | 0x773468 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002d4, 8) | exact |
| 62 | 0x773468 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 63 | 0x773468 | (unique, 0x100002d4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 64 | 0x77346c | (unique, 0x100003c0, 8) = (unique, 0x100003b8, 8) + (const, 0x35c, 8) | (unique, 0x100003c0, 8) | (unique, 0x100003b8, 8), (const, 0x35c, 8) | exact |
| 65 | 0x77346c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x77346c | (unique, 0x100003b8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003b8, 8) | (register, 0x4040, 8) | inferred |
| 67 | 0x77346c | (unique, 0xc000, 8) = cast((unique, 0x100003c0, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c0, 8) | inferred |
| 68 | 0x773470 | (unique, 0x7e800, 4) = int_and((unique, 0x48f00, 4), (unique, 0x4f200, 4)) | (unique, 0x7e800, 4) | (unique, 0x48f00, 4), (unique, 0x4f200, 4) | inferred |
| 69 | 0x773470 | (register, 0x108, 1) = int_equal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 70 | 0x773478 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 71 | 0x773478 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 72 | 0x773478 | (register, 0x4050, 4) = copy((const, 0x4, 4)) | (register, 0x4050, 4) | (const, 0x4, 4) | inferred |
| 73 | 0x773480 | (register, 0x105, 1) = int_less((const, 0x1, 4), (register, 0x4008, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (register, 0x4008, 4) | inferred |
| 74 | 0x773484 | if ((register, 0x105, 1)) goto (ram, 0x773424, 1) |  | (ram, 0x773424, 1), (register, 0x105, 1) | inferred |
| 75 | 0x773488 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 76 | 0x77348c | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x24300, 4) | inferred |
| 77 | 0x773490 | if ((register, 0x105, 1)) goto (ram, 0x773424, 1) |  | (ram, 0x773424, 1), (register, 0x105, 1) | inferred |
| 78 | 0x77349c | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 79 | 0x77349c | (unique, 0x23700, 8) = ptradd((unique, 0x1000019c, 8), (register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019c, 8), (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 80 | 0x7734a4 | (ram, 0x32e460, 8)((unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x32e460, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 81 | 0x7734d4 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (register, 0x4008, 4), (const, 0x2, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (c... | inferred |
| 82 | 0x7734d4 | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x7734d8 | (register, 0x40c0, 4) = copy((const, 0x4, 4)) | (register, 0x40c0, 4) | (const, 0x4, 4) | inferred |
| 84 | 0x7734dc | (unique, 0x24300, 4) = int_and((register, 0x40c0, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40c0, 4), (const, 0xff, 4) | inferred |
| 85 | 0x7734dc | (register, 0x40c0, 4) = phi((register, 0x4000, 4), (register, 0x40c0, 4), (register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x40c0, 4) | (register, 0x4000, 4), (register, 0x40c0, 4), (register, 0x4040, 4)... | inferred |
| 86 | 0x7734e8 | (ram, 0x32f8b0, 8)((unique, 0x23700, 8), (const, 0x1, 4), (unique, 0x24300, 4)) |  | (ram, 0x32f8b0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (unique,... | inferred |
| 87 | 0x7734e8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xa7, 4) | inferred |
| 88 | 0x7734e8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xa7, 4) | inferred |
| 89 | 0x7734e8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa7, 4) | inferred |
| 90 | 0x7734ec | (unique, 0x24300, 4) = int_and((register, 0x40c0, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40c0, 4), (const, 0xff, 4) | inferred |
| 91 | 0x7734ec | (register, 0x40c0, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40c0, 4) | inferred |
| 92 | 0x7734ec | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 93 | 0x7734ec | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 94 | 0x7734ec | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 95 | 0x7734f0 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 96 | 0x7734f8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 97 | 0x7734f8 | if ((unique, 0x1d00, 1)) goto (ram, 0x773618, 1) |  | (ram, 0x773618, 1), (unique, 0x1d00, 1) | inferred |
| 98 | 0x773508 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 99 | 0x773508 | (unique, 0x23700, 8) = ptradd((unique, 0x100001b4, 8), (unique, 0x1000013c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b4, 8), (unique, 0x1000013c, 8), (const, 0x8, 8) | inferred |
| 100 | 0x773510 | goto *((unique, 0x24300, 4)) |  | (unique, 0x24300, 4) | inferred |
| 101 | 0x773518 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 102 | 0x773524 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x100000d4, 8), (const, 0x400, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100000d4, 8),... | inferred |
| 103 | 0x773524 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0x55f958, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0x55f958, 8) | inferred |
| 104 | 0x773528 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 105 | 0x773528 | if ((unique, 0x31300, 1)) goto (ram, 0x773618, 1) |  | (ram, 0x773618, 1), (unique, 0x31300, 1) | inferred |
| 106 | 0x773534 | *((unique, 0xc000, 8)) = (const, 0x3e4ccccd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e4ccccd, 4) | exact |
| 107 | 0x773534 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 108 | 0x773534 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c4, 8), (const, 0x14, 8) | inferred |
| 109 | 0x773538 | branch((ram, 0x773618, 1)) |  | (ram, 0x773618, 1) | inferred |
| 110 | 0x773540 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 111 | 0x773540 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 112 | 0x773540 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x773540 | (unique, 0x100002f4, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 114 | 0x773540 | (unique, 0x10000374, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (unique, 0x100002f4, 8), (const, 0x0, 8) | inferred |
| 115 | 0x773540 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000374, 8), (const, 0x32, 8) | inferred |
| 116 | 0x773548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 117 | 0x773548 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 118 | 0x773548 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e4, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e4, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 119 | 0x773550 | (unique, 0x4ee00, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 120 | 0x773550 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 121 | 0x773550 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 122 | 0x773554 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000030c, 8) | exact |
| 123 | 0x773554 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 124 | 0x773554 | (unique, 0x1000030c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 125 | 0x773558 | (unique, 0x100003e4, 8) = (unique, 0x100003dc, 8) + (const, 0x35c, 8) | (unique, 0x100003e4, 8) | (unique, 0x100003dc, 8), (const, 0x35c, 8) | exact |
| 126 | 0x773558 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x773558 | (unique, 0x100003dc, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003dc, 8) | (register, 0x4040, 8) | inferred |
| 128 | 0x773558 | (unique, 0xc000, 8) = cast((unique, 0x100003e4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e4, 8) | inferred |
| 129 | 0x77355c | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x4f200, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x4f200, 4) | inferred |
| 130 | 0x773560 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 131 | 0x773560 | if ((unique, 0x31500, 1)) goto (ram, 0x773574, 1) |  | (ram, 0x773574, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x773564 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 133 | 0x773570 | (ram, 0x31aae0, 8)((unique, 0x100003ec, 8), (register, 0x4008, 8), (const, 0x2, 4)) |  | (ram, 0x31aae0, 8), (unique, 0x100003ec, 8), (register, 0x4008, 8),... | inferred |
| 134 | 0x773570 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x203, 4) | inferred |
| 135 | 0x773570 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x203, 4) | inferred |
| 136 | 0x773570 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x203, 4) | inferred |
| 137 | 0x773570 | (unique, 0x100003ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003ec, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 138 | 0x773574 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 139 | 0x773574 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 140 | 0x773574 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 141 | 0x77357c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x77357c | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 143 | 0x77357c | (unique, 0x10000314, 8) = ptradd((unique, 0x10000214, 8), (register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x10000314, 8) | (unique, 0x10000214, 8), (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 144 | 0x77357c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000314, 8), (const, 0x10, 8) | inferred |
| 145 | 0x773580 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 146 | 0x773584 | if ((register, 0x101, 1)) goto (ram, 0x773618, 1) |  | (ram, 0x773618, 1), (register, 0x101, 1) | inferred |
| 147 | 0x773590 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 148 | 0x773590 | (unique, 0x10000324, 8) = ptradd((unique, 0x1000022c, 8), (register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x10000324, 8) | (unique, 0x1000022c, 8), (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 149 | 0x773590 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000324, 8), (const, 0x10, 8) | inferred |
| 150 | 0x773598 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 151 | 0x773598 | (unique, 0x10000264, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x10000264, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 152 | 0x773598 | (unique, 0x10000334, 8) = ptradd((unique, 0x10000264, 8), (register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x10000334, 8) | (unique, 0x10000264, 8), (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 153 | 0x773598 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000334, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000334, 8), (const, 0xc, 8) | inferred |
| 154 | 0x77359c | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 155 | 0x7735a0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 156 | 0x7735a0 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 157 | 0x7735a0 | (unique, 0x10000344, 8) = ptradd((unique, 0x1000027c, 8), (register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x10000344, 8) | (unique, 0x1000027c, 8), (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 158 | 0x7735a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000344, 8), (const, 0x14, 8) | inferred |
| 159 | 0x7735a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 160 | 0x7735b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 161 | 0x7735b4 | (ram, 0x320c40, 8)((register, 0x8, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x320c40, 8), (register, 0x8, 8), (unique, 0x23700, 8), (cons... | inferred |
| 162 | 0x7735b4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x242, 4) | inferred |
| 163 | 0x7735b4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x242, 4) | inferred |
| 164 | 0x7735b4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x242, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x242, 4) | inferred |
| 165 | 0x7735b4 | (unique, 0x100003a0, 4) = copy((stack, 0xffffffffffffff80, 4)) | (unique, 0x100003a0, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 166 | 0x7735b4 | (unique, 0x100003a4, 4) = copy((stack, 0xffffffffffffff84, 4)) | (unique, 0x100003a4, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 167 | 0x7735b4 | (unique, 0x100003a8, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x100003a8, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 168 | 0x7735d0 | (ram, 0x319cb0, 8)((register, 0x8, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x319cb0, 8), (register, 0x8, 8), (const, 0x0, 4), (const, 0x... | inferred |
| 169 | 0x7735d0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x269, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x269, 4) | inferred |
| 170 | 0x7735d0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x269, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x269, 4) | inferred |
| 171 | 0x7735d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x269, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x269, 4) | inferred |
| 172 | 0x7735dc | (register, 0x5000, 4) = float_add((unique, 0x100003a0, 4), (stack, 0xffffffffffffff80, 4)) | (register, 0x5000, 4) | (unique, 0x100003a0, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 173 | 0x7735e8 | (register, 0x5000, 4) = float_add((unique, 0x100003a4, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5000, 4) | (unique, 0x100003a4, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 174 | 0x7735f4 | (register, 0x5000, 4) = float_add((unique, 0x100003a8, 4), (stack, 0xffffffffffffff88, 4)) | (register, 0x5000, 4) | (unique, 0x100003a8, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 175 | 0x7735fc | (ram, 0x326b30, 8)((register, 0x8, 8)) |  | (ram, 0x326b30, 8), (register, 0x8, 8) | inferred |
| 176 | 0x7735fc | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x293, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x293, 4) | inferred |
| 177 | 0x7735fc | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5000, 4), (const, 0x293, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5000, 4), (const, 0x293, 4) | inferred |
| 178 | 0x7735fc | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x293, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x293, 4) | inferred |
| 179 | 0x773600 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x773600 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028c, 8), (const, 0x198, 8) | inferred |
| 181 | 0x773604 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x54, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x54, 4) | exact |
| 182 | 0x77360c | (ram, 0x331510, 8)((unique, 0x23700, 8), (unique, 0x22f00, 4), (const, 0x0, 4)) |  | (ram, 0x331510, 8), (unique, 0x23700, 8), (unique, 0x22f00, 4), (co... | inferred |
| 183 | 0x77360c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2a9, 4) | inferred |
| 184 | 0x77360c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2a9, 4) | inferred |
| 185 | 0x77360c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2a9, 4) | inferred |
| 186 | 0x773614 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 187 | 0x773614 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2ac, 4) | inferred |
| 188 | 0x773614 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2ac, 4) | inferred |
| 189 | 0x773614 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2ac, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2ac, 4) | inferred |
| 190 | 0x773638 | return  |  | (const, 0x0, 8) | inferred |
| 191 | 0x77363c | if ((unique, 0x100000d3, 1)) goto (ram, 0x77368c, 1) |  | (ram, 0x77368c, 1), (unique, 0x100000d3, 1) | inferred |
| 192 | 0x77363c | (unique, 0x100000d3, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x100000d3, 1) | (register, 0x4010, 1) | inferred |
| 193 | 0x773640 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 194 | 0x773640 | if ((unique, 0x31500, 1)) goto (ram, 0x773654, 1) |  | (ram, 0x773654, 1), (unique, 0x31500, 1) | inferred |
| 195 | 0x773644 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 196 | 0x773648 | if ((register, 0x108, 1)) goto (ram, 0x77367c, 1) |  | (ram, 0x77367c, 1), (register, 0x108, 1) | inferred |
| 197 | 0x77364c | (register, 0x4010, 4) = copy((const, 0x4, 4)) | (register, 0x4010, 4) | (const, 0x4, 4) | inferred |
| 198 | 0x773650 | branch((ram, 0x773680, 1)) |  | (ram, 0x773680, 1) | inferred |
| 199 | 0x773660 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x773660 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029c, 8), (const, 0x198, 8) | inferred |
| 201 | 0x773664 | (register, 0x4000, 8) = (ram, 0x772b74, 8)((register, 0x4000, 8), (register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x772b74, 8), (register, 0x4000, 8), (register, 0x4000, 4), (... | inferred |
| 202 | 0x773674 | (ram, 0x3239a0, 8)((unique, 0x23700, 8), (const, 0x5d, 4), (unique, 0x100003cc, 8)) |  | (ram, 0x3239a0, 8), (unique, 0x23700, 8), (const, 0x5d, 4), (unique... | inferred |
| 203 | 0x773674 | (unique, 0x100003cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003cc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 204 | 0x773678 | branch((ram, 0x77368c, 1)) |  | (ram, 0x77368c, 1) | inferred |
| 205 | 0x77367c | (register, 0x4010, 4) = copy((const, 0x2, 4)) | (register, 0x4010, 4) | (const, 0x2, 4) | inferred |
| 206 | 0x773680 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 207 | 0x773688 | (ram, 0x772b74, 8)((register, 0x4000, 8), (register, 0x4000, 4), (register, 0x4010, 4)) |  | (ram, 0x772b74, 8), (register, 0x4000, 8), (register, 0x4000, 4), (... | inferred |
| 208 | 0x77368c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 209 | 0x7736b8 | (ram, 0x31aae0, 8)((unique, 0x100003d4, 8), (register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x31aae0, 8), (unique, 0x100003d4, 8), (register, 0x4008, 8),... | inferred |
| 210 | 0x7736b8 | return  |  | (const, 0x0, 8) | inferred |
| 211 | 0x7736b8 | (unique, 0x100003d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003d4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x7733bc\n0x773410"]
    BB1["Block 1\n0x773414\n0x773420"]
    BB2["Block 2\n0x773480\n0x773484"]
    BB3["Block 3\n0x773488\n0x773490"]
    BB4["Block 4\n0x773494\n0x7734d4"]
    BB5["Block 5\n0x773424\n0x773428"]
    BB6["Block 6\n0x77342c\n0x773434"]
    BB7["Block 7\n0x773438\n0x773440"]
    BB8["Block 8\n0x7734d8\n0x7734d8"]
    BB9["Block 9\n0x773444\n0x773448"]
    BB10["Block 10\n0x77344c\n0x773478"]
    BB11["Block 11\n0x773478\n0x773478"]
    BB12["Block 12\n0x7734dc\n0x7734e8"]
    BB13["Block 13\n0x7734ec\n0x7734f8"]
    BB14["Block 14\n0x7734fc\n0x773510"]
    BB15["Block 15\n0x77363c\n0x77363c"]
    BB16["Block 16\n0x773640\n0x773640"]
    BB17["Block 17\n0x773654\n0x773678"]
    BB18["Block 18\n0x773644\n0x773648"]
    BB19["Block 19\n0x77367c\n0x77367c"]
    BB20["Block 20\n0x77364c\n0x773650"]
    BB21["Block 21\n0x773680\n0x773688"]
    BB22["Block 22\n0x77368c\n0x7736b8"]
    BB23["Block 23\n0x77353c\n0x773560"]
    BB24["Block 24\n0x773564\n0x773570"]
    BB25["Block 25\n0x773574\n0x773584"]
    BB26["Block 26\n0x773588\n0x773614"]
    BB27["Block 27\n0x773514\n0x773528"]
    BB28["Block 28\n0x77352c\n0x773538"]
    BB29["Block 29\n0x773618\n0x773638"]
    BB0 -->|"branch false"| BB29
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"switch case"| BB27
    BB14 -->|"switch case"| BB23
    BB14 -->|"switch case"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7733bc | 0x773410 | 0 | 2 |
| 1 | 0x773414 | 0x773420 | 1 | 2 |
| 2 | 0x773480 | 0x773484 | 1 | 2 |
| 3 | 0x773488 | 0x773490 | 1 | 2 |
| 4 | 0x773494 | 0x7734d4 | 1 | 0 |
| 5 | 0x773424 | 0x773428 | 3 | 2 |
| 6 | 0x77342c | 0x773434 | 1 | 2 |
| 7 | 0x773438 | 0x773440 | 1 | 2 |
| 8 | 0x7734d8 | 0x7734d8 | 1 | 1 |
| 9 | 0x773444 | 0x773448 | 1 | 2 |
| 10 | 0x77344c | 0x773478 | 1 | 2 |
| 11 | 0x773478 | 0x773478 | 1 | 1 |
| 12 | 0x7734dc | 0x7734e8 | 4 | 1 |
| 13 | 0x7734ec | 0x7734f8 | 3 | 2 |
| 14 | 0x7734fc | 0x773510 | 1 | 3 |
| 15 | 0x77363c | 0x77363c | 1 | 2 |
| 16 | 0x773640 | 0x773640 | 1 | 2 |
| 17 | 0x773654 | 0x773678 | 1 | 1 |
| 18 | 0x773644 | 0x773648 | 1 | 2 |
| 19 | 0x77367c | 0x77367c | 1 | 1 |
| 20 | 0x77364c | 0x773650 | 1 | 1 |
| 21 | 0x773680 | 0x773688 | 2 | 1 |
| 22 | 0x77368c | 0x7736b8 | 3 | 0 |
| 23 | 0x77353c | 0x773560 | 1 | 2 |
| 24 | 0x773564 | 0x773570 | 1 | 1 |
| 25 | 0x773574 | 0x773584 | 2 | 2 |
| 26 | 0x773588 | 0x773614 | 1 | 1 |
| 27 | 0x773514 | 0x773528 | 1 | 2 |
| 28 | 0x77352c | 0x773538 | 1 | 1 |
| 29 | 0x773618 | 0x773638 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x7733bc\n0x773413"]
    BB1["Block 1\n0x773414\n0x773423"]
    BB2["Block 2\n0x773424\n0x77342b"]
    BB3["Block 3\n0x77342c\n0x773437"]
    BB4["Block 4\n0x773438\n0x773443"]
    BB5["Block 5\n0x773444\n0x77344b"]
    BB6["Block 6\n0x77344c\n0x77347f"]
    BB7["Block 7\n0x773480\n0x773487"]
    BB8["Block 8\n0x773488\n0x773493"]
    BB9["Block 9\n0x773494\n0x7734d7"]
    BB10["Block 10\n0x7734d8\n0x7734db"]
    BB11["Block 11\n0x7734dc\n0x7734eb"]
    BB12["Block 12\n0x7734ec\n0x7734fb"]
    BB13["Block 13\n0x7734fc\n0x77350f"]
    BB14["Block 14\n0x773510\n0x773513"]
    BB15["Block 15\n0x773514\n0x77352b"]
    BB16["Block 16\n0x77352c\n0x77353b"]
    BB17["Block 17\n0x77353c\n0x773563"]
    BB18["Block 18\n0x773564\n0x773573"]
    BB19["Block 19\n0x773574\n0x773587"]
    BB20["Block 20\n0x773588\n0x773617"]
    BB21["Block 21\n0x773618\n0x77363b"]
    BB22["Block 22\n0x77363c\n0x77363f"]
    BB23["Block 23\n0x773640\n0x773643"]
    BB24["Block 24\n0x773644\n0x77364b"]
    BB25["Block 25\n0x77364c\n0x773653"]
    BB26["Block 26\n0x773654\n0x77367b"]
    BB27["Block 27\n0x77367c\n0x77367f"]
    BB28["Block 28\n0x773680\n0x77368b"]
    BB29["Block 29\n0x77368c\n0x7736bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"COMPUTED JUMP"| BB15
    BB14 -->|"COMPUTED JUMP"| BB17
    BB14 -->|"COMPUTED JUMP"| BB22
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"CONDITIONAL JUMP"| BB29
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB28
    BB26 -->|"UNCONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7733bc | 0x773413 | 22 |
| 1 | 0x773414 | 0x773423 | 4 |
| 2 | 0x773424 | 0x77342b | 2 |
| 3 | 0x77342c | 0x773437 | 3 |
| 4 | 0x773438 | 0x773443 | 3 |
| 5 | 0x773444 | 0x77344b | 2 |
| 6 | 0x77344c | 0x77347f | 13 |
| 7 | 0x773480 | 0x773487 | 2 |
| 8 | 0x773488 | 0x773493 | 3 |
| 9 | 0x773494 | 0x7734d7 | 17 |
| 10 | 0x7734d8 | 0x7734db | 1 |
| 11 | 0x7734dc | 0x7734eb | 4 |
| 12 | 0x7734ec | 0x7734fb | 4 |
| 13 | 0x7734fc | 0x77350f | 5 |
| 14 | 0x773510 | 0x773513 | 1 |
| 15 | 0x773514 | 0x77352b | 6 |
| 16 | 0x77352c | 0x77353b | 4 |
| 17 | 0x77353c | 0x773563 | 10 |
| 18 | 0x773564 | 0x773573 | 4 |
| 19 | 0x773574 | 0x773587 | 5 |
| 20 | 0x773588 | 0x773617 | 36 |
| 21 | 0x773618 | 0x77363b | 9 |
| 22 | 0x77363c | 0x77363f | 1 |
| 23 | 0x773640 | 0x773643 | 1 |
| 24 | 0x773644 | 0x77364b | 2 |
| 25 | 0x77364c | 0x773653 | 2 |
| 26 | 0x773654 | 0x77367b | 10 |
| 27 | 0x77367c | 0x77367f | 1 |
| 28 | 0x773680 | 0x77368b | 3 |
| 29 | 0x77368c | 0x7736bb | 12 |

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
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 7 | 12 |
| 5 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 15 | 22 |
| 14 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 14 | 27 |
| 27 | 28 |
| 0 | 29 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 14 | — | 3 | 0..2 | 27, 23, 15 | out_edges=3 |
| jump_table_candidate | 14 | 0x773510 | None | unknown |  | PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDontSpawnStuff | bool |
| parameter | DoorID | eDoors |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fc10, 8) |
| call_arg | callee: (ram, 0x319880, 8) |
| call_arg | callee: (ram, 0x32eb40, 8) |
| call_arg | callee: (ram, 0x32e460, 8) |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32f8b0, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aae0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320c40, 8) |
| call_arg | callee: (ram, 0x319cb0, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x331510, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x772b74, 8) |
| call_arg | callee: (ram, 0x3239a0, 8) |
| call_arg | callee: (ram, 0x772b74, 8) |
| call_arg | callee: (ram, 0x31aae0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDoorDamage["SetDoorDamage"]
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> SetDoorDamage
    SetupDamageAfterLoad_caller["SetupDamageAfterLoad"]
    SetupDamageAfterLoad_caller --> SetDoorDamage
    SetDoorDamage_caller["SetDoorDamage"]
    SetDoorDamage_caller --> SetDoorDamage
    BlowUpCarCutSceneNoExtras_caller["BlowUpCarCutSceneNoExtras"]
    BlowUpCarCutSceneNoExtras_caller --> SetDoorDamage
    GetDoorStatus_callee["GetDoorStatus"]
    SetDoorDamage -->|"call"| GetDoorStatus_callee
    GetCarNodeIndexFromDoor_callee["GetCarNodeIndexFromDoor"]
    SetDoorDamage -->|"call"| GetCarNodeIndexFromDoor_callee
    CanDoorsBeDamaged_callee["CanDoorsBeDamaged"]
    SetDoorDamage -->|"call"| CanDoorsBeDamaged_callee
    Open_callee["Open"]
    SetDoorDamage -->|"call"| Open_callee
    SetDoorStatus_callee["SetDoorStatus"]
    SetDoorDamage -->|"call"| SetDoorStatus_callee
    SetDoorStatus_callee["SetDoorStatus"]
    SetDoorDamage -->|"call"| SetDoorStatus_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    SetDoorDamage -->|"call"| RwFrameForAllObjects_callee
    SetComponentVisibility_callee["SetComponentVisibility"]
    SetDoorDamage -->|"call"| SetComponentVisibility_callee
    CMatrix_callee["CMatrix"]
    SetDoorDamage -->|"call"| CMatrix_callee
    SetRotate_callee["SetRotate"]
    SetDoorDamage -->|"call"| SetRotate_callee
    UpdateRW_callee["UpdateRW"]
    SetDoorDamage -->|"call"| UpdateRW_callee
    AddAudioEvent_callee["AddAudioEvent"]
    SetDoorDamage -->|"call"| AddAudioEvent_callee
    _CMatrix_callee["~CMatrix"]
    SetDoorDamage -->|"call"| _CMatrix_callee
    SpawnFlyingComponent_callee["SpawnFlyingComponent"]
    SetDoorDamage -->|"call"| SpawnFlyingComponent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    SetDoorDamage -->|"call"| AddAudioEvent_callee
    SpawnFlyingComponent_callee["SpawnFlyingComponent"]
    SetDoorDamage -->|"call"| SpawnFlyingComponent_callee
    SetComponentVisibility_callee["SetComponentVisibility"]
    SetDoorDamage -->|"call"| SetComponentVisibility_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BlowUpCar` | `CAutomobile` | `0x77d3ac` |
| `SetupDamageAfterLoad` | `CAutomobile` | `0x77e368` |
| `SetDoorDamage` | `CAutomobile` | `0x320550` |
| `BlowUpCarCutSceneNoExtras` | `CAutomobile` | `0x77d804` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDoorStatus` | `CDamageManager` | `0x31fc10` | `0x7733f4` | No | Yes | GetDoorStatus |
| `GetCarNodeIndexFromDoor` | `CDamageManager` | `0x319880` | `0x773400` | No | Yes | GetCarNodeIndexFromDoor |
| `CanDoorsBeDamaged` | `CVehicle` | `0x32eb40` | `0x773418` | No | Yes | CanDoorsBeDamaged |
| `Open` | `CDoor` | `0x32e460` | `0x7734a4` | No | Yes | Open |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x7734d4` | No | Yes | SetDoorStatus |
| `SetDoorStatus` | `CDamageManager` | `0x32f8b0` | `0x7734e8` | No | Yes | SetDoorStatus |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x773524` | No | Yes | RwFrameForAllObjects |
| `SetComponentVisibility` | `CVehicle` | `0x31aae0` | `0x773570` | No | Yes | SetComponentVisibility |
| `CMatrix` | `CMatrix` | `0x320c40` | `0x7735b4` | No | Yes | CMatrix |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x7735d0` | No | Yes | SetRotate |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x7735fc` | No | Yes | UpdateRW |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x77360c` | No | Yes | AddAudioEvent |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x773614` | No | Yes | ~CMatrix |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` | `0x773664` | No | No |  |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x3239a0` | `0x773674` | No | Yes | AddAudioEvent |
| `SpawnFlyingComponent` | `CAutomobile` | `0x772b74` | `0x773688` | No | No |  |
| `SetComponentVisibility` | `CVehicle` | `0x31aae0` | `0x7736b8` | No | Yes | SetComponentVisibility |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941358` | — | — | DATA | No | Yes |
| `0x32055c` | CAutomobile::SetDoorDamage | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884980` | — | — | INDIRECTION | No | Yes |
| `0x902a80` | — | — | DATA | No | Yes |
| `0x77d52c` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d53c` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d54c` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d55c` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d56c` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d57c` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d908` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d918` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d928` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d938` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d948` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d958` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e3a4` | CAutomobile::SetupDamageAfterLoad | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e3d4` | CAutomobile::SetupDamageAfterLoad | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e3ec` | CAutomobile::SetupDamageAfterLoad | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e404` | CAutomobile::SetupDamageAfterLoad | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e41c` | CAutomobile::SetupDamageAfterLoad | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e434` | CAutomobile::SetupDamageAfterLoad | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
