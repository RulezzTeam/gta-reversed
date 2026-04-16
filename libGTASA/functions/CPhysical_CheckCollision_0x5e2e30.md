# Function: `CheckCollision`

> **Qualified Name:** `CPhysical::CheckCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e2e30` |
| **Signature** | `bool CheckCollision(CPhysical * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x5e2e30` .. `0x5e2fcf` |

## Function Metadata

**Comment:**

Physical.cpp:1568
DWARF DIE: a2de9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool CheckCollision(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e2e30
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool CheckCollision(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetTaskClimb @ 0x31bec0 | CPedIntelligence
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ProcessCollisionSectorList @ 0x5e2fd0 | CPhysical
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 * TYPE: bool | bool
 * TYPE: CPhysical * | CPhysical
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Physical.cpp:1568
   DWARF DIE: a2de9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool CheckCollision(CPhysical * this) */

bool __thiscall CPhysical::CheckCollision(CPhysical *this)

{
  Int32 x;
  RwReal RVar1;
  bool bVar2;
  CTaskSimpleClimb *pCVar3;
  ulong uVar4;
  int y;
  int iVar5;
  int iVar6;
  int iVar7;
  float extraout_s0;
  float in_s1;
  float in_s2;
  float in_s3;
  
                    /* Unresolved local var: CRect rect@[???]
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nRight@[???] */
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                    /* Begin: inline void SetCollisionProcessed(CEntity * this, bool
                       bCollisionProcessed) */
  (this->super_CEntity).m_nFlags =
       (CFlags)((ulong)(this->super_CEntity).m_nFlags & 0xfffffffffffffffd);
  if (((byte)(this->super_CEntity).m_info & 7) == 3) {
    if ((this->m_pAttachToEntity == (CEntity *)0x0) &&
       (((uint)this->m_nPhysicalFlags & 0x19000) == 0)) {
      this[4].m_vecTurnSpeed.super_RwV3d.y = 0.0;
      this[4].m_vecTurnSpeed.super_RwV3d.z = 0.0;
                    /* Begin: inline bool GetIsStanding(CPed * this) */
      uVar4._0_4_ = this[3].m_fAirResistance;
      uVar4._4_4_ = this[3].m_fElasticity;
      if ((uVar4 & 1) != 0) {
        RVar1 = this[3].m_vecCOM.super_RwV3d.x;
                    /* Begin: inline void SetWasStanding(CPed * this, bool bWasStanding) */
        uVar4 = uVar4 & 0xfffffffffffffffc | 2;
        this[3].m_fAirResistance = (float)(int)uVar4;
        this[3].m_fElasticity = (float)(int)(uVar4 >> 0x20);
        this[3].m_fBuoyancyConstant = this[3].m_fBuoyancyConstant;
        this[3].m_vecCOM.super_RwV3d.x = RVar1;
      }
    }
    bVar2 = CPed::IsPlayer((CPed *)this);
    if ((bVar2) &&
       (pCVar3 = CPedIntelligence::GetTaskClimb
                           (*(CPedIntelligence **)&this[3].m_vecMoveSpeed.super_RwV3d.z),
       pCVar3 != (CTaskSimpleClimb *)0x0)) {
      pCVar3 = CPedIntelligence::GetTaskClimb
                         (*(CPedIntelligence **)&this[3].m_vecMoveSpeed.super_RwV3d.z);
                    /* Begin: inline bool GetSkipLegCollision(CTaskSimpleClimb * this) */
      if (((byte)pCVar3->m_nHeightForPos < 6) &&
         ((1 << (ulong)((byte)pCVar3->m_nHeightForPos & 0x1f) & 0x2eU) != 0)) {
        this->m_nPhysicalFlags = (CPhysicalFlags)((uint)this->m_nPhysicalFlags | 0x1000);
      }
    }
  }
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  if (CWorld::ms_nCurrentScanCode == 0xffff) {
    CWorld::ClearScanCodes();
    CWorld::ms_nCurrentScanCode = 1;
  }
  else {
    CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
  }
  (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[10])(this);
  y = (int)(in_s3 / 50.0 + 60.0);
  iVar5 = (int)(in_s1 / 50.0 + 60.0);
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: int32 y@[???] */
  if (y <= iVar5) {
    iVar6 = (int)(extraout_s0 / 50.0 + 60.0);
    iVar7 = (int)(in_s2 / 50.0 + 60.0);
    do {
                    /* Begin: lexical_block_8_0
                       Unresolved local var: int32 x@[???] */
      x = iVar6;
      if (iVar6 <= iVar7) {
        do {
          bVar2 = ProcessCollisionSectorList(this,x,y);
          if (bVar2) {
            return true;
          }
          bVar2 = x < iVar7;
          x = x + 1;
        } while (bVar2);
      }
      bVar2 = y < iVar5;
      y = y + 1;
    } while (bVar2);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e2e48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5e2e48` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e2e48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000067, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5e2e4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x5e2e4c` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5e2e4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000077, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5e2e50` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100002b7, 1), (const, 0x7, 1)` | Bitwise AND |
| 7 | `0x5e2e50` | **CAST** | `(unique, 0x100002b7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x5e2e54` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100002b8, 8), (const, 0xfffffffffffffffd, 8)` | Bitwise AND |
| 9 | `0x5e2e54` | **CAST** | `(unique, 0x100002b8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 10 | `0x5e2e58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 11 | `0x5e2e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002c0, 8)` | Store value to memory address |
| 12 | `0x5e2e5c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5e2e5c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5e2e5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000087, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5e2e5c` | **CAST** | `(unique, 0x100002c0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 16 | `0x5e2e60` | **CBRANCH** | `` | `(ram, 0x5e2ef0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5e2e64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x5e2e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5e2e68` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x5e2e68` | **CBRANCH** | `` | `(ram, 0x5e2ea4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5e2e6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x5e2e6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5e2e78` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x100002c8, 4), (const, 0x19000, 4)` | Bitwise AND |
| 24 | `0x5e2e78` | **CAST** | `(unique, 0x100002c8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 25 | `0x5e2e7c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x5e2e7c` | **CBRANCH** | `` | `(ram, 0x5e2ea4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5e2e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x5e2e80` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5e2e80` | **PTRADD** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5e2e80` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5e2e80` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5e2e80` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5e2e80` | **PTRADD** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5e2e80` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x100001d7, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5e2e80` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5e2e80` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5e2e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x5e2e88` | **PTRADD** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5e2e88` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5e2e88` | **PTRADD** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5e2e88` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000207, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5e2e88` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 43 | `0x5e2e88` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8)` | Load value from memory address |
| 44 | `0x5e2e88` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8)` | Load value from memory address |
| 45 | `0x5e2e8c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x5e2e8c` | **CBRANCH** | `` | `(ram, 0x5e2ea4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5e2e8c` | **INT_AND** | `(unique, 0x1000003a, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise AND |
| 48 | `0x5e2e94` | **PTRADD** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5e2e94` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000237, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5e2e94` | **PTRADD** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5e2e94` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000247, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5e2e94` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5e2e94` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5e2e94` | **LOAD** | `(unique, 0x10000267, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8)` | Load value from memory address |
| 55 | `0x5e2e94` | **LOAD** | `(unique, 0x1000026b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025f, 8)` | Load value from memory address |
| 56 | `0x5e2e98` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8)` | Bitwise AND |
| 57 | `0x5e2e9c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Bitwise OR |
| 58 | `0x5e2ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8), (unique, 0x100002cc, 4)` | Store value to memory address |
| 59 | `0x5e2ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000277, 8), (unique, 0x10000267, 4)` | Store value to memory address |
| 60 | `0x5e2ea0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5e2ea0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5e2ea0` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x5e2ea0` | **SUBPIECE** | `(register, 0x404c, 4)` | `(unique, 0x1000029f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x5e2ea0` | **PTRADD** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5e2ea0` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000217, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5e2ea0` | **PTRADD** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x5e2ea0` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000227, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5e2ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022f, 8), (unique, 0x100002d0, 4)` | Store value to memory address |
| 69 | `0x5e2ea0` | **PTRADD** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5e2ea0` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x1000026f, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5e2ea0` | **PTRADD** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x5e2ea0` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x1000027f, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5e2ea0` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5e2ea0` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5e2ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000297, 8), (unique, 0x1000026b, 4)` | Store value to memory address |
| 76 | `0x5e2ea0` | **INT_RIGHT** | `(unique, 0x1000029f, 8)` | `(register, 0x4048, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x5e2ea0` | **CAST** | `(unique, 0x100002cc, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 78 | `0x5e2ea0` | **CAST** | `(unique, 0x100002d0, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 79 | `0x5e2ea4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5e2ea8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x100002d4, 8)` | Direct function call |
| 81 | `0x5e2ea8` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5e2ea8` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5e2ea8` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5e2ea8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5e2ea8` | **CAST** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 86 | `0x5e2eac` | **CBRANCH** | `` | `(ram, 0x5e2ef0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5e2eb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002dc, 8)` | Load value from memory address |
| 88 | `0x5e2eb0` | **PTRADD** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5e2eb0` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000ef, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5e2eb0` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5e2eb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000167, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5e2eb0` | **CAST** | `(unique, 0x100002dc, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 93 | `0x5e2eb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bec0, 8), (register, 0x4000, 8)` | Direct function call |
| 94 | `0x5e2eb4` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5e2eb4` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5e2eb4` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5e2eb4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5e2eb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x5e2eb8` | **CBRANCH** | `` | `(ram, 0x5e2ef0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5e2ebc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e4, 8)` | Load value from memory address |
| 101 | `0x5e2ebc` | **PTRADD** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x5e2ebc` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5e2ebc` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5e2ebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000177, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5e2ebc` | **CAST** | `(unique, 0x100002e4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 106 | `0x5e2ec0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bec0, 8), (register, 0x4000, 8)` | Direct function call |
| 107 | `0x5e2ec0` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5e2ec0` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5e2ec0` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5e2ec0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5e2ec4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x5e2ec4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5e2ecc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100002ec, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| 114 | `0x5e2ecc` | **CBRANCH** | `` | `(ram, 0x5e2ef0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x5e2ecc` | **CAST** | `(unique, 0x100002ec, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 116 | `0x5e2ed4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 117 | `0x5e2ed4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 118 | `0x5e2ed4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 119 | `0x5e2ed4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100002ed, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x5e2ed4` | **CAST** | `(unique, 0x100002ed, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 121 | `0x5e2edc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x2e, 4)` | Bitwise AND |
| 122 | `0x5e2ee0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x5e2ee0` | **CBRANCH** | `` | `(ram, 0x5e2ef0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 124 | `0x5e2ee4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x5e2ee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5e2ee8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100002ee, 4), (const, 0x1000, 4)` | Bitwise OR |
| 127 | `0x5e2ee8` | **CAST** | `(unique, 0x100002ee, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 128 | `0x5e2eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002f2, 4)` | Store value to memory address |
| 129 | `0x5e2eec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5e2eec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5e2eec` | **CAST** | `(unique, 0x100002f2, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 132 | `0x5e2ef0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5e2ef0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5e2ef0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5e2ef0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5e2f00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 137 | `0x5e2f04` | **CBRANCH** | `` | `(ram, 0x5e2f10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x5e2f08` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 139 | `0x5e2f0c` | **BRANCH** | `` | `(ram, 0x5e2f18, 1)` | Unconditional jump to target address |
| 140 | `0x5e2f10` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 141 | `0x5e2f10` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5e2f10` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5e2f10` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5e2f10` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5e2f14` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 146 | `0x5e2f18` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5e2f18` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5e2f18` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5e2f18` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5e2f1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8)` | Load value from memory address |
| 151 | `0x5e2f1c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5e2f1c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5e2f1c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5e2f24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x5e2f24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x5e2f28` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 157 | `0x5e2f28` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5e2f28` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5e2f28` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5e2f28` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5e2f28` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5e2f3c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point division |
| 163 | `0x5e2f40` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 164 | `0x5e2f44` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 165 | `0x5e2f48` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 166 | `0x5e2f4c` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 167 | `0x5e2f50` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 168 | `0x5e2f58` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x40a0, 4), (register, 0x40b0, 4)` | Signed integer less-than-or-equal (<=) |
| 169 | `0x5e2f58` | **CBRANCH** | `` | `(ram, 0x5e2f64, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x5e2f5c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5e2f64` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 172 | `0x5e2f68` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 173 | `0x5e2f6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 174 | `0x5e2f70` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 175 | `0x5e2f74` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 176 | `0x5e2f78` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 177 | `0x5e2f78` | **COPY** | `(unique, 0x100002a7, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 178 | `0x5e2f7c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100002a7, 4), (unique, 0x100002ab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5e2f7c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5e2f84` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x40b8, 4), (register, 0x40c0, 4)` | Signed integer less-than-or-equal (<=) |
| 181 | `0x5e2f84` | **CBRANCH** | `` | `(ram, 0x5e2fa8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 182 | `0x5e2f84` | **COPY** | `(unique, 0x100002af, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 183 | `0x5e2f88` | **MULTIEQUAL** | `(unique, 0x10000052, 4)` | `(unique, 0x100002af, 4), (unique, 0x100002b3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5e2f88` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5e2f94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5e2fd0, 8), (register, 0x4000, 8), (unique, 0x10000052, 4), (...` | Direct function call |
| 186 | `0x5e2f94` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5e2f98` | **CBRANCH** | `` | `(ram, 0x5e2fb8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 188 | `0x5e2fa0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000052, 4), (const, 0x1, 4)` | Integer addition |
| 189 | `0x5e2fa4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000052, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 190 | `0x5e2fa4` | **CBRANCH** | `` | `(ram, 0x5e2f88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 191 | `0x5e2fa4` | **COPY** | `(unique, 0x100002b3, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 192 | `0x5e2fa8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5e2fac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 194 | `0x5e2fb0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a0, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 195 | `0x5e2fb0` | **CBRANCH** | `` | `(ram, 0x5e2f7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 196 | `0x5e2fb0` | **COPY** | `(unique, 0x100002ab, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 197 | `0x5e2fbc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 198 | `0x5e2fcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 199 | `0x5e2fcc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 200 | `0x5e2fcc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 201 | `0x5e2fcc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 202 | `0x5e2fcc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 203 | `0x5e2fcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 114 | 115 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 120 | 1326 | 1206 |
| bVar2 | (unique, 0x2400, 1) | ? | — | 336 | 337 | 1 |
| bVar2 | (unique, 0x2400, 1) | ? | — | 354 | 355 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 105 | 110 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 314 | 319 | 5 |
| this | (register, 0x4000, 8) | ? | — | 191 | 1399 | 1208 |
| y | (unique, 0x100002a7, 4) | ? | — | 1145 | 1389 | 244 |
| y | (unique, 0x100002ab, 4) | ? | — | 1145 | 1390 | 245 |
| y | (register, 0x40a0, 4) | ? | — | 314 | 1145 | 831 |
| y | (register, 0x40a0, 4) | ? | — | 226 | 1389 | 1163 |
| uVar4 | (register, 0x4048, 8) | ? | — | 95 | 1363 | 1268 |
| uVar4 | (register, 0x4048, 8) | ? | — | 96 | 1388 | 1292 |
| iVar6 | (register, 0x40b8, 4) | ? | — | 292 | 1391 | 1099 |
| iVar5 | (register, 0x40b0, 4) | ? | — | 228 | 354 | 126 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 272 | 793 | 521 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 294 | 336 | 42 |
| in_s2 | (register, 0x5040, 4) | ? | — | 277 | 923 | 646 |
| in_s2 | (register, 0x5040, 4) | ? | — | 923 | 931 | 8 |
| in_s2 | (register, 0x5040, 4) | ? | — | 922 | 931 | 9 |
| in_s2 | (register, 0x5040, 4) | ? | — | 922 | 931 | 9 |
| in_s2 | (register, 0x5040, 4) | ? | — | 921 | 930 | 9 |
| in_s2 | (register, 0x5040, 4) | ? | — | 920 | 930 | 10 |
| in_s2 | (register, 0x5040, 4) | ? | — | 919 | 930 | 11 |
| in_s2 | (register, 0x5040, 4) | ? | — | 919 | 930 | 11 |
| in_s1 | (register, 0x5020, 4) | ? | — | 211 | 858 | 647 |
| in_s1 | (register, 0x5020, 4) | ? | — | 858 | 866 | 8 |
| in_s1 | (register, 0x5020, 4) | ? | — | 857 | 866 | 9 |
| in_s1 | (register, 0x5020, 4) | ? | — | 857 | 866 | 9 |
| in_s1 | (register, 0x5020, 4) | ? | — | 856 | 865 | 9 |
| in_s1 | (register, 0x5020, 4) | ? | — | 855 | 865 | 10 |
| in_s1 | (register, 0x5020, 4) | ? | — | 854 | 865 | 11 |
| in_s1 | (register, 0x5020, 4) | ? | — | 854 | 865 | 11 |
| in_s3 | (register, 0x5060, 4) | ? | — | 206 | 936 | 730 |
| in_s3 | (register, 0x5060, 4) | ? | — | 936 | 944 | 8 |
| in_s3 | (register, 0x5060, 4) | ? | — | 935 | 944 | 9 |
| in_s3 | (register, 0x5060, 4) | ? | — | 935 | 944 | 9 |
| in_s3 | (register, 0x5060, 4) | ? | — | 934 | 943 | 9 |
| in_s3 | (register, 0x5060, 4) | ? | — | 933 | 943 | 10 |
| in_s3 | (register, 0x5060, 4) | ? | — | 932 | 943 | 11 |
| in_s3 | (register, 0x5060, 4) | ? | — | 932 | 943 | 11 |
| RVar1 | (unique, 0x1000026b, 4) | ? | — | 1380 | 1387 | 7 |
| x | (unique, 0x10000052, 4) | ? | — | 314 | 1158 | 844 |
| x | (unique, 0x100002af, 4) | ? | — | 1158 | 1391 | 233 |
| x | (unique, 0x100002b3, 4) | ? | — | 1158 | 1392 | 234 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| y | (register, 0x40a0, 4) | 0x5e2f7c | CALL@0x5e2f94, INT_ADD@0x5e2fac, INT_SLESS@0x5e2fb0 |
| in_s2 | (register, 0x5040, 4) | 0x5e2f18 | INDIRECT@0x5e2f28 |
| in_s2 | (register, 0x5040, 4) | 0x5e2ef0 | INDIRECT@0x5e2f10, MULTIEQUAL@0x5e2f18 |
| in_s1 | (register, 0x5020, 4) | 0x5e2f18 | INDIRECT@0x5e2f28 |
| in_s1 | (register, 0x5020, 4) | 0x5e2ef0 | INDIRECT@0x5e2f10, MULTIEQUAL@0x5e2f18 |
| in_s3 | (register, 0x5060, 4) | 0x5e2f18 | INDIRECT@0x5e2f28 |
| in_s3 | (register, 0x5060, 4) | 0x5e2ef0 | INDIRECT@0x5e2f10, MULTIEQUAL@0x5e2f18 |
| x | (unique, 0x10000052, 4) | 0x5e2f88 | CALL@0x5e2f94, INT_ADD@0x5e2fa0, INT_SLESS@0x5e2fa4 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 136

## Decompiler AST

Nodes: 430 | Edges: 429

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e2e30 | — |
| block_1 | BlockNode | B1 | 0x5e2e64 | — |
| block_2 | BlockNode | B2 | 0x5e2e6c | — |
| block_3 | BlockNode | B3 | 0x5e2e80 | — |
| block_4 | BlockNode | B4 | 0x5e2e90 | — |
| block_5 | BlockNode | B5 | 0x5e2ea4 | — |
| block_6 | BlockNode | B6 | 0x5e2eb0 | — |
| block_7 | BlockNode | B7 | 0x5e2ebc | — |
| block_8 | BlockNode | B8 | 0x5e2ed0 | — |
| block_9 | BlockNode | B9 | 0x5e2ee4 | — |
| block_10 | BlockNode | B10 | 0x5e2ef0 | — |
| block_11 | BlockNode | B11 | 0x5e2f10 | — |
| block_12 | BlockNode | B12 | 0x5e2f08 | — |
| block_13 | BlockNode | B13 | 0x5e2f18 | — |
| block_14 | BlockNode | B14 | 0x5e2f64 | — |
| block_15 | BlockNode | B15 | 0x5e2f7c | — |
| block_16 | BlockNode | B16 | 0x5e2f88 | — |
| block_17 | BlockNode | B17 | 0x5e2fb8 | — |
| block_18 | BlockNode | B18 | 0x5e2f9c | — |
| block_19 | BlockNode | B19 | 0x5e2fa8 | — |
| block_20 | BlockNode | B20 | 0x5e2f5c | — |
| stmt_0 | StmtNode | load | 0x5e2e48 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e2e48 | 1 |
| expr_3 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e2e48 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000067, 8), (const, 0x5a, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5e2e4c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e2e4c | 4 |
| expr_9 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e2e4c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000077, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e2e50 | 6 |
| expr_13 | ExprNode | (unique, 0x24300, 1) (unique, 0x100002b7, 1), (const, 0x7, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e2e50 | 7 |
| expr_15 | ExprNode | (unique, 0x100002b7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e2e54 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x100002b8, 8), (const, 0xfffffffffffffffd, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e2e54 | 9 |
| expr_19 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e2e58 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_22 | StmtNode | store | 0x5e2e5c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e2e5c | 12 |
| expr_25 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e2e5c | 13 |
| expr_27 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5e2e5c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000087, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e2e5c | 15 |
| expr_31 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x5e2e60 | 16 |
| expr_33 | ExprNode | None (ram, 0x5e2ef0, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x5e2e64 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e2e64 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e2e68 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x5e2e68 | 20 |
| expr_41 | ExprNode | None (ram, 0x5e2ea4, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | load | 0x5e2e6c | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e2e6c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e2e78 | 23 |
| expr_47 | ExprNode | (unique, 0x24900, 4) (unique, 0x100002c8, 4), (const, 0x19000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e2e78 | 24 |
| expr_49 | ExprNode | (unique, 0x100002c8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e2e7c | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5e2e7c | 26 |
| expr_53 | ExprNode | None (ram, 0x5e2ea4, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | store | 0x5e2e80 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cf, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e2e80 | 28 |
| expr_57 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x47, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e2e80 | 29 |
| expr_59 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_60 | StmtNode | assignment | 0x5e2e80 | 30 |
| expr_61 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x74, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e2e80 | 31 |
| expr_63 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e2e80 | 32 |
| expr_65 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e2e80 | 33 |
| expr_67 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_68 | StmtNode | assignment | 0x5e2e80 | 34 |
| expr_69 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001d7, 8), (const, 0x74, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e2e80 | 35 |
| expr_71 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e2e80 | 36 |
| expr_73 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001e7, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x5e2e80 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e2e88 | 38 |
| expr_77 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_78 | StmtNode | assignment | 0x5e2e88 | 39 |
| expr_79 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (const, 0xbc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5e2e88 | 40 |
| expr_81 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_82 | StmtNode | assignment | 0x5e2e88 | 41 |
| expr_83 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000207, 8), (const, 0xc0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e2e88 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_86 | StmtNode | load | 0x5e2e88 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x100001ff, 8) | — | — |
| stmt_88 | StmtNode | load | 0x5e2e88 | 44 |
| expr_89 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x1000020f, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e2e8c | 45 |
| expr_91 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x5e2e8c | 46 |
| expr_93 | ExprNode | None (ram, 0x5e2ea4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e2e8c | 47 |
| expr_95 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5e2e94 | 48 |
| expr_97 | ExprNode | (unique, 0x10000237, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_98 | StmtNode | assignment | 0x5e2e94 | 49 |
| expr_99 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000237, 8), (const, 0xc4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e2e94 | 50 |
| expr_101 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_102 | StmtNode | assignment | 0x5e2e94 | 51 |
| expr_103 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000247, 8), (const, 0xc8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5e2e94 | 52 |
| expr_105 | ExprNode | (unique, 0x10000257, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e2e94 | 53 |
| expr_107 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x5e2e94 | 54 |
| expr_109 | ExprNode | (unique, 0x10000267, 4) (const, 0x1b1, 4), (unique, 0x1000023f, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5e2e94 | 55 |
| expr_111 | ExprNode | (unique, 0x1000026b, 4) (const, 0x1b1, 4), (unique, 0x1000025f, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e2e98 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e2e9c | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_116 | StmtNode | store | 0x5e2ea0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021f, 8), (unique, 0x100002cc, 4) | — | — |
| stmt_118 | StmtNode | store | 0x5e2ea0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000277, 8), (unique, 0x10000267, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e2ea0 | 60 |
| expr_121 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x64, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5e2ea0 | 61 |
| expr_123 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x66, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5e2ea0 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e2ea0 | 63 |
| expr_127 | ExprNode | (register, 0x404c, 4) (unique, 0x1000029f, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e2ea0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_130 | StmtNode | assignment | 0x5e2ea0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000217, 8), (const, 0xbc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e2ea0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_134 | StmtNode | assignment | 0x5e2ea0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x10000227, 8), (const, 0xc0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x5e2ea0 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022f, 8), (unique, 0x100002d0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e2ea0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_140 | StmtNode | assignment | 0x5e2ea0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000277, 8) (unique, 0x1000026f, 8), (const, 0xc4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e2ea0 | 71 |
| expr_143 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_144 | StmtNode | assignment | 0x5e2ea0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000287, 8) (unique, 0x1000027f, 8), (const, 0xc8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e2ea0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5e2ea0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000297, 8) (unique, 0x1000028f, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | store | 0x5e2ea0 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000297, 8), (unique, 0x1000026b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e2ea0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4048, 8), (const, 0x20, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e2ea0 | 77 |
| expr_155 | ExprNode | (unique, 0x100002cc, 4) (register, 0x4048, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5e2ea0 | 78 |
| expr_157 | ExprNode | (unique, 0x100002d0, 4) (register, 0x404c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e2ea4 | 79 |
| expr_159 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_160 | StmtNode | call | 0x5e2ea8 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (unique, 0x100002d4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e2ea8 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x69, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5e2ea8 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x69, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e2ea8 | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x69, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e2ea8 | 84 |
| expr_169 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x69, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e2ea8 | 85 |
| expr_171 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x5e2eac | 86 |
| expr_173 | ExprNode | None (ram, 0x5e2ef0, 1), (register, 0x4000, 1) | — | — |
| stmt_174 | StmtNode | load | 0x5e2eb0 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100002dc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5e2eb0 | 88 |
| expr_177 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_178 | StmtNode | assignment | 0x5e2eb0 | 89 |
| expr_179 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000ef, 8), (const, 0x68, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e2eb0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5e2eb0 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000167, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e2eb0 | 92 |
| expr_185 | ExprNode | (unique, 0x100002dc, 8) (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | call | 0x5e2eb4 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x31bec0, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5e2eb4 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x72, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5e2eb4 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x72, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e2eb4 | 96 |
| expr_193 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x72, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5e2eb4 | 97 |
| expr_195 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x72, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e2eb8 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x5e2eb8 | 99 |
| expr_199 | ExprNode | None (ram, 0x5e2ef0, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | load | 0x5e2ebc | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100002e4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e2ebc | 101 |
| expr_203 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198... | — | — |
| stmt_204 | StmtNode | assignment | 0x5e2ebc | 102 |
| expr_205 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x68, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e2ebc | 103 |
| expr_207 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e2ebc | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000177, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5e2ebc | 105 |
| expr_211 | ExprNode | (unique, 0x100002e4, 8) (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | call | 0x5e2ec0 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x31bec0, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e2ec0 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x78, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5e2ec0 | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x78, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e2ec0 | 109 |
| expr_219 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x78, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5e2ec0 | 110 |
| expr_221 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x78, 4) | — | — |
| stmt_222 | StmtNode | load | 0x5e2ec4 | 111 |
| expr_223 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5e2ec4 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5e2ecc | 113 |
| expr_227 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100002ec, 1), (const, 0x6, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x5e2ecc | 114 |
| expr_229 | ExprNode | None (ram, 0x5e2ef0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x5e2ecc | 115 |
| expr_231 | ExprNode | (unique, 0x100002ec, 1) (unique, 0x4a100, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5e2ed4 | 116 |
| expr_233 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5e2ed4 | 117 |
| expr_235 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5e2ed4 | 118 |
| expr_237 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5e2ed4 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 4) (unique, 0x100002ed, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e2ed4 | 120 |
| expr_241 | ExprNode | (unique, 0x100002ed, 1) (unique, 0x4a100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e2edc | 121 |
| expr_243 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x2e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e2ee0 | 122 |
| expr_245 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x5e2ee0 | 123 |
| expr_247 | ExprNode | None (ram, 0x5e2ef0, 1), (unique, 0x31500, 1) | — | — |
| stmt_248 | StmtNode | load | 0x5e2ee4 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e2ee4 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5e2ee8 | 126 |
| expr_253 | ExprNode | (unique, 0x59b00, 4) (unique, 0x100002ee, 4), (const, 0x1000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5e2ee8 | 127 |
| expr_255 | ExprNode | (unique, 0x100002ee, 4) (unique, 0x48f00, 4) | — | — |
| stmt_256 | StmtNode | store | 0x5e2eec | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002f2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5e2eec | 129 |
| expr_259 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x99, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5e2eec | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5e2eec | 131 |
| expr_263 | ExprNode | (unique, 0x100002f2, 4) (unique, 0x59b00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5e2ef0 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_266 | StmtNode | assignment | 0x5e2ef0 | 133 |
| expr_267 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_268 | StmtNode | assignment | 0x5e2ef0 | 134 |
| expr_269 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_270 | StmtNode | assignment | 0x5e2ef0 | 135 |
| expr_271 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_272 | StmtNode | assignment | 0x5e2f00 | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_274 | StmtNode | branch | 0x5e2f04 | 137 |
| expr_275 | ExprNode | None (ram, 0x5e2f10, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x5e2f08 | 138 |
| expr_277 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_278 | StmtNode | branch | 0x5e2f0c | 139 |
| expr_279 | ExprNode | None (ram, 0x5e2f18, 1) | — | — |
| stmt_280 | StmtNode | call | 0x5e2f10 | 140 |
| expr_281 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5e2f10 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x167, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5e2f10 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x167, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5e2f10 | 143 |
| expr_287 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x167, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5e2f10 | 144 |
| expr_289 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x167, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5e2f14 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x5e2f18 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5e2f18 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5e2f18 | 148 |
| expr_297 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5e2f18 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_300 | StmtNode | load | 0x5e2f1c | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a7, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5e2f1c | 151 |
| expr_303 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5e2f1c | 152 |
| expr_305 | ExprNode | (unique, 0x10000187, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5e2f1c | 153 |
| expr_307 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | load | 0x5e2f24 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5e2f24 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | call | 0x5e2f28 | 156 |
| expr_313 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5e2f28 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xbf, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5e2f28 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbf, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5e2f28 | 159 |
| expr_319 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xbf, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5e2f28 | 160 |
| expr_321 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xbf, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5e2f28 | 161 |
| expr_323 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (const, 0xbf, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5e2f3c | 162 |
| expr_325 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42480000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5e2f40 | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5e2f44 | 164 |
| expr_329 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42700000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5e2f48 | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5e2f4c | 166 |
| expr_333 | ExprNode | (register, 0x40a0, 4) (register, 0x5060, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5e2f50 | 167 |
| expr_335 | ExprNode | (register, 0x40b0, 4) (register, 0x5020, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5e2f58 | 168 |
| expr_337 | ExprNode | (unique, 0x2b00, 1) (register, 0x40a0, 4), (register, 0x40b0, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x5e2f58 | 169 |
| expr_339 | ExprNode | None (ram, 0x5e2f64, 1), (unique, 0x2b00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5e2f5c | 170 |
| expr_341 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x5e2f64 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5e2f68 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5e2f6c | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5e2f70 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5e2f74 | 175 |
| expr_351 | ExprNode | (register, 0x40b8, 4) (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5e2f78 | 176 |
| expr_353 | ExprNode | (register, 0x40c0, 4) (register, 0x5020, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5e2f78 | 177 |
| expr_355 | ExprNode | (unique, 0x100002a7, 4) (register, 0x40a0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5e2f7c | 178 |
| expr_357 | ExprNode | (register, 0x40a0, 4) (unique, 0x100002a7, 4), (unique, 0x100002ab, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5e2f7c | 179 |
| expr_359 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x5e2f84 | 180 |
| expr_361 | ExprNode | (unique, 0x2800, 1) (register, 0x40b8, 4), (register, 0x40c0, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x5e2f84 | 181 |
| expr_363 | ExprNode | None (ram, 0x5e2fa8, 1), (unique, 0x2800, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x5e2f84 | 182 |
| expr_365 | ExprNode | (unique, 0x100002af, 4) (register, 0x40b8, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5e2f88 | 183 |
| expr_367 | ExprNode | (unique, 0x10000052, 4) (unique, 0x100002af, 4), (unique, 0x100002b3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5e2f88 | 184 |
| expr_369 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_370 | StmtNode | call | 0x5e2f94 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 1) (ram, 0x5e2fd0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_372 | StmtNode | assignment | 0x5e2f94 | 186 |
| expr_373 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x13a, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x5e2f98 | 187 |
| expr_375 | ExprNode | None (ram, 0x5e2fb8, 1), (register, 0x4000, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x5e2fa0 | 188 |
| expr_377 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000052, 4), (const, 0x1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5e2fa4 | 189 |
| expr_379 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000052, 4), (register, 0x40c0, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x5e2fa4 | 190 |
| expr_381 | ExprNode | None (ram, 0x5e2f88, 1), (unique, 0x2400, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x5e2fa4 | 191 |
| expr_383 | ExprNode | (unique, 0x100002b3, 4) (unique, 0x22f00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5e2fa8 | 192 |
| expr_385 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x5e2fac | 193 |
| expr_387 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5e2fb0 | 194 |
| expr_389 | ExprNode | (unique, 0x2400, 1) (register, 0x40a0, 4), (register, 0x40b0, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x5e2fb0 | 195 |
| expr_391 | ExprNode | None (ram, 0x5e2f7c, 1), (unique, 0x2400, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x5e2fb0 | 196 |
| expr_393 | ExprNode | (unique, 0x100002ab, 4) (unique, 0x22f00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5e2fbc | 197 |
| expr_395 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_396 | StmtNode | return | 0x5e2fcc | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x5e2fcc | 199 |
| expr_399 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x5e2fcc | 200 |
| expr_401 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x5e2fcc | 201 |
| expr_403 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x5e2fcc | 202 |
| expr_405 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_406 | StmtNode | return | 0x5e2fcc | 203 |
| expr_407 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e2e48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5e2e48 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5e2e48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000067, 8), (const, 0x5a, 8) | inferred |
| 3 | 0x5e2e4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x5e2e4c | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5e2e4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000077, 8), (const, 0x28, 8) | inferred |
| 6 | 0x5e2e50 | (unique, 0x24300, 1) = int_and((unique, 0x100002b7, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100002b7, 1), (const, 0x7, 1) | inferred |
| 7 | 0x5e2e50 | (unique, 0x100002b7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002b7, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x5e2e54 | (register, 0x4040, 8) = int_and((unique, 0x100002b8, 8), (const, 0xfffffffffffffffd, 8)) | (register, 0x4040, 8) | (unique, 0x100002b8, 8), (const, 0xfffffffffffffffd, 8) | inferred |
| 9 | 0x5e2e54 | (unique, 0x100002b8, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002b8, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x5e2e58 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 11 | 0x5e2e5c | *((unique, 0xc200, 8)) = (unique, 0x100002c0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002c0, 8) | exact |
| 12 | 0x5e2e5c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x33, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x33, 4) | inferred |
| 13 | 0x5e2e5c | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5e2e5c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000087, 8), (const, 0x28, 8) | inferred |
| 15 | 0x5e2e5c | (unique, 0x100002c0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002c0, 8) | (register, 0x4040, 8) | inferred |
| 16 | 0x5e2e60 | if ((register, 0x108, 1)) goto (ram, 0x5e2ef0, 1) |  | (ram, 0x5e2ef0, 1), (register, 0x108, 1) | inferred |
| 17 | 0x5e2e64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x5e2e64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 19 | 0x5e2e68 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5e2e68 | if ((unique, 0x31400, 1)) goto (ram, 0x5e2ea4, 1) |  | (ram, 0x5e2ea4, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x5e2e6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x5e2e6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 23 | 0x5e2e78 | (unique, 0x24900, 4) = int_and((unique, 0x100002c8, 4), (const, 0x19000, 4)) | (unique, 0x24900, 4) | (unique, 0x100002c8, 4), (const, 0x19000, 4) | inferred |
| 24 | 0x5e2e78 | (unique, 0x100002c8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002c8, 4) | (unique, 0x48f00, 4) | inferred |
| 25 | 0x5e2e7c | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 26 | 0x5e2e7c | if ((unique, 0x31300, 1)) goto (ram, 0x5e2ea4, 1) |  | (ram, 0x5e2ea4, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x5e2e80 | *((unique, 0x100001cf, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001cf, 8), (const, 0x0, 4) | exact |
| 28 | 0x5e2e80 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x47, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x47, 4) | inferred |
| 29 | 0x5e2e80 | (unique, 0x100001b7, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 30 | 0x5e2e80 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x74, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x74, 8) | inferred |
| 31 | 0x5e2e80 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5e2e80 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x4, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (const, 0x4, 8) | inferred |
| 33 | 0x5e2e80 | (unique, 0x100001d7, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 34 | 0x5e2e80 | (unique, 0x100001df, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x74, 8)) | (unique, 0x100001df, 8) | (unique, 0x100001d7, 8), (const, 0x74, 8) | inferred |
| 35 | 0x5e2e80 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5e2e80 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x8, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100001e7, 8), (const, 0x8, 8) | inferred |
| 37 | 0x5e2e80 | *((unique, 0x100001ef, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ef, 8), (const, 0x0, 4) | exact |
| 38 | 0x5e2e88 | (unique, 0x100001f7, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 39 | 0x5e2e88 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0xbc, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (const, 0xbc, 8) | inferred |
| 40 | 0x5e2e88 | (unique, 0x10000207, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 41 | 0x5e2e88 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x10000207, 8), (const, 0xc0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x10000207, 8), (const, 0xc0, 8) | inferred |
| 42 | 0x5e2e88 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 43 | 0x5e2e88 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100001ff, 8) | exact |
| 44 | 0x5e2e88 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x1000020f, 8) | exact |
| 45 | 0x5e2e8c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5e2e8c | if ((unique, 0x30c00, 1)) goto (ram, 0x5e2ea4, 1) |  | (ram, 0x5e2ea4, 1), (unique, 0x30c00, 1) | inferred |
| 47 | 0x5e2e8c | (unique, 0x1000003a, 8) = int_and((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x1000003a, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 48 | 0x5e2e94 | (unique, 0x10000237, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 49 | 0x5e2e94 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x10000237, 8), (const, 0xc4, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000237, 8), (const, 0xc4, 8) | inferred |
| 50 | 0x5e2e94 | (unique, 0x10000247, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 51 | 0x5e2e94 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x10000247, 8), (const, 0xc8, 8)) | (unique, 0x1000024f, 8) | (unique, 0x10000247, 8), (const, 0xc8, 8) | inferred |
| 52 | 0x5e2e94 | (unique, 0x10000257, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5e2e94 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5e2e94 | (unique, 0x10000267, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000267, 4) | (const, 0x1b1, 4), (unique, 0x1000023f, 8) | exact |
| 55 | 0x5e2e94 | (unique, 0x1000026b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000026b, 4) | (const, 0x1b1, 4), (unique, 0x1000025f, 8) | exact |
| 56 | 0x5e2e98 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffffc, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8) | inferred |
| 57 | 0x5e2e9c | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 58 | 0x5e2ea0 | *((unique, 0x1000021f, 8)) = (unique, 0x100002cc, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021f, 8), (unique, 0x100002cc, 4) | exact |
| 59 | 0x5e2ea0 | *((unique, 0x10000277, 8)) = (unique, 0x10000267, 4) |  | (const, 0x1b1, 4), (unique, 0x10000277, 8), (unique, 0x10000267, 4) | exact |
| 60 | 0x5e2ea0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x64, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x64, 4) | inferred |
| 61 | 0x5e2ea0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x66, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x66, 4) | inferred |
| 62 | 0x5e2ea0 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 63 | 0x5e2ea0 | (register, 0x404c, 4) = subpiece((unique, 0x1000029f, 8), (const, 0x0, 4)) | (register, 0x404c, 4) | (unique, 0x1000029f, 8), (const, 0x0, 4) | inferred |
| 64 | 0x5e2ea0 | (unique, 0x10000217, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 65 | 0x5e2ea0 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x10000217, 8), (const, 0xbc, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000217, 8), (const, 0xbc, 8) | inferred |
| 66 | 0x5e2ea0 | (unique, 0x10000227, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 67 | 0x5e2ea0 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x10000227, 8), (const, 0xc0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x10000227, 8), (const, 0xc0, 8) | inferred |
| 68 | 0x5e2ea0 | *((unique, 0x1000022f, 8)) = (unique, 0x100002d0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022f, 8), (unique, 0x100002d0, 4) | exact |
| 69 | 0x5e2ea0 | (unique, 0x1000026f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 70 | 0x5e2ea0 | (unique, 0x10000277, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0xc4, 8)) | (unique, 0x10000277, 8) | (unique, 0x1000026f, 8), (const, 0xc4, 8) | inferred |
| 71 | 0x5e2ea0 | (unique, 0x1000027f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 72 | 0x5e2ea0 | (unique, 0x10000287, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0xc8, 8)) | (unique, 0x10000287, 8) | (unique, 0x1000027f, 8), (const, 0xc8, 8) | inferred |
| 73 | 0x5e2ea0 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5e2ea0 | (unique, 0x10000297, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5e2ea0 | *((unique, 0x10000297, 8)) = (unique, 0x1000026b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000297, 8), (unique, 0x1000026b, 4) | exact |
| 76 | 0x5e2ea0 | (unique, 0x1000029f, 8) = int_right((register, 0x4048, 8), (const, 0x20, 4)) | (unique, 0x1000029f, 8) | (register, 0x4048, 8), (const, 0x20, 4) | inferred |
| 77 | 0x5e2ea0 | (unique, 0x100002cc, 4) = cast((register, 0x4048, 4)) | (unique, 0x100002cc, 4) | (register, 0x4048, 4) | inferred |
| 78 | 0x5e2ea0 | (unique, 0x100002d0, 4) = cast((register, 0x404c, 4)) | (unique, 0x100002d0, 4) | (register, 0x404c, 4) | inferred |
| 79 | 0x5e2ea4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 80 | 0x5e2ea8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x100002d4, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x100002d4, 8) | inferred |
| 81 | 0x5e2ea8 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x69, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x69, 4) | inferred |
| 82 | 0x5e2ea8 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x69, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x69, 4) | inferred |
| 83 | 0x5e2ea8 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x69, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x69, 4) | inferred |
| 84 | 0x5e2ea8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x69, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x69, 4) | inferred |
| 85 | 0x5e2ea8 | (unique, 0x100002d4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x5e2eac | if ((register, 0x4000, 1)) goto (ram, 0x5e2ef0, 1) |  | (ram, 0x5e2ef0, 1), (register, 0x4000, 1) | inferred |
| 87 | 0x5e2eb0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002dc, 8) | exact |
| 88 | 0x5e2eb0 | (unique, 0x100000ef, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 89 | 0x5e2eb0 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x68, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000ef, 8), (const, 0x68, 8) | inferred |
| 90 | 0x5e2eb0 | (unique, 0x10000167, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5e2eb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000167, 8), (const, 0x8, 8) | inferred |
| 92 | 0x5e2eb0 | (unique, 0x100002dc, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002dc, 8) | (unique, 0xc200, 8) | inferred |
| 93 | 0x5e2eb4 | (register, 0x4000, 8) = (ram, 0x31bec0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bec0, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x5e2eb4 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x72, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x72, 4) | inferred |
| 95 | 0x5e2eb4 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x72, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x72, 4) | inferred |
| 96 | 0x5e2eb4 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x72, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x72, 4) | inferred |
| 97 | 0x5e2eb4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x72, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x72, 4) | inferred |
| 98 | 0x5e2eb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5e2eb8 | if ((unique, 0x31600, 1)) goto (ram, 0x5e2ef0, 1) |  | (ram, 0x5e2ef0, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x5e2ebc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002e4, 8) | exact |
| 101 | 0x5e2ebc | (unique, 0x10000107, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x198, 8) | inferred |
| 102 | 0x5e2ebc | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x68, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x68, 8) | inferred |
| 103 | 0x5e2ebc | (unique, 0x10000177, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5e2ebc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000177, 8), (const, 0x8, 8) | inferred |
| 105 | 0x5e2ebc | (unique, 0x100002e4, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002e4, 8) | (unique, 0xc200, 8) | inferred |
| 106 | 0x5e2ec0 | (register, 0x4000, 8) = (ram, 0x31bec0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bec0, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x5e2ec0 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x78, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x78, 4) | inferred |
| 108 | 0x5e2ec0 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x78, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x78, 4) | inferred |
| 109 | 0x5e2ec0 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x78, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x78, 4) | inferred |
| 110 | 0x5e2ec0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x78, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x78, 4) | inferred |
| 111 | 0x5e2ec4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x5e2ec4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 113 | 0x5e2ecc | (unique, 0x1d00, 1) = int_less((unique, 0x100002ec, 1), (const, 0x6, 1)) | (unique, 0x1d00, 1) | (unique, 0x100002ec, 1), (const, 0x6, 1) | inferred |
| 114 | 0x5e2ecc | if ((unique, 0x1d00, 1)) goto (ram, 0x5e2ef0, 1) |  | (ram, 0x5e2ef0, 1), (unique, 0x1d00, 1) | inferred |
| 115 | 0x5e2ecc | (unique, 0x100002ec, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002ec, 1) | (unique, 0x4a100, 1) | inferred |
| 116 | 0x5e2ed4 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 117 | 0x5e2ed4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 118 | 0x5e2ed4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 119 | 0x5e2ed4 | (register, 0x4040, 4) = int_zext((unique, 0x100002ed, 1)) | (register, 0x4040, 4) | (unique, 0x100002ed, 1) | inferred |
| 120 | 0x5e2ed4 | (unique, 0x100002ed, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002ed, 1) | (unique, 0x4a100, 1) | inferred |
| 121 | 0x5e2edc | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x2e, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x2e, 4) | inferred |
| 122 | 0x5e2ee0 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 123 | 0x5e2ee0 | if ((unique, 0x31500, 1)) goto (ram, 0x5e2ef0, 1) |  | (ram, 0x5e2ef0, 1), (unique, 0x31500, 1) | inferred |
| 124 | 0x5e2ee4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x5e2ee4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 126 | 0x5e2ee8 | (unique, 0x59b00, 4) = int_or((unique, 0x100002ee, 4), (const, 0x1000, 4)) | (unique, 0x59b00, 4) | (unique, 0x100002ee, 4), (const, 0x1000, 4) | inferred |
| 127 | 0x5e2ee8 | (unique, 0x100002ee, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002ee, 4) | (unique, 0x48f00, 4) | inferred |
| 128 | 0x5e2eec | *((unique, 0xc000, 8)) = (unique, 0x100002f2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002f2, 4) | exact |
| 129 | 0x5e2eec | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x99, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x99, 4) | inferred |
| 130 | 0x5e2eec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 131 | 0x5e2eec | (unique, 0x100002f2, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100002f2, 4) | (unique, 0x59b00, 4) | inferred |
| 132 | 0x5e2ef0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 133 | 0x5e2ef0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 134 | 0x5e2ef0 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)... | inferred |
| 135 | 0x5e2ef0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 136 | 0x5e2f00 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 137 | 0x5e2f04 | if ((register, 0x108, 1)) goto (ram, 0x5e2f10, 1) |  | (ram, 0x5e2f10, 1), (register, 0x108, 1) | inferred |
| 138 | 0x5e2f08 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 139 | 0x5e2f0c | branch((ram, 0x5e2f18, 1)) |  | (ram, 0x5e2f18, 1) | inferred |
| 140 | 0x5e2f10 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 141 | 0x5e2f10 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x167, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x167, 4) | inferred |
| 142 | 0x5e2f10 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x167, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x167, 4) | inferred |
| 143 | 0x5e2f10 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x167, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x167, 4) | inferred |
| 144 | 0x5e2f10 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x167, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x167, 4) | inferred |
| 145 | 0x5e2f14 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 146 | 0x5e2f18 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 147 | 0x5e2f18 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 148 | 0x5e2f18 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 149 | 0x5e2f18 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 150 | 0x5e2f1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a7, 8) | exact |
| 151 | 0x5e2f1c | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x5e2f1c | (unique, 0x10000187, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5e2f1c | (unique, 0x100001a7, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5e2f24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x5e2f24 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 156 | 0x5e2f28 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 157 | 0x5e2f28 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xbf, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xbf, 4) | inferred |
| 158 | 0x5e2f28 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0xbf, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbf, 4) | inferred |
| 159 | 0x5e2f28 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0xbf, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xbf, 4) | inferred |
| 160 | 0x5e2f28 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0xbf, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xbf, 4) | inferred |
| 161 | 0x5e2f28 | (ram, 0xd18350, 2) = indirect((register, 0x4040, 2), (const, 0xbf, 4)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (const, 0xbf, 4) | inferred |
| 162 | 0x5e2f3c | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x42480000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42480000, 4) | inferred |
| 163 | 0x5e2f40 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 164 | 0x5e2f44 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x42700000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42700000, 4) | inferred |
| 165 | 0x5e2f48 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 166 | 0x5e2f4c | (register, 0x40a0, 4) = trunc((register, 0x5060, 4)) | (register, 0x40a0, 4) | (register, 0x5060, 4) | inferred |
| 167 | 0x5e2f50 | (register, 0x40b0, 4) = trunc((register, 0x5020, 4)) | (register, 0x40b0, 4) | (register, 0x5020, 4) | inferred |
| 168 | 0x5e2f58 | (unique, 0x2b00, 1) = int_slessequal((register, 0x40a0, 4), (register, 0x40b0, 4)) | (unique, 0x2b00, 1) | (register, 0x40a0, 4), (register, 0x40b0, 4) | inferred |
| 169 | 0x5e2f58 | if ((unique, 0x2b00, 1)) goto (ram, 0x5e2f64, 1) |  | (ram, 0x5e2f64, 1), (unique, 0x2b00, 1) | inferred |
| 170 | 0x5e2f5c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 171 | 0x5e2f64 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 172 | 0x5e2f68 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 173 | 0x5e2f6c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 174 | 0x5e2f70 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 175 | 0x5e2f74 | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 176 | 0x5e2f78 | (register, 0x40c0, 4) = trunc((register, 0x5020, 4)) | (register, 0x40c0, 4) | (register, 0x5020, 4) | inferred |
| 177 | 0x5e2f78 | (unique, 0x100002a7, 4) = copy((register, 0x40a0, 4)) | (unique, 0x100002a7, 4) | (register, 0x40a0, 4) | inferred |
| 178 | 0x5e2f7c | (register, 0x40a0, 4) = phi((unique, 0x100002a7, 4), (unique, 0x100002ab, 4)) | (register, 0x40a0, 4) | (unique, 0x100002a7, 4), (unique, 0x100002ab, 4) | inferred |
| 179 | 0x5e2f7c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 180 | 0x5e2f84 | (unique, 0x2800, 1) = int_slessequal((register, 0x40b8, 4), (register, 0x40c0, 4)) | (unique, 0x2800, 1) | (register, 0x40b8, 4), (register, 0x40c0, 4) | inferred |
| 181 | 0x5e2f84 | if ((unique, 0x2800, 1)) goto (ram, 0x5e2fa8, 1) |  | (ram, 0x5e2fa8, 1), (unique, 0x2800, 1) | inferred |
| 182 | 0x5e2f84 | (unique, 0x100002af, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100002af, 4) | (register, 0x40b8, 4) | inferred |
| 183 | 0x5e2f88 | (unique, 0x10000052, 4) = phi((unique, 0x100002af, 4), (unique, 0x100002b3, 4)) | (unique, 0x10000052, 4) | (unique, 0x100002af, 4), (unique, 0x100002b3, 4) | inferred |
| 184 | 0x5e2f88 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 185 | 0x5e2f94 | (register, 0x4000, 1) = (ram, 0x5e2fd0, 8)((register, 0x4000, 8), (unique, 0x10000052, 4), (register, 0x40a0, 4)) | (register, 0x4000, 1) | (ram, 0x5e2fd0, 8), (register, 0x4000, 8), (unique, 0x10000052, 4),... | inferred |
| 186 | 0x5e2f94 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x13a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x13a, 4) | inferred |
| 187 | 0x5e2f98 | if ((register, 0x4000, 1)) goto (ram, 0x5e2fb8, 1) |  | (ram, 0x5e2fb8, 1), (register, 0x4000, 1) | inferred |
| 188 | 0x5e2fa0 | (unique, 0x22f00, 4) = (unique, 0x10000052, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000052, 4), (const, 0x1, 4) | exact |
| 189 | 0x5e2fa4 | (unique, 0x2400, 1) = int_sless((unique, 0x10000052, 4), (register, 0x40c0, 4)) | (unique, 0x2400, 1) | (unique, 0x10000052, 4), (register, 0x40c0, 4) | inferred |
| 190 | 0x5e2fa4 | if ((unique, 0x2400, 1)) goto (ram, 0x5e2f88, 1) |  | (ram, 0x5e2f88, 1), (unique, 0x2400, 1) | inferred |
| 191 | 0x5e2fa4 | (unique, 0x100002b3, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002b3, 4) | (unique, 0x22f00, 4) | inferred |
| 192 | 0x5e2fa8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 193 | 0x5e2fac | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 194 | 0x5e2fb0 | (unique, 0x2400, 1) = int_sless((register, 0x40a0, 4), (register, 0x40b0, 4)) | (unique, 0x2400, 1) | (register, 0x40a0, 4), (register, 0x40b0, 4) | inferred |
| 195 | 0x5e2fb0 | if ((unique, 0x2400, 1)) goto (ram, 0x5e2f7c, 1) |  | (ram, 0x5e2f7c, 1), (unique, 0x2400, 1) | inferred |
| 196 | 0x5e2fb0 | (unique, 0x100002ab, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002ab, 4) | (unique, 0x22f00, 4) | inferred |
| 197 | 0x5e2fbc | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 198 | 0x5e2fcc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 199 | 0x5e2fcc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 200 | 0x5e2fcc | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 201 | 0x5e2fcc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 202 | 0x5e2fcc | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 203 | 0x5e2fcc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x5e2e30\n0x5e2e60"]
    BB1["Block 1\n0x5e2e64\n0x5e2e68"]
    BB2["Block 2\n0x5e2e6c\n0x5e2e7c"]
    BB3["Block 3\n0x5e2e80\n0x5e2e8c"]
    BB4["Block 4\n0x5e2e90\n0x5e2ea0"]
    BB5["Block 5\n0x5e2ea4\n0x5e2eac"]
    BB6["Block 6\n0x5e2eb0\n0x5e2eb8"]
    BB7["Block 7\n0x5e2ebc\n0x5e2ecc"]
    BB8["Block 8\n0x5e2ed0\n0x5e2ee0"]
    BB9["Block 9\n0x5e2ee4\n0x5e2eec"]
    BB10["Block 10\n0x5e2ef0\n0x5e2f04"]
    BB11["Block 11\n0x5e2f10\n0x5e2f14"]
    BB12["Block 12\n0x5e2f08\n0x5e2f0c"]
    BB13["Block 13\n0x5e2f18\n0x5e2f58"]
    BB14["Block 14\n0x5e2f64\n0x5e2f78"]
    BB15["Block 15\n0x5e2f7c\n0x5e2f84"]
    BB16["Block 16\n0x5e2f88\n0x5e2f98"]
    BB17["Block 17\n0x5e2fb8\n0x5e2fcc"]
    BB18["Block 18\n0x5e2f9c\n0x5e2fa4"]
    BB19["Block 19\n0x5e2fa8\n0x5e2fb0"]
    BB20["Block 20\n0x5e2f5c\n0x5e2fcc"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e2e30 | 0x5e2e60 | 0 | 2 |
| 1 | 0x5e2e64 | 0x5e2e68 | 1 | 2 |
| 2 | 0x5e2e6c | 0x5e2e7c | 1 | 2 |
| 3 | 0x5e2e80 | 0x5e2e8c | 1 | 2 |
| 4 | 0x5e2e90 | 0x5e2ea0 | 1 | 1 |
| 5 | 0x5e2ea4 | 0x5e2eac | 4 | 2 |
| 6 | 0x5e2eb0 | 0x5e2eb8 | 1 | 2 |
| 7 | 0x5e2ebc | 0x5e2ecc | 1 | 2 |
| 8 | 0x5e2ed0 | 0x5e2ee0 | 1 | 2 |
| 9 | 0x5e2ee4 | 0x5e2eec | 1 | 1 |
| 10 | 0x5e2ef0 | 0x5e2f04 | 6 | 2 |
| 11 | 0x5e2f10 | 0x5e2f14 | 1 | 1 |
| 12 | 0x5e2f08 | 0x5e2f0c | 1 | 1 |
| 13 | 0x5e2f18 | 0x5e2f58 | 2 | 2 |
| 14 | 0x5e2f64 | 0x5e2f78 | 1 | 1 |
| 15 | 0x5e2f7c | 0x5e2f84 | 2 | 2 |
| 16 | 0x5e2f88 | 0x5e2f98 | 2 | 2 |
| 17 | 0x5e2fb8 | 0x5e2fcc | 1 | 0 |
| 18 | 0x5e2f9c | 0x5e2fa4 | 1 | 2 |
| 19 | 0x5e2fa8 | 0x5e2fb0 | 2 | 2 |
| 20 | 0x5e2f5c | 0x5e2fcc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x5e2e30\n0x5e2e63"]
    BB1["Block 1\n0x5e2e64\n0x5e2e6b"]
    BB2["Block 2\n0x5e2e6c\n0x5e2e7f"]
    BB3["Block 3\n0x5e2e80\n0x5e2e8f"]
    BB4["Block 4\n0x5e2e90\n0x5e2ea3"]
    BB5["Block 5\n0x5e2ea4\n0x5e2eaf"]
    BB6["Block 6\n0x5e2eb0\n0x5e2ebb"]
    BB7["Block 7\n0x5e2ebc\n0x5e2ecf"]
    BB8["Block 8\n0x5e2ed0\n0x5e2ee3"]
    BB9["Block 9\n0x5e2ee4\n0x5e2eef"]
    BB10["Block 10\n0x5e2ef0\n0x5e2f07"]
    BB11["Block 11\n0x5e2f08\n0x5e2f0f"]
    BB12["Block 12\n0x5e2f10\n0x5e2f17"]
    BB13["Block 13\n0x5e2f18\n0x5e2f5b"]
    BB14["Block 14\n0x5e2f5c\n0x5e2f63"]
    BB15["Block 15\n0x5e2f64\n0x5e2f7b"]
    BB16["Block 16\n0x5e2f7c\n0x5e2f87"]
    BB17["Block 17\n0x5e2f88\n0x5e2f9b"]
    BB18["Block 18\n0x5e2f9c\n0x5e2fa7"]
    BB19["Block 19\n0x5e2fa8\n0x5e2fb3"]
    BB20["Block 20\n0x5e2fb4\n0x5e2fb7"]
    BB21["Block 21\n0x5e2fb8\n0x5e2fbb"]
    BB22["Block 22\n0x5e2fbc\n0x5e2fcf"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB16
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB14
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e2e30 | 0x5e2e63 | 13 |
| 1 | 0x5e2e64 | 0x5e2e6b | 2 |
| 2 | 0x5e2e6c | 0x5e2e7f | 5 |
| 3 | 0x5e2e80 | 0x5e2e8f | 4 |
| 4 | 0x5e2e90 | 0x5e2ea3 | 5 |
| 5 | 0x5e2ea4 | 0x5e2eaf | 3 |
| 6 | 0x5e2eb0 | 0x5e2ebb | 3 |
| 7 | 0x5e2ebc | 0x5e2ecf | 5 |
| 8 | 0x5e2ed0 | 0x5e2ee3 | 5 |
| 9 | 0x5e2ee4 | 0x5e2eef | 3 |
| 10 | 0x5e2ef0 | 0x5e2f07 | 6 |
| 11 | 0x5e2f08 | 0x5e2f0f | 2 |
| 12 | 0x5e2f10 | 0x5e2f17 | 2 |
| 13 | 0x5e2f18 | 0x5e2f5b | 17 |
| 14 | 0x5e2f5c | 0x5e2f63 | 2 |
| 15 | 0x5e2f64 | 0x5e2f7b | 6 |
| 16 | 0x5e2f7c | 0x5e2f87 | 3 |
| 17 | 0x5e2f88 | 0x5e2f9b | 5 |
| 18 | 0x5e2f9c | 0x5e2fa7 | 3 |
| 19 | 0x5e2fa8 | 0x5e2fb3 | 3 |
| 20 | 0x5e2fb4 | 0x5e2fb7 | 1 |
| 21 | 0x5e2fb8 | 0x5e2fbb | 1 |
| 22 | 0x5e2fbc | 0x5e2fcf | 5 |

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
| 8 | 9 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |
| 13 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001cf, 8) |
| global_write | addr: (unique, 0x100001ef, 8) |
| global_write | addr: (unique, 0x1000021f, 8) |
| global_write | addr: (unique, 0x10000277, 8) |
| global_write | addr: (unique, 0x1000022f, 8) |
| global_write | addr: (unique, 0x10000297, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31bec0, 8) |
| call_arg | callee: (ram, 0x31bec0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330a60, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x5e2fd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckCollision["CheckCollision"]
    ProcessCollision_caller["ProcessCollision"]
    ProcessCollision_caller --> CheckCollision
    CheckCollision_caller["CheckCollision"]
    CheckCollision_caller --> CheckCollision
    TestCollision_caller["TestCollision"]
    TestCollision_caller --> CheckCollision
    IsPlayer_callee["IsPlayer"]
    CheckCollision -->|"call"| IsPlayer_callee
    GetTaskClimb_callee["GetTaskClimb"]
    CheckCollision -->|"call"| GetTaskClimb_callee
    GetTaskClimb_callee["GetTaskClimb"]
    CheckCollision -->|"call"| GetTaskClimb_callee
    ClearScanCodes_callee["ClearScanCodes"]
    CheckCollision -->|"call"| ClearScanCodes_callee
    None_callee[""]
    CheckCollision --->|"indirect"| None_callee
    ProcessCollisionSectorList_callee["ProcessCollisionSectorList"]
    CheckCollision -->|"call"| ProcessCollisionSectorList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCollision` | `CPhysical` | `0x5e2668` |
| `CheckCollision` | `CPhysical` | `0x328430` |
| `TestCollision` | `CPhysical` | `0x5e532c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x5e2ea8` | No | Yes | IsPlayer |
| `GetTaskClimb` | `CPedIntelligence` | `0x31bec0` | `0x5e2eb4` | No | Yes | GetTaskClimb |
| `GetTaskClimb` | `CPedIntelligence` | `0x31bec0` | `0x5e2ec0` | No | Yes | GetTaskClimb |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x5e2f10` | No | Yes | ClearScanCodes |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5e2f28` | Yes | No |  |
| `ProcessCollisionSectorList` | `CPhysical` | `0x5e2fd0` | `0x5e2f94` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9452c8` | — | — | DATA | No | Yes |
| `0x32843c` | CPhysical::CheckCollision | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878e40` | — | — | INDIRECTION | No | Yes |
| `0x8d1a20` | — | — | DATA | No | Yes |
| `0x5e27b0` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2874` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e29b4` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e53ac` | CPhysical::TestCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPhysical::CheckCollision | CPhysical | WRITE | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
