# Function: `_GLOBAL__sub_I_World.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x335bb4` |
| **Signature** | `void _GLOBAL__sub_I_World.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x335bb4` .. `0x335cff` |

## Function Metadata

**Comment:**

DWARF DIE: addd94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x335bb4
 * Signature: void _GLOBAL__sub_I_World.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPlayerInfo @ 0x32f2c0 | CPlayerInfo
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* DWARF DIE: addd94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_World_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void) */
  CPlayerInfo::CPlayerInfo(CWorld::Players);
  CPlayerInfo::CPlayerInfo(CWorld::Players + 1);
  __cxa_atexit(__cxx_global_array_dtor,0,&__dso_handle);
  CWorld::SnookerTableMax.super_RwV3d.x = 2497.7925;
  CWorld::SnookerTableMax.super_RwV3d.y = -1670.3999;
                    /* Begin: inline void __cxx_global_var_init.1(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void __cxx_global_var_init.2(void)
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
  CWorld::SnookerTableMax.super_RwV3d.z = 13.19;
  CWorld::SnookerTableMin.super_RwV3d.x = 2495.8525;
  CWorld::SnookerTableMin.super_RwV3d.y = -1671.4099;
  CWorld::SnookerTableMin.super_RwV3d.z = 12.9;
                    /* Begin: inline void __cxx_global_var_init.3(void)
                       Begin: inline void CSector(CSector * this)
                       Begin: inline void CPtrListDoubleLink(CPtrListDoubleLink * this)
                       Begin: inline void CPtrList(CPtrList * this) */
  memset(CWorld::ms_aSectors,0,0x38400);
  __cxa_atexit(__cxx_global_array_dtor_4,0,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.5(void)
                       Begin: inline void CRepeatSector(CRepeatSector * this)
                       Begin: inline void CPtrListDoubleLink(CPtrListDoubleLink * this)
                       Begin: inline void CPtrList(CPtrList * this) */
  memset(CWorld::ms_aRepeatSectors,0,0x1800);
  __cxa_atexit(__cxx_global_array_dtor_6,0,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.7(void)
                       Begin: inline void CPtrListSingleLink(CPtrListSingleLink * this)
                       Begin: inline void CPtrList(CPtrList * this) */
  memset(CWorld::ms_aLodPtrLists,0,0x1c20);
  __cxa_atexit(__cxx_global_array_dtor_8,0,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.9(void)
                       Begin: inline void CPtrListDoubleLink(CPtrListDoubleLink * this)
                       Begin: inline void CPtrList(CPtrList * this) */
  CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead = (CPtrList)(CPtrNode *)0x0;
  __cxa_atexit(CPtrListDoubleLink::~CPtrListDoubleLink,&CWorld::ms_listMovingEntityPtrs,
               &__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.10(void)
                       Begin: inline void CPtrListDoubleLink(CPtrListDoubleLink * this)
                       Begin: inline void CPtrList(CPtrList * this) */
  CWorld::ms_listObjectsWithControlCode.super_CPtrList.m_pHead = (CPtrList)(CPtrNode *)0x0;
  __cxa_atexit(CPtrListDoubleLink::~CPtrListDoubleLink,&CWorld::ms_listObjectsWithControlCode,
               &__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x335bcc` | **CALL** | `` | `(ram, 0x32f2c0, 8), (unique, 0x100000c3, 8)` | Direct function call |
| 1 | `0x335bcc` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x335bcc` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x335bcc` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x335bcc` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x335bcc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x335bcc` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x335bcc` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x335bd4` | **CALL** | `` | `(ram, 0x32f2c0, 8), (unique, 0x100000d3, 8)` | Direct function call |
| 9 | `0x335bd4` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x335bd4` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x335bd4` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x335bd4` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x335bd4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x335bd4` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x335bd4` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x335bd4` | **PTRADD** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x335bf0` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000063, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 18 | `0x335bf0` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x335bf0` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x335bf0` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x335bf0` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x335bf0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x335bf0` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x335bf0` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0x335aa8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x335bf0` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x335c34` | **PIECE** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb0c, 4), (ram, 0xcdcb08, 4)` | Concatenate two values into a larger one |
| 27 | `0x335c34` | **COPY** | `(ram, 0xcdcb08, 4)` | `(const, 0x451c1cae, 4)` | Direct copy/assignment of a value |
| 28 | `0x335c34` | **COPY** | `(ram, 0xcdcb0c, 4)` | `(const, 0xc4d0cccc, 4)` | Direct copy/assignment of a value |
| 29 | `0x335c38` | **COPY** | `(ram, 0xcdcb10, 4)` | `(const, 0x41530a3d, 4)` | Direct copy/assignment of a value |
| 30 | `0x335c3c` | **PIECE** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb18, 4), (ram, 0xcdcb14, 4)` | Concatenate two values into a larger one |
| 31 | `0x335c3c` | **COPY** | `(ram, 0xcdcb14, 4)` | `(const, 0x451bfda4, 4)` | Direct copy/assignment of a value |
| 32 | `0x335c3c` | **COPY** | `(ram, 0xcdcb18, 4)` | `(const, 0xc4d0ed1e, 4)` | Direct copy/assignment of a value |
| 33 | `0x335c40` | **COPY** | `(ram, 0xcdcb1c, 4)` | `(const, 0x414e6666, 4)` | Direct copy/assignment of a value |
| 34 | `0x335c58` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100000db, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 35 | `0x335c58` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x335c58` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x335c58` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x335c58` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x335c58` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x335c58` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x335c58` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x335c6c` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000006b, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 43 | `0x335c6c` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x335c6c` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x335c6c` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x335c6c` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x335c6c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x335c6c` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x335c6c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0x335ad4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x335c6c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x335c80` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100000e3, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 52 | `0x335c80` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x335c80` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x335c80` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x335c80` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x335c80` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x335c80` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x335c80` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x335c94` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000073, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 60 | `0x335c94` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x335c94` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x335c94` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x335c94` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x335c94` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x335c94` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x335c94` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0x335b24, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x335c94` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x335ca8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x100000eb, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 69 | `0x335ca8` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x335ca8` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x335ca8` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x335ca8` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x335ca8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x335ca8` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x335ca8` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0xd16720, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x335cbc` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000007b, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 77 | `0x335cbc` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x335cbc` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x335cbc` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x335cbc` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x335cbc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x335cbc` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x335cbc` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0x335b74, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x335cbc` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x335cd0` | **COPY** | `(unique, 0x1000010b, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 86 | `0x335cd0` | **CAST** | `(ram, 0xd18340, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 87 | `0x335cdc` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000083, 8), (unique, 0x100000f3, 8),...` | Direct function call |
| 88 | `0x335cdc` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x335cdc` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x335cdc` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x335cdc` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x335cdc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x335cdc` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x335cdc` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0x612054, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x335cdc` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x335cdc` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(const, 0x0, 8), (const, 0xd18340, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x335cf0` | **COPY** | `(unique, 0x10000113, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 98 | `0x335cf0` | **CAST** | `(ram, 0xd18348, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 99 | `0x335cfc` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000008b, 8), (unique, 0x100000fb, 8),...` | Direct function call |
| 100 | `0x335cfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x335cfc` | **INDIRECT** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x335cfc` | **COPY** | `(ram, 0xcdcb08, 8)` | `(ram, 0xcdcb08, 8)` | Direct copy/assignment of a value |
| 103 | `0x335cfc` | **INDIRECT** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x335cfc` | **COPY** | `(ram, 0xcdcb10, 4)` | `(ram, 0xcdcb10, 4)` | Direct copy/assignment of a value |
| 105 | `0x335cfc` | **INDIRECT** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x335cfc` | **COPY** | `(ram, 0xcdcb14, 8)` | `(ram, 0xcdcb14, 8)` | Direct copy/assignment of a value |
| 107 | `0x335cfc` | **INDIRECT** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x335cfc` | **COPY** | `(ram, 0xcdcb1c, 4)` | `(ram, 0xcdcb1c, 4)` | Direct copy/assignment of a value |
| 109 | `0x335cfc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x335cfc` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 111 | `0x335cfc` | **INDIRECT** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x335cfc` | **COPY** | `(ram, 0xd18348, 8)` | `(ram, 0xd18348, 8)` | Direct copy/assignment of a value |
| 113 | `0x335cfc` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0x612054, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x335cfc` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x335cfc` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8), (const, 0xd18348, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 234 | Edges: 233

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x335bb4 | — |
| stmt_0 | StmtNode | call | 0x335bcc | 0 |
| expr_1 | ExprNode | None (ram, 0x32f2c0, 8), (unique, 0x100000c3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x335bcc | 1 |
| expr_3 | ExprNode | (ram, 0xcdcb08, 8) (ram, 0xcdcb08, 8), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x335bcc | 2 |
| expr_5 | ExprNode | (ram, 0xcdcb10, 4) (ram, 0xcdcb10, 4), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x335bcc | 3 |
| expr_7 | ExprNode | (ram, 0xcdcb14, 8) (ram, 0xcdcb14, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x335bcc | 4 |
| expr_9 | ExprNode | (ram, 0xcdcb1c, 4) (ram, 0xcdcb1c, 4), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x335bcc | 5 |
| expr_11 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x335bcc | 6 |
| expr_13 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x335bcc | 7 |
| expr_15 | ExprNode | (unique, 0x100000c3, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_16 | StmtNode | call | 0x335bd4 | 8 |
| expr_17 | ExprNode | None (ram, 0x32f2c0, 8), (unique, 0x100000d3, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x335bd4 | 9 |
| expr_19 | ExprNode | (ram, 0xcdcb08, 8) (ram, 0xcdcb08, 8), (const, 0x21, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x335bd4 | 10 |
| expr_21 | ExprNode | (ram, 0xcdcb10, 4) (ram, 0xcdcb10, 4), (const, 0x21, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x335bd4 | 11 |
| expr_23 | ExprNode | (ram, 0xcdcb14, 8) (ram, 0xcdcb14, 8), (const, 0x21, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x335bd4 | 12 |
| expr_25 | ExprNode | (ram, 0xcdcb1c, 4) (ram, 0xcdcb1c, 4), (const, 0x21, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x335bd4 | 13 |
| expr_27 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x21, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x335bd4 | 14 |
| expr_29 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x21, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x335bd4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000cb, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x335bd4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | call | 0x335bf0 | 17 |
| expr_35 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000063, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x335bf0 | 18 |
| expr_37 | ExprNode | (ram, 0xcdcb08, 8) (ram, 0xcdcb08, 8), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x335bf0 | 19 |
| expr_39 | ExprNode | (ram, 0xcdcb10, 4) (ram, 0xcdcb10, 4), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x335bf0 | 20 |
| expr_41 | ExprNode | (ram, 0xcdcb14, 8) (ram, 0xcdcb14, 8), (const, 0x35, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x335bf0 | 21 |
| expr_43 | ExprNode | (ram, 0xcdcb1c, 4) (ram, 0xcdcb1c, 4), (const, 0x35, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x335bf0 | 22 |
| expr_45 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x35, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x335bf0 | 23 |
| expr_47 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x35, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x335bf0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0x335aa8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x335bf0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x335c34 | 26 |
| expr_53 | ExprNode | (ram, 0xcdcb08, 8) (ram, 0xcdcb0c, 4), (ram, 0xcdcb08, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x335c34 | 27 |
| expr_55 | ExprNode | (ram, 0xcdcb08, 4) (const, 0x451c1cae, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x335c34 | 28 |
| expr_57 | ExprNode | (ram, 0xcdcb0c, 4) (const, 0xc4d0cccc, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x335c38 | 29 |
| expr_59 | ExprNode | (ram, 0xcdcb10, 4) (const, 0x41530a3d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x335c3c | 30 |
| expr_61 | ExprNode | (ram, 0xcdcb14, 8) (ram, 0xcdcb18, 4), (ram, 0xcdcb14, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x335c3c | 31 |
| expr_63 | ExprNode | (ram, 0xcdcb14, 4) (const, 0x451bfda4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x335c3c | 32 |
| expr_65 | ExprNode | (ram, 0xcdcb18, 4) (const, 0xc4d0ed1e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x335c40 | 33 |
| expr_67 | ExprNode | (ram, 0xcdcb1c, 4) (const, 0x414e6666, 4) | — | — |
| stmt_68 | StmtNode | call | 0x335c58 | 34 |
| expr_69 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x100000db, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x335c58 | 35 |
| expr_71 | ExprNode | (ram, 0xcdcb08, 8) (ram, 0xcdcb08, 8), (const, 0x64, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x335c58 | 36 |
| expr_73 | ExprNode | (ram, 0xcdcb10, 4) (ram, 0xcdcb10, 4), (const, 0x64, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x335c58 | 37 |
| expr_75 | ExprNode | (ram, 0xcdcb14, 8) (ram, 0xcdcb14, 8), (const, 0x64, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x335c58 | 38 |
| expr_77 | ExprNode | (ram, 0xcdcb1c, 4) (ram, 0xcdcb1c, 4), (const, 0x64, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x335c58 | 39 |
| expr_79 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x64, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x335c58 | 40 |
| expr_81 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x64, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x335c58 | 41 |
| expr_83 | ExprNode | (unique, 0x100000db, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_84 | StmtNode | call | 0x335c6c | 42 |
| expr_85 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000006b, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x335c6c | 43 |
| expr_87 | ExprNode | (ram, 0xcdcb08, 8) (ram, 0xcdcb08, 8), (const, 0x70, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x335c6c | 44 |
| expr_89 | ExprNode | (ram, 0xcdcb10, 4) (ram, 0xcdcb10, 4), (const, 0x70, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x335c6c | 45 |
| expr_91 | ExprNode | (ram, 0xcdcb14, 8) (ram, 0xcdcb14, 8), (const, 0x70, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x335c6c | 46 |
| expr_93 | ExprNode | (ram, 0xcdcb1c, 4) (ram, 0xcdcb1c, 4), (const, 0x70, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x335c6c | 47 |
| expr_95 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x70, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x335c6c | 48 |
| expr_97 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x70, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x335c6c | 49 |
| expr_99 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0x335ad4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x335c6c | 50 |
| expr_101 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_102 | StmtNode | call | 0x335c80 | 51 |
| expr_103 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x100000e3, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_104 | StmtNode | assignment | 0x335c80 | 52 |
| expr_105 | ExprNode | (ram, 0xcdcb08, 8) (ram, 0xcdcb08, 8), (const, 0x7a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x335c80 | 53 |
| expr_107 | ExprNode | (ram, 0xcdcb10, 4) (ram, 0xcdcb10, 4), (const, 0x7a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x335c80 | 54 |
| expr_109 | ExprNode | (ram, 0xcdcb14, 8) (ram, 0xcdcb14, 8), (const, 0x7a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x335c80 | 55 |
| expr_111 | ExprNode | (ram, 0xcdcb1c, 4) (ram, 0xcdcb1c, 4), (const, 0x7a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x335c80 | 56 |
| expr_113 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x7a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x335c80 | 57 |
| expr_115 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x7a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x335c80 | 58 |
| expr_117 | ExprNode | (unique, 0x100000e3, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_118 | StmtNode | call | 0x335c94 | 59 |
| expr_119 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000073, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x335c94 | 60 |
| expr_121 | ExprNode | (ram, 0xcdcb08, 8) (ram, 0xcdcb08, 8), (const, 0x86, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x335c94 | 61 |
| expr_123 | ExprNode | (ram, 0xcdcb10, 4) (ram, 0xcdcb10, 4), (const, 0x86, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x335c94 | 62 |
| expr_125 | ExprNode | (ram, 0xcdcb14, 8) (ram, 0xcdcb14, 8), (const, 0x86, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x335c94 | 63 |
| expr_127 | ExprNode | (ram, 0xcdcb1c, 4) (ram, 0xcdcb1c, 4), (const, 0x86, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x335c94 | 64 |
| expr_129 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x86, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x335c94 | 65 |
| expr_131 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x86, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x335c94 | 66 |
| expr_133 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0x335b24, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x335c94 | 67 |
| expr_135 | ExprNode | (unique, 0x100000b3, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_136 | StmtNode | call | 0x335ca8 | 68 |
| expr_137 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x100000eb, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_138 | StmtNode | assignment | 0x335ca8 | 69 |
| expr_139 | ExprNode | (ram, 0xcdcb08, 8) (ram, 0xcdcb08, 8), (const, 0x8e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x335ca8 | 70 |
| expr_141 | ExprNode | (ram, 0xcdcb10, 4) (ram, 0xcdcb10, 4), (const, 0x8e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x335ca8 | 71 |
| expr_143 | ExprNode | (ram, 0xcdcb14, 8) (ram, 0xcdcb14, 8), (const, 0x8e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x335ca8 | 72 |
| expr_145 | ExprNode | (ram, 0xcdcb1c, 4) (ram, 0xcdcb1c, 4), (const, 0x8e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x335ca8 | 73 |
| expr_147 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x8e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x335ca8 | 74 |
| expr_149 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x8e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x335ca8 | 75 |
| expr_151 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0xd16720, 8) | — | — |
| stmt_152 | StmtNode | call | 0x335cbc | 76 |
| expr_153 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000007b, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x335cbc | 77 |
| expr_155 | ExprNode | (ram, 0xcdcb08, 8) (ram, 0xcdcb08, 8), (const, 0x9a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x335cbc | 78 |
| expr_157 | ExprNode | (ram, 0xcdcb10, 4) (ram, 0xcdcb10, 4), (const, 0x9a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x335cbc | 79 |
| expr_159 | ExprNode | (ram, 0xcdcb14, 8) (ram, 0xcdcb14, 8), (const, 0x9a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x335cbc | 80 |
| expr_161 | ExprNode | (ram, 0xcdcb1c, 4) (ram, 0xcdcb1c, 4), (const, 0x9a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x335cbc | 81 |
| expr_163 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0x9a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x335cbc | 82 |
| expr_165 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0x9a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x335cbc | 83 |
| expr_167 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0x335b74, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x335cbc | 84 |
| expr_169 | ExprNode | (unique, 0x100000bb, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x335cd0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000010b, 8) (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x335cd0 | 86 |
| expr_173 | ExprNode | (ram, 0xd18340, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_174 | StmtNode | call | 0x335cdc | 87 |
| expr_175 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000083, 8), (unique, 0x100000f3, 8), (u... | — | — |
| stmt_176 | StmtNode | assignment | 0x335cdc | 88 |
| expr_177 | ExprNode | (ram, 0xcdcb08, 8) (ram, 0xcdcb08, 8), (const, 0xa7, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x335cdc | 89 |
| expr_179 | ExprNode | (ram, 0xcdcb10, 4) (ram, 0xcdcb10, 4), (const, 0xa7, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x335cdc | 90 |
| expr_181 | ExprNode | (ram, 0xcdcb14, 8) (ram, 0xcdcb14, 8), (const, 0xa7, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x335cdc | 91 |
| expr_183 | ExprNode | (ram, 0xcdcb1c, 4) (ram, 0xcdcb1c, 4), (const, 0xa7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x335cdc | 92 |
| expr_185 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xa7, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x335cdc | 93 |
| expr_187 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0xa7, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x335cdc | 94 |
| expr_189 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0x612054, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x335cdc | 95 |
| expr_191 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x335cdc | 96 |
| expr_193 | ExprNode | (unique, 0x100000f3, 8) (const, 0x0, 8), (const, 0xd18340, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x335cf0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000113, 8) (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x335cf0 | 98 |
| expr_197 | ExprNode | (ram, 0xd18348, 8) (unique, 0x10000113, 8) | — | — |
| stmt_198 | StmtNode | call | 0x335cfc | 99 |
| expr_199 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000008b, 8), (unique, 0x100000fb, 8), (u... | — | — |
| stmt_200 | StmtNode | return | 0x335cfc | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x335cfc | 101 |
| expr_203 | ExprNode | (ram, 0xcdcb08, 8) (ram, 0xcdcb08, 8), (const, 0xbd, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x335cfc | 102 |
| expr_205 | ExprNode | (ram, 0xcdcb08, 8) (ram, 0xcdcb08, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x335cfc | 103 |
| expr_207 | ExprNode | (ram, 0xcdcb10, 4) (ram, 0xcdcb10, 4), (const, 0xbd, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x335cfc | 104 |
| expr_209 | ExprNode | (ram, 0xcdcb10, 4) (ram, 0xcdcb10, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x335cfc | 105 |
| expr_211 | ExprNode | (ram, 0xcdcb14, 8) (ram, 0xcdcb14, 8), (const, 0xbd, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x335cfc | 106 |
| expr_213 | ExprNode | (ram, 0xcdcb14, 8) (ram, 0xcdcb14, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x335cfc | 107 |
| expr_215 | ExprNode | (ram, 0xcdcb1c, 4) (ram, 0xcdcb1c, 4), (const, 0xbd, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x335cfc | 108 |
| expr_217 | ExprNode | (ram, 0xcdcb1c, 4) (ram, 0xcdcb1c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x335cfc | 109 |
| expr_219 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8), (const, 0xbd, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x335cfc | 110 |
| expr_221 | ExprNode | (ram, 0xd18340, 8) (ram, 0xd18340, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x335cfc | 111 |
| expr_223 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8), (const, 0xbd, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x335cfc | 112 |
| expr_225 | ExprNode | (ram, 0xd18348, 8) (ram, 0xd18348, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x335cfc | 113 |
| expr_227 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0x612054, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x335cfc | 114 |
| expr_229 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x335cfc | 115 |
| expr_231 | ExprNode | (unique, 0x100000fb, 8) (const, 0x0, 8), (const, 0xd18348, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x335bcc | (ram, 0x32f2c0, 8)((unique, 0x100000c3, 8)) |  | (ram, 0x32f2c0, 8), (unique, 0x100000c3, 8) | inferred |
| 1 | 0x335bcc | (ram, 0xcdcb08, 8) = indirect((ram, 0xcdcb08, 8), (const, 0x18, 4)) | (ram, 0xcdcb08, 8) | (ram, 0xcdcb08, 8), (const, 0x18, 4) | inferred |
| 2 | 0x335bcc | (ram, 0xcdcb10, 4) = indirect((ram, 0xcdcb10, 4), (const, 0x18, 4)) | (ram, 0xcdcb10, 4) | (ram, 0xcdcb10, 4), (const, 0x18, 4) | inferred |
| 3 | 0x335bcc | (ram, 0xcdcb14, 8) = indirect((ram, 0xcdcb14, 8), (const, 0x18, 4)) | (ram, 0xcdcb14, 8) | (ram, 0xcdcb14, 8), (const, 0x18, 4) | inferred |
| 4 | 0x335bcc | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x18, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x18, 4) | inferred |
| 5 | 0x335bcc | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x18, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x18, 4) | inferred |
| 6 | 0x335bcc | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x18, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x18, 4) | inferred |
| 7 | 0x335bcc | (unique, 0x100000c3, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100000c3, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 8 | 0x335bd4 | (ram, 0x32f2c0, 8)((unique, 0x100000d3, 8)) |  | (ram, 0x32f2c0, 8), (unique, 0x100000d3, 8) | inferred |
| 9 | 0x335bd4 | (ram, 0xcdcb08, 8) = indirect((ram, 0xcdcb08, 8), (const, 0x21, 4)) | (ram, 0xcdcb08, 8) | (ram, 0xcdcb08, 8), (const, 0x21, 4) | inferred |
| 10 | 0x335bd4 | (ram, 0xcdcb10, 4) = indirect((ram, 0xcdcb10, 4), (const, 0x21, 4)) | (ram, 0xcdcb10, 4) | (ram, 0xcdcb10, 4), (const, 0x21, 4) | inferred |
| 11 | 0x335bd4 | (ram, 0xcdcb14, 8) = indirect((ram, 0xcdcb14, 8), (const, 0x21, 4)) | (ram, 0xcdcb14, 8) | (ram, 0xcdcb14, 8), (const, 0x21, 4) | inferred |
| 12 | 0x335bd4 | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x21, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x21, 4) | inferred |
| 13 | 0x335bd4 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x21, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x21, 4) | inferred |
| 14 | 0x335bd4 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x21, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x21, 4) | inferred |
| 15 | 0x335bd4 | (unique, 0x100000cb, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100000cb, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 16 | 0x335bd4 | (unique, 0x100000d3, 8) = ptradd((unique, 0x100000cb, 8), (const, 0x1, 8), (const, 0x1d8, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x1, 8), (const, 0x1d8, 8) | inferred |
| 17 | 0x335bf0 | (ram, 0x326810, 8)((unique, 0x10000063, 8), (const, 0x0, 8), (unique, 0x100000a3, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000063, 8), (const, 0x0, 8), (uniq... | inferred |
| 18 | 0x335bf0 | (ram, 0xcdcb08, 8) = indirect((ram, 0xcdcb08, 8), (const, 0x35, 4)) | (ram, 0xcdcb08, 8) | (ram, 0xcdcb08, 8), (const, 0x35, 4) | inferred |
| 19 | 0x335bf0 | (ram, 0xcdcb10, 4) = indirect((ram, 0xcdcb10, 4), (const, 0x35, 4)) | (ram, 0xcdcb10, 4) | (ram, 0xcdcb10, 4), (const, 0x35, 4) | inferred |
| 20 | 0x335bf0 | (ram, 0xcdcb14, 8) = indirect((ram, 0xcdcb14, 8), (const, 0x35, 4)) | (ram, 0xcdcb14, 8) | (ram, 0xcdcb14, 8), (const, 0x35, 4) | inferred |
| 21 | 0x335bf0 | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x35, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x35, 4) | inferred |
| 22 | 0x335bf0 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x35, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x35, 4) | inferred |
| 23 | 0x335bf0 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x35, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x35, 4) | inferred |
| 24 | 0x335bf0 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0x335aa8, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0x335aa8, 8) | inferred |
| 25 | 0x335bf0 | (unique, 0x100000a3, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 26 | 0x335c34 | (ram, 0xcdcb08, 8) = piece((ram, 0xcdcb0c, 4), (ram, 0xcdcb08, 4)) | (ram, 0xcdcb08, 8) | (ram, 0xcdcb0c, 4), (ram, 0xcdcb08, 4) | inferred |
| 27 | 0x335c34 | (ram, 0xcdcb08, 4) = copy((const, 0x451c1cae, 4)) | (ram, 0xcdcb08, 4) | (const, 0x451c1cae, 4) | inferred |
| 28 | 0x335c34 | (ram, 0xcdcb0c, 4) = copy((const, 0xc4d0cccc, 4)) | (ram, 0xcdcb0c, 4) | (const, 0xc4d0cccc, 4) | inferred |
| 29 | 0x335c38 | (ram, 0xcdcb10, 4) = copy((const, 0x41530a3d, 4)) | (ram, 0xcdcb10, 4) | (const, 0x41530a3d, 4) | inferred |
| 30 | 0x335c3c | (ram, 0xcdcb14, 8) = piece((ram, 0xcdcb18, 4), (ram, 0xcdcb14, 4)) | (ram, 0xcdcb14, 8) | (ram, 0xcdcb18, 4), (ram, 0xcdcb14, 4) | inferred |
| 31 | 0x335c3c | (ram, 0xcdcb14, 4) = copy((const, 0x451bfda4, 4)) | (ram, 0xcdcb14, 4) | (const, 0x451bfda4, 4) | inferred |
| 32 | 0x335c3c | (ram, 0xcdcb18, 4) = copy((const, 0xc4d0ed1e, 4)) | (ram, 0xcdcb18, 4) | (const, 0xc4d0ed1e, 4) | inferred |
| 33 | 0x335c40 | (ram, 0xcdcb1c, 4) = copy((const, 0x414e6666, 4)) | (ram, 0xcdcb1c, 4) | (const, 0x414e6666, 4) | inferred |
| 34 | 0x335c58 | (ram, 0x31fff0, 8)((unique, 0x100000db, 8), (const, 0x0, 4), (const, 0x38400, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100000db, 8), (const, 0x0, 4), (cons... | inferred |
| 35 | 0x335c58 | (ram, 0xcdcb08, 8) = indirect((ram, 0xcdcb08, 8), (const, 0x64, 4)) | (ram, 0xcdcb08, 8) | (ram, 0xcdcb08, 8), (const, 0x64, 4) | inferred |
| 36 | 0x335c58 | (ram, 0xcdcb10, 4) = indirect((ram, 0xcdcb10, 4), (const, 0x64, 4)) | (ram, 0xcdcb10, 4) | (ram, 0xcdcb10, 4), (const, 0x64, 4) | inferred |
| 37 | 0x335c58 | (ram, 0xcdcb14, 8) = indirect((ram, 0xcdcb14, 8), (const, 0x64, 4)) | (ram, 0xcdcb14, 8) | (ram, 0xcdcb14, 8), (const, 0x64, 4) | inferred |
| 38 | 0x335c58 | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x64, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x64, 4) | inferred |
| 39 | 0x335c58 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x64, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x64, 4) | inferred |
| 40 | 0x335c58 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x64, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x64, 4) | inferred |
| 41 | 0x335c58 | (unique, 0x100000db, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100000db, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 42 | 0x335c6c | (ram, 0x326810, 8)((unique, 0x1000006b, 8), (const, 0x0, 8), (unique, 0x100000ab, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000006b, 8), (const, 0x0, 8), (uniq... | inferred |
| 43 | 0x335c6c | (ram, 0xcdcb08, 8) = indirect((ram, 0xcdcb08, 8), (const, 0x70, 4)) | (ram, 0xcdcb08, 8) | (ram, 0xcdcb08, 8), (const, 0x70, 4) | inferred |
| 44 | 0x335c6c | (ram, 0xcdcb10, 4) = indirect((ram, 0xcdcb10, 4), (const, 0x70, 4)) | (ram, 0xcdcb10, 4) | (ram, 0xcdcb10, 4), (const, 0x70, 4) | inferred |
| 45 | 0x335c6c | (ram, 0xcdcb14, 8) = indirect((ram, 0xcdcb14, 8), (const, 0x70, 4)) | (ram, 0xcdcb14, 8) | (ram, 0xcdcb14, 8), (const, 0x70, 4) | inferred |
| 46 | 0x335c6c | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x70, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x70, 4) | inferred |
| 47 | 0x335c6c | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x70, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x70, 4) | inferred |
| 48 | 0x335c6c | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x70, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x70, 4) | inferred |
| 49 | 0x335c6c | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0x335ad4, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0x335ad4, 8) | inferred |
| 50 | 0x335c6c | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 51 | 0x335c80 | (ram, 0x31fff0, 8)((unique, 0x100000e3, 8), (const, 0x0, 4), (const, 0x1800, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100000e3, 8), (const, 0x0, 4), (cons... | inferred |
| 52 | 0x335c80 | (ram, 0xcdcb08, 8) = indirect((ram, 0xcdcb08, 8), (const, 0x7a, 4)) | (ram, 0xcdcb08, 8) | (ram, 0xcdcb08, 8), (const, 0x7a, 4) | inferred |
| 53 | 0x335c80 | (ram, 0xcdcb10, 4) = indirect((ram, 0xcdcb10, 4), (const, 0x7a, 4)) | (ram, 0xcdcb10, 4) | (ram, 0xcdcb10, 4), (const, 0x7a, 4) | inferred |
| 54 | 0x335c80 | (ram, 0xcdcb14, 8) = indirect((ram, 0xcdcb14, 8), (const, 0x7a, 4)) | (ram, 0xcdcb14, 8) | (ram, 0xcdcb14, 8), (const, 0x7a, 4) | inferred |
| 55 | 0x335c80 | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x7a, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x7a, 4) | inferred |
| 56 | 0x335c80 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x7a, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x7a, 4) | inferred |
| 57 | 0x335c80 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x7a, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x7a, 4) | inferred |
| 58 | 0x335c80 | (unique, 0x100000e3, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000e3, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 59 | 0x335c94 | (ram, 0x326810, 8)((unique, 0x10000073, 8), (const, 0x0, 8), (unique, 0x100000b3, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000073, 8), (const, 0x0, 8), (uniq... | inferred |
| 60 | 0x335c94 | (ram, 0xcdcb08, 8) = indirect((ram, 0xcdcb08, 8), (const, 0x86, 4)) | (ram, 0xcdcb08, 8) | (ram, 0xcdcb08, 8), (const, 0x86, 4) | inferred |
| 61 | 0x335c94 | (ram, 0xcdcb10, 4) = indirect((ram, 0xcdcb10, 4), (const, 0x86, 4)) | (ram, 0xcdcb10, 4) | (ram, 0xcdcb10, 4), (const, 0x86, 4) | inferred |
| 62 | 0x335c94 | (ram, 0xcdcb14, 8) = indirect((ram, 0xcdcb14, 8), (const, 0x86, 4)) | (ram, 0xcdcb14, 8) | (ram, 0xcdcb14, 8), (const, 0x86, 4) | inferred |
| 63 | 0x335c94 | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x86, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x86, 4) | inferred |
| 64 | 0x335c94 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x86, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x86, 4) | inferred |
| 65 | 0x335c94 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x86, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x86, 4) | inferred |
| 66 | 0x335c94 | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0x335b24, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0x335b24, 8) | inferred |
| 67 | 0x335c94 | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 68 | 0x335ca8 | (ram, 0x31fff0, 8)((unique, 0x100000eb, 8), (const, 0x0, 4), (const, 0x1c20, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x100000eb, 8), (const, 0x0, 4), (cons... | inferred |
| 69 | 0x335ca8 | (ram, 0xcdcb08, 8) = indirect((ram, 0xcdcb08, 8), (const, 0x8e, 4)) | (ram, 0xcdcb08, 8) | (ram, 0xcdcb08, 8), (const, 0x8e, 4) | inferred |
| 70 | 0x335ca8 | (ram, 0xcdcb10, 4) = indirect((ram, 0xcdcb10, 4), (const, 0x8e, 4)) | (ram, 0xcdcb10, 4) | (ram, 0xcdcb10, 4), (const, 0x8e, 4) | inferred |
| 71 | 0x335ca8 | (ram, 0xcdcb14, 8) = indirect((ram, 0xcdcb14, 8), (const, 0x8e, 4)) | (ram, 0xcdcb14, 8) | (ram, 0xcdcb14, 8), (const, 0x8e, 4) | inferred |
| 72 | 0x335ca8 | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x8e, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x8e, 4) | inferred |
| 73 | 0x335ca8 | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x8e, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x8e, 4) | inferred |
| 74 | 0x335ca8 | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x8e, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x8e, 4) | inferred |
| 75 | 0x335ca8 | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0xd16720, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0xd16720, 8) | inferred |
| 76 | 0x335cbc | (ram, 0x326810, 8)((unique, 0x1000007b, 8), (const, 0x0, 8), (unique, 0x100000bb, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000007b, 8), (const, 0x0, 8), (uniq... | inferred |
| 77 | 0x335cbc | (ram, 0xcdcb08, 8) = indirect((ram, 0xcdcb08, 8), (const, 0x9a, 4)) | (ram, 0xcdcb08, 8) | (ram, 0xcdcb08, 8), (const, 0x9a, 4) | inferred |
| 78 | 0x335cbc | (ram, 0xcdcb10, 4) = indirect((ram, 0xcdcb10, 4), (const, 0x9a, 4)) | (ram, 0xcdcb10, 4) | (ram, 0xcdcb10, 4), (const, 0x9a, 4) | inferred |
| 79 | 0x335cbc | (ram, 0xcdcb14, 8) = indirect((ram, 0xcdcb14, 8), (const, 0x9a, 4)) | (ram, 0xcdcb14, 8) | (ram, 0xcdcb14, 8), (const, 0x9a, 4) | inferred |
| 80 | 0x335cbc | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0x9a, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0x9a, 4) | inferred |
| 81 | 0x335cbc | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0x9a, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0x9a, 4) | inferred |
| 82 | 0x335cbc | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0x9a, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0x9a, 4) | inferred |
| 83 | 0x335cbc | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0x335b74, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0x335b74, 8) | inferred |
| 84 | 0x335cbc | (unique, 0x100000bb, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x100000bb, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 85 | 0x335cd0 | (unique, 0x1000010b, 8) = copy((const, 0x0, 8)) | (unique, 0x1000010b, 8) | (const, 0x0, 8) | inferred |
| 86 | 0x335cd0 | (ram, 0xd18340, 8) = cast((unique, 0x1000010b, 8)) | (ram, 0xd18340, 8) | (unique, 0x1000010b, 8) | inferred |
| 87 | 0x335cdc | (ram, 0x326810, 8)((unique, 0x10000083, 8), (unique, 0x100000f3, 8), (unique, 0x10000093, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000083, 8), (unique, 0x100000f3, 8... | inferred |
| 88 | 0x335cdc | (ram, 0xcdcb08, 8) = indirect((ram, 0xcdcb08, 8), (const, 0xa7, 4)) | (ram, 0xcdcb08, 8) | (ram, 0xcdcb08, 8), (const, 0xa7, 4) | inferred |
| 89 | 0x335cdc | (ram, 0xcdcb10, 4) = indirect((ram, 0xcdcb10, 4), (const, 0xa7, 4)) | (ram, 0xcdcb10, 4) | (ram, 0xcdcb10, 4), (const, 0xa7, 4) | inferred |
| 90 | 0x335cdc | (ram, 0xcdcb14, 8) = indirect((ram, 0xcdcb14, 8), (const, 0xa7, 4)) | (ram, 0xcdcb14, 8) | (ram, 0xcdcb14, 8), (const, 0xa7, 4) | inferred |
| 91 | 0x335cdc | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0xa7, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0xa7, 4) | inferred |
| 92 | 0x335cdc | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xa7, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xa7, 4) | inferred |
| 93 | 0x335cdc | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0xa7, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0xa7, 4) | inferred |
| 94 | 0x335cdc | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0x612054, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0x612054, 8) | inferred |
| 95 | 0x335cdc | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 96 | 0x335cdc | (unique, 0x100000f3, 8) = ptrsub((const, 0x0, 8), (const, 0xd18340, 8)) | (unique, 0x100000f3, 8) | (const, 0x0, 8), (const, 0xd18340, 8) | inferred |
| 97 | 0x335cf0 | (unique, 0x10000113, 8) = copy((const, 0x0, 8)) | (unique, 0x10000113, 8) | (const, 0x0, 8) | inferred |
| 98 | 0x335cf0 | (ram, 0xd18348, 8) = cast((unique, 0x10000113, 8)) | (ram, 0xd18348, 8) | (unique, 0x10000113, 8) | inferred |
| 99 | 0x335cfc | (ram, 0x326810, 8)((unique, 0x1000008b, 8), (unique, 0x100000fb, 8), (unique, 0x1000009b, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000008b, 8), (unique, 0x100000fb, 8... | inferred |
| 100 | 0x335cfc | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x335cfc | (ram, 0xcdcb08, 8) = indirect((ram, 0xcdcb08, 8), (const, 0xbd, 4)) | (ram, 0xcdcb08, 8) | (ram, 0xcdcb08, 8), (const, 0xbd, 4) | inferred |
| 102 | 0x335cfc | (ram, 0xcdcb08, 8) = copy((ram, 0xcdcb08, 8)) | (ram, 0xcdcb08, 8) | (ram, 0xcdcb08, 8) | inferred |
| 103 | 0x335cfc | (ram, 0xcdcb10, 4) = indirect((ram, 0xcdcb10, 4), (const, 0xbd, 4)) | (ram, 0xcdcb10, 4) | (ram, 0xcdcb10, 4), (const, 0xbd, 4) | inferred |
| 104 | 0x335cfc | (ram, 0xcdcb10, 4) = copy((ram, 0xcdcb10, 4)) | (ram, 0xcdcb10, 4) | (ram, 0xcdcb10, 4) | inferred |
| 105 | 0x335cfc | (ram, 0xcdcb14, 8) = indirect((ram, 0xcdcb14, 8), (const, 0xbd, 4)) | (ram, 0xcdcb14, 8) | (ram, 0xcdcb14, 8), (const, 0xbd, 4) | inferred |
| 106 | 0x335cfc | (ram, 0xcdcb14, 8) = copy((ram, 0xcdcb14, 8)) | (ram, 0xcdcb14, 8) | (ram, 0xcdcb14, 8) | inferred |
| 107 | 0x335cfc | (ram, 0xcdcb1c, 4) = indirect((ram, 0xcdcb1c, 4), (const, 0xbd, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4), (const, 0xbd, 4) | inferred |
| 108 | 0x335cfc | (ram, 0xcdcb1c, 4) = copy((ram, 0xcdcb1c, 4)) | (ram, 0xcdcb1c, 4) | (ram, 0xcdcb1c, 4) | inferred |
| 109 | 0x335cfc | (ram, 0xd18340, 8) = indirect((ram, 0xd18340, 8), (const, 0xbd, 4)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8), (const, 0xbd, 4) | inferred |
| 110 | 0x335cfc | (ram, 0xd18340, 8) = copy((ram, 0xd18340, 8)) | (ram, 0xd18340, 8) | (ram, 0xd18340, 8) | inferred |
| 111 | 0x335cfc | (ram, 0xd18348, 8) = indirect((ram, 0xd18348, 8), (const, 0xbd, 4)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8), (const, 0xbd, 4) | inferred |
| 112 | 0x335cfc | (ram, 0xd18348, 8) = copy((ram, 0xd18348, 8)) | (ram, 0xd18348, 8) | (ram, 0xd18348, 8) | inferred |
| 113 | 0x335cfc | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0x612054, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0x612054, 8) | inferred |
| 114 | 0x335cfc | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 115 | 0x335cfc | (unique, 0x100000fb, 8) = ptrsub((const, 0x0, 8), (const, 0xd18348, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8), (const, 0xd18348, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x335bb4\n0x335cfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x335bb4 | 0x335cfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x335bb4\n0x335cff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x335bb4 | 0x335cff | 83 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f2c0, 8) |
| call_arg | callee: (ram, 0x32f2c0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_World_cpp["_GLOBAL__sub_I_World.cpp"]
    CPlayerInfo_callee["CPlayerInfo"]
    _GLOBAL__sub_I_World_cpp -->|"call"| CPlayerInfo_callee
    CPlayerInfo_callee["CPlayerInfo"]
    _GLOBAL__sub_I_World_cpp -->|"call"| CPlayerInfo_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_World_cpp -->|"call"| __cxa_atexit_callee
    memset_callee["memset"]
    _GLOBAL__sub_I_World_cpp -->|"call"| memset_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_World_cpp -->|"call"| __cxa_atexit_callee
    memset_callee["memset"]
    _GLOBAL__sub_I_World_cpp -->|"call"| memset_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_World_cpp -->|"call"| __cxa_atexit_callee
    memset_callee["memset"]
    _GLOBAL__sub_I_World_cpp -->|"call"| memset_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_World_cpp -->|"call"| __cxa_atexit_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_World_cpp -->|"call"| __cxa_atexit_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_World_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPlayerInfo` | `CPlayerInfo` | `0x32f2c0` | `0x335bcc` | No | Yes | CPlayerInfo |
| `CPlayerInfo` | `CPlayerInfo` | `0x32f2c0` | `0x335bd4` | No | Yes | CPlayerInfo |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x335bf0` | No | Yes | __cxa_atexit |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x335c58` | No | Yes | memset |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x335c6c` | No | Yes | __cxa_atexit |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x335c80` | No | Yes | memset |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x335c94` | No | Yes | __cxa_atexit |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x335ca8` | No | Yes | memset |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x335cbc` | No | Yes | __cxa_atexit |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x335cdc` | No | Yes | __cxa_atexit |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x335cfc` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921ba8` | — | — | DATA | No | Yes |
| `0x866a18` | — | — | INDIRECTION | No | Yes |
| `0x8d5e38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_World.cpp | — | WRITE | Yes | Yes |
