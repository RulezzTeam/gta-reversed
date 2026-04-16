# Function: `Update`

> **Qualified Name:** `InteriorGroup_c::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62fa1c` |
| **Signature** | `void Update(InteriorGroup_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 117 |
| **Body Range** | `0x62fa1c` .. `0x62fbef` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:134
DWARF DIE: b48c7c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(InteriorGroup_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62fa1c
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: void Update(InteriorGroup_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsVisible @ 0x32b540 | Interior_c
 * CALLEE: SetupPaths @ 0x62fc60 | InteriorGroup_c
 * CALLEE: SetupHousePeds @ 0x631510 | InteriorGroup_c
 * CALLEE: StreamPedsForInterior @ 0x324f90 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: SetupShopPeds @ 0x631764 | InteriorGroup_c
 * CALLEE: IsPointerValid @ 0x3251d0 | CPed
 * CALLEE: RemovePed @ 0x631968 | InteriorGroup_c
 * CALLEE: UpdateOfficePeds @ 0x631ae0 | InteriorGroup_c
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: char | char
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: CPed * | CPed
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:134
   DWARF DIE: b48c7c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(InteriorGroup_c * this) */

void __thiscall InteriorGroup_c::Update(InteriorGroup_c *this)

{
  bool8 bVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  uint extraout_w0;
  uint extraout_w0_00;
  uint extraout_w0_01;
  uint extraout_w0_02;
  uint extraout_w0_03;
  uint extraout_w0_04;
  uint index;
  InteriorGroup_c *pIVar5;
  CPed *this_00;
  long lVar6;
  
                    /* Begin: inline void CalcIsVisible(InteriorGroup_c * this) */
  bVar1 = this->m_isVisible;
  this->m_isVisible = '\0';
  this->m_lastIsVisible = bVar1;
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  pIVar5 = this;
  if ('\0' < this->m_numInteriors) {
    lVar6 = 0;
    do {
      bVar3 = Interior_c::IsVisible(this->m_pInteriors[lVar6]);
      index = (uint)bVar3;
      if (bVar3 != 0) {
        this->m_isVisible = '\x01';
        bVar1 = this->m_pathsSetup;
        goto joined_r0x0062fa88;
      }
      lVar6 = lVar6 + 1;
      pIVar5 = (InteriorGroup_c *)0x0;
    } while (lVar6 < this->m_numInteriors);
  }
  index = (uint)pIVar5;
  bVar1 = this->m_pathsSetup;
joined_r0x0062fa88:
  if ((bVar1 == '\0') && (SetupPaths(this), index = extraout_w0, this->m_pathsSetup == '\0')) {
    if (this->m_pedsSetup == '\0') goto LAB_0062fb78;
  }
  else if (this->m_pedsSetup == '\0') {
                    /* Begin: inline void SetupPeds(InteriorGroup_c * this) */
    if ((this->m_pEntryExit == (CEntryExit *)0x0) || (g_interiorMan.m_activePeds == '\0'))
    goto LAB_0062fb78;
    cVar2 = this->m_groupType;
    if (cVar2 == '\x02') {
                    /* Begin: inline void SetupOfficePeds(InteriorGroup_c * this) */
      CStreaming::StreamPedsForInterior(2);
      CStreaming::LoadAllRequestedModels(false);
      this->m_numPeds = '\0';
      index = extraout_w0_01;
    }
    else if (cVar2 == '\x01') {
      SetupShopPeds(this);
      index = extraout_w0_02;
    }
    else if (cVar2 == '\0') {
      SetupHousePeds(this);
      index = extraout_w0_00;
    }
    this->m_pedsSetup = '\x01';
  }
                    /* Begin: inline void UpdatePeds(InteriorGroup_c * this) */
  if ((this->m_pEntryExit != (CEntryExit *)0x0) && (g_interiorMan.m_activePeds != '\0')) {
    lVar6 = 0xf0;
    do {
      this_00 = *(CPed **)((long)this->m_pInteriors + lVar6 + -0x20);
      index = 0;
      if (this_00 != (CPed *)0x0) {
        bVar4 = CPed::IsPointerValid(this_00);
        index = (uint)bVar4;
        if (bVar4) {
          RemovePed(this,*(CPed **)((long)this->m_pInteriors + lVar6 + -0x20));
          index = extraout_w0_03;
        }
        *(undefined8 *)((long)this->m_pInteriors + lVar6 + -0x20) = 0;
      }
      lVar6 = lVar6 + 8;
    } while (lVar6 != 0x170);
    if (this->m_groupType == '\x02') {
      UpdateOfficePeds(this);
      index = extraout_w0_04;
    }
  }
LAB_0062fb78:
                    /* Begin: inline void ReferenceAnims(InteriorGroup_c * this) */
  if (this->m_animsReferenced == '\0') {
    if ((ulong)(long)this->m_groupType < 3) {
      index = CAnimManager::GetAnimationBlockIndex((&PTR_DAT_00930190)[this->m_groupType]);
    }
    if (CAnimManager::ms_aAnimBlocks[(int)index].m_loaded != true) {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
      CStreaming::RequestModel(index + 0x63e7,8);
      return;
    }
    CAnimManager::AddAnimBlockRef(index);
    this->m_animsReferenced = '\x01';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62fa30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x62fa30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62fa34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x62fa34` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x62fa34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x62fa38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 6 | `0x62fa38` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x62fa38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x69, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x62fa3c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x62fa3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x62fa44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 11 | `0x62fa44` | **CBRANCH** | `` | `(ram, 0x62fa70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x62fa44` | **COPY** | `(unique, 0x10000204, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x62fa48` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x62fa50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x62fa50` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x62fa50` | **MULTIEQUAL** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (ram, 0xd318c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x62fa50` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x62fa50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fd, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x62fa54` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b540, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x62fa54` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x62fa54` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x62fa5c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x62fa5c` | **CBRANCH** | `` | `(ram, 0x62fa7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x62fa60` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x62fa60` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 26 | `0x62fa60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x62fa64` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 28 | `0x62fa6c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 29 | `0x62fa6c` | **CBRANCH** | `` | `(ram, 0x62fa50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x62fa6c` | **COPY** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x62fa70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x62fa70` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000204, 8), (unique, 0x100000a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x62fa70` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x62fa70` | **MULTIEQUAL** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (ram, 0xd318c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x62fa70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x62fa80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 37 | `0x62fa80` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x62fa80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x62fa84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x62fa84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x62fa88` | **INT_EQUAL** | `(unique, 0x100001fe, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 42 | `0x62fa88` | **CBRANCH** | `` | `(ram, 0x62fa9c, 1), (unique, 0x100001fe, 1)` | Conditional branch based on boolean condition |
| 43 | `0x62fa88` | **MULTIEQUAL** | `(unique, 0x100001ff, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x62fa88` | **MULTIEQUAL** | `(unique, 0x10000203, 1)` | `(ram, 0xd318c2, 1), (ram, 0xd318c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x62fa88` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x62fa90` | **CALL** | `` | `(ram, 0x62fc60, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x62fa90` | **INDIRECT** | `(register, 0x4000, 4)` | `(const, 0x0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x62fa90` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(unique, 0x10000203, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x62fa94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x62fa94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x62fa98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 52 | `0x62fa98` | **CBRANCH** | `` | `(ram, 0x62fae4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x62fa98` | **COPY** | `(unique, 0x10000224, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 54 | `0x62fa9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x62fa9c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100001ff, 4), (unique, 0x10000224, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x62fa9c` | **MULTIEQUAL** | `(ram, 0xd318c2, 1)` | `(unique, 0x10000203, 1), (ram, 0xd318c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x62fa9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x171, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x62faa0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 59 | `0x62faa0` | **CBRANCH** | `` | `(ram, 0x62fb18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x62faa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x62faa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x62faa8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x62faa8` | **CBRANCH** | `` | `(ram, 0x62fb78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x62fabc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd318c2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 65 | `0x62fabc` | **CBRANCH** | `` | `(ram, 0x62fb78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x62fac0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x62fac0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x62fac4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 69 | `0x62fac8` | **CBRANCH** | `` | `(ram, 0x62faf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x62facc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 71 | `0x62fad0` | **CBRANCH** | `` | `(ram, 0x62fb08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x62fad4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 73 | `0x62fad4` | **CBRANCH** | `` | `(ram, 0x62fb10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x62fadc` | **CALL** | `` | `(ram, 0x631510, 8), (register, 0x4000, 8)` | Direct function call |
| 75 | `0x62fadc` | **INDIRECT** | `(register, 0x4000, 4)` | `(const, 0x0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x62fadc` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x62fae0` | **BRANCH** | `` | `(ram, 0x62fb10, 1)` | Unconditional jump to target address |
| 78 | `0x62fae0` | **COPY** | `(unique, 0x10000218, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 79 | `0x62fae4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x62fae4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x171, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x62fae8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 82 | `0x62fae8` | **CBRANCH** | `` | `(ram, 0x62fb18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x62faf4` | **CALL** | `` | `(ram, 0x324f90, 8), (const, 0x2, 4)` | Direct function call |
| 84 | `0x62faf4` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x62fafc` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 86 | `0x62fafc` | **INDIRECT** | `(register, 0x4000, 4)` | `(const, 0x0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x62fafc` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x62fb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 89 | `0x62fb00` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x62fb00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x62fb04` | **BRANCH** | `` | `(ram, 0x62fb10, 1)` | Unconditional jump to target address |
| 92 | `0x62fb04` | **COPY** | `(unique, 0x10000220, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 93 | `0x62fb0c` | **CALL** | `` | `(ram, 0x631764, 8), (register, 0x4000, 8)` | Direct function call |
| 94 | `0x62fb0c` | **INDIRECT** | `(register, 0x4000, 4)` | `(const, 0x0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x62fb0c` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x62fb0c` | **COPY** | `(unique, 0x1000021c, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 97 | `0x62fb10` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x10000218, 4), (unique, 0x1000021c, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x62fb10` | **MULTIEQUAL** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x62fb14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 100 | `0x62fb14` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x62fb14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x171, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x62fb18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x62fb18` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x10000224, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x62fb18` | **MULTIEQUAL** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x62fb18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x62fb1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x62fb1c` | **CBRANCH** | `` | `(ram, 0x62fb78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x62fb30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd318c2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 109 | `0x62fb30` | **CBRANCH** | `` | `(ram, 0x62fb78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 110 | `0x62fb34` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xf0, 8)` | Direct copy/assignment of a value |
| 111 | `0x62fb38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 112 | `0x62fb38` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x62fb38` | **MULTIEQUAL** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (ram, 0xd318c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x62fb38` | **INT_ADD** | `(unique, 0x1000016d, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 115 | `0x62fb38` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x62fb38` | **INT_ADD** | `(unique, 0x10000234, 8)` | `(unique, 0x1000022c, 8), (unique, 0x1000016d, 8)` | Integer addition |
| 117 | `0x62fb38` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000175, 8)` | Type cast without changing bit representation |
| 118 | `0x62fb38` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000234, 8)` | Type cast without changing bit representation |
| 119 | `0x62fb3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 120 | `0x62fb3c` | **CBRANCH** | `` | `(ram, 0x62fb58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 121 | `0x62fb3c` | **COPY** | `(unique, 0x100000ad, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 122 | `0x62fb40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3251d0, 8), (register, 0x4000, 8)` | Direct function call |
| 123 | `0x62fb40` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x62fb40` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x62fb44` | **CBRANCH** | `` | `(ram, 0x62fb54, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 126 | `0x62fb48` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 127 | `0x62fb48` | **INT_ADD** | `(unique, 0x10000185, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 128 | `0x62fb48` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x62fb48` | **INT_ADD** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (unique, 0x10000185, 8)` | Integer addition |
| 130 | `0x62fb48` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0x1000018d, 8)` | Type cast without changing bit representation |
| 131 | `0x62fb48` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 132 | `0x62fb50` | **CALL** | `` | `(ram, 0x631968, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 133 | `0x62fb50` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x62fb50` | **INDIRECT** | `(register, 0x4000, 4)` | `(const, 0x0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x62fb50` | **COPY** | `(unique, 0x10000228, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 136 | `0x62fb54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 137 | `0x62fb54` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x62fb54` | **MULTIEQUAL** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (ram, 0xd318c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x62fb54` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x10000228, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x62fb54` | **INT_ADD** | `(unique, 0x1000019d, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 141 | `0x62fb54` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x62fb54` | **INT_ADD** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (unique, 0x1000019d, 8)` | Integer addition |
| 143 | `0x62fb54` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0x100001a5, 8)` | Type cast without changing bit representation |
| 144 | `0x62fb54` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000254, 8)` | Type cast without changing bit representation |
| 145 | `0x62fb58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 146 | `0x62fb58` | **MULTIEQUAL** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (ram, 0xd318c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x62fb58` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100000ad, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x62fb5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x170, 8)` | Integer inequality comparison (!=) |
| 149 | `0x62fb60` | **CBRANCH** | `` | `(ram, 0x62fb38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x62fb64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 151 | `0x62fb64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x62fb68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 153 | `0x62fb6c` | **CBRANCH** | `` | `(ram, 0x62fb78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x62fb74` | **CALL** | `` | `(ram, 0x631ae0, 8), (register, 0x4000, 8)` | Direct function call |
| 155 | `0x62fb74` | **INDIRECT** | `(register, 0x4000, 4)` | `(const, 0x0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x62fb74` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x62fb74` | **COPY** | `(unique, 0x1000020c, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 158 | `0x62fb78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 159 | `0x62fb78` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x62fb78` | **MULTIEQUAL** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x62fb78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x172, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x62fb7c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 163 | `0x62fb7c` | **CBRANCH** | `` | `(ram, 0x62fbc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 164 | `0x62fb80` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 165 | `0x62fb80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 166 | `0x62fb80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x62fb88` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000025c, 8), (const, 0x3, 8)` | Unsigned integer less-than (<) |
| 168 | `0x62fb88` | **CBRANCH** | `` | `(ram, 0x62fb9c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x62fb88` | **CAST** | `(unique, 0x1000025c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 170 | `0x62fb94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 171 | `0x62fb94` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0x930190, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x62fb94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x62fb98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (register, 0x4000, 8)` | Direct function call |
| 174 | `0x62fb98` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x62fb9c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x62fb9c` | **MULTIEQUAL** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (ram, 0xd318c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x62fba4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000264, 4)` | Sign-extend integer to a larger bit-width |
| 178 | `0x62fba4` | **CAST** | `(unique, 0x10000264, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 179 | `0x62fbac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 180 | `0x62fbac` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x62fbac` | **PTRADD** | `(unique, 0x100001e5, 8)` | `(unique, 0x100000bd, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x62fbac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x62fbb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 184 | `0x62fbb4` | **CBRANCH** | `` | `(ram, 0x62fbd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x62fbb8` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 186 | `0x62fbb8` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x62fbc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 188 | `0x62fbc0` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x62fbc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x172, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x62fbc4` | **MULTIEQUAL** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (ram, 0xd318c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x62fbd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 192 | `0x62fbd0` | **COPY** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1)` | Direct copy/assignment of a value |
| 193 | `0x62fbe0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 194 | `0x62fbec` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 195 | `0x62fbec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 196 | `0x62fbec` | **INDIRECT** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x62fbec` | **COPY** | `(ram, 0xd318c2, 1)` | `(ram, 0xd318c2, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| extraout_w0_01 | (register, 0x4000, 4) | ? | — | 1008 | 1239 | 231 |
| extraout_w0_02 | (register, 0x4000, 4) | ? | — | 1009 | 1238 | 229 |
| extraout_w0_03 | (register, 0x4000, 4) | ? | — | 1186 | 1241 | 55 |
| extraout_w0_04 | (register, 0x4000, 4) | ? | — | 999 | 1234 | 235 |
| bVar3 | (register, 0x4000, 1) | ? | — | 62 | 1005 | 943 |
| bVar4 | (register, 0x4000, 1) | ? | — | 185 | 1183 | 998 |
| extraout_w0 | (register, 0x4000, 4) | ? | — | 1010 | 1240 | 230 |
| extraout_w0_00 | (register, 0x4000, 4) | ? | — | 1007 | 1237 | 230 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 24 | 32 | 8 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 383 | 1232 | 849 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 381 | 1232 | 851 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 89 | 1232 | 1143 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 124 | 148 | 24 |
| this | (register, 0x4000, 8) | ? | — | 96 | 1233 | 1137 |
| index | (unique, 0x100000ad, 4) | ? | — | 1180 | 1182 | 2 |
| index | (unique, 0x100001ff, 4) | ? | — | 1006 | 1230 | 224 |
| index | (unique, 0x1000020c, 4) | ? | — | 995 | 1234 | 239 |
| index | (unique, 0x10000218, 4) | ? | — | 1003 | 1237 | 234 |
| index | (unique, 0x1000021c, 4) | ? | — | 1003 | 1238 | 235 |
| index | (unique, 0x10000220, 4) | ? | — | 1003 | 1239 | 236 |
| index | (unique, 0x10000224, 4) | ? | — | 995 | 1240 | 245 |
| index | (unique, 0x10000228, 4) | ? | — | 1185 | 1241 | 56 |
| index | (register, 0x4000, 4) | ? | — | 307 | 1249 | 942 |
| index | (register, 0x4000, 4) | ? | — | 984 | 995 | 11 |
| index | (register, 0x4000, 4) | ? | — | 278 | 984 | 706 |
| index | (register, 0x4000, 4) | ? | — | 995 | 1006 | 11 |
| index | (register, 0x4000, 4) | ? | — | 995 | 998 | 3 |
| index | (register, 0x4000, 4) | ? | — | 995 | 1182 | 187 |
| index | (register, 0x4000, 4) | ? | — | 998 | 1003 | 5 |
| index | (register, 0x4000, 4) | ? | — | 1182 | 1185 | 3 |
| index | (register, 0x4000, 4) | ? | — | 1183 | 1185 | 2 |
| index | (register, 0x4000, 4) | ? | — | 1005 | 1230 | 225 |
| index | (register, 0x4000, 4) | ? | — | 1004 | 1230 | 226 |
| pIVar5 | (unique, 0x100000a5, 8) | ? | — | 836 | 1145 | 309 |
| pIVar5 | (unique, 0x10000204, 8) | ? | — | 836 | 1233 | 397 |
| pIVar5 | (register, 0x4000, 8) | ? | — | 836 | 1004 | 168 |
| this_00 | (register, 0x4000, 8) | ? | — | 181 | 185 | 4 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 73 | 944 | 871 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 209 | 941 | 732 |
| lVar6 | (register, 0x40a0, 8) | ? | — | 73 | 1228 | 1155 |
| lVar6 | (register, 0x40a0, 8) | ? | — | 48 | 944 | 896 |
| lVar6 | (register, 0x40a0, 8) | ? | — | 209 | 1216 | 1007 |
| lVar6 | (register, 0x40a0, 8) | ? | — | 176 | 941 | 765 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | 0x62fa88 | INT_EQUAL@0x62fa88 |
| index | (unique, 0x100001ff, 4) | 0x62fa88 | MULTIEQUAL@0x62fa9c |
| index | (register, 0x4000, 4) | 0x62fb9c | CAST@0x62fba4, INT_ADD@0x62fbe0, CALL@0x62fbb8 |
| index | (register, 0x4000, 4) | 0x62fb78 | MULTIEQUAL@0x62fb9c |
| index | (register, 0x4000, 4) | 0x62fa9c | MULTIEQUAL@0x62fb10, MULTIEQUAL@0x62fb18, MULTIEQUAL@0x62fb78, MULTIEQUAL@0x62fb78 |
| index | (register, 0x4000, 4) | 0x62fb18 | MULTIEQUAL@0x62fb78, MULTIEQUAL@0x62fb78 |
| index | (register, 0x4000, 4) | 0x62fb58 | MULTIEQUAL@0x62fb78 |
| index | (register, 0x4000, 4) | 0x62fb10 | MULTIEQUAL@0x62fb18 |
| index | (register, 0x4000, 4) | 0x62fb54 | MULTIEQUAL@0x62fb58 |
| pIVar5 | (register, 0x4000, 8) | 0x62fa70 | SUBPIECE@0x62fa70 |
| lVar6 | (register, 0x40a0, 8) | 0x62fa50 | PTRADD@0x62fa50, INT_ADD@0x62fa64 |
| lVar6 | (register, 0x40a0, 8) | 0x62fb38 | INT_ADD@0x62fb38, INT_ADD@0x62fb48, INT_ADD@0x62fb54, INT_ADD@0x62fb58 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 133

## Decompiler AST

Nodes: 433 | Edges: 432

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62fa1c | — |
| block_1 | BlockNode | B1 | 0x62fa48 | — |
| block_2 | BlockNode | B2 | 0x62fa50 | — |
| block_3 | BlockNode | B3 | 0x62fa7c | — |
| block_4 | BlockNode | B4 | 0x62fa60 | — |
| block_5 | BlockNode | B5 | 0x62fa70 | — |
| block_6 | BlockNode | B6 | 0x62fa88 | — |
| block_7 | BlockNode | B7 | 0x62fa8c | — |
| block_8 | BlockNode | B8 | 0x62fa9c | — |
| block_9 | BlockNode | B9 | 0x62faa4 | — |
| block_10 | BlockNode | B10 | 0x62faac | — |
| block_11 | BlockNode | B11 | 0x62fac0 | — |
| block_12 | BlockNode | B12 | 0x62faf0 | — |
| block_13 | BlockNode | B13 | 0x62facc | — |
| block_14 | BlockNode | B14 | 0x62fb08 | — |
| block_15 | BlockNode | B15 | 0x62fad4 | — |
| block_16 | BlockNode | B16 | 0x62fad8 | — |
| block_17 | BlockNode | B17 | 0x62fb10 | — |
| block_18 | BlockNode | B18 | 0x62fae4 | — |
| block_19 | BlockNode | B19 | 0x62fb18 | — |
| block_20 | BlockNode | B20 | 0x62fb20 | — |
| block_21 | BlockNode | B21 | 0x62fb34 | — |
| block_22 | BlockNode | B22 | 0x62fb38 | — |
| block_23 | BlockNode | B23 | 0x62fb40 | — |
| block_24 | BlockNode | B24 | 0x62fb48 | — |
| block_25 | BlockNode | B25 | 0x62fb54 | — |
| block_26 | BlockNode | B26 | 0x62fb58 | — |
| block_27 | BlockNode | B27 | 0x62fb64 | — |
| block_28 | BlockNode | B28 | 0x62fb70 | — |
| block_29 | BlockNode | B29 | 0x62fb78 | — |
| block_30 | BlockNode | B30 | 0x62fb80 | — |
| block_31 | BlockNode | B31 | 0x62fb8c | — |
| block_32 | BlockNode | B32 | 0x62fb9c | — |
| block_33 | BlockNode | B33 | 0x62fbd4 | — |
| block_34 | BlockNode | B34 | 0x62fbb8 | — |
| block_35 | BlockNode | B35 | 0x62fbc4 | — |
| stmt_0 | StmtNode | load | 0x62fa30 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62fa30 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_4 | StmtNode | store | 0x62fa34 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x62fa34 | 3 |
| expr_7 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x62fa34 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_10 | StmtNode | store | 0x62fa38 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x62fa38 | 6 |
| expr_13 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x62fa38 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x69, 8) | — | — |
| stmt_16 | StmtNode | load | 0x62fa3c | 8 |
| expr_17 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62fa3c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x62fa44 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x62fa44 | 11 |
| expr_23 | ExprNode | None (ram, 0x62fa70, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x62fa44 | 12 |
| expr_25 | ExprNode | (unique, 0x10000204, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x62fa48 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x62fa50 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x62fa50 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x62fa50 | 16 |
| expr_33 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x62fa50 | 17 |
| expr_35 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x62fa50 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fd, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | call | 0x62fa54 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x32b540, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x62fa54 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x62fa54 | 21 |
| expr_43 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x3e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x62fa5c | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x62fa5c | 23 |
| expr_47 | ExprNode | None (ram, 0x62fa7c, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | load | 0x62fa60 | 24 |
| expr_49 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x62fa60 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x62fa60 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x62fa64 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x62fa6c | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x62fa6c | 29 |
| expr_59 | ExprNode | None (ram, 0x62fa50, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x62fa6c | 30 |
| expr_61 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x62fa70 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x62fa70 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x10000204, 8), (unique, 0x100000a5, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x62fa70 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x62fa70 | 34 |
| expr_69 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x62fa70 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_72 | StmtNode | store | 0x62fa80 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x62fa80 | 37 |
| expr_75 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x17b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x62fa80 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_78 | StmtNode | load | 0x62fa84 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x62fa84 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x62fa88 | 41 |
| expr_83 | ExprNode | (unique, 0x100001fe, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x62fa88 | 42 |
| expr_85 | ExprNode | None (ram, 0x62fa9c, 1), (unique, 0x100001fe, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x62fa88 | 43 |
| expr_87 | ExprNode | (unique, 0x100001ff, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x62fa88 | 44 |
| expr_89 | ExprNode | (unique, 0x10000203, 1) (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x62fa88 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_92 | StmtNode | call | 0x62fa90 | 46 |
| expr_93 | ExprNode | None (ram, 0x62fc60, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x62fa90 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4), (const, 0x60, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x62fa90 | 48 |
| expr_97 | ExprNode | (ram, 0xd318c2, 1) (unique, 0x10000203, 1), (const, 0x60, 4) | — | — |
| stmt_98 | StmtNode | load | 0x62fa94 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x62fa94 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x62fa98 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x62fa98 | 52 |
| expr_105 | ExprNode | None (ram, 0x62fae4, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x62fa98 | 53 |
| expr_107 | ExprNode | (unique, 0x10000224, 4) (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | load | 0x62fa9c | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x62fa9c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (unique, 0x100001ff, 4), (unique, 0x10000224, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x62fa9c | 56 |
| expr_113 | ExprNode | (ram, 0xd318c2, 1) (unique, 0x10000203, 1), (ram, 0xd318c2, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x62fa9c | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x171, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x62faa0 | 58 |
| expr_117 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x62faa0 | 59 |
| expr_119 | ExprNode | None (ram, 0x62fb18, 1), (unique, 0x31300, 1) | — | — |
| stmt_120 | StmtNode | load | 0x62faa4 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x62faa4 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x62faa8 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x62faa8 | 63 |
| expr_127 | ExprNode | None (ram, 0x62fb78, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x62fabc | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (ram, 0xd318c2, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x62fabc | 65 |
| expr_131 | ExprNode | None (ram, 0x62fb78, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | load | 0x62fac0 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x62fac0 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x62fac4 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x62fac8 | 69 |
| expr_139 | ExprNode | None (ram, 0x62faf0, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x62facc | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x62fad0 | 71 |
| expr_143 | ExprNode | None (ram, 0x62fb08, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x62fad4 | 72 |
| expr_145 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x62fad4 | 73 |
| expr_147 | ExprNode | None (ram, 0x62fb10, 1), (unique, 0x31300, 1) | — | — |
| stmt_148 | StmtNode | call | 0x62fadc | 74 |
| expr_149 | ExprNode | None (ram, 0x631510, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x62fadc | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4), (const, 0x98, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x62fadc | 76 |
| expr_153 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x98, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x62fae0 | 77 |
| expr_155 | ExprNode | None (ram, 0x62fb10, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x62fae0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000218, 4) (register, 0x4000, 4) | — | — |
| stmt_158 | StmtNode | load | 0x62fae4 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x62fae4 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x171, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x62fae8 | 81 |
| expr_163 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x62fae8 | 82 |
| expr_165 | ExprNode | None (ram, 0x62fb18, 1), (unique, 0x31300, 1) | — | — |
| stmt_166 | StmtNode | call | 0x62faf4 | 83 |
| expr_167 | ExprNode | None (ram, 0x324f90, 8), (const, 0x2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x62faf4 | 84 |
| expr_169 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x168, 4) | — | — |
| stmt_170 | StmtNode | call | 0x62fafc | 85 |
| expr_171 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x62fafc | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4), (const, 0x16c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x62fafc | 87 |
| expr_175 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x16c, 4) | — | — |
| stmt_176 | StmtNode | store | 0x62fb00 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x62fb00 | 89 |
| expr_179 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x170, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x62fb00 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6a, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x62fb04 | 91 |
| expr_183 | ExprNode | None (ram, 0x62fb10, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x62fb04 | 92 |
| expr_185 | ExprNode | (unique, 0x10000220, 4) (register, 0x4000, 4) | — | — |
| stmt_186 | StmtNode | call | 0x62fb0c | 93 |
| expr_187 | ExprNode | None (ram, 0x631764, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x62fb0c | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4), (const, 0x165, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x62fb0c | 95 |
| expr_191 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x165, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x62fb0c | 96 |
| expr_193 | ExprNode | (unique, 0x1000021c, 4) (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x62fb10 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x10000218, 4), (unique... | — | — |
| stmt_196 | StmtNode | assignment | 0x62fb10 | 98 |
| expr_197 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1)... | — | — |
| stmt_198 | StmtNode | store | 0x62fb14 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x62fb14 | 100 |
| expr_201 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x9d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x62fb14 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x171, 8) | — | — |
| stmt_204 | StmtNode | load | 0x62fb18 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x62fb18 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (unique, ... | — | — |
| stmt_208 | StmtNode | assignment | 0x62fb18 | 104 |
| expr_209 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x62fb18 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x62fb1c | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x62fb1c | 107 |
| expr_215 | ExprNode | None (ram, 0x62fb78, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x62fb30 | 108 |
| expr_217 | ExprNode | (unique, 0x31500, 1) (ram, 0xd318c2, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x62fb30 | 109 |
| expr_219 | ExprNode | None (ram, 0x62fb78, 1), (unique, 0x31500, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x62fb34 | 110 |
| expr_221 | ExprNode | (register, 0x40a0, 8) (const, 0xf0, 8) | — | — |
| stmt_222 | StmtNode | load | 0x62fb38 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x62fb38 | 112 |
| expr_225 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x62fb38 | 113 |
| expr_227 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x62fb38 | 114 |
| expr_229 | ExprNode | (unique, 0x1000016d, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x62fb38 | 115 |
| expr_231 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x62fb38 | 116 |
| expr_233 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000022c, 8), (unique, 0x1000016d, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x62fb38 | 117 |
| expr_235 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000175, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x62fb38 | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000234, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x62fb3c | 119 |
| expr_239 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x62fb3c | 120 |
| expr_241 | ExprNode | None (ram, 0x62fb58, 1), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x62fb3c | 121 |
| expr_243 | ExprNode | (unique, 0x100000ad, 4) (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | call | 0x62fb40 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (ram, 0x3251d0, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x62fb40 | 123 |
| expr_247 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0xb9, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x62fb40 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x62fb44 | 125 |
| expr_251 | ExprNode | None (ram, 0x62fb54, 1), (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | load | 0x62fb48 | 126 |
| expr_253 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x62fb48 | 127 |
| expr_255 | ExprNode | (unique, 0x10000185, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x62fb48 | 128 |
| expr_257 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x62fb48 | 129 |
| expr_259 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (unique, 0x10000185, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x62fb48 | 130 |
| expr_261 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x62fb48 | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000244, 8) | — | — |
| stmt_264 | StmtNode | call | 0x62fb50 | 132 |
| expr_265 | ExprNode | None (ram, 0x631968, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x62fb50 | 133 |
| expr_267 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0xc6, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x62fb50 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4), (const, 0xc6, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x62fb50 | 135 |
| expr_271 | ExprNode | (unique, 0x10000228, 4) (register, 0x4000, 4) | — | — |
| stmt_272 | StmtNode | store | 0x62fb54 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x62fb54 | 137 |
| expr_275 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0xcd, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x62fb54 | 138 |
| expr_277 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x62fb54 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x10000228, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x62fb54 | 140 |
| expr_281 | ExprNode | (unique, 0x1000019d, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x62fb54 | 141 |
| expr_283 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x62fb54 | 142 |
| expr_285 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (unique, 0x1000019d, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x62fb54 | 143 |
| expr_287 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x100001a5, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x62fb54 | 144 |
| expr_289 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000254, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x62fb58 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x62fb58 | 146 |
| expr_293 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x62fb58 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (unique, 0x100000ad, 4), (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x62fb5c | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x170, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x62fb60 | 149 |
| expr_299 | ExprNode | None (ram, 0x62fb38, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | load | 0x62fb64 | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x62fb64 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x62fb68 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x62fb6c | 153 |
| expr_307 | ExprNode | None (ram, 0x62fb78, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | call | 0x62fb74 | 154 |
| expr_309 | ExprNode | None (ram, 0x631ae0, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x62fb74 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4), (const, 0xf2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x62fb74 | 156 |
| expr_313 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0xf2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x62fb74 | 157 |
| expr_315 | ExprNode | (unique, 0x1000020c, 4) (register, 0x4000, 4) | — | — |
| stmt_316 | StmtNode | load | 0x62fb78 | 158 |
| expr_317 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x62fb78 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_320 | StmtNode | assignment | 0x62fb78 | 160 |
| expr_321 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1)... | — | — |
| stmt_322 | StmtNode | assignment | 0x62fb78 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x172, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x62fb7c | 162 |
| expr_325 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x62fb7c | 163 |
| expr_327 | ExprNode | None (ram, 0x62fbc4, 1), (unique, 0x31300, 1) | — | — |
| stmt_328 | StmtNode | load | 0x62fb80 | 164 |
| expr_329 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x62fb80 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x62fb80 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x62fb88 | 167 |
| expr_335 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000025c, 8), (const, 0x3, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x62fb88 | 168 |
| expr_337 | ExprNode | None (ram, 0x62fb9c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x62fb88 | 169 |
| expr_339 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4040, 8) | — | — |
| stmt_340 | StmtNode | load | 0x62fb94 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x62fb94 | 171 |
| expr_343 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0x930190, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x62fb94 | 172 |
| expr_345 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_346 | StmtNode | call | 0x62fb98 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (register, 0x4000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x62fb98 | 174 |
| expr_349 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x116, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x62fb9c | 175 |
| expr_351 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x62fb9c | 176 |
| expr_353 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x62fba4 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (unique, 0x10000264, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x62fba4 | 178 |
| expr_357 | ExprNode | (unique, 0x10000264, 4) (register, 0x4000, 4) | — | — |
| stmt_358 | StmtNode | load | 0x62fbac | 179 |
| expr_359 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x62fbac | 180 |
| expr_361 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x62fbac | 181 |
| expr_363 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100000bd, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_364 | StmtNode | assignment | 0x62fbac | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e5, 8), (const, 0x10, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x62fbb0 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x62fbb4 | 184 |
| expr_369 | ExprNode | None (ram, 0x62fbd4, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | call | 0x62fbb8 | 185 |
| expr_371 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x62fbb8 | 186 |
| expr_373 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x133, 4) | — | — |
| stmt_374 | StmtNode | store | 0x62fbc0 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x62fbc0 | 188 |
| expr_377 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x137, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x62fbc0 | 189 |
| expr_379 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x172, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x62fbc4 | 190 |
| expr_381 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | — | — |
| stmt_382 | StmtNode | return | 0x62fbd0 | 191 |
| expr_383 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x62fbd0 | 192 |
| expr_385 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x62fbe0 | 193 |
| expr_387 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_388 | StmtNode | call | 0x62fbec | 194 |
| expr_389 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_390 | StmtNode | return | 0x62fbec | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x62fbec | 196 |
| expr_393 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1), (const, 0x161, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x62fbec | 197 |
| expr_395 | ExprNode | (ram, 0xd318c2, 1) (ram, 0xd318c2, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62fa30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x62fa30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 2 | 0x62fa34 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x62fa34 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x1d, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x1d, 4) | inferred |
| 4 | 0x62fa34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 5 | 0x62fa38 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 6 | 0x62fa38 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x20, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x20, 4) | inferred |
| 7 | 0x62fa38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x69, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x69, 8) | inferred |
| 8 | 0x62fa3c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x62fa3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 10 | 0x62fa44 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 11 | 0x62fa44 | if ((unique, 0x2400, 1)) goto (ram, 0x62fa70, 1) |  | (ram, 0x62fa70, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x62fa44 | (unique, 0x10000204, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000204, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x62fa48 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x62fa50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x62fa50 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x62fa50 | (ram, 0xd318c2, 1) = phi((ram, 0xd318c2, 1), (ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | inferred |
| 17 | 0x62fa50 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x62fa50 | (unique, 0xe300, 8) = ptradd((unique, 0x100000fd, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fd, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 19 | 0x62fa54 | (register, 0x4000, 1) = (ram, 0x32b540, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32b540, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x62fa54 | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 21 | 0x62fa54 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x3e, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x3e, 4) | inferred |
| 22 | 0x62fa5c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 23 | 0x62fa5c | if ((unique, 0x31300, 1)) goto (ram, 0x62fa7c, 1) |  | (ram, 0x62fa7c, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x62fa60 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x62fa60 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 26 | 0x62fa60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 27 | 0x62fa64 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 28 | 0x62fa6c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 29 | 0x62fa6c | if ((unique, 0x2400, 1)) goto (ram, 0x62fa50, 1) |  | (ram, 0x62fa50, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x62fa6c | (unique, 0x100000a5, 8) = copy((const, 0x0, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x62fa70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x62fa70 | (register, 0x4000, 8) = phi((unique, 0x10000204, 8), (unique, 0x100000a5, 8)) | (register, 0x4000, 8) | (unique, 0x10000204, 8), (unique, 0x100000a5, 8) | inferred |
| 33 | 0x62fa70 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 34 | 0x62fa70 | (ram, 0xd318c2, 1) = phi((ram, 0xd318c2, 1), (ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | inferred |
| 35 | 0x62fa70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 36 | 0x62fa80 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 37 | 0x62fa80 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x17b, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x17b, 4) | inferred |
| 38 | 0x62fa80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 39 | 0x62fa84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x62fa84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 41 | 0x62fa88 | (unique, 0x100001fe, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100001fe, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 42 | 0x62fa88 | if ((unique, 0x100001fe, 1)) goto (ram, 0x62fa9c, 1) |  | (ram, 0x62fa9c, 1), (unique, 0x100001fe, 1) | inferred |
| 43 | 0x62fa88 | (unique, 0x100001ff, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x100001ff, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 44 | 0x62fa88 | (unique, 0x10000203, 1) = phi((ram, 0xd318c2, 1), (ram, 0xd318c2, 1)) | (unique, 0x10000203, 1) | (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | inferred |
| 45 | 0x62fa88 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 46 | 0x62fa90 | (ram, 0x62fc60, 8)((register, 0x4000, 8)) |  | (ram, 0x62fc60, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x62fa90 | (register, 0x4000, 4) = indirect((const, 0x0, 4), (const, 0x60, 4)) | (register, 0x4000, 4) | (const, 0x0, 4), (const, 0x60, 4) | inferred |
| 48 | 0x62fa90 | (ram, 0xd318c2, 1) = indirect((unique, 0x10000203, 1), (const, 0x60, 4)) | (ram, 0xd318c2, 1) | (unique, 0x10000203, 1), (const, 0x60, 4) | inferred |
| 49 | 0x62fa94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x62fa94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 51 | 0x62fa98 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 52 | 0x62fa98 | if ((unique, 0x31500, 1)) goto (ram, 0x62fae4, 1) |  | (ram, 0x62fae4, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x62fa98 | (unique, 0x10000224, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000224, 4) | (register, 0x4000, 4) | inferred |
| 54 | 0x62fa9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x62fa9c | (register, 0x4000, 4) = phi((unique, 0x100001ff, 4), (unique, 0x10000224, 4)) | (register, 0x4000, 4) | (unique, 0x100001ff, 4), (unique, 0x10000224, 4) | inferred |
| 56 | 0x62fa9c | (ram, 0xd318c2, 1) = phi((unique, 0x10000203, 1), (ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (unique, 0x10000203, 1), (ram, 0xd318c2, 1) | inferred |
| 57 | 0x62fa9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x171, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x171, 8) | inferred |
| 58 | 0x62faa0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 59 | 0x62faa0 | if ((unique, 0x31300, 1)) goto (ram, 0x62fb18, 1) |  | (ram, 0x62fb18, 1), (unique, 0x31300, 1) | inferred |
| 60 | 0x62faa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x62faa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 62 | 0x62faa8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x62faa8 | if ((unique, 0x31600, 1)) goto (ram, 0x62fb78, 1) |  | (ram, 0x62fb78, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x62fabc | (unique, 0x31500, 1) = int_equal((ram, 0xd318c2, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd318c2, 1), (const, 0x0, 1) | inferred |
| 65 | 0x62fabc | if ((unique, 0x31500, 1)) goto (ram, 0x62fb78, 1) |  | (ram, 0x62fb78, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x62fac0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x62fac0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 68 | 0x62fac4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 69 | 0x62fac8 | if ((register, 0x108, 1)) goto (ram, 0x62faf0, 1) |  | (ram, 0x62faf0, 1), (register, 0x108, 1) | inferred |
| 70 | 0x62facc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 71 | 0x62fad0 | if ((register, 0x108, 1)) goto (ram, 0x62fb08, 1) |  | (ram, 0x62fb08, 1), (register, 0x108, 1) | inferred |
| 72 | 0x62fad4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 73 | 0x62fad4 | if ((unique, 0x31300, 1)) goto (ram, 0x62fb10, 1) |  | (ram, 0x62fb10, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x62fadc | (ram, 0x631510, 8)((register, 0x4000, 8)) |  | (ram, 0x631510, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x62fadc | (register, 0x4000, 4) = indirect((const, 0x0, 4), (const, 0x98, 4)) | (register, 0x4000, 4) | (const, 0x0, 4), (const, 0x98, 4) | inferred |
| 76 | 0x62fadc | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x98, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x98, 4) | inferred |
| 77 | 0x62fae0 | branch((ram, 0x62fb10, 1)) |  | (ram, 0x62fb10, 1) | inferred |
| 78 | 0x62fae0 | (unique, 0x10000218, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000218, 4) | (register, 0x4000, 4) | inferred |
| 79 | 0x62fae4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x62fae4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x171, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x171, 8) | inferred |
| 81 | 0x62fae8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 82 | 0x62fae8 | if ((unique, 0x31300, 1)) goto (ram, 0x62fb18, 1) |  | (ram, 0x62fb18, 1), (unique, 0x31300, 1) | inferred |
| 83 | 0x62faf4 | (ram, 0x324f90, 8)((const, 0x2, 4)) |  | (ram, 0x324f90, 8), (const, 0x2, 4) | inferred |
| 84 | 0x62faf4 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x168, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x168, 4) | inferred |
| 85 | 0x62fafc | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 86 | 0x62fafc | (register, 0x4000, 4) = indirect((const, 0x0, 4), (const, 0x16c, 4)) | (register, 0x4000, 4) | (const, 0x0, 4), (const, 0x16c, 4) | inferred |
| 87 | 0x62fafc | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x16c, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x16c, 4) | inferred |
| 88 | 0x62fb00 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 89 | 0x62fb00 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x170, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x170, 4) | inferred |
| 90 | 0x62fb00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6a, 8) | inferred |
| 91 | 0x62fb04 | branch((ram, 0x62fb10, 1)) |  | (ram, 0x62fb10, 1) | inferred |
| 92 | 0x62fb04 | (unique, 0x10000220, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000220, 4) | (register, 0x4000, 4) | inferred |
| 93 | 0x62fb0c | (ram, 0x631764, 8)((register, 0x4000, 8)) |  | (ram, 0x631764, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x62fb0c | (register, 0x4000, 4) = indirect((const, 0x0, 4), (const, 0x165, 4)) | (register, 0x4000, 4) | (const, 0x0, 4), (const, 0x165, 4) | inferred |
| 95 | 0x62fb0c | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x165, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x165, 4) | inferred |
| 96 | 0x62fb0c | (unique, 0x1000021c, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000021c, 4) | (register, 0x4000, 4) | inferred |
| 97 | 0x62fb10 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x10000218, 4), (unique, 0x1000021c, 4), (unique, 0x10000220, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x10000218, 4), (unique, 0x1000021c... | inferred |
| 98 | 0x62fb10 | (ram, 0xd318c2, 1) = phi((ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0... | inferred |
| 99 | 0x62fb14 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 100 | 0x62fb14 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x9d, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x9d, 4) | inferred |
| 101 | 0x62fb14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x171, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x171, 8) | inferred |
| 102 | 0x62fb18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x62fb18 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x10000224, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x10000224, 4) | inferred |
| 104 | 0x62fb18 | (ram, 0xd318c2, 1) = phi((ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | inferred |
| 105 | 0x62fb18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 106 | 0x62fb1c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x62fb1c | if ((unique, 0x31600, 1)) goto (ram, 0x62fb78, 1) |  | (ram, 0x62fb78, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x62fb30 | (unique, 0x31500, 1) = int_notequal((ram, 0xd318c2, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd318c2, 1), (const, 0x0, 1) | inferred |
| 109 | 0x62fb30 | if ((unique, 0x31500, 1)) goto (ram, 0x62fb78, 1) |  | (ram, 0x62fb78, 1), (unique, 0x31500, 1) | inferred |
| 110 | 0x62fb34 | (register, 0x40a0, 8) = copy((const, 0xf0, 8)) | (register, 0x40a0, 8) | (const, 0xf0, 8) | inferred |
| 111 | 0x62fb38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 112 | 0x62fb38 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 113 | 0x62fb38 | (ram, 0xd318c2, 1) = phi((ram, 0xd318c2, 1), (ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | inferred |
| 114 | 0x62fb38 | (unique, 0x1000016d, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x1000016d, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 115 | 0x62fb38 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 116 | 0x62fb38 | (unique, 0x10000234, 8) = (unique, 0x1000022c, 8) + (unique, 0x1000016d, 8) | (unique, 0x10000234, 8) | (unique, 0x1000022c, 8), (unique, 0x1000016d, 8) | exact |
| 117 | 0x62fb38 | (unique, 0x1000022c, 8) = cast((unique, 0x10000175, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000175, 8) | inferred |
| 118 | 0x62fb38 | (unique, 0xe300, 8) = cast((unique, 0x10000234, 8)) | (unique, 0xe300, 8) | (unique, 0x10000234, 8) | inferred |
| 119 | 0x62fb3c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x62fb3c | if ((unique, 0x31600, 1)) goto (ram, 0x62fb58, 1) |  | (ram, 0x62fb58, 1), (unique, 0x31600, 1) | inferred |
| 121 | 0x62fb3c | (unique, 0x100000ad, 4) = copy((const, 0x0, 4)) | (unique, 0x100000ad, 4) | (const, 0x0, 4) | inferred |
| 122 | 0x62fb40 | (register, 0x4000, 1) = (ram, 0x3251d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3251d0, 8), (register, 0x4000, 8) | inferred |
| 123 | 0x62fb40 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0xb9, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0xb9, 4) | inferred |
| 124 | 0x62fb40 | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 125 | 0x62fb44 | if ((register, 0x4000, 1)) goto (ram, 0x62fb54, 1) |  | (ram, 0x62fb54, 1), (register, 0x4000, 1) | inferred |
| 126 | 0x62fb48 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 127 | 0x62fb48 | (unique, 0x10000185, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x10000185, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 128 | 0x62fb48 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 129 | 0x62fb48 | (unique, 0x10000244, 8) = (unique, 0x1000023c, 8) + (unique, 0x10000185, 8) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (unique, 0x10000185, 8) | exact |
| 130 | 0x62fb48 | (unique, 0x1000023c, 8) = cast((unique, 0x1000018d, 8)) | (unique, 0x1000023c, 8) | (unique, 0x1000018d, 8) | inferred |
| 131 | 0x62fb48 | (unique, 0xe300, 8) = cast((unique, 0x10000244, 8)) | (unique, 0xe300, 8) | (unique, 0x10000244, 8) | inferred |
| 132 | 0x62fb50 | (ram, 0x631968, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x631968, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 133 | 0x62fb50 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0xc6, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0xc6, 4) | inferred |
| 134 | 0x62fb50 | (register, 0x4000, 4) = indirect((const, 0x0, 4), (const, 0xc6, 4)) | (register, 0x4000, 4) | (const, 0x0, 4), (const, 0xc6, 4) | inferred |
| 135 | 0x62fb50 | (unique, 0x10000228, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000228, 4) | (register, 0x4000, 4) | inferred |
| 136 | 0x62fb54 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 137 | 0x62fb54 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0xcd, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0xcd, 4) | inferred |
| 138 | 0x62fb54 | (ram, 0xd318c2, 1) = phi((ram, 0xd318c2, 1), (ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | inferred |
| 139 | 0x62fb54 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x10000228, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x10000228, 4) | inferred |
| 140 | 0x62fb54 | (unique, 0x1000019d, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffe0, 8) | (unique, 0x1000019d, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 141 | 0x62fb54 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 142 | 0x62fb54 | (unique, 0x10000254, 8) = (unique, 0x1000024c, 8) + (unique, 0x1000019d, 8) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (unique, 0x1000019d, 8) | exact |
| 143 | 0x62fb54 | (unique, 0x1000024c, 8) = cast((unique, 0x100001a5, 8)) | (unique, 0x1000024c, 8) | (unique, 0x100001a5, 8) | inferred |
| 144 | 0x62fb54 | (unique, 0xe300, 8) = cast((unique, 0x10000254, 8)) | (unique, 0xe300, 8) | (unique, 0x10000254, 8) | inferred |
| 145 | 0x62fb58 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 146 | 0x62fb58 | (ram, 0xd318c2, 1) = phi((ram, 0xd318c2, 1), (ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | inferred |
| 147 | 0x62fb58 | (register, 0x4000, 4) = phi((unique, 0x100000ad, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x100000ad, 4), (register, 0x4000, 4) | inferred |
| 148 | 0x62fb5c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x170, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x170, 8) | inferred |
| 149 | 0x62fb60 | if ((register, 0x108, 1)) goto (ram, 0x62fb38, 1) |  | (ram, 0x62fb38, 1), (register, 0x108, 1) | inferred |
| 150 | 0x62fb64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 151 | 0x62fb64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 152 | 0x62fb68 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 153 | 0x62fb6c | if ((register, 0x108, 1)) goto (ram, 0x62fb78, 1) |  | (ram, 0x62fb78, 1), (register, 0x108, 1) | inferred |
| 154 | 0x62fb74 | (ram, 0x631ae0, 8)((register, 0x4000, 8)) |  | (ram, 0x631ae0, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x62fb74 | (register, 0x4000, 4) = indirect((const, 0x0, 4), (const, 0xf2, 4)) | (register, 0x4000, 4) | (const, 0x0, 4), (const, 0xf2, 4) | inferred |
| 156 | 0x62fb74 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0xf2, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0xf2, 4) | inferred |
| 157 | 0x62fb74 | (unique, 0x1000020c, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000020c, 4) | (register, 0x4000, 4) | inferred |
| 158 | 0x62fb78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 159 | 0x62fb78 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x1000020c, 4), (unique, 0x10000224, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 160 | 0x62fb78 | (ram, 0xd318c2, 1) = phi((ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0xd318c2, 1), (ram, 0... | inferred |
| 161 | 0x62fb78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x172, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x172, 8) | inferred |
| 162 | 0x62fb7c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 163 | 0x62fb7c | if ((unique, 0x31300, 1)) goto (ram, 0x62fbc4, 1) |  | (ram, 0x62fbc4, 1), (unique, 0x31300, 1) | inferred |
| 164 | 0x62fb80 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 165 | 0x62fb80 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 166 | 0x62fb80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 167 | 0x62fb88 | (unique, 0x1d00, 1) = int_less((unique, 0x1000025c, 8), (const, 0x3, 8)) | (unique, 0x1d00, 1) | (unique, 0x1000025c, 8), (const, 0x3, 8) | inferred |
| 168 | 0x62fb88 | if ((unique, 0x1d00, 1)) goto (ram, 0x62fb9c, 1) |  | (ram, 0x62fb9c, 1), (unique, 0x1d00, 1) | inferred |
| 169 | 0x62fb88 | (unique, 0x1000025c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000025c, 8) | (register, 0x4040, 8) | inferred |
| 170 | 0x62fb94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 171 | 0x62fb94 | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0x930190, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0x930190, 8) | inferred |
| 172 | 0x62fb94 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 173 | 0x62fb98 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (register, 0x4000, 8) | inferred |
| 174 | 0x62fb98 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x116, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x116, 4) | inferred |
| 175 | 0x62fb9c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 176 | 0x62fb9c | (ram, 0xd318c2, 1) = phi((ram, 0xd318c2, 1), (ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | inferred |
| 177 | 0x62fba4 | (register, 0x4040, 8) = int_sext((unique, 0x10000264, 4)) | (register, 0x4040, 8) | (unique, 0x10000264, 4) | inferred |
| 178 | 0x62fba4 | (unique, 0x10000264, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000264, 4) | (register, 0x4000, 4) | inferred |
| 179 | 0x62fbac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 180 | 0x62fbac | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 181 | 0x62fbac | (unique, 0x100001e5, 8) = ptradd((unique, 0x100000bd, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100000bd, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 182 | 0x62fbac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e5, 8), (const, 0x10, 8) | inferred |
| 183 | 0x62fbb0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 184 | 0x62fbb4 | if ((register, 0x108, 1)) goto (ram, 0x62fbd4, 1) |  | (ram, 0x62fbd4, 1), (register, 0x108, 1) | inferred |
| 185 | 0x62fbb8 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 186 | 0x62fbb8 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x133, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x133, 4) | inferred |
| 187 | 0x62fbc0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 188 | 0x62fbc0 | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x137, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x137, 4) | inferred |
| 189 | 0x62fbc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x172, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x172, 8) | inferred |
| 190 | 0x62fbc4 | (ram, 0xd318c2, 1) = phi((ram, 0xd318c2, 1), (ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (ram, 0xd318c2, 1) | inferred |
| 191 | 0x62fbd0 | return  |  | (const, 0x0, 8) | inferred |
| 192 | 0x62fbd0 | (ram, 0xd318c2, 1) = copy((ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1) | inferred |
| 193 | 0x62fbe0 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 194 | 0x62fbec | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 195 | 0x62fbec | return  |  | (const, 0x0, 8) | inferred |
| 196 | 0x62fbec | (ram, 0xd318c2, 1) = indirect((ram, 0xd318c2, 1), (const, 0x161, 4)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1), (const, 0x161, 4) | inferred |
| 197 | 0x62fbec | (ram, 0xd318c2, 1) = copy((ram, 0xd318c2, 1)) | (ram, 0xd318c2, 1) | (ram, 0xd318c2, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x62fa1c\n0x62fa44"]
    BB1["Block 1\n0x62fa48\n0x62fa4c"]
    BB2["Block 2\n0x62fa50\n0x62fa5c"]
    BB3["Block 3\n0x62fa7c\n0x62fa88"]
    BB4["Block 4\n0x62fa60\n0x62fa6c"]
    BB5["Block 5\n0x62fa70\n0x62fa74"]
    BB6["Block 6\n0x62fa88\n0x62fa88"]
    BB7["Block 7\n0x62fa8c\n0x62fa98"]
    BB8["Block 8\n0x62fa9c\n0x62faa0"]
    BB9["Block 9\n0x62faa4\n0x62faa8"]
    BB10["Block 10\n0x62faac\n0x62fabc"]
    BB11["Block 11\n0x62fac0\n0x62fac8"]
    BB12["Block 12\n0x62faf0\n0x62fb04"]
    BB13["Block 13\n0x62facc\n0x62fad0"]
    BB14["Block 14\n0x62fb08\n0x62fb0c"]
    BB15["Block 15\n0x62fad4\n0x62fad4"]
    BB16["Block 16\n0x62fad8\n0x62fae0"]
    BB17["Block 17\n0x62fb10\n0x62fb14"]
    BB18["Block 18\n0x62fae4\n0x62fae8"]
    BB19["Block 19\n0x62fb18\n0x62fb1c"]
    BB20["Block 20\n0x62fb20\n0x62fb30"]
    BB21["Block 21\n0x62fb34\n0x62fb34"]
    BB22["Block 22\n0x62fb38\n0x62fb3c"]
    BB23["Block 23\n0x62fb40\n0x62fb44"]
    BB24["Block 24\n0x62fb48\n0x62fb50"]
    BB25["Block 25\n0x62fb54\n0x62fb54"]
    BB26["Block 26\n0x62fb58\n0x62fb60"]
    BB27["Block 27\n0x62fb64\n0x62fb6c"]
    BB28["Block 28\n0x62fb70\n0x62fb74"]
    BB29["Block 29\n0x62fb78\n0x62fb7c"]
    BB30["Block 30\n0x62fb80\n0x62fb88"]
    BB31["Block 31\n0x62fb8c\n0x62fb98"]
    BB32["Block 32\n0x62fb9c\n0x62fbb4"]
    BB33["Block 33\n0x62fbd4\n0x62fbec"]
    BB34["Block 34\n0x62fbb8\n0x62fbc0"]
    BB35["Block 35\n0x62fbc4\n0x62fbd0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB18
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB29
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB29
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB29
    BB19 -->|"branch false"| BB29
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB22
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62fa1c | 0x62fa44 | 0 | 2 |
| 1 | 0x62fa48 | 0x62fa4c | 1 | 1 |
| 2 | 0x62fa50 | 0x62fa5c | 2 | 2 |
| 3 | 0x62fa7c | 0x62fa88 | 1 | 1 |
| 4 | 0x62fa60 | 0x62fa6c | 1 | 2 |
| 5 | 0x62fa70 | 0x62fa74 | 2 | 1 |
| 6 | 0x62fa88 | 0x62fa88 | 2 | 2 |
| 7 | 0x62fa8c | 0x62fa98 | 1 | 2 |
| 8 | 0x62fa9c | 0x62faa0 | 2 | 2 |
| 9 | 0x62faa4 | 0x62faa8 | 1 | 2 |
| 10 | 0x62faac | 0x62fabc | 1 | 2 |
| 11 | 0x62fac0 | 0x62fac8 | 1 | 2 |
| 12 | 0x62faf0 | 0x62fb04 | 1 | 1 |
| 13 | 0x62facc | 0x62fad0 | 1 | 2 |
| 14 | 0x62fb08 | 0x62fb0c | 1 | 1 |
| 15 | 0x62fad4 | 0x62fad4 | 1 | 2 |
| 16 | 0x62fad8 | 0x62fae0 | 1 | 1 |
| 17 | 0x62fb10 | 0x62fb14 | 4 | 1 |
| 18 | 0x62fae4 | 0x62fae8 | 1 | 2 |
| 19 | 0x62fb18 | 0x62fb1c | 3 | 2 |
| 20 | 0x62fb20 | 0x62fb30 | 1 | 2 |
| 21 | 0x62fb34 | 0x62fb34 | 1 | 1 |
| 22 | 0x62fb38 | 0x62fb3c | 2 | 2 |
| 23 | 0x62fb40 | 0x62fb44 | 1 | 2 |
| 24 | 0x62fb48 | 0x62fb50 | 1 | 1 |
| 25 | 0x62fb54 | 0x62fb54 | 2 | 1 |
| 26 | 0x62fb58 | 0x62fb60 | 2 | 2 |
| 27 | 0x62fb64 | 0x62fb6c | 1 | 2 |
| 28 | 0x62fb70 | 0x62fb74 | 1 | 1 |
| 29 | 0x62fb78 | 0x62fb7c | 7 | 2 |
| 30 | 0x62fb80 | 0x62fb88 | 1 | 2 |
| 31 | 0x62fb8c | 0x62fb98 | 1 | 1 |
| 32 | 0x62fb9c | 0x62fbb4 | 2 | 2 |
| 33 | 0x62fbd4 | 0x62fbec | 1 | 0 |
| 34 | 0x62fbb8 | 0x62fbc0 | 1 | 1 |
| 35 | 0x62fbc4 | 0x62fbd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x62fa1c\n0x62fa47"]
    BB1["Block 1\n0x62fa48\n0x62fa4f"]
    BB2["Block 2\n0x62fa50\n0x62fa5f"]
    BB3["Block 3\n0x62fa60\n0x62fa6f"]
    BB4["Block 4\n0x62fa70\n0x62fa77"]
    BB5["Block 5\n0x62fa78\n0x62fa7b"]
    BB6["Block 6\n0x62fa7c\n0x62fa8b"]
    BB7["Block 7\n0x62fa8c\n0x62fa9b"]
    BB8["Block 8\n0x62fa9c\n0x62faa3"]
    BB9["Block 9\n0x62faa4\n0x62faab"]
    BB10["Block 10\n0x62faac\n0x62fabf"]
    BB11["Block 11\n0x62fac0\n0x62facb"]
    BB12["Block 12\n0x62facc\n0x62fad3"]
    BB13["Block 13\n0x62fad4\n0x62fad7"]
    BB14["Block 14\n0x62fad8\n0x62fae3"]
    BB15["Block 15\n0x62fae4\n0x62faeb"]
    BB16["Block 16\n0x62faec\n0x62faef"]
    BB17["Block 17\n0x62faf0\n0x62fb07"]
    BB18["Block 18\n0x62fb08\n0x62fb0f"]
    BB19["Block 19\n0x62fb10\n0x62fb17"]
    BB20["Block 20\n0x62fb18\n0x62fb1f"]
    BB21["Block 21\n0x62fb20\n0x62fb33"]
    BB22["Block 22\n0x62fb34\n0x62fb37"]
    BB23["Block 23\n0x62fb38\n0x62fb3f"]
    BB24["Block 24\n0x62fb40\n0x62fb47"]
    BB25["Block 25\n0x62fb48\n0x62fb53"]
    BB26["Block 26\n0x62fb54\n0x62fb57"]
    BB27["Block 27\n0x62fb58\n0x62fb63"]
    BB28["Block 28\n0x62fb64\n0x62fb6f"]
    BB29["Block 29\n0x62fb70\n0x62fb77"]
    BB30["Block 30\n0x62fb78\n0x62fb7f"]
    BB31["Block 31\n0x62fb80\n0x62fb8b"]
    BB32["Block 32\n0x62fb8c\n0x62fb9b"]
    BB33["Block 33\n0x62fb9c\n0x62fbb7"]
    BB34["Block 34\n0x62fbb8\n0x62fbc3"]
    BB35["Block 35\n0x62fbc4\n0x62fbd3"]
    BB36["Block 36\n0x62fbd4\n0x62fbef"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB30
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB30
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB30
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB30
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB23
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62fa1c | 0x62fa47 | 11 |
| 1 | 0x62fa48 | 0x62fa4f | 2 |
| 2 | 0x62fa50 | 0x62fa5f | 4 |
| 3 | 0x62fa60 | 0x62fa6f | 4 |
| 4 | 0x62fa70 | 0x62fa77 | 2 |
| 5 | 0x62fa78 | 0x62fa7b | 1 |
| 6 | 0x62fa7c | 0x62fa8b | 4 |
| 7 | 0x62fa8c | 0x62fa9b | 4 |
| 8 | 0x62fa9c | 0x62faa3 | 2 |
| 9 | 0x62faa4 | 0x62faab | 2 |
| 10 | 0x62faac | 0x62fabf | 5 |
| 11 | 0x62fac0 | 0x62facb | 3 |
| 12 | 0x62facc | 0x62fad3 | 2 |
| 13 | 0x62fad4 | 0x62fad7 | 1 |
| 14 | 0x62fad8 | 0x62fae3 | 3 |
| 15 | 0x62fae4 | 0x62faeb | 2 |
| 16 | 0x62faec | 0x62faef | 1 |
| 17 | 0x62faf0 | 0x62fb07 | 6 |
| 18 | 0x62fb08 | 0x62fb0f | 2 |
| 19 | 0x62fb10 | 0x62fb17 | 2 |
| 20 | 0x62fb18 | 0x62fb1f | 2 |
| 21 | 0x62fb20 | 0x62fb33 | 5 |
| 22 | 0x62fb34 | 0x62fb37 | 1 |
| 23 | 0x62fb38 | 0x62fb3f | 2 |
| 24 | 0x62fb40 | 0x62fb47 | 2 |
| 25 | 0x62fb48 | 0x62fb53 | 3 |
| 26 | 0x62fb54 | 0x62fb57 | 1 |
| 27 | 0x62fb58 | 0x62fb63 | 3 |
| 28 | 0x62fb64 | 0x62fb6f | 3 |
| 29 | 0x62fb70 | 0x62fb77 | 2 |
| 30 | 0x62fb78 | 0x62fb7f | 2 |
| 31 | 0x62fb80 | 0x62fb8b | 3 |
| 32 | 0x62fb8c | 0x62fb9b | 4 |
| 33 | 0x62fb9c | 0x62fbb7 | 7 |
| 34 | 0x62fbb8 | 0x62fbc3 | 3 |
| 35 | 0x62fbc4 | 0x62fbd3 | 4 |
| 36 | 0x62fbd4 | 0x62fbef | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 11 | 17 |
| 7 | 18 |
| 6 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 22 | 26 |
| 26 | 27 |
| 27 | 28 |
| 6 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 29 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b540, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x62fc60, 8) |
| call_arg | callee: (ram, 0x631510, 8) |
| call_arg | callee: (ram, 0x324f90, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x631764, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3251d0, 8) |
| call_arg | callee: (ram, 0x631968, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x631ae0, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    IsVisible_callee["IsVisible"]
    Update -->|"call"| IsVisible_callee
    SetupPaths_callee["SetupPaths"]
    Update -->|"call"| SetupPaths_callee
    SetupHousePeds_callee["SetupHousePeds"]
    Update -->|"call"| SetupHousePeds_callee
    StreamPedsForInterior_callee["StreamPedsForInterior"]
    Update -->|"call"| StreamPedsForInterior_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    Update -->|"call"| LoadAllRequestedModels_callee
    SetupShopPeds_callee["SetupShopPeds"]
    Update -->|"call"| SetupShopPeds_callee
    IsPointerValid_callee["IsPointerValid"]
    Update -->|"call"| IsPointerValid_callee
    RemovePed_callee["RemovePed"]
    Update -->|"call"| RemovePed_callee
    UpdateOfficePeds_callee["UpdateOfficePeds"]
    Update -->|"call"| UpdateOfficePeds_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    Update -->|"call"| GetAnimationBlockIndex_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    Update -->|"call"| AddAnimBlockRef_callee
    RequestModel_callee["RequestModel"]
    Update -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `InteriorGroup_c` | `0x32f5d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsVisible` | `Interior_c` | `0x32b540` | `0x62fa54` | No | Yes | IsVisible |
| `SetupPaths` | `InteriorGroup_c` | `0x62fc60` | `0x62fa90` | No | No |  |
| `SetupHousePeds` | `InteriorGroup_c` | `0x631510` | `0x62fadc` | No | No |  |
| `StreamPedsForInterior` | `CStreaming` | `0x324f90` | `0x62faf4` | No | Yes | StreamPedsForInterior |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x62fafc` | No | Yes | LoadAllRequestedModels |
| `SetupShopPeds` | `InteriorGroup_c` | `0x631764` | `0x62fb0c` | No | No |  |
| `IsPointerValid` | `CPed` | `0x3251d0` | `0x62fb40` | No | Yes | IsPointerValid |
| `RemovePed` | `InteriorGroup_c` | `0x631968` | `0x62fb50` | No | No |  |
| `UpdateOfficePeds` | `InteriorGroup_c` | `0x631ae0` | `0x62fb74` | No | No |  |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x62fb98` | No | Yes | GetAnimationBlockIndex |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x62fbb8` | No | Yes | AddAnimBlockRef |
| `RequestModel` | `CStreaming` | `0x322000` | `0x62fbec` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948b98` | — | — | DATA | No | Yes |
| `0x32f5dc` | InteriorGroup_c::Update | InteriorGroup_c | COMPUTED_CALL | Yes | Yes |
| `0x87a700` | — | — | INDIRECTION | No | Yes |
| `0x8d84f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | InteriorGroup_c::Update | InteriorGroup_c | WRITE | Yes | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```

