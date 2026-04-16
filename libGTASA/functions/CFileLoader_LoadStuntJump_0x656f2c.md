# Function: `LoadStuntJump`

> **Qualified Name:** `CFileLoader::LoadStuntJump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x656f2c` |
| **Signature** | `void LoadStuntJump(char * pLine)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x656f2c` .. `0x656fff` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:2562
DWARF DIE: c09310
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x656f2c
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadStuntJump(char * pLine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: AddOne @ 0x324980 | CStuntJumpManager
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
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: /DWARF/stuntjump.h/CBoundBox
pack()
Structure CBoundBox {
   0   CVector   12   m_vecMin   ""
   12  | /DWARF/stuntjump.h/CBoundBox
pack()
Structure CBoundBox {
   0   CVector   12   m_vecMin   ""
   12   CVector   12   m_vecMax   ""
}
Length: 24 Alignment: 4
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 */

/* FileLoader_overlay.cpp:2562
   DWARF DIE: c09310
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadStuntJump(char *pLine)

{
  int iVar1;
  CVector local_90;
  CBoundBox local_80;
  CBoundBox local_68;
  int32 local_50;
  RwReal local_4c;
  RwReal RStack_48;
  RwReal local_44;
  RwReal RStack_40;
  RwReal local_3c;
  RwReal RStack_38;
  RwReal local_34;
  RwReal RStack_30;
  RwReal local_2c;
  RwReal RStack_28;
  RwReal local_24;
  RwReal RStack_20;
  RwReal local_1c;
  RwReal local_18;
  RwReal RStack_14;
  
                    /* Unresolved local var: int32 iScore@[???]
                       Unresolved local var: float fCamZ@[???]
                       Unresolved local var: float fCamY@[???]
                       Unresolved local var: float fCamX@[???]
                       Unresolved local var: float fEndMaxZ@[???]
                       Unresolved local var: float fEndMaxY@[???]
                       Unresolved local var: float fEndMaxX@[???]
                       Unresolved local var: float fEndMinZ@[???]
                       Unresolved local var: float fEndMinY@[???]
                       Unresolved local var: float fEndMinX@[???]
                       Unresolved local var: float fStartMaxZ@[???]
                       Unresolved local var: float fStartMaxY@[???]
                       Unresolved local var: float fStartMaxX@[???]
                       Unresolved local var: float fStartMinZ@[???]
                       Unresolved local var: float fStartMinY@[???]
                       Unresolved local var: float fStartMinX@[???] */
  iVar1 = sscanf(pLine,"%f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %d",(double *)&RStack_20,
                 (double *)&local_24,(double *)&RStack_28,(double *)&local_2c,(double *)&RStack_30,
                 (double *)&local_34,(double *)&RStack_38,(double *)&local_3c,(double *)&RStack_40,
                 (double *)&local_44,(double *)&RStack_48,(double *)&local_4c,(double *)&RStack_14,
                 (double *)&local_18,(double *)&local_1c,&local_50);
  if (iVar1 == 0x10) {
                    /* Begin: inline void CBoundBox(CBoundBox * this, CVector vecMin, CVector
                       vecMax) */
    local_68.m_vecMin.super_RwV3d.x = RStack_20;
    local_68.m_vecMin.super_RwV3d.y = local_24;
    local_68.m_vecMin.super_RwV3d.z = RStack_28;
    local_68.m_vecMax.super_RwV3d.x = local_2c;
    local_68.m_vecMax.super_RwV3d.y = RStack_30;
    local_68.m_vecMax.super_RwV3d.z = local_34;
                    /* Begin: inline void CBoundBox(CBoundBox * this, CVector vecMin, CVector
                       vecMax) */
    local_80.m_vecMin.super_RwV3d.x = RStack_38;
    local_80.m_vecMin.super_RwV3d.y = local_3c;
    local_80.m_vecMin.super_RwV3d.z = RStack_40;
    local_80.m_vecMax.super_RwV3d.x = local_44;
    local_80.m_vecMax.super_RwV3d.y = RStack_48;
    local_80.m_vecMax.super_RwV3d.z = local_4c;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_90.super_RwV3d.x = RStack_14;
    local_90.super_RwV3d.y = local_18;
    local_90.super_RwV3d.z = local_1c;
    CStuntJumpManager::AddOne(&local_68,&local_80,&local_90,local_50);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x656f3c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x656f40` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x656f44` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x656f48` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x656f4c` | **PTRSUB** | `(register, 0x4060, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x656f50` | **PTRSUB** | `(register, 0x4068, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x656f54` | **PTRSUB** | `(register, 0x4070, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x656f58` | **PTRSUB** | `(register, 0x4078, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x656f5c` | **PTRSUB** | `(register, 0x4080, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x656f60` | **PTRSUB** | `(register, 0x4088, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x656f68` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x656f6c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x656f70` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x656f74` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x656f78` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x656f7c` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x656f94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000146, 8), (...` | Direct function call |
| 17 | `0x656f94` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x656f94` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x656f94` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x656f94` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x656f94` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x656f94` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x656f94` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x656f94` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x656f94` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x656f94` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x656f94` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x656f94` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x656f94` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x656f94` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x656f94` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x656f94` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x656f94` | **COPY** | `(unique, 0x10000146, 8)` | `(const, 0x862e52, 8)` | Direct copy/assignment of a value |
| 34 | `0x656f94` | **CAST** | `(unique, 0x100001e6, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 35 | `0x656f94` | **CAST** | `(unique, 0x100001ee, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 36 | `0x656f94` | **CAST** | `(unique, 0x100001f6, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 37 | `0x656f94` | **CAST** | `(unique, 0x100001fe, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 38 | `0x656f94` | **CAST** | `(unique, 0x10000206, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 39 | `0x656f94` | **CAST** | `(unique, 0x1000020e, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 40 | `0x656f94` | **CAST** | `(unique, 0x10000216, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 41 | `0x656f94` | **CAST** | `(unique, 0x1000021e, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 42 | `0x656f94` | **CAST** | `(unique, 0x10000226, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 43 | `0x656f94` | **CAST** | `(unique, 0x1000022e, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 44 | `0x656f94` | **CAST** | `(unique, 0x10000236, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 45 | `0x656f94` | **CAST** | `(unique, 0x1000023e, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 46 | `0x656f94` | **CAST** | `(unique, 0x10000246, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 47 | `0x656f94` | **CAST** | `(unique, 0x1000024e, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 48 | `0x656f94` | **CAST** | `(unique, 0x10000256, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 49 | `0x656f98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 50 | `0x656f9c` | **CBRANCH** | `` | `(ram, 0x656ff4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x656fb0` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 52 | `0x656fb0` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 53 | `0x656fb8` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 54 | `0x656fb8` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| 55 | `0x656fc0` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 56 | `0x656fc0` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 57 | `0x656fc8` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 58 | `0x656fc8` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 59 | `0x656fd0` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 60 | `0x656fd0` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 61 | `0x656fd8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x656fdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x656fe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x656fe4` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 65 | `0x656fe4` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 66 | `0x656fe8` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| 67 | `0x656fe8` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 68 | `0x656fec` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 69 | `0x656ff0` | **CALL** | `` | `(ram, 0x324980, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 70 | `0x656ff0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x656ff0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x656ff0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x656ff0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x656ff0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x656ff0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x656ff0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x656ff0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x656ff0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x656ff0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x656ff0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x656ff0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x656ff0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x656ff0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x656ff0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x656ffc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 198 | 447 | 249 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 447 | 447 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 69 | 75 | 6 |
| RStack_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 536 | 536 | 0 |
| RStack_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 198 | 536 | 338 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 112 | 474 | 362 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 474 | 474 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 154 | 456 | 302 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 456 | 456 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 491 | 491 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 204 | 491 | 287 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 494 | 494 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 194 | 494 | 300 |
| RStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 515 | 515 | 0 |
| RStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 140 | 515 | 375 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 512 | 512 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 142 | 512 | 370 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 518 | 518 | 0 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 128 | 518 | 390 |
| RStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 521 | 521 | 0 |
| RStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 126 | 521 | 395 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 500 | 500 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 170 | 500 | 330 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 506 | 506 | 0 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 156 | 506 | 350 |
| RStack_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 527 | 527 | 0 |
| RStack_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 112 | 527 | 415 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 533 | 533 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 200 | 533 | 333 |
| pLine | (register, 0x4000, 8) | ? | — | 69 | 69 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 524 | 524 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 114 | 524 | 410 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 530 | 530 | 0 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 202 | 530 | 328 |
| RStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 497 | 497 | 0 |
| RStack_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 192 | 497 | 305 |
| RStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 503 | 503 | 0 |
| RStack_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 168 | 503 | 335 |
| RStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 509 | 509 | 0 |
| RStack_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 154 | 509 | 355 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 60

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x656f2c | — |
| block_1 | BlockNode | B1 | 0x656fa0 | — |
| block_2 | BlockNode | B2 | 0x656ff4 | — |
| stmt_0 | StmtNode | assignment | 0x656f3c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x656f40 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x8, 8), (const, 0xffffffffffffffe4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x656f44 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x656f48 | 3 |
| expr_7 | ExprNode | (register, 0x4058, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x656f4c | 4 |
| expr_9 | ExprNode | (register, 0x4060, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x656f50 | 5 |
| expr_11 | ExprNode | (register, 0x4068, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x656f54 | 6 |
| expr_13 | ExprNode | (register, 0x4070, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x656f58 | 7 |
| expr_15 | ExprNode | (register, 0x4078, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x656f5c | 8 |
| expr_17 | ExprNode | (register, 0x4080, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x656f60 | 9 |
| expr_19 | ExprNode | (register, 0x4088, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x656f68 | 10 |
| expr_21 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x656f6c | 11 |
| expr_23 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x656f70 | 12 |
| expr_25 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x656f74 | 13 |
| expr_27 | ExprNode | (register, 0x4028, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x656f78 | 14 |
| expr_29 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x656f7c | 15 |
| expr_31 | ExprNode | (register, 0x4038, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_32 | StmtNode | call | 0x656f94 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_34 | StmtNode | assignment | 0x656f94 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x656f94 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x45, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x656f94 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x656f94 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x45, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x656f94 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x656f94 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x656f94 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x656f94 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x656f94 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x45, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x656f94 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x656f94 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x45, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x656f94 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x656f94 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 4), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x656f94 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x656f94 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x656f94 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x656f94 | 33 |
| expr_67 | ExprNode | (unique, 0x10000146, 8) (const, 0x862e52, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x656f94 | 34 |
| expr_69 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4010, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x656f94 | 35 |
| expr_71 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4018, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x656f94 | 36 |
| expr_73 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4020, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x656f94 | 37 |
| expr_75 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4028, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x656f94 | 38 |
| expr_77 | ExprNode | (unique, 0x10000206, 8) (register, 0x4030, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x656f94 | 39 |
| expr_79 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4038, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x656f94 | 40 |
| expr_81 | ExprNode | (unique, 0x10000216, 8) (register, 0x4088, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x656f94 | 41 |
| expr_83 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4080, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x656f94 | 42 |
| expr_85 | ExprNode | (unique, 0x10000226, 8) (register, 0x4078, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x656f94 | 43 |
| expr_87 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4070, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x656f94 | 44 |
| expr_89 | ExprNode | (unique, 0x10000236, 8) (register, 0x4068, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x656f94 | 45 |
| expr_91 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4060, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x656f94 | 46 |
| expr_93 | ExprNode | (unique, 0x10000246, 8) (register, 0x4058, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x656f94 | 47 |
| expr_95 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4050, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x656f94 | 48 |
| expr_97 | ExprNode | (unique, 0x10000256, 8) (register, 0x4048, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x656f98 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x10, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x656f9c | 50 |
| expr_101 | ExprNode | None (ram, 0x656ff4, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x656fb0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffffe0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x656fb0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x656fb8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x656fb8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x656fc0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x656fc0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x656fc8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x656fc8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x656fd0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x656fd0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x656fd8 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x656fdc | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x656fe0 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x656fe4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x656fe4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x656fe8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x656fe8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffffe8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x656fec | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffffe4, 4) | — | — |
| stmt_138 | StmtNode | call | 0x656ff0 | 69 |
| expr_139 | ExprNode | None (ram, 0x324980, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique... | — | — |
| stmt_140 | StmtNode | assignment | 0x656ff0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xcc, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x656ff0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xcc, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x656ff0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xcc, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x656ff0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xcc, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x656ff0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xcc, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x656ff0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xcc, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x656ff0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xcc, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x656ff0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xcc, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x656ff0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xcc, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x656ff0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xcc, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x656ff0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xcc, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x656ff0 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xcc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x656ff0 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xcc, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x656ff0 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xcc, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x656ff0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xcc, 4) | — | — |
| stmt_170 | StmtNode | return | 0x656ffc | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x656f3c | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x656f40 | (register, 0x4048, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe4, 8)) | (register, 0x4048, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe4, 8) | inferred |
| 2 | 0x656f44 | (register, 0x4050, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4050, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 3 | 0x656f48 | (register, 0x4058, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4058, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 4 | 0x656f4c | (register, 0x4060, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (register, 0x4060, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 5 | 0x656f50 | (register, 0x4068, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4068, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 6 | 0x656f54 | (register, 0x4070, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4070, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 7 | 0x656f58 | (register, 0x4078, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4078, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 8 | 0x656f5c | (register, 0x4080, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (register, 0x4080, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 9 | 0x656f60 | (register, 0x4088, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4088, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 10 | 0x656f68 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 11 | 0x656f6c | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 12 | 0x656f70 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 13 | 0x656f74 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 14 | 0x656f78 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 15 | 0x656f7c | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 16 | 0x656f94 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x10000146, 8), (unique, 0x100001e6, 8), (unique, 0x100001ee, 8), (unique, 0x100001f6, 8), (unique, 0x100001fe, 8), (unique, 0x10000206, 8), (unique, 0x1000020e, 8), (unique, 0x10000216, 8), (unique, 0x1000021e, 8), (unique, 0x10000226, 8), (unique, 0x1000022e, 8), (unique, 0x10000236, 8), (unique, 0x1000023e, 8), (unique, 0x10000246, 8), (unique, 0x1000024e, 8), (unique, 0x10000256, 8), (register, 0x4040, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000146, 8),... | inferred |
| 17 | 0x656f94 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x45, 4) | inferred |
| 18 | 0x656f94 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x45, 4) | inferred |
| 19 | 0x656f94 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x45, 4) | inferred |
| 20 | 0x656f94 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x45, 4) | inferred |
| 21 | 0x656f94 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x45, 4) | inferred |
| 22 | 0x656f94 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x45, 4) | inferred |
| 23 | 0x656f94 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x45, 4) | inferred |
| 24 | 0x656f94 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x45, 4) | inferred |
| 25 | 0x656f94 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x45, 4) | inferred |
| 26 | 0x656f94 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x45, 4) | inferred |
| 27 | 0x656f94 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x45, 4) | inferred |
| 28 | 0x656f94 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x45, 4) | inferred |
| 29 | 0x656f94 | (stack, 0xffffffffffffffe0, 4) = indirect((stack, 0xffffffffffffffe0, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0x45, 4) | inferred |
| 30 | 0x656f94 | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x45, 4) | inferred |
| 31 | 0x656f94 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x45, 4) | inferred |
| 32 | 0x656f94 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x45, 4) | inferred |
| 33 | 0x656f94 | (unique, 0x10000146, 8) = copy((const, 0x862e52, 8)) | (unique, 0x10000146, 8) | (const, 0x862e52, 8) | inferred |
| 34 | 0x656f94 | (unique, 0x100001e6, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001e6, 8) | (register, 0x4010, 8) | inferred |
| 35 | 0x656f94 | (unique, 0x100001ee, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001ee, 8) | (register, 0x4018, 8) | inferred |
| 36 | 0x656f94 | (unique, 0x100001f6, 8) = cast((register, 0x4020, 8)) | (unique, 0x100001f6, 8) | (register, 0x4020, 8) | inferred |
| 37 | 0x656f94 | (unique, 0x100001fe, 8) = cast((register, 0x4028, 8)) | (unique, 0x100001fe, 8) | (register, 0x4028, 8) | inferred |
| 38 | 0x656f94 | (unique, 0x10000206, 8) = cast((register, 0x4030, 8)) | (unique, 0x10000206, 8) | (register, 0x4030, 8) | inferred |
| 39 | 0x656f94 | (unique, 0x1000020e, 8) = cast((register, 0x4038, 8)) | (unique, 0x1000020e, 8) | (register, 0x4038, 8) | inferred |
| 40 | 0x656f94 | (unique, 0x10000216, 8) = cast((register, 0x4088, 8)) | (unique, 0x10000216, 8) | (register, 0x4088, 8) | inferred |
| 41 | 0x656f94 | (unique, 0x1000021e, 8) = cast((register, 0x4080, 8)) | (unique, 0x1000021e, 8) | (register, 0x4080, 8) | inferred |
| 42 | 0x656f94 | (unique, 0x10000226, 8) = cast((register, 0x4078, 8)) | (unique, 0x10000226, 8) | (register, 0x4078, 8) | inferred |
| 43 | 0x656f94 | (unique, 0x1000022e, 8) = cast((register, 0x4070, 8)) | (unique, 0x1000022e, 8) | (register, 0x4070, 8) | inferred |
| 44 | 0x656f94 | (unique, 0x10000236, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000236, 8) | (register, 0x4068, 8) | inferred |
| 45 | 0x656f94 | (unique, 0x1000023e, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000023e, 8) | (register, 0x4060, 8) | inferred |
| 46 | 0x656f94 | (unique, 0x10000246, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000246, 8) | (register, 0x4058, 8) | inferred |
| 47 | 0x656f94 | (unique, 0x1000024e, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000024e, 8) | (register, 0x4050, 8) | inferred |
| 48 | 0x656f94 | (unique, 0x10000256, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000256, 8) | (register, 0x4048, 8) | inferred |
| 49 | 0x656f98 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x10, 4) | inferred |
| 50 | 0x656f9c | if ((register, 0x108, 1)) goto (ram, 0x656ff4, 1) |  | (ram, 0x656ff4, 1), (register, 0x108, 1) | inferred |
| 51 | 0x656fb0 | (stack, 0xffffffffffffff98, 4) = copy((stack, 0xffffffffffffffe0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffffe0, 4) | inferred |
| 52 | 0x656fb0 | (stack, 0xffffffffffffff9c, 4) = copy((stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 53 | 0x656fb8 | (stack, 0xffffffffffffffa0, 4) = copy((stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 54 | 0x656fb8 | (stack, 0xffffffffffffffa4, 4) = copy((stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffd4, 4) | inferred |
| 55 | 0x656fc0 | (stack, 0xffffffffffffffa8, 4) = copy((stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffd0, 4) | inferred |
| 56 | 0x656fc0 | (stack, 0xffffffffffffffac, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 57 | 0x656fc8 | (stack, 0xffffffffffffff80, 4) = copy((stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 58 | 0x656fc8 | (stack, 0xffffffffffffff84, 4) = copy((stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 59 | 0x656fd0 | (stack, 0xffffffffffffff88, 4) = copy((stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 60 | 0x656fd0 | (stack, 0xffffffffffffff8c, 4) = copy((stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 61 | 0x656fd8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 62 | 0x656fdc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 63 | 0x656fe0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 64 | 0x656fe4 | (stack, 0xffffffffffffff90, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 65 | 0x656fe4 | (stack, 0xffffffffffffff94, 4) = copy((stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 66 | 0x656fe8 | (stack, 0xffffffffffffff70, 4) = copy((stack, 0xffffffffffffffec, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffffec, 4) | inferred |
| 67 | 0x656fe8 | (stack, 0xffffffffffffff74, 4) = copy((stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffffe8, 4) | inferred |
| 68 | 0x656fec | (stack, 0xffffffffffffff78, 4) = copy((stack, 0xffffffffffffffe4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffffe4, 4) | inferred |
| 69 | 0x656ff0 | (ram, 0x324980, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffffb0, 4)) |  | (ram, 0x324980, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 70 | 0x656ff0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xcc, 4) | inferred |
| 71 | 0x656ff0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xcc, 4) | inferred |
| 72 | 0x656ff0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xcc, 4) | inferred |
| 73 | 0x656ff0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xcc, 4) | inferred |
| 74 | 0x656ff0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xcc, 4) | inferred |
| 75 | 0x656ff0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xcc, 4) | inferred |
| 76 | 0x656ff0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xcc, 4) | inferred |
| 77 | 0x656ff0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xcc, 4) | inferred |
| 78 | 0x656ff0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xcc, 4) | inferred |
| 79 | 0x656ff0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xcc, 4) | inferred |
| 80 | 0x656ff0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xcc, 4) | inferred |
| 81 | 0x656ff0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xcc, 4) | inferred |
| 82 | 0x656ff0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xcc, 4) | inferred |
| 83 | 0x656ff0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xcc, 4) | inferred |
| 84 | 0x656ff0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xcc, 4) | inferred |
| 85 | 0x656ffc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -28 | local_1c | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x656f2c\n0x656f9c"]
    BB1["Block 1\n0x656fa0\n0x656ff0"]
    BB2["Block 2\n0x656ff4\n0x656ffc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x656f2c | 0x656f9c | 0 | 2 |
| 1 | 0x656fa0 | 0x656ff0 | 1 | 1 |
| 2 | 0x656ff4 | 0x656ffc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x656f2c\n0x656f93"]
    BB1["Block 1\n0x656f94\n0x656f9f"]
    BB2["Block 2\n0x656fa0\n0x656ff3"]
    BB3["Block 3\n0x656ff4\n0x656fff"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x656f2c | 0x656f93 | 26 |
| 1 | 0x656f94 | 0x656f9f | 3 |
| 2 | 0x656fa0 | 0x656ff3 | 21 |
| 3 | 0x656ff4 | 0x656fff | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLine | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x324980, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadStuntJump["LoadStuntJump"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> LoadStuntJump
    sscanf_callee["sscanf"]
    LoadStuntJump -->|"call"| sscanf_callee
    AddOne_callee["AddOne"]
    LoadStuntJump -->|"call"| AddOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CFileLoader` | `0x653dbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x656f94` | No | Yes | sscanf |
| `AddOne` | `CStuntJumpManager` | `0x324980` | `0x656ff0` | No | Yes | AddOne |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b4d0` | — | — | INDIRECTION | No | Yes |
| `0x8dc150` | — | — | DATA | No | Yes |
| `0x6542e4` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

