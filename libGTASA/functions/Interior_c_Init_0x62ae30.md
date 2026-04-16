# Function: `Init`

> **Qualified Name:** `Interior_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62ae30` |
| **Signature** | `int32 Init(Interior_c * this, RwV3d * pos)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x62ae30` .. `0x62aff3` |

## Function Metadata

**Comment:**

Interior.cpp:89
DWARF DIE: b36afa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 Init(Interior_c * this, RwV3d * pos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62ae30
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: int32 Init(Interior_c * this, RwV3d * pos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcMatrix @ 0x62aff4 | Interior_c
 * CALLEE: ResetTiles @ 0x62b0e0 | Interior_c
 * CALLEE: GetEntity @ 0x325f60 | InteriorGroup_c
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: srand @ 0x31cb20 | <EXTERNAL>
 * CALLEE: FurnishShop @ 0x324ea0 | Interior_c
 * CALLEE: FurnishOffice @ 0x322a80 | Interior_c
 * CALLEE: FurnishLounge @ 0x322910 | Interior_c
 * CALLEE: FurnishBedroom @ 0x32c6c0 | Interior_c
 * CALLEE: FurnishKitchen @ 0x321ca0 | Interior_c
 * CALLEE: CalcExitPts @ 0x62bbc8 | Interior_c
 * CALLEE: HasInteriorHadStealDataSetup @ 0x32ae10 | InteriorManager_c
 * CALLEE: AddPickups @ 0x62c2cc | Interior_c
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: float | float
 * TYPE: CInteriorAttr * | CInteriorAttr
 * TYPE: Interior_c * | Interior_c
 * TYPE: long | long
 * TYPE: RwV3d * | RwV3d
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
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:89
   DWARF DIE: b36afa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 Init(Interior_c * this, RwV3d * pos) */

int32 __thiscall Interior_c::Init(Interior_c *this,RwV3d *pos)

{
  bool8 bVar1;
  uint __seed;
  CEntity *this_00;
  CMatrix *m;
  CInteriorAttr *pCVar2;
  long lVar3;
  float fVar4;
  CMatrix CStack_70;
  
                    /* Unresolved local var: CMatrix entityMat@[???] */
  CalcMatrix(this,pos);
  ResetTiles(this);
  this_00 = InteriorGroup_c::GetEntity(this->m_pInteriorGroup);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  m = (this_00->super_CPlaceable).m_pMat;
  if (m == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&this_00->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(this_00->super_CPlaceable).m_transform,(this_00->super_CPlaceable).m_pMat);
    m = (this_00->super_CPlaceable).m_pMat;
  }
  CMatrix::CMatrix(&CStack_70,m);
  pCVar2 = this->m_box;
  if (pCVar2->m_type != 'c') {
    if (g_interiorMan.m_pEntryExit == (CEntryExit *)0x0) {
      fVar4 = (float)NEON_ucvtf((uint)pCVar2->m_seed);
      __seed = (uint)(fVar4 + CStack_70.tz * CStack_70.tx * CStack_70.ty);
    }
    else {
                    /* Begin: lexical_block_1
                       Unresolved local var: uint32 intSeed@[???] */
      __seed = (int)CStack_70.ty * (int)CStack_70.tx * (int)CStack_70.tz +
               (int)((g_interiorMan.m_pEntryExit)->rect).bottom *
               (int)((g_interiorMan.m_pEntryExit)->rect).left *
               (int)(g_interiorMan.m_pEntryExit)->pz + (uint)pCVar2->m_seed;
    }
    srand(__seed);
  }
                    /* Begin: inline void Furnish(Interior_c * this) */
  this->m_numGotoPts = '\0';
  this->m_numInteriorInfos = '\0';
  switch(this->m_box->m_type) {
  case '\0':
    FurnishShop(this,0);
    break;
  case '\x01':
    FurnishOffice(this);
    break;
  case '\x02':
    FurnishLounge(this);
    break;
  case '\x03':
    FurnishBedroom(this);
    break;
  case '\x04':
    FurnishKitchen(this);
  }
  CalcExitPts(this);
  bVar1 = InteriorManager_c::HasInteriorHadStealDataSetup(&g_interiorMan,this);
  if ((bVar1 == '\0') && (g_interiorMan.m_numStealInfosIds < 0x40)) {
    lVar3 = (long)g_interiorMan.m_numStealInfosIds;
    g_interiorMan.m_numStealInfosIds = g_interiorMan.m_numStealInfosIds + 1;
    g_interiorMan.m_stealInfoSetupIds[lVar3] = this->m_id;
  }
  if ((this->m_box->m_type & 0xfe) == 2) {
    AddPickups(this);
  }
  CMatrix::~CMatrix(&CStack_70);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62ae30` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x62ae30` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62ae44` | **CALL** | `` | `(ram, 0x62aff4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x62ae44` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x62ae44` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x62ae44` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x62ae44` | **INDIRECT** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x62ae44` | **INDIRECT** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x62ae4c` | **CALL** | `` | `(ram, 0x62b0e0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x62ae4c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x62ae4c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x62ae4c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x62ae4c` | **INDIRECT** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x62ae4c` | **INDIRECT** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x62ae50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x62ae50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x62ae54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325f60, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x62ae54` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x62ae54` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x62ae54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x62ae54` | **INDIRECT** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x62ae54` | **INDIRECT** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x62ae5c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x62ae5c` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x62ae5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x62ae60` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x62ae60` | **CBRANCH** | `` | `(ram, 0x62ae7c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x62ae68` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100001fd, 8)` | Direct function call |
| 28 | `0x62ae68` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x62ae68` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x62ae68` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x62ae68` | **INDIRECT** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x62ae68` | **INDIRECT** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x62ae68` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x62ae6c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x62ae6c` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x62ae6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x62ae70` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x62ae70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x62ae74` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 40 | `0x62ae74` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x62ae74` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x62ae74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x62ae74` | **INDIRECT** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x62ae74` | **INDIRECT** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x62ae78` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x62ae78` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x62ae78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x62ae7c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x62ae7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x62ae7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x62ae7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x62ae7c` | **MULTIEQUAL** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (ram, 0xd31390, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x62ae7c` | **MULTIEQUAL** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (ram, 0xd318a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x62ae80` | **CALL** | `` | `(ram, 0x320cc0, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 55 | `0x62ae80` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x62ae80` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x62ae80` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x62ae80` | **INDIRECT** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x62ae80` | **INDIRECT** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x62ae84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x62ae84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x62ae88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8)` | Load value from memory address |
| 63 | `0x62ae88` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x62ae8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x63, 1)` | Integer inequality comparison (!=) |
| 65 | `0x62ae90` | **CBRANCH** | `` | `(ram, 0x62af04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x62aea4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd318a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 67 | `0x62aea4` | **CBRANCH** | `` | `(ram, 0x62aee8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x62aea8` | **TRUNC** | `(register, 0x4050, 4)` | `(stack, 0xffffffffffffffc0, 4)` | P-code operation |
| 69 | `0x62aeb0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8)` | Load value from memory address |
| 70 | `0x62aeb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd318a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x62aeb0` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x62aeb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x62aeb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x62aeb8` | **TRUNC** | `(register, 0x4058, 4)` | `(stack, 0xffffffffffffffc4, 4)` | P-code operation |
| 75 | `0x62aebc` | **TRUNC** | `(register, 0x4060, 4)` | `(stack, 0xffffffffffffffc8, 4)` | P-code operation |
| 76 | `0x62aec0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 77 | `0x62aec0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 78 | `0x62aec0` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(ram, 0xd318a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x62aec0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0xd318a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x62aec0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000014d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x62aec4` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 82 | `0x62aec8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | Integer multiplication |
| 83 | `0x62aecc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x55e00, 4), (register, 0x4060, 4)` | Integer multiplication |
| 84 | `0x62aed0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 85 | `0x62aed4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (register, 0x4068, 4)` | Integer multiplication |
| 86 | `0x62aed8` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 87 | `0x62aedc` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x55e00, 4), (register, 0x4058, 4)` | Integer multiplication |
| 88 | `0x62aedc` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 89 | `0x62aee0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x51400, 4), (register, 0x4040, 4)` | Integer addition |
| 90 | `0x62aee0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x62aee4` | **BRANCH** | `` | `(ram, 0x62af00, 1)` | Unconditional jump to target address |
| 92 | `0x62aeec` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x62aeec` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x62aeec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x62aef0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 96 | `0x62aef4` | **CALLOTHER** | `(unique, 0x10000205, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 97 | `0x62aef4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| 98 | `0x62aef8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 99 | `0x62aef8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x62aefc` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 101 | `0x62af00` | **CALL** | `` | `(ram, 0x31cb20, 8), (register, 0x4000, 4)` | Direct function call |
| 102 | `0x62af00` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x62af00` | **INDIRECT** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x62af00` | **INDIRECT** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x62af04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x62af04` | **MULTIEQUAL** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (ram, 0xd31390, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x62af04` | **MULTIEQUAL** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (ram, 0xd318a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x62af04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x62af08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x0, 1)` | Store value to memory address |
| 110 | `0x62af08` | **INDIRECT** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x62af08` | **INDIRECT** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x62af08` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x434, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x62af08` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x435, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x62af08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8), (const, 0x0, 1)` | Store value to memory address |
| 115 | `0x62af0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8)` | Load value from memory address |
| 116 | `0x62af0c` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x62af28` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 118 | `0x62af34` | **CALL** | `` | `(ram, 0x324ea0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 119 | `0x62af34` | **INDIRECT** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x62af34` | **INDIRECT** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x62af38` | **BRANCH** | `` | `(ram, 0x62af68, 1)` | Unconditional jump to target address |
| 122 | `0x62af40` | **CALL** | `` | `(ram, 0x322a80, 8), (register, 0x4000, 8)` | Direct function call |
| 123 | `0x62af40` | **INDIRECT** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x62af40` | **INDIRECT** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x62af44` | **BRANCH** | `` | `(ram, 0x62af68, 1)` | Unconditional jump to target address |
| 126 | `0x62af4c` | **CALL** | `` | `(ram, 0x322910, 8), (register, 0x4000, 8)` | Direct function call |
| 127 | `0x62af4c` | **INDIRECT** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x62af4c` | **INDIRECT** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x62af50` | **BRANCH** | `` | `(ram, 0x62af68, 1)` | Unconditional jump to target address |
| 130 | `0x62af58` | **CALL** | `` | `(ram, 0x32c6c0, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x62af58` | **INDIRECT** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x62af58` | **INDIRECT** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x62af5c` | **BRANCH** | `` | `(ram, 0x62af68, 1)` | Unconditional jump to target address |
| 134 | `0x62af64` | **CALL** | `` | `(ram, 0x321ca0, 8), (register, 0x4000, 8)` | Direct function call |
| 135 | `0x62af64` | **INDIRECT** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x62af64` | **INDIRECT** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x62af68` | **MULTIEQUAL** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (ram, 0xd31390, 4), (ram, 0xd31390, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x62af68` | **MULTIEQUAL** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (ram, 0xd318a8, 8), (ram, 0xd318a8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x62af6c` | **CALL** | `` | `(ram, 0x62bbc8, 8), (register, 0x4000, 8)` | Direct function call |
| 140 | `0x62af6c` | **INDIRECT** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x62af6c` | **INDIRECT** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x62af80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ae10, 8), (unique, 0x100000b5, 8), (register, 0x4000, 8)` | Direct function call |
| 143 | `0x62af80` | **INDIRECT** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x62af80` | **INDIRECT** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x62af80` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x62af88` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 147 | `0x62af88` | **CBRANCH** | `` | `(ram, 0x62afbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 148 | `0x62af98` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xd31390, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 149 | `0x62af98` | **CBRANCH** | `` | `(ram, 0x62afbc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 150 | `0x62af9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x62af9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x62afa0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd31390, 4)` | Sign-extend integer to a larger bit-width |
| 153 | `0x62afb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd31390, 4), (const, 0x1, 4)` | Integer addition |
| 154 | `0x62afb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 155 | `0x62afb4` | **INDIRECT** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x62afb4` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x62afb4` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100000bd, 8), (const, 0x4e0c, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x62afb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ad, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x62afbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x62afbc` | **MULTIEQUAL** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (ram, 0xd31390, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x62afbc` | **MULTIEQUAL** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (ram, 0xd318a8, 8), (ram, 0xd318a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x62afbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x62afc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8)` | Load value from memory address |
| 164 | `0x62afc0` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x62afc4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 166 | `0x62afc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 167 | `0x62afcc` | **CBRANCH** | `` | `(ram, 0x62afd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x62afd4` | **CALL** | `` | `(ram, 0x62c2cc, 8), (register, 0x4000, 8)` | Direct function call |
| 169 | `0x62afd4` | **INDIRECT** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x62afd4` | **INDIRECT** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x62afd8` | **MULTIEQUAL** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (ram, 0xd31390, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x62afd8` | **MULTIEQUAL** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (ram, 0xd318a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x62afdc` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 174 | `0x62afdc` | **INDIRECT** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x62afdc` | **INDIRECT** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x62aff0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 177 | `0x62aff0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 178 | `0x62aff0` | **COPY** | `(ram, 0xd31390, 4)` | `(ram, 0xd31390, 4)` | Direct copy/assignment of a value |
| 179 | `0x62aff0` | **COPY** | `(ram, 0xd318a8, 8)` | `(ram, 0xd318a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| TRUNC | P-code operation |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5020, 4) | ? | — | 334 | 1594 | 1260 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 55 | 1573 | 1518 |
| this | (register, 0x4000, 8) | ? | — | 22 | 1591 | 1569 |
| lVar3 | (register, 0x4040, 8) | ? | — | 232 | 1589 | 1357 |
| pos | (register, 0x4008, 8) | ? | — | 22 | 22 | 0 |
| CStack_70 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1353 | 1353 | 0 |
| CStack_70 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1353 | 1354 | 1 |
| CStack_70 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1354 | 1355 | 1 |
| CStack_70 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1355 | 1372 | 17 |
| CStack_70 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1356 | 1357 | 1 |
| CStack_70 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1357 | 1372 | 15 |
| CStack_70 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1358 | 1372 | 14 |
| CStack_70 | (stack, 0xffffffffffffffc0, 4) | ? | — | 83 | 1358 | 1275 |
| this_00 | (register, 0x4000, 8) | ? | — | 29 | 1593 | 1564 |
| m | (register, 0x4008, 8) | ? | — | 53 | 687 | 634 |
| m | (register, 0x4008, 8) | ? | — | 32 | 687 | 655 |
| m | (register, 0x4008, 8) | ? | — | 50 | 687 | 637 |
| bVar1 | (register, 0x4000, 1) | ? | — | 203 | 206 | 3 |
| __seed | (unique, 0x23d00, 4) | ? | — | 142 | 1341 | 1199 |
| __seed | (register, 0x4000, 4) | ? | — | 148 | 1341 | 1193 |
| __seed | (register, 0x4000, 4) | ? | — | 335 | 1341 | 1006 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |
| pos | RwV3d * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __seed | uint | (register, 0x4000, 4) |
| __seed | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_70 | (stack, 0xffffffffffffffc0, 4) | 0x62ae7c | INDIRECT@0x62ae80 |
| m | (register, 0x4008, 8) | 0x62ae7c | CALL@0x62ae80 |
| __seed | (register, 0x4000, 4) | 0x62af00 | CALL@0x62af00 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 64

## Decompiler AST

Nodes: 380 | Edges: 379

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62ae30 | — |
| block_1 | BlockNode | B1 | 0x62ae64 | — |
| block_2 | BlockNode | B2 | 0x62ae7c | — |
| block_3 | BlockNode | B3 | 0x62ae94 | — |
| block_4 | BlockNode | B4 | 0x62aee8 | — |
| block_5 | BlockNode | B5 | 0x62aea8 | — |
| block_6 | BlockNode | B6 | 0x62af00 | — |
| block_7 | BlockNode | B7 | 0x62af04 | — |
| block_8 | BlockNode | B8 | 0x62af60 | — |
| block_9 | BlockNode | B9 | 0x62af54 | — |
| block_10 | BlockNode | B10 | 0x62af48 | — |
| block_11 | BlockNode | B11 | 0x62af3c | — |
| block_12 | BlockNode | B12 | 0x62af2c | — |
| block_13 | BlockNode | B13 | 0x62af68 | — |
| block_14 | BlockNode | B14 | 0x62af8c | — |
| block_15 | BlockNode | B15 | 0x62af9c | — |
| block_16 | BlockNode | B16 | 0x62afbc | — |
| block_17 | BlockNode | B17 | 0x62afd0 | — |
| block_18 | BlockNode | B18 | 0x62afd8 | — |
| stmt_0 | StmtNode | assignment | 0x62ae30 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62ae30 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | call | 0x62ae44 | 2 |
| expr_5 | ExprNode | None (ram, 0x62aff4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62ae44 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x16, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x62ae44 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x16, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x62ae44 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x62ae44 | 6 |
| expr_13 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (const, 0x16, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x62ae44 | 7 |
| expr_15 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (const, 0x16, 4) | — | — |
| stmt_16 | StmtNode | call | 0x62ae4c | 8 |
| expr_17 | ExprNode | None (ram, 0x62b0e0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62ae4c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x19, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x62ae4c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x19, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x62ae4c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x19, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x62ae4c | 12 |
| expr_25 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (const, 0x19, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x62ae4c | 13 |
| expr_27 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (const, 0x19, 4) | — | — |
| stmt_28 | StmtNode | load | 0x62ae50 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x62ae50 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | call | 0x62ae54 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x325f60, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x62ae54 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x62ae54 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x62ae54 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x62ae54 | 20 |
| expr_41 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (const, 0x1d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x62ae54 | 21 |
| expr_43 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (const, 0x1d, 4) | — | — |
| stmt_44 | StmtNode | load | 0x62ae5c | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x62ae5c | 23 |
| expr_47 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x62ae5c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e5, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x62ae60 | 25 |
| expr_51 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x62ae60 | 26 |
| expr_53 | ExprNode | None (ram, 0x62ae7c, 1), (unique, 0x31400, 1) | — | — |
| stmt_54 | StmtNode | call | 0x62ae68 | 27 |
| expr_55 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100001fd, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x62ae68 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x25, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x62ae68 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x25, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x62ae68 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x25, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x62ae68 | 31 |
| expr_63 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (const, 0x25, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x62ae68 | 32 |
| expr_65 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (const, 0x25, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x62ae68 | 33 |
| expr_67 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x62ae6c | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x62ae6c | 35 |
| expr_71 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x62ae6c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f5, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x62ae70 | 37 |
| expr_75 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x62ae70 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000105, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x62ae74 | 39 |
| expr_79 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x62ae74 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x30, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x62ae74 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x30, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x62ae74 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x30, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x62ae74 | 43 |
| expr_87 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (const, 0x30, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x62ae74 | 44 |
| expr_89 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (const, 0x30, 4) | — | — |
| stmt_90 | StmtNode | load | 0x62ae78 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x62ae78 | 46 |
| expr_93 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x62ae78 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x62ae7c | 48 |
| expr_97 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x62ae7c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x62ae7c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x62ae7c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x62ae7c | 52 |
| expr_105 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (ram, 0xd31390, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x62ae7c | 53 |
| expr_107 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (ram, 0xd318a8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x62ae80 | 54 |
| expr_109 | ExprNode | None (ram, 0x320cc0, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x62ae80 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x35, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x62ae80 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x35, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x62ae80 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x35, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x62ae80 | 58 |
| expr_117 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (const, 0x35, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x62ae80 | 59 |
| expr_119 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (const, 0x35, 4) | — | — |
| stmt_120 | StmtNode | load | 0x62ae84 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x62ae84 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_124 | StmtNode | load | 0x62ae88 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000012d, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x62ae88 | 63 |
| expr_127 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x62ae8c | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x63, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x62ae90 | 65 |
| expr_131 | ExprNode | None (ram, 0x62af04, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x62aea4 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (ram, 0xd318a8, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x62aea4 | 67 |
| expr_135 | ExprNode | None (ram, 0x62aee8, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x62aea8 | 68 |
| expr_137 | ExprNode | (register, 0x4050, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_138 | StmtNode | load | 0x62aeb0 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000013d, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x62aeb0 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (ram, 0xd318a8, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x62aeb0 | 71 |
| expr_143 | ExprNode | (unique, 0x1000013d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x62aeb4 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x62aeb4 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1e, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x62aeb8 | 74 |
| expr_149 | ExprNode | (register, 0x4058, 4) (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x62aebc | 75 |
| expr_151 | ExprNode | (register, 0x4060, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_152 | StmtNode | load | 0x62aec0 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_154 | StmtNode | load | 0x62aec0 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x62aec0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000014d, 8) (ram, 0xd318a8, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x62aec0 | 79 |
| expr_159 | ExprNode | (unique, 0x1a2300, 8) (ram, 0xd318a8, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x62aec0 | 80 |
| expr_161 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000014d, 8), (const, 0xc, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x62aec4 | 81 |
| expr_163 | ExprNode | (register, 0x4068, 4) (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x62aec8 | 82 |
| expr_165 | ExprNode | (unique, 0x55e00, 4) (register, 0x4058, 4), (register, 0x4050, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x62aecc | 83 |
| expr_167 | ExprNode | (unique, 0x55e00, 4) (unique, 0x55e00, 4), (register, 0x4060, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x62aed0 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x62aed4 | 85 |
| expr_171 | ExprNode | (unique, 0x55e00, 4) (register, 0x4048, 4), (register, 0x4068, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x62aed8 | 86 |
| expr_173 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x62aedc | 87 |
| expr_175 | ExprNode | (unique, 0x51200, 4) (unique, 0x55e00, 4), (register, 0x4058, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x62aedc | 88 |
| expr_177 | ExprNode | (unique, 0x51400, 4) (unique, 0x55e00, 4), (unique, 0x51200, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x62aee0 | 89 |
| expr_179 | ExprNode | (unique, 0x23d00, 4) (unique, 0x51400, 4), (register, 0x4040, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x62aee0 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x62aee4 | 91 |
| expr_183 | ExprNode | None (ram, 0x62af00, 1) | — | — |
| stmt_184 | StmtNode | load | 0x62aeec | 92 |
| expr_185 | ExprNode | (register, 0x5040, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x62aeec | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x62aeec | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1e, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x62aef0 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_192 | StmtNode | call | 0x62aef4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000205, 4) (const, 0x10a, 4), (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x62aef4 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (unique, 0x10000205, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x62aef8 | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x62aef8 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x62aefc | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | call | 0x62af00 | 101 |
| expr_203 | ExprNode | None (ram, 0x31cb20, 8), (register, 0x4000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x62af00 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4), (register, 0x4000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x62af00 | 103 |
| expr_207 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (const, 0x94, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x62af00 | 104 |
| expr_209 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (const, 0x94, 4) | — | — |
| stmt_210 | StmtNode | load | 0x62af04 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x62af04 | 106 |
| expr_213 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (ram, 0xd31390, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x62af04 | 107 |
| expr_215 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (ram, 0xd318a8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x62af04 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_218 | StmtNode | store | 0x62af08 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x62af08 | 110 |
| expr_221 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (const, 0x9a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x62af08 | 111 |
| expr_223 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (const, 0x9a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x62af08 | 112 |
| expr_225 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x434, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x62af08 | 113 |
| expr_227 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x435, 8) | — | — |
| stmt_228 | StmtNode | store | 0x62af08 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f5, 8), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | load | 0x62af0c | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000017d, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x62af0c | 116 |
| expr_233 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x62af28 | 117 |
| expr_235 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_236 | StmtNode | call | 0x62af34 | 118 |
| expr_237 | ExprNode | None (ram, 0x324ea0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x62af34 | 119 |
| expr_239 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (const, 0x164, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x62af34 | 120 |
| expr_241 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (const, 0x164, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x62af38 | 121 |
| expr_243 | ExprNode | None (ram, 0x62af68, 1) | — | — |
| stmt_244 | StmtNode | call | 0x62af40 | 122 |
| expr_245 | ExprNode | None (ram, 0x322a80, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x62af40 | 123 |
| expr_247 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (const, 0x15e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x62af40 | 124 |
| expr_249 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (const, 0x15e, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x62af44 | 125 |
| expr_251 | ExprNode | None (ram, 0x62af68, 1) | — | — |
| stmt_252 | StmtNode | call | 0x62af4c | 126 |
| expr_253 | ExprNode | None (ram, 0x322910, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x62af4c | 127 |
| expr_255 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (const, 0x15a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x62af4c | 128 |
| expr_257 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (const, 0x15a, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x62af50 | 129 |
| expr_259 | ExprNode | None (ram, 0x62af68, 1) | — | — |
| stmt_260 | StmtNode | call | 0x62af58 | 130 |
| expr_261 | ExprNode | None (ram, 0x32c6c0, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x62af58 | 131 |
| expr_263 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (const, 0x156, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x62af58 | 132 |
| expr_265 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (const, 0x156, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x62af5c | 133 |
| expr_267 | ExprNode | None (ram, 0x62af68, 1) | — | — |
| stmt_268 | StmtNode | call | 0x62af64 | 134 |
| expr_269 | ExprNode | None (ram, 0x321ca0, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x62af64 | 135 |
| expr_271 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (const, 0x153, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x62af64 | 136 |
| expr_273 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (const, 0x153, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x62af68 | 137 |
| expr_275 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (ram, 0xd31390, 4), (ram, 0xd31390, 4)... | — | — |
| stmt_276 | StmtNode | assignment | 0x62af68 | 138 |
| expr_277 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (ram, 0xd318a8, 8), (ram, 0xd318a8, 8)... | — | — |
| stmt_278 | StmtNode | call | 0x62af6c | 139 |
| expr_279 | ExprNode | None (ram, 0x62bbc8, 8), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x62af6c | 140 |
| expr_281 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (const, 0xc4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x62af6c | 141 |
| expr_283 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (const, 0xc4, 4) | — | — |
| stmt_284 | StmtNode | call | 0x62af80 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 1) (ram, 0x32ae10, 8), (unique, 0x100000b5, 8), (register,... | — | — |
| stmt_286 | StmtNode | assignment | 0x62af80 | 143 |
| expr_287 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (const, 0xcb, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x62af80 | 144 |
| expr_289 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (const, 0xcb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x62af80 | 145 |
| expr_291 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x62af88 | 146 |
| expr_293 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x62af88 | 147 |
| expr_295 | ExprNode | None (ram, 0x62afbc, 1), (unique, 0x31300, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x62af98 | 148 |
| expr_297 | ExprNode | (unique, 0x2800, 1) (ram, 0xd31390, 4), (const, 0x40, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x62af98 | 149 |
| expr_299 | ExprNode | None (ram, 0x62afbc, 1), (unique, 0x2800, 1) | — | — |
| stmt_300 | StmtNode | load | 0x62af9c | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x62af9c | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x62afa0 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (ram, 0xd31390, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x62afb0 | 153 |
| expr_307 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd31390, 4), (const, 0x1, 4) | — | — |
| stmt_308 | StmtNode | store | 0x62afb4 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x62afb4 | 155 |
| expr_311 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (const, 0xff, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x62afb4 | 156 |
| expr_313 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x62afb4 | 157 |
| expr_315 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100000bd, 8), (const, 0x4e0c, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x62afb4 | 158 |
| expr_317 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ad, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_318 | StmtNode | load | 0x62afbc | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x62afbc | 160 |
| expr_321 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (ram, 0xd31390, 4), (unique, 0x22f00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x62afbc | 161 |
| expr_323 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (ram, 0xd318a8, 8), (ram, 0xd318a8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x62afbc | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_326 | StmtNode | load | 0x62afc0 | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000019d, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x62afc0 | 164 |
| expr_329 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x62afc4 | 165 |
| expr_331 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x62afc8 | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x62afcc | 167 |
| expr_335 | ExprNode | None (ram, 0x62afd8, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | call | 0x62afd4 | 168 |
| expr_337 | ExprNode | None (ram, 0x62c2cc, 8), (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x62afd4 | 169 |
| expr_339 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (const, 0x11b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x62afd4 | 170 |
| expr_341 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (const, 0x11b, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x62afd8 | 171 |
| expr_343 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (ram, 0xd31390, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x62afd8 | 172 |
| expr_345 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (ram, 0xd318a8, 8) | — | — |
| stmt_346 | StmtNode | call | 0x62afdc | 173 |
| expr_347 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x62afdc | 174 |
| expr_349 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4), (const, 0x11e, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x62afdc | 175 |
| expr_351 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8), (const, 0x11e, 4) | — | — |
| stmt_352 | StmtNode | return | 0x62aff0 | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x62aff0 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x62aff0 | 178 |
| expr_357 | ExprNode | (ram, 0xd31390, 4) (ram, 0xd31390, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x62aff0 | 179 |
| expr_359 | ExprNode | (ram, 0xd318a8, 8) (ram, 0xd318a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62ae30 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x62ae30 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x62ae44 | (ram, 0x62aff4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x62aff4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x62ae44 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x16, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x16, 4) | inferred |
| 4 | 0x62ae44 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x16, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x16, 4) | inferred |
| 5 | 0x62ae44 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x16, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x16, 4) | inferred |
| 6 | 0x62ae44 | (ram, 0xd31390, 4) = indirect((ram, 0xd31390, 4), (const, 0x16, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (const, 0x16, 4) | inferred |
| 7 | 0x62ae44 | (ram, 0xd318a8, 8) = indirect((ram, 0xd318a8, 8), (const, 0x16, 4)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (const, 0x16, 4) | inferred |
| 8 | 0x62ae4c | (ram, 0x62b0e0, 8)((register, 0x4000, 8)) |  | (ram, 0x62b0e0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x62ae4c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x19, 4) | inferred |
| 10 | 0x62ae4c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x19, 4) | inferred |
| 11 | 0x62ae4c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x19, 4) | inferred |
| 12 | 0x62ae4c | (ram, 0xd31390, 4) = indirect((ram, 0xd31390, 4), (const, 0x19, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (const, 0x19, 4) | inferred |
| 13 | 0x62ae4c | (ram, 0xd318a8, 8) = indirect((ram, 0xd318a8, 8), (const, 0x19, 4)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (const, 0x19, 4) | inferred |
| 14 | 0x62ae50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x62ae50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x62ae54 | (register, 0x4000, 8) = (ram, 0x325f60, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x325f60, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x62ae54 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1d, 4) | inferred |
| 18 | 0x62ae54 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1d, 4) | inferred |
| 19 | 0x62ae54 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4) | inferred |
| 20 | 0x62ae54 | (ram, 0xd31390, 4) = indirect((ram, 0xd31390, 4), (const, 0x1d, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (const, 0x1d, 4) | inferred |
| 21 | 0x62ae54 | (ram, 0xd318a8, 8) = indirect((ram, 0xd318a8, 8), (const, 0x1d, 4)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (const, 0x1d, 4) | inferred |
| 22 | 0x62ae5c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x62ae5c | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x62ae5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e5, 8), (const, 0x18, 8) | inferred |
| 25 | 0x62ae60 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x62ae60 | if ((unique, 0x31400, 1)) goto (ram, 0x62ae7c, 1) |  | (ram, 0x62ae7c, 1), (unique, 0x31400, 1) | inferred |
| 27 | 0x62ae68 | (ram, 0x325610, 8)((unique, 0x100001fd, 8)) |  | (ram, 0x325610, 8), (unique, 0x100001fd, 8) | inferred |
| 28 | 0x62ae68 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x25, 4) | inferred |
| 29 | 0x62ae68 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x25, 4) | inferred |
| 30 | 0x62ae68 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x25, 4) | inferred |
| 31 | 0x62ae68 | (ram, 0xd31390, 4) = indirect((ram, 0xd31390, 4), (const, 0x25, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (const, 0x25, 4) | inferred |
| 32 | 0x62ae68 | (ram, 0xd318a8, 8) = indirect((ram, 0xd318a8, 8), (const, 0x25, 4)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (const, 0x25, 4) | inferred |
| 33 | 0x62ae68 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 34 | 0x62ae6c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x62ae6c | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x62ae6c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f5, 8), (const, 0x18, 8) | inferred |
| 37 | 0x62ae70 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x62ae70 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000105, 8), (const, 0x8, 8) | inferred |
| 39 | 0x62ae74 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x62ae74 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x30, 4) | inferred |
| 41 | 0x62ae74 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x30, 4) | inferred |
| 42 | 0x62ae74 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x30, 4) | inferred |
| 43 | 0x62ae74 | (ram, 0xd31390, 4) = indirect((ram, 0xd31390, 4), (const, 0x30, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (const, 0x30, 4) | inferred |
| 44 | 0x62ae74 | (ram, 0xd318a8, 8) = indirect((ram, 0xd318a8, 8), (const, 0x30, 4)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (const, 0x30, 4) | inferred |
| 45 | 0x62ae78 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x62ae78 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x62ae78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x18, 8) | inferred |
| 48 | 0x62ae7c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 49 | 0x62ae7c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 50 | 0x62ae7c | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 51 | 0x62ae7c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 52 | 0x62ae7c | (ram, 0xd31390, 4) = phi((ram, 0xd31390, 4), (ram, 0xd31390, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (ram, 0xd31390, 4) | inferred |
| 53 | 0x62ae7c | (ram, 0xd318a8, 8) = phi((ram, 0xd318a8, 8), (ram, 0xd318a8, 8)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (ram, 0xd318a8, 8) | inferred |
| 54 | 0x62ae80 | (ram, 0x320cc0, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x320cc0, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 55 | 0x62ae80 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x35, 4) | inferred |
| 56 | 0x62ae80 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x35, 4) | inferred |
| 57 | 0x62ae80 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x35, 4) | inferred |
| 58 | 0x62ae80 | (ram, 0xd31390, 4) = indirect((ram, 0xd31390, 4), (const, 0x35, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (const, 0x35, 4) | inferred |
| 59 | 0x62ae80 | (ram, 0xd318a8, 8) = indirect((ram, 0xd318a8, 8), (const, 0x35, 4)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (const, 0x35, 4) | inferred |
| 60 | 0x62ae84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x62ae84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 62 | 0x62ae88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000012d, 8) | exact |
| 63 | 0x62ae88 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x62ae8c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x63, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x63, 1) | inferred |
| 65 | 0x62ae90 | if ((register, 0x108, 1)) goto (ram, 0x62af04, 1) |  | (ram, 0x62af04, 1), (register, 0x108, 1) | inferred |
| 66 | 0x62aea4 | (unique, 0x31600, 1) = int_equal((ram, 0xd318a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd318a8, 8), (const, 0x0, 8) | inferred |
| 67 | 0x62aea4 | if ((unique, 0x31600, 1)) goto (ram, 0x62aee8, 1) |  | (ram, 0x62aee8, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x62aea8 | (register, 0x4050, 4) = trunc((stack, 0xffffffffffffffc0, 4)) | (register, 0x4050, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 69 | 0x62aeb0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000013d, 8) | exact |
| 70 | 0x62aeb0 | (unique, 0xc000, 8) = ptrsub((ram, 0xd318a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (ram, 0xd318a8, 8), (const, 0x8, 8) | inferred |
| 71 | 0x62aeb0 | (unique, 0x1000013d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x62aeb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x62aeb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1e, 8) | inferred |
| 74 | 0x62aeb8 | (register, 0x4058, 4) = trunc((stack, 0xffffffffffffffc4, 4)) | (register, 0x4058, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 75 | 0x62aebc | (register, 0x4060, 4) = trunc((stack, 0xffffffffffffffc8, 4)) | (register, 0x4060, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 76 | 0x62aec0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 77 | 0x62aec0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 78 | 0x62aec0 | (unique, 0x1000014d, 8) = ptrsub((ram, 0xd318a8, 8), (const, 0x8, 8)) | (unique, 0x1000014d, 8) | (ram, 0xd318a8, 8), (const, 0x8, 8) | inferred |
| 79 | 0x62aec0 | (unique, 0x1a2300, 8) = ptrsub((ram, 0xd318a8, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (ram, 0xd318a8, 8), (const, 0x18, 8) | inferred |
| 80 | 0x62aec0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x1000014d, 8), (const, 0xc, 8) | inferred |
| 81 | 0x62aec4 | (register, 0x4068, 4) = trunc((register, 0x5040, 4)) | (register, 0x4068, 4) | (register, 0x5040, 4) | inferred |
| 82 | 0x62aec8 | (unique, 0x55e00, 4) = int_mult((register, 0x4058, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (register, 0x4058, 4), (register, 0x4050, 4) | inferred |
| 83 | 0x62aecc | (unique, 0x55e00, 4) = int_mult((unique, 0x55e00, 4), (register, 0x4060, 4)) | (unique, 0x55e00, 4) | (unique, 0x55e00, 4), (register, 0x4060, 4) | inferred |
| 84 | 0x62aed0 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 85 | 0x62aed4 | (unique, 0x55e00, 4) = int_mult((register, 0x4048, 4), (register, 0x4068, 4)) | (unique, 0x55e00, 4) | (register, 0x4048, 4), (register, 0x4068, 4) | inferred |
| 86 | 0x62aed8 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 87 | 0x62aedc | (unique, 0x51200, 4) = int_mult((unique, 0x55e00, 4), (register, 0x4058, 4)) | (unique, 0x51200, 4) | (unique, 0x55e00, 4), (register, 0x4058, 4) | inferred |
| 88 | 0x62aedc | (unique, 0x51400, 4) = (unique, 0x55e00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x55e00, 4), (unique, 0x51200, 4) | exact |
| 89 | 0x62aee0 | (unique, 0x23d00, 4) = (unique, 0x51400, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x51400, 4), (register, 0x4040, 4) | exact |
| 90 | 0x62aee0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 91 | 0x62aee4 | branch((ram, 0x62af00, 1)) |  | (ram, 0x62af00, 1) | inferred |
| 92 | 0x62aeec | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x62aeec | (register, 0x5040, 4) = int_zext((register, 0x5040, 1)) | (register, 0x5040, 4) | (register, 0x5040, 1) | inferred |
| 94 | 0x62aeec | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1e, 8) | inferred |
| 95 | 0x62aef0 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 96 | 0x62aef4 | (unique, 0x10000205, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x10000205, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 97 | 0x62aef4 | (register, 0x5020, 4) = cast((unique, 0x10000205, 4)) | (register, 0x5020, 4) | (unique, 0x10000205, 4) | inferred |
| 98 | 0x62aef8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x62aef8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x62aefc | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 101 | 0x62af00 | (ram, 0x31cb20, 8)((register, 0x4000, 4)) |  | (ram, 0x31cb20, 8), (register, 0x4000, 4) | inferred |
| 102 | 0x62af00 | (register, 0x4000, 4) = phi((unique, 0x23d00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4), (register, 0x4000, 4) | inferred |
| 103 | 0x62af00 | (ram, 0xd31390, 4) = indirect((ram, 0xd31390, 4), (const, 0x94, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (const, 0x94, 4) | inferred |
| 104 | 0x62af00 | (ram, 0xd318a8, 8) = indirect((ram, 0xd318a8, 8), (const, 0x94, 4)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (const, 0x94, 4) | inferred |
| 105 | 0x62af04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x62af04 | (ram, 0xd31390, 4) = phi((ram, 0xd31390, 4), (ram, 0xd31390, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (ram, 0xd31390, 4) | inferred |
| 107 | 0x62af04 | (ram, 0xd318a8, 8) = phi((ram, 0xd318a8, 8), (ram, 0xd318a8, 8)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (ram, 0xd318a8, 8) | inferred |
| 108 | 0x62af04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 109 | 0x62af08 | *((unique, 0x100001ed, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x0, 1) | exact |
| 110 | 0x62af08 | (ram, 0xd31390, 4) = indirect((ram, 0xd31390, 4), (const, 0x9a, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (const, 0x9a, 4) | inferred |
| 111 | 0x62af08 | (ram, 0xd318a8, 8) = indirect((ram, 0xd318a8, 8), (const, 0x9a, 4)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (const, 0x9a, 4) | inferred |
| 112 | 0x62af08 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x434, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x434, 8) | inferred |
| 113 | 0x62af08 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x435, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x435, 8) | inferred |
| 114 | 0x62af08 | *((unique, 0x100001f5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f5, 8), (const, 0x0, 1) | exact |
| 115 | 0x62af0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000017d, 8) | exact |
| 116 | 0x62af0c | (unique, 0x1000017d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x62af28 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 118 | 0x62af34 | (ram, 0x324ea0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x324ea0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 119 | 0x62af34 | (ram, 0xd31390, 4) = indirect((ram, 0xd31390, 4), (const, 0x164, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (const, 0x164, 4) | inferred |
| 120 | 0x62af34 | (ram, 0xd318a8, 8) = indirect((ram, 0xd318a8, 8), (const, 0x164, 4)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (const, 0x164, 4) | inferred |
| 121 | 0x62af38 | branch((ram, 0x62af68, 1)) |  | (ram, 0x62af68, 1) | inferred |
| 122 | 0x62af40 | (ram, 0x322a80, 8)((register, 0x4000, 8)) |  | (ram, 0x322a80, 8), (register, 0x4000, 8) | inferred |
| 123 | 0x62af40 | (ram, 0xd31390, 4) = indirect((ram, 0xd31390, 4), (const, 0x15e, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (const, 0x15e, 4) | inferred |
| 124 | 0x62af40 | (ram, 0xd318a8, 8) = indirect((ram, 0xd318a8, 8), (const, 0x15e, 4)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (const, 0x15e, 4) | inferred |
| 125 | 0x62af44 | branch((ram, 0x62af68, 1)) |  | (ram, 0x62af68, 1) | inferred |
| 126 | 0x62af4c | (ram, 0x322910, 8)((register, 0x4000, 8)) |  | (ram, 0x322910, 8), (register, 0x4000, 8) | inferred |
| 127 | 0x62af4c | (ram, 0xd31390, 4) = indirect((ram, 0xd31390, 4), (const, 0x15a, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (const, 0x15a, 4) | inferred |
| 128 | 0x62af4c | (ram, 0xd318a8, 8) = indirect((ram, 0xd318a8, 8), (const, 0x15a, 4)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (const, 0x15a, 4) | inferred |
| 129 | 0x62af50 | branch((ram, 0x62af68, 1)) |  | (ram, 0x62af68, 1) | inferred |
| 130 | 0x62af58 | (ram, 0x32c6c0, 8)((register, 0x4000, 8)) |  | (ram, 0x32c6c0, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x62af58 | (ram, 0xd31390, 4) = indirect((ram, 0xd31390, 4), (const, 0x156, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (const, 0x156, 4) | inferred |
| 132 | 0x62af58 | (ram, 0xd318a8, 8) = indirect((ram, 0xd318a8, 8), (const, 0x156, 4)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (const, 0x156, 4) | inferred |
| 133 | 0x62af5c | branch((ram, 0x62af68, 1)) |  | (ram, 0x62af68, 1) | inferred |
| 134 | 0x62af64 | (ram, 0x321ca0, 8)((register, 0x4000, 8)) |  | (ram, 0x321ca0, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x62af64 | (ram, 0xd31390, 4) = indirect((ram, 0xd31390, 4), (const, 0x153, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (const, 0x153, 4) | inferred |
| 136 | 0x62af64 | (ram, 0xd318a8, 8) = indirect((ram, 0xd318a8, 8), (const, 0x153, 4)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (const, 0x153, 4) | inferred |
| 137 | 0x62af68 | (ram, 0xd31390, 4) = phi((ram, 0xd31390, 4), (ram, 0xd31390, 4), (ram, 0xd31390, 4), (ram, 0xd31390, 4), (ram, 0xd31390, 4), (ram, 0xd31390, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (ram, 0xd31390, 4), (ram, 0xd31390, 4), (ram, 0... | inferred |
| 138 | 0x62af68 | (ram, 0xd318a8, 8) = phi((ram, 0xd318a8, 8), (ram, 0xd318a8, 8), (ram, 0xd318a8, 8), (ram, 0xd318a8, 8), (ram, 0xd318a8, 8), (ram, 0xd318a8, 8)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (ram, 0xd318a8, 8), (ram, 0xd318a8, 8), (ram, 0... | inferred |
| 139 | 0x62af6c | (ram, 0x62bbc8, 8)((register, 0x4000, 8)) |  | (ram, 0x62bbc8, 8), (register, 0x4000, 8) | inferred |
| 140 | 0x62af6c | (ram, 0xd31390, 4) = indirect((ram, 0xd31390, 4), (const, 0xc4, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (const, 0xc4, 4) | inferred |
| 141 | 0x62af6c | (ram, 0xd318a8, 8) = indirect((ram, 0xd318a8, 8), (const, 0xc4, 4)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (const, 0xc4, 4) | inferred |
| 142 | 0x62af80 | (register, 0x4000, 1) = (ram, 0x32ae10, 8)((unique, 0x100000b5, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32ae10, 8), (unique, 0x100000b5, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x62af80 | (ram, 0xd31390, 4) = indirect((ram, 0xd31390, 4), (const, 0xcb, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (const, 0xcb, 4) | inferred |
| 144 | 0x62af80 | (ram, 0xd318a8, 8) = indirect((ram, 0xd318a8, 8), (const, 0xcb, 4)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (const, 0xcb, 4) | inferred |
| 145 | 0x62af80 | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 146 | 0x62af88 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 147 | 0x62af88 | if ((unique, 0x31300, 1)) goto (ram, 0x62afbc, 1) |  | (ram, 0x62afbc, 1), (unique, 0x31300, 1) | inferred |
| 148 | 0x62af98 | (unique, 0x2800, 1) = int_sless((ram, 0xd31390, 4), (const, 0x40, 4)) | (unique, 0x2800, 1) | (ram, 0xd31390, 4), (const, 0x40, 4) | inferred |
| 149 | 0x62af98 | if ((unique, 0x2800, 1)) goto (ram, 0x62afbc, 1) |  | (ram, 0x62afbc, 1), (unique, 0x2800, 1) | inferred |
| 150 | 0x62af9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x62af9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 152 | 0x62afa0 | (register, 0x4040, 8) = int_sext((ram, 0xd31390, 4)) | (register, 0x4040, 8) | (ram, 0xd31390, 4) | inferred |
| 153 | 0x62afb0 | (unique, 0x22f00, 4) = (ram, 0xd31390, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd31390, 4), (const, 0x1, 4) | exact |
| 154 | 0x62afb4 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 155 | 0x62afb4 | (ram, 0xd318a8, 8) = indirect((ram, 0xd318a8, 8), (const, 0xff, 4)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (const, 0xff, 4) | inferred |
| 156 | 0x62afb4 | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 157 | 0x62afb4 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x4e0c, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100000bd, 8), (const, 0x4e0c, 8) | inferred |
| 158 | 0x62afb4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ad, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ad, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 159 | 0x62afbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x62afbc | (ram, 0xd31390, 4) = phi((ram, 0xd31390, 4), (ram, 0xd31390, 4), (unique, 0x22f00, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (ram, 0xd31390, 4), (unique, 0x22f00, 4) | inferred |
| 161 | 0x62afbc | (ram, 0xd318a8, 8) = phi((ram, 0xd318a8, 8), (ram, 0xd318a8, 8), (ram, 0xd318a8, 8)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (ram, 0xd318a8, 8), (ram, 0xd318a8, 8) | inferred |
| 162 | 0x62afbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 163 | 0x62afc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000019d, 8) | exact |
| 164 | 0x62afc0 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 165 | 0x62afc4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 166 | 0x62afc8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 167 | 0x62afcc | if ((register, 0x108, 1)) goto (ram, 0x62afd8, 1) |  | (ram, 0x62afd8, 1), (register, 0x108, 1) | inferred |
| 168 | 0x62afd4 | (ram, 0x62c2cc, 8)((register, 0x4000, 8)) |  | (ram, 0x62c2cc, 8), (register, 0x4000, 8) | inferred |
| 169 | 0x62afd4 | (ram, 0xd31390, 4) = indirect((ram, 0xd31390, 4), (const, 0x11b, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (const, 0x11b, 4) | inferred |
| 170 | 0x62afd4 | (ram, 0xd318a8, 8) = indirect((ram, 0xd318a8, 8), (const, 0x11b, 4)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (const, 0x11b, 4) | inferred |
| 171 | 0x62afd8 | (ram, 0xd31390, 4) = phi((ram, 0xd31390, 4), (ram, 0xd31390, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (ram, 0xd31390, 4) | inferred |
| 172 | 0x62afd8 | (ram, 0xd318a8, 8) = phi((ram, 0xd318a8, 8), (ram, 0xd318a8, 8)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (ram, 0xd318a8, 8) | inferred |
| 173 | 0x62afdc | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 174 | 0x62afdc | (ram, 0xd31390, 4) = indirect((ram, 0xd31390, 4), (const, 0x11e, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4), (const, 0x11e, 4) | inferred |
| 175 | 0x62afdc | (ram, 0xd318a8, 8) = indirect((ram, 0xd318a8, 8), (const, 0x11e, 4)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8), (const, 0x11e, 4) | inferred |
| 176 | 0x62aff0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 177 | 0x62aff0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 178 | 0x62aff0 | (ram, 0xd31390, 4) = copy((ram, 0xd31390, 4)) | (ram, 0xd31390, 4) | (ram, 0xd31390, 4) | inferred |
| 179 | 0x62aff0 | (ram, 0xd318a8, 8) = copy((ram, 0xd318a8, 8)) | (ram, 0xd318a8, 8) | (ram, 0xd318a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x62ae30\n0x62ae60"]
    BB1["Block 1\n0x62ae64\n0x62ae78"]
    BB2["Block 2\n0x62ae7c\n0x62ae90"]
    BB3["Block 3\n0x62ae94\n0x62aea4"]
    BB4["Block 4\n0x62aee8\n0x62aefc"]
    BB5["Block 5\n0x62aea8\n0x62aee4"]
    BB6["Block 6\n0x62af00\n0x62af00"]
    BB7["Block 7\n0x62af04\n0x62af28"]
    BB8["Block 8\n0x62af60\n0x62af64"]
    BB9["Block 9\n0x62af54\n0x62af5c"]
    BB10["Block 10\n0x62af48\n0x62af50"]
    BB11["Block 11\n0x62af3c\n0x62af44"]
    BB12["Block 12\n0x62af2c\n0x62af38"]
    BB13["Block 13\n0x62af68\n0x62af88"]
    BB14["Block 14\n0x62af8c\n0x62af98"]
    BB15["Block 15\n0x62af9c\n0x62afb8"]
    BB16["Block 16\n0x62afbc\n0x62afcc"]
    BB17["Block 17\n0x62afd0\n0x62afd4"]
    BB18["Block 18\n0x62afd8\n0x62aff0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"switch case"| BB12
    BB7 -->|"switch case"| BB11
    BB7 -->|"switch case"| BB10
    BB7 -->|"switch case"| BB9
    BB7 -->|"switch case"| BB8
    BB7 -->|"switch case"| BB13
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62ae30 | 0x62ae60 | 0 | 2 |
| 1 | 0x62ae64 | 0x62ae78 | 1 | 1 |
| 2 | 0x62ae7c | 0x62ae90 | 2 | 2 |
| 3 | 0x62ae94 | 0x62aea4 | 1 | 2 |
| 4 | 0x62aee8 | 0x62aefc | 1 | 1 |
| 5 | 0x62aea8 | 0x62aee4 | 1 | 1 |
| 6 | 0x62af00 | 0x62af00 | 2 | 1 |
| 7 | 0x62af04 | 0x62af28 | 2 | 6 |
| 8 | 0x62af60 | 0x62af64 | 1 | 1 |
| 9 | 0x62af54 | 0x62af5c | 1 | 1 |
| 10 | 0x62af48 | 0x62af50 | 1 | 1 |
| 11 | 0x62af3c | 0x62af44 | 1 | 1 |
| 12 | 0x62af2c | 0x62af38 | 1 | 1 |
| 13 | 0x62af68 | 0x62af88 | 6 | 2 |
| 14 | 0x62af8c | 0x62af98 | 1 | 2 |
| 15 | 0x62af9c | 0x62afb8 | 1 | 1 |
| 16 | 0x62afbc | 0x62afcc | 3 | 2 |
| 17 | 0x62afd0 | 0x62afd4 | 1 | 1 |
| 18 | 0x62afd8 | 0x62aff0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x62ae30\n0x62ae63"]
    BB1["Block 1\n0x62ae64\n0x62ae7b"]
    BB2["Block 2\n0x62ae7c\n0x62ae93"]
    BB3["Block 3\n0x62ae94\n0x62aea7"]
    BB4["Block 4\n0x62aea8\n0x62aee7"]
    BB5["Block 5\n0x62aee8\n0x62aeff"]
    BB6["Block 6\n0x62af00\n0x62af03"]
    BB7["Block 7\n0x62af04\n0x62af17"]
    BB8["Block 8\n0x62af18\n0x62af27"]
    BB9["Block 9\n0x62af28\n0x62af2b"]
    BB10["Block 10\n0x62af2c\n0x62af3b"]
    BB11["Block 11\n0x62af3c\n0x62af47"]
    BB12["Block 12\n0x62af48\n0x62af53"]
    BB13["Block 13\n0x62af54\n0x62af5f"]
    BB14["Block 14\n0x62af60\n0x62af67"]
    BB15["Block 15\n0x62af68\n0x62af8b"]
    BB16["Block 16\n0x62af8c\n0x62af9b"]
    BB17["Block 17\n0x62af9c\n0x62afbb"]
    BB18["Block 18\n0x62afbc\n0x62afcf"]
    BB19["Block 19\n0x62afd0\n0x62afd7"]
    BB20["Block 20\n0x62afd8\n0x62aff3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"COMPUTED JUMP"| BB10
    BB9 -->|"COMPUTED JUMP"| BB11
    BB9 -->|"COMPUTED JUMP"| BB12
    BB9 -->|"COMPUTED JUMP"| BB13
    BB9 -->|"COMPUTED JUMP"| BB14
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62ae30 | 0x62ae63 | 13 |
| 1 | 0x62ae64 | 0x62ae7b | 6 |
| 2 | 0x62ae7c | 0x62ae93 | 6 |
| 3 | 0x62ae94 | 0x62aea7 | 5 |
| 4 | 0x62aea8 | 0x62aee7 | 16 |
| 5 | 0x62aee8 | 0x62aeff | 6 |
| 6 | 0x62af00 | 0x62af03 | 1 |
| 7 | 0x62af04 | 0x62af17 | 5 |
| 8 | 0x62af18 | 0x62af27 | 4 |
| 9 | 0x62af28 | 0x62af2b | 1 |
| 10 | 0x62af2c | 0x62af3b | 4 |
| 11 | 0x62af3c | 0x62af47 | 3 |
| 12 | 0x62af48 | 0x62af53 | 3 |
| 13 | 0x62af54 | 0x62af5f | 3 |
| 14 | 0x62af60 | 0x62af67 | 2 |
| 15 | 0x62af68 | 0x62af8b | 9 |
| 16 | 0x62af8c | 0x62af9b | 4 |
| 17 | 0x62af9c | 0x62afbb | 8 |
| 18 | 0x62afbc | 0x62afcf | 5 |
| 19 | 0x62afd0 | 0x62afd7 | 2 |
| 20 | 0x62afd8 | 0x62aff3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 7 | 11 |
| 7 | 12 |
| 7 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 16 | 18 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 7 | — | 6 | 0..5 | 12, 11, 10, 9, 8, 13 | out_edges=6 |
| jump_table_candidate | 7 | 0x62af28 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |
| parameter | pos | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62aff4, 8) |
| call_arg | callee: (ram, 0x62b0e0, 8) |
| call_arg | callee: (ram, 0x325f60, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x320cc0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31cb20, 8) |
| global_write | addr: (unique, 0x100001ed, 8) |
| global_write | addr: (unique, 0x100001f5, 8) |
| call_arg | callee: (ram, 0x324ea0, 8) |
| call_arg | callee: (ram, 0x322a80, 8) |
| call_arg | callee: (ram, 0x322910, 8) |
| call_arg | callee: (ram, 0x32c6c0, 8) |
| call_arg | callee: (ram, 0x321ca0, 8) |
| call_arg | callee: (ram, 0x62bbc8, 8) |
| call_arg | callee: (ram, 0x32ae10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x62c2cc, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    CalcMatrix_callee["CalcMatrix"]
    Init -->|"call"| CalcMatrix_callee
    ResetTiles_callee["ResetTiles"]
    Init -->|"call"| ResetTiles_callee
    GetEntity_callee["GetEntity"]
    Init -->|"call"| GetEntity_callee
    AllocateMatrix_callee["AllocateMatrix"]
    Init -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    Init -->|"call"| UpdateMatrix_callee
    CMatrix_callee["CMatrix"]
    Init -->|"call"| CMatrix_callee
    None_callee[""]
    Init -->|"call"| None_callee
    srand_callee["srand"]
    Init -->|"call"| srand_callee
    FurnishShop_callee["FurnishShop"]
    Init -->|"call"| FurnishShop_callee
    FurnishOffice_callee["FurnishOffice"]
    Init -->|"call"| FurnishOffice_callee
    FurnishLounge_callee["FurnishLounge"]
    Init -->|"call"| FurnishLounge_callee
    FurnishBedroom_callee["FurnishBedroom"]
    Init -->|"call"| FurnishBedroom_callee
    FurnishKitchen_callee["FurnishKitchen"]
    Init -->|"call"| FurnishKitchen_callee
    CalcExitPts_callee["CalcExitPts"]
    Init -->|"call"| CalcExitPts_callee
    HasInteriorHadStealDataSetup_callee["HasInteriorHadStealDataSetup"]
    Init -->|"call"| HasInteriorHadStealDataSetup_callee
    AddPickups_callee["AddPickups"]
    Init -->|"call"| AddPickups_callee
    _CMatrix_callee["~CMatrix"]
    Init -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `Interior_c` | `0x31bfa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcMatrix` | `Interior_c` | `0x62aff4` | `0x62ae44` | No | No |  |
| `ResetTiles` | `Interior_c` | `0x62b0e0` | `0x62ae4c` | No | No |  |
| `GetEntity` | `InteriorGroup_c` | `0x325f60` | `0x62ae54` | No | Yes | GetEntity |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x62ae68` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x62ae74` | No | Yes | UpdateMatrix |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x62ae80` | No | Yes | CMatrix |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x62aef4` | No | No |  |
| `srand` | `<EXTERNAL>` | `0x31cb20` | `0x62af00` | No | Yes | srand |
| `FurnishShop` | `Interior_c` | `0x324ea0` | `0x62af34` | No | Yes | FurnishShop |
| `FurnishOffice` | `Interior_c` | `0x322a80` | `0x62af40` | No | Yes | FurnishOffice |
| `FurnishLounge` | `Interior_c` | `0x322910` | `0x62af4c` | No | Yes | FurnishLounge |
| `FurnishBedroom` | `Interior_c` | `0x32c6c0` | `0x62af58` | No | Yes | FurnishBedroom |
| `FurnishKitchen` | `Interior_c` | `0x321ca0` | `0x62af64` | No | Yes | FurnishKitchen |
| `CalcExitPts` | `Interior_c` | `0x62bbc8` | `0x62af6c` | No | No |  |
| `HasInteriorHadStealDataSetup` | `InteriorManager_c` | `0x32ae10` | `0x62af80` | No | Yes | HasInteriorHadStealDataSetup |
| `AddPickups` | `Interior_c` | `0x62c2cc` | `0x62afd4` | No | No |  |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x62afdc` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f080` | — | — | DATA | No | Yes |
| `0x31bfac` | Interior_c::Init | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a5f8` | — | — | INDIRECTION | No | Yes |
| `0x8d8018` | — | — | DATA | No | Yes |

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

