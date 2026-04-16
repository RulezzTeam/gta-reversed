# Function: `LoadFurniture`

> **Qualified Name:** `FurnitureManager_c::LoadFurniture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x661f94` |
| **Signature** | `void LoadFurniture(FurnitureManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FurnitureManager_c` |
| **Class** | `FurnitureManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 160 |
| **Body Range** | `0x661f94` .. `0x662213` |

## Function Metadata

**Comment:**

InteriorInit_overlay.cpp:150
DWARF DIE: c3fd8b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadFurniture(FurnitureManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x661f94
 * Qualified namespace: FurnitureManager_c
 * Class / struct (namespace): FurnitureManager_c
 * Signature: void LoadFurniture(FurnitureManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * CALLEE: AddFurniture @ 0x6627e4 | FurnitureSubGroup_c
 * CALLEE: GetGroupId @ 0x662214 | FurnitureManager_c
 * CALLEE: GetSubGroupId @ 0x6622d0 | FurnitureManager_c
 * CALLEE: AddSubGroup @ 0x329300 | FurnitureGroup_c
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: FurnitureManager_c * | FurnitureManager_c
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: FurnitureSubGroup_c * | FurnitureSubGroup_c
 * TYPE: int32[16] | int32[16
 * TYPE: uint | uint
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* InteriorInit_overlay.cpp:150
   DWARF DIE: c3fd8b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadFurniture(FurnitureManager_c * this) */

void __thiscall FurnitureManager_c::LoadFurniture(FurnitureManager_c *this)

{
  long lVar1;
  int32 iVar2;
  int32 iVar3;
  int32 iVar4;
  int32 iVar5;
  int iVar6;
  uint uVar7;
  int32 subGroupId;
  int32 iVar8;
  u_native fid;
  char *param0;
  CBaseModelInfo *pCVar9;
  FurnitureSubGroup_c *this_00;
  int local_160;
  int32 local_15c;
  int local_158;
  int32 local_154;
  int32 local_150;
  int32 iStack_14c;
  char acStack_148 [128];
  int32 local_c8 [16];
  char acStack_88 [32];
  long local_68;
  
                    /* Unresolved local var: int32 subGroupId@[???]
                       Unresolved local var: int32 groupId@[???]
                       Unresolved local var: u_native fileId@[???]
                       Unresolved local var: char * pLine@[???] */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  fid = CFileMgr::OpenFile("data\\furnitur.dat","rb");
  param0 = CFileLoader::LoadLine(fid);
  if (param0 != (char *)0x0) {
    subGroupId = -1;
    iVar8 = -1;
    do {
      if ((*param0 != '#') && (*param0 != '\0')) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char[32] tag@[DW_OP_fbreg: -120] */
        sscanf(param0,"%s",acStack_88);
        iVar6 = strcmp(acStack_88,"GROUP:");
        if (iVar6 == 0) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: char[64] groupString@[DW_OP_breg31(sp): +72] */
          uVar7 = sscanf(param0,"%s %s",acStack_88,acStack_148);
          iVar8 = GetGroupId((FurnitureManager_c *)(ulong)uVar7,acStack_148);
        }
        else {
          iVar6 = strcmp(acStack_88,"SUBGROUP:");
          if (iVar6 == 0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: char[64] subGroupString@[DW_OP_breg31(sp): +72]
                       Unresolved local var: int32 isStealable@[???]
                       Unresolved local var: int32 isTall@[???]
                       Unresolved local var: int32 maxD@[???]
                       Unresolved local var: int32 maxW@[???]
                       Unresolved local var: int32 minD@[???]
                       Unresolved local var: int32 minW@[???]
                       Unresolved local var: int32 onWindow@[???] */
            uVar7 = sscanf(param0,"%s %s %d %d %d %d %d %d %d",acStack_88,acStack_148,local_c8,
                           &local_150,&iStack_14c,&local_154,&local_158,&local_15c,&local_160);
            subGroupId = GetSubGroupId((FurnitureManager_c *)(ulong)uVar7,acStack_148);
            FurnitureGroup_c::AddSubGroup
                      (this->m_groups + iVar8,subGroupId,local_c8[0],local_150,iStack_14c,local_154,
                       (bool8)local_158,(bool8)local_15c,(bool8)local_160);
          }
          else {
            iVar6 = strcmp(acStack_88,"ITEM:");
            if (iVar6 == 0) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: char[64] filename@[DW_OP_fbreg: -184]
                       Unresolved local var: int32 maxAngle@[???]
                       Unresolved local var: int32 statusMax@[???]
                       Unresolved local var: int32 statusMin@[???]
                       Unresolved local var: int32 id@[???]
                       Unresolved local var: int32 modelIndex@[???] */
              sscanf(param0,"%s %s %d %d %d %d",acStack_88,(char *)local_c8,&iStack_14c,&local_150,
                     &local_154,&local_158);
              pCVar9 = CModelInfo::GetModelInfo((char *)local_c8,&local_15c);
              iVar5 = iStack_14c;
              iVar4 = local_150;
              iVar3 = local_154;
              iVar6 = local_158;
              iVar2 = local_15c;
              if (pCVar9 == (CBaseModelInfo *)0x0) {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: char[128] txt@[DW_OP_breg31(sp): +72] */
                sprintf(acStack_148,"Cannot find model %s",(char *)local_c8);
              }
              else {
                    /* Begin: inline bool8 AddFurniture(FurnitureGroup_c * this, int32 subGroupId,
                       uint16 modelIndex, int16 refId, uint8 minRating, uint8 maxRating, uint8
                       maxAngle)
                       Unresolved local var: FurnitureSubGroup_c * pSubGroup@[???]
                       Begin: inline ListItem_c * GetHead(List_c * this) */
                for (this_00 = (FurnitureSubGroup_c *)this->m_groups[iVar8].m_subGroupList.m_head;
                    this_00 != (FurnitureSubGroup_c *)0x0;
                    this_00 = (FurnitureSubGroup_c *)(this_00->super_ListItem_c).m_next) {
                  if (this_00->m_id == subGroupId) {
                    FurnitureSubGroup_c::AddFurniture
                              (this_00,(uint16)iVar2,(int16)iVar5,(uint8)iVar4,(uint8)iVar3,
                               (uint8)iVar6);
                  }
                }
              }
            }
          }
        }
      }
      param0 = CFileLoader::LoadLine(fid);
    } while (param0 != (char *)0x0);
  }
  iVar8 = CFileMgr::CloseFile(fid);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar8);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x661fb4` | **CALLOTHER** | `(unique, 0x100000c9, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x661fb8` | **INT_ADD** | `(unique, 0x10000322, 8)` | `(unique, 0x100000c9, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x661fb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x661fb8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000322, 8)` | Type cast without changing bit representation |
| 4 | `0x661fd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000167, 8), (unique, 0x1000014f, 8)` | Direct function call |
| 5 | `0x661fd4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x661fd4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x661fd4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x661fd4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x661fd4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x661fd4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x661fd4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x661fd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x661fd4` | **COPY** | `(unique, 0x1000014f, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 14 | `0x661fd4` | **COPY** | `(unique, 0x10000167, 8)` | `(const, 0x859f54, 8)` | Direct copy/assignment of a value |
| 15 | `0x661fdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x661fdc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x661fdc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x661fdc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x661fdc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x661fdc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x661fdc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x661fdc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x661fdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x661fe4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x661fe4` | **CBRANCH** | `` | `(ram, 0x6621d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x661ff8` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 27 | `0x66200c` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 28 | `0x662010` | **BRANCH** | `` | `(ram, 0x6621b8, 1)` | Unconditional jump to target address |
| 29 | `0x662014` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x662020` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x40c8, 8), (unique, 0x10000147, 8), (...` | Direct function call |
| 31 | `0x662020` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x662020` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x662020` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x662020` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x662020` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x662020` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x662020` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x662020` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x662020` | **COPY** | `(unique, 0x10000147, 8)` | `(const, 0x8362cc, 8)` | Direct copy/assignment of a value |
| 40 | `0x662024` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x66202c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000017f, 8)` | Direct function call |
| 42 | `0x66202c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x66202c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x66202c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x66202c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x66202c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x66202c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x66202c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x66202c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x66202c` | **COPY** | `(unique, 0x1000017f, 8)` | `(const, 0x859f69, 8)` | Direct copy/assignment of a value |
| 51 | `0x662030` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 52 | `0x662030` | **CBRANCH** | `` | `(ram, 0x6620e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x662034` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x66203c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000016f, 8)` | Direct function call |
| 55 | `0x66203c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x66203c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x66203c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x66203c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x66203c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x66203c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x66203c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x66203c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x66203c` | **COPY** | `(unique, 0x1000016f, 8)` | `(const, 0x859f66, 8)` | Direct copy/assignment of a value |
| 64 | `0x662040` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 65 | `0x662040` | **CBRANCH** | `` | `(ram, 0x662108, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x662048` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x662050` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000018f, 8)` | Direct function call |
| 68 | `0x662050` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x662050` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x662050` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x662050` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x662050` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x662050` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x662050` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x662050` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x662050` | **COPY** | `(unique, 0x1000018f, 8)` | `(const, 0x859f8b, 8)` | Direct copy/assignment of a value |
| 77 | `0x662054` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x662054` | **CBRANCH** | `` | `(ram, 0x6621c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 79 | `0x66205c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x662060` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x662064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x662068` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x66206c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeac, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x662070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x66207c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x40c8, 8), (unique, 0x10000197, 8), (...` | Direct function call |
| 86 | `0x66207c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x66207c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x66207c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x66207c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x66207c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x66207c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x66207c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x66207c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x66207c` | **COPY** | `(unique, 0x10000197, 8)` | `(const, 0x859f91, 8)` | Direct copy/assignment of a value |
| 95 | `0x66207c` | **CAST** | `(unique, 0x1000033a, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 96 | `0x662080` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x662084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x662088` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (unique, 0x10000342, 8), (unique, 0x23700, 8)` | Direct function call |
| 99 | `0x662088` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x662088` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x662088` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x662088` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x662088` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x662088` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x662088` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x662088` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x662088` | **COPY** | `(unique, 0x1000030e, 4)` | `(stack, 0xfffffffffffffea4, 4)` | Direct copy/assignment of a value |
| 108 | `0x662088` | **COPY** | `(unique, 0x10000312, 4)` | `(stack, 0xfffffffffffffea8, 4)` | Direct copy/assignment of a value |
| 109 | `0x662088` | **COPY** | `(unique, 0x10000316, 4)` | `(stack, 0xfffffffffffffeac, 4)` | Direct copy/assignment of a value |
| 110 | `0x662088` | **COPY** | `(unique, 0x1000031a, 4)` | `(stack, 0xfffffffffffffeb0, 4)` | Direct copy/assignment of a value |
| 111 | `0x662088` | **COPY** | `(unique, 0x1000031e, 4)` | `(stack, 0xfffffffffffffeb4, 4)` | Direct copy/assignment of a value |
| 112 | `0x662088` | **CAST** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 113 | `0x662090` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 114 | `0x662090` | **CBRANCH** | `` | `(ram, 0x66217c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x662098` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 116 | `0x66209c` | **LOAD** | `(unique, 0x10000352, 8)` | `(const, 0x1b1, 4), (unique, 0x10000306, 8)` | Load value from memory address |
| 117 | `0x66209c` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x66209c` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x66209c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000207, 8), (unique, 0x70200, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x66209c` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x66209c` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x10000352, 8)` | Type cast without changing bit representation |
| 122 | `0x6620a0` | **INT_NOTEQUAL** | `(unique, 0x100002bf, 1)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x6620a0` | **CBRANCH** | `` | `(ram, 0x662190, 1), (unique, 0x100002bf, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6620a0` | **MULTIEQUAL** | `(unique, 0x100002b7, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6620a0` | **MULTIEQUAL** | `(unique, 0x100002c0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6620a0` | **MULTIEQUAL** | `(unique, 0x100002c4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x6620a0` | **MULTIEQUAL** | `(unique, 0x100002c8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6620a0` | **MULTIEQUAL** | `(unique, 0x100002cc, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x6620a0` | **MULTIEQUAL** | `(unique, 0x100002d0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x6620a0` | **MULTIEQUAL** | `(unique, 0x100002d4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x6620a0` | **MULTIEQUAL** | `(unique, 0x100002d8, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x6620a0` | **MULTIEQUAL** | `(unique, 0x100002dc, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6620b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x6620b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6620b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x40e0, 4)` | Integer equality comparison (==) |
| 136 | `0x6620b8` | **CBRANCH** | `` | `(ram, 0x6620d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6620d4` | **CALL** | `` | `(ram, 0x6627e4, 8), (unique, 0x100002b7, 8), (register, 0x4008, 2), (...` | Direct function call |
| 138 | `0x6620d4` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x1000030e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x6620d4` | **SUBPIECE** | `(register, 0x4010, 2)` | `(unique, 0x1000031e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 140 | `0x6620d4` | **SUBPIECE** | `(register, 0x4018, 1)` | `(unique, 0x1000031a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 141 | `0x6620d4` | **SUBPIECE** | `(register, 0x4020, 1)` | `(unique, 0x10000316, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x6620d4` | **SUBPIECE** | `(register, 0x4028, 1)` | `(unique, 0x10000312, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x6620d4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(unique, 0x100002c0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6620d4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x100002c4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6620d4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x100002c8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6620d4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(unique, 0x100002cc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6620d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x100002d0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6620d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x100002d4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6620d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100002d8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6620d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100002dc, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6620d8` | **LOAD** | `(unique, 0x1000035a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x6620d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(unique, 0x100002c0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x6620d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x100002c4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6620d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x100002c8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6620d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(unique, 0x100002cc, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6620d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x100002d0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6620d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x100002d4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6620d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100002d8, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6620d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100002dc, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6620d8` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6620d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6620d8` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x1000035a, 8)` | Type cast without changing bit representation |
| 163 | `0x6620e4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6620e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6620f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x40c8, 8), (unique, 0x1000015f, 8), (...` | Direct function call |
| 166 | `0x6620f4` | **INT_ZEXT** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 167 | `0x6620f4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6620f4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6620f4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6620f4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6620f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6620f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6620f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6620f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6620f4` | **COPY** | `(unique, 0x1000015f, 8)` | `(const, 0x857b9d, 8)` | Direct copy/assignment of a value |
| 176 | `0x6620f4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000032a, 8)` | Type cast without changing bit representation |
| 177 | `0x6620f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6620fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x662214, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 179 | `0x6620fc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6620fc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6620fc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6620fc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6620fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6620fc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6620fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6620fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x662104` | **BRANCH** | `` | `(ram, 0x6621c8, 1)` | Unconditional jump to target address |
| 188 | `0x662108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x662110` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x662118` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x66211c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x662120` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x662124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x662128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x66212c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeac, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x662134` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x662144` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x40c8, 8), (unique, 0x10000187, 8), (...` | Direct function call |
| 198 | `0x662144` | **INT_ZEXT** | `(unique, 0x10000332, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 199 | `0x662144` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x662144` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x662144` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x662144` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x662144` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x662144` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x662144` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x662144` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x662144` | **COPY** | `(unique, 0x10000187, 8)` | `(const, 0x859f70, 8)` | Direct copy/assignment of a value |
| 208 | `0x662144` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000332, 8)` | Type cast without changing bit representation |
| 209 | `0x662148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x66214c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6622d0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 211 | `0x66214c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x66214c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x66214c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x66214c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x66214c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x66214c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x66214c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x66214c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x662168` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 220 | `0x662168` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x662168` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000297, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x662170` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x662174` | **CALL** | `` | `(ram, 0x329300, 8), (register, 0x4000, 8), (register, 0x4000, 4), (st...` | Direct function call |
| 224 | `0x662174` | **SUBPIECE** | `(register, 0x4030, 1)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 225 | `0x662174` | **SUBPIECE** | `(register, 0x4038, 1)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x662174` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x662174` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x662174` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x662174` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x662174` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x662174` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x662174` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x662174` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x662178` | **BRANCH** | `` | `(ram, 0x6621c8, 1)` | Unconditional jump to target address |
| 235 | `0x662180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x662184` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x66218c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000019f, 8), (u...` | Direct function call |
| 238 | `0x66218c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x66218c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x66218c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x66218c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x66218c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x66218c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x66218c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x66218c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x66218c` | **COPY** | `(unique, 0x1000019f, 8)` | `(const, 0x859fa3, 8)` | Direct copy/assignment of a value |
| 247 | `0x66218c` | **CAST** | `(unique, 0x1000034a, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 248 | `0x6621b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 249 | `0x6621b8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x6621b8` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x6621b8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x6621b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x6621b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x6621b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x6621b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6621b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6621b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6621b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6621b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6621bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 261 | `0x6621c0` | **CBRANCH** | `` | `(ram, 0x6621c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 262 | `0x6621c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 263 | `0x6621c4` | **CBRANCH** | `` | `(ram, 0x662014, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 264 | `0x6621c8` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x6621c8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x6621c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x6621c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x6621c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x6621c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x6621c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x6621c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x6621c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x6621c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x6621cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 275 | `0x6621cc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6621cc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6621cc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6621cc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6621cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6621cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6621cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6621cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6621d4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 284 | `0x6621d4` | **CBRANCH** | `` | `(ram, 0x6621b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 285 | `0x6621d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6621dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 287 | `0x6621dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6621e0` | **INT_ADD** | `(unique, 0x10000362, 8)` | `(unique, 0x100000c9, 8), (const, 0x28, 8)` | Integer addition |
| 289 | `0x6621e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x6621e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000362, 8)` | Type cast without changing bit representation |
| 291 | `0x6621e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 292 | `0x6621ec` | **CBRANCH** | `` | `(ram, 0x662210, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x66220c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 294 | `0x662210` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 295 | `0x662210` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 296 | `0x662210` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iStack_14c | (unique, 0x100002d4, 4) | ? | — | 1581 | 1988 | 407 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1567 | 1567 | 0 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1567 | 1568 | 1 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1568 | 1590 | 22 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1569 | 1570 | 1 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1570 | 1573 | 3 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1573 | 1577 | 4 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1577 | 1588 | 11 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1578 | 1579 | 1 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1579 | 2002 | 423 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1581 | 1585 | 4 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1585 | 1988 | 403 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1571 | 1572 | 1 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1572 | 1588 | 16 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1574 | 1575 | 1 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 513 | 1576 | 1063 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1576 | 1588 | 12 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1580 | 1588 | 8 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1569 | 1590 | 21 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1582 | 1588 | 6 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1582 | 1590 | 8 |
| iVar3 | (unique, 0x10000316, 4) | ? | — | 1081 | 2000 | 919 |
| iVar4 | (unique, 0x1000031a, 4) | ? | — | 1055 | 2001 | 946 |
| iVar5 | (unique, 0x1000031e, 4) | ? | — | 1029 | 2002 | 973 |
| iVar6 | (unique, 0x10000312, 4) | ? | — | 1107 | 1999 | 892 |
| iVar6 | (register, 0x4000, 4) | ? | — | 207 | 208 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 213 | 214 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 226 | 227 | 1 |
| local_158 | (unique, 0x100002c8, 4) | ? | — | 1509 | 1985 | 476 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1495 | 1495 | 0 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1495 | 1496 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1496 | 1518 | 22 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1497 | 1498 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1498 | 1501 | 3 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1501 | 1505 | 4 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1505 | 1516 | 11 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1506 | 1507 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1507 | 1999 | 492 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1509 | 1513 | 4 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1513 | 1985 | 472 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1499 | 1500 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1500 | 1516 | 16 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1502 | 1503 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1133 | 1504 | 371 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1504 | 1516 | 12 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1508 | 1516 | 8 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1497 | 1518 | 21 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1510 | 1516 | 6 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1510 | 1518 | 8 |
| this | (register, 0x4000, 8) | ? | — | 1959 | 1977 | 18 |
| local_154 | (unique, 0x100002cc, 4) | ? | — | 1533 | 1986 | 453 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1519 | 1519 | 0 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1519 | 1520 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1520 | 1542 | 22 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1521 | 1522 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1522 | 1525 | 3 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1525 | 1529 | 4 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1529 | 1540 | 11 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1530 | 1531 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1531 | 2000 | 469 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1533 | 1537 | 4 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1537 | 1986 | 449 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1523 | 1524 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1524 | 1540 | 16 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1526 | 1527 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 513 | 1528 | 1015 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1528 | 1540 | 12 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1532 | 1540 | 8 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1521 | 1542 | 21 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1534 | 1540 | 6 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1534 | 1542 | 8 |
| lVar1 | (unique, 0x100000c9, 8) | ? | — | 45 | 591 | 546 |
| local_160 | (unique, 0x100002c0, 4) | ? | — | 1461 | 1983 | 522 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1447 | 1447 | 0 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1447 | 1448 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1448 | 1470 | 22 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1449 | 1450 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1450 | 1453 | 3 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1453 | 1457 | 4 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1457 | 1468 | 11 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1458 | 1459 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1459 | 1983 | 524 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1461 | 1465 | 4 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1465 | 1983 | 518 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1451 | 1452 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1452 | 1468 | 16 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1454 | 1455 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 719 | 1456 | 737 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1456 | 1468 | 12 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1460 | 1468 | 8 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1449 | 1470 | 21 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1462 | 1468 | 6 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 1462 | 1470 | 8 |
| iVar2 | (unique, 0x1000030e, 4) | ? | — | 1003 | 1998 | 995 |
| local_15c | (unique, 0x100002c4, 4) | ? | — | 1485 | 1984 | 499 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1471 | 1471 | 0 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1471 | 1472 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1472 | 1494 | 22 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1473 | 1474 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1474 | 1477 | 3 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1477 | 1481 | 4 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1481 | 1492 | 11 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1482 | 1483 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1483 | 1998 | 515 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1485 | 1489 | 4 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1489 | 1984 | 495 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1475 | 1476 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1476 | 1492 | 16 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1478 | 1479 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1158 | 1480 | 322 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1480 | 1492 | 12 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1484 | 1492 | 8 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1473 | 1494 | 21 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1486 | 1492 | 6 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 1486 | 1494 | 8 |
| local_68 | (unique, 0x100002dc, 8) | ? | — | 1629 | 1990 | 361 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 1615 | 1569 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1615 | 1616 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1616 | 1638 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1617 | 1618 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1618 | 1621 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1621 | 1625 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1625 | 1636 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1626 | 1627 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1627 | 1990 | 363 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1629 | 1633 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1633 | 1990 | 357 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1619 | 1620 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1620 | 1636 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1622 | 1623 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1623 | 1624 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1624 | 1636 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1628 | 1636 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1617 | 1638 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1630 | 1636 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1630 | 1638 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1631 | 1637 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 143 | 1632 | 1489 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1632 | 1632 | 0 |
| param0 | (register, 0x4000, 8) | ? | — | 71 | 1265 | 1194 |
| param0 | (register, 0x4000, 8) | ? | — | 128 | 1265 | 1137 |
| param0 | (register, 0x40c8, 8) | ? | — | 111 | 1265 | 1154 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 279 | 282 | 3 |
| local_150 | (unique, 0x100002d0, 4) | ? | — | 1557 | 1987 | 430 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1543 | 1543 | 0 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1543 | 1544 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1544 | 1566 | 22 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1545 | 1546 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1546 | 1549 | 3 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1549 | 1553 | 4 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1553 | 1564 | 11 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1554 | 1555 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1555 | 2001 | 446 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1557 | 1561 | 4 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1561 | 1987 | 426 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1547 | 1548 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1548 | 1564 | 16 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1550 | 1551 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 513 | 1552 | 1039 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1552 | 1564 | 12 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1556 | 1564 | 8 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1545 | 1566 | 21 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1558 | 1564 | 6 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1558 | 1566 | 8 |
| this_00 | (unique, 0x100002b7, 8) | ? | — | 295 | 1981 | 1686 |
| this_00 | (register, 0x40c8, 8) | ? | — | 1981 | 2009 | 28 |
| this_00 | (register, 0x40c8, 8) | ? | — | 1981 | 2010 | 29 |
| local_c8 | (unique, 0x100002d8, 4) | ? | — | 1605 | 1989 | 384 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1591 | 1591 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1591 | 1592 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1592 | 1614 | 22 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1593 | 1594 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1594 | 1597 | 3 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1597 | 1601 | 4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1601 | 1612 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1602 | 1603 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1603 | 1989 | 386 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1605 | 1609 | 4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1609 | 1989 | 380 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1595 | 1596 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1596 | 1612 | 16 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1598 | 1599 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 513 | 1600 | 1087 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1600 | 1612 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1604 | 1612 | 8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1593 | 1614 | 21 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1606 | 1612 | 6 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1606 | 1614 | 8 |
| uVar7 | (register, 0x4000, 4) | ? | — | 526 | 972 | 446 |
| uVar7 | (register, 0x4000, 4) | ? | — | 463 | 976 | 513 |
| subGroupId | (register, 0x4000, 4) | ? | — | 472 | 1317 | 845 |
| subGroupId | (register, 0x40e0, 4) | ? | — | 323 | 1317 | 994 |
| subGroupId | (register, 0x40e0, 4) | ? | — | 1316 | 1319 | 3 |
| subGroupId | (register, 0x40e0, 4) | ? | — | 1316 | 1317 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 535 | 1345 | 810 |
| iVar8 | (register, 0x4000, 4) | ? | — | 134 | 196 | 62 |
| iVar8 | (register, 0x40d8, 4) | ? | — | 1345 | 1346 | 1 |
| iVar8 | (register, 0x40d8, 4) | ? | — | 287 | 1346 | 1059 |
| iVar8 | (register, 0x40d8, 4) | ? | — | 1346 | 1347 | 1 |
| fid | (register, 0x4000, 8) | ? | — | 68 | 134 | 66 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FurnitureManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iStack_14c | (unique, 0x100002d4, 4) | 0x6620a0 | INDIRECT@0x6620d4, MULTIEQUAL@0x6620d8, MULTIEQUAL@0x6621c8 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | 0x6620d8 | MULTIEQUAL@0x6620a0 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | 0x6621b8 | INDIRECT@0x662020, MULTIEQUAL@0x6621c8, MULTIEQUAL@0x6621c8 |
| iStack_14c | (stack, 0xfffffffffffffeb4, 4) | 0x6621c8 | INDIRECT@0x6621cc |
| local_158 | (unique, 0x100002c8, 4) | 0x6620a0 | INDIRECT@0x6620d4, MULTIEQUAL@0x6620d8, MULTIEQUAL@0x6621c8 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x6620d8 | MULTIEQUAL@0x6620a0 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x6621b8 | INDIRECT@0x662020, MULTIEQUAL@0x6621c8, MULTIEQUAL@0x6621c8 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x6621c8 | INDIRECT@0x6621cc |
| local_154 | (unique, 0x100002cc, 4) | 0x6620a0 | INDIRECT@0x6620d4, MULTIEQUAL@0x6620d8, MULTIEQUAL@0x6621c8 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x6620d8 | MULTIEQUAL@0x6620a0 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x6621b8 | INDIRECT@0x662020, MULTIEQUAL@0x6621c8, MULTIEQUAL@0x6621c8 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x6621c8 | INDIRECT@0x6621cc |
| local_160 | (unique, 0x100002c0, 4) | 0x6620a0 | INDIRECT@0x6620d4, MULTIEQUAL@0x6620d8, MULTIEQUAL@0x6621c8 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x6620d8 | MULTIEQUAL@0x6620a0 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x6621b8 | INDIRECT@0x662020, MULTIEQUAL@0x6621c8, MULTIEQUAL@0x6621c8 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x6621c8 | INDIRECT@0x6621cc |
| local_15c | (unique, 0x100002c4, 4) | 0x6620a0 | INDIRECT@0x6620d4, MULTIEQUAL@0x6620d8, MULTIEQUAL@0x6621c8 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x6620d8 | MULTIEQUAL@0x6620a0 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x6621b8 | INDIRECT@0x662020, MULTIEQUAL@0x6621c8, MULTIEQUAL@0x6621c8 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x6621c8 | INDIRECT@0x6621cc |
| local_68 | (unique, 0x100002dc, 8) | 0x6620a0 | INDIRECT@0x6620d4, MULTIEQUAL@0x6620d8, MULTIEQUAL@0x6621c8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6620d8 | MULTIEQUAL@0x6620a0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6621b8 | INDIRECT@0x662020, MULTIEQUAL@0x6621c8, MULTIEQUAL@0x6621c8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6621c8 | INDIRECT@0x6621cc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6621d8 | INDIRECT@0x6621dc |
| param0 | (register, 0x40c8, 8) | 0x6621b8 | LOAD@0x6621b8, CALL@0x662020, CALL@0x6620f4, CALL@0x662144, CALL@0x66207c |
| local_150 | (unique, 0x100002d0, 4) | 0x6620a0 | INDIRECT@0x6620d4, MULTIEQUAL@0x6620d8, MULTIEQUAL@0x6621c8 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x6620d8 | MULTIEQUAL@0x6620a0 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x6621b8 | INDIRECT@0x662020, MULTIEQUAL@0x6621c8, MULTIEQUAL@0x6621c8 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x6621c8 | INDIRECT@0x6621cc |
| this_00 | (unique, 0x100002b7, 8) | 0x6620a0 | INT_NOTEQUAL@0x6620a0, PTRSUB@0x6620b0, CALL@0x6620d4, PTRSUB@0x6620d8 |
| local_c8 | (unique, 0x100002d8, 4) | 0x6620a0 | INDIRECT@0x6620d4, MULTIEQUAL@0x6620d8, MULTIEQUAL@0x6621c8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6620d8 | MULTIEQUAL@0x6620a0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6621b8 | INDIRECT@0x662020, MULTIEQUAL@0x6621c8, MULTIEQUAL@0x6621c8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x6621c8 | INDIRECT@0x6621cc |
| subGroupId | (register, 0x40e0, 4) | 0x6621b8 | INT_EQUAL@0x6620b4, MULTIEQUAL@0x6621c8, MULTIEQUAL@0x6621c8, MULTIEQUAL@0x6621c8, MULT... |
| subGroupId | (register, 0x40e0, 4) | 0x6621c8 | MULTIEQUAL@0x6621b8 |
| iVar8 | (register, 0x40d8, 4) | 0x6621c8 | MULTIEQUAL@0x6621b8 |
| iVar8 | (register, 0x40d8, 4) | 0x6621b8 | INT_SEXT@0x662168, INT_SEXT@0x662098, MULTIEQUAL@0x6621c8, MULTIEQUAL@0x6621c8, MULTIEQ... |

### SSA Def-Use Graph

Nodes: 200 | Edges: 497

## Decompiler AST

Nodes: 615 | Edges: 614

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x661f94 | — |
| block_1 | BlockNode | B1 | 0x661fe8 | — |
| block_2 | BlockNode | B2 | 0x6621b8 | — |
| block_3 | BlockNode | B3 | 0x6621c4 | — |
| block_4 | BlockNode | B4 | 0x662014 | — |
| block_5 | BlockNode | B5 | 0x6620e4 | — |
| block_6 | BlockNode | B6 | 0x662034 | — |
| block_7 | BlockNode | B7 | 0x662108 | — |
| block_8 | BlockNode | B8 | 0x662044 | — |
| block_9 | BlockNode | B9 | 0x662058 | — |
| block_10 | BlockNode | B10 | 0x66217c | — |
| block_11 | BlockNode | B11 | 0x662094 | — |
| block_12 | BlockNode | B12 | 0x6620a0 | — |
| block_13 | BlockNode | B13 | 0x6620b0 | — |
| block_14 | BlockNode | B14 | 0x6620bc | — |
| block_15 | BlockNode | B15 | 0x6620d8 | — |
| block_16 | BlockNode | B16 | 0x6621c8 | — |
| block_17 | BlockNode | B17 | 0x6621d8 | — |
| block_18 | BlockNode | B18 | 0x662210 | — |
| block_19 | BlockNode | B19 | 0x6621f0 | — |
| stmt_0 | StmtNode | call | 0x661fb4 | 0 |
| expr_1 | ExprNode | (unique, 0x100000c9, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x661fb8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000322, 8) (unique, 0x100000c9, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x661fb8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x661fb8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000322, 8) | — | — |
| stmt_8 | StmtNode | call | 0x661fd4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000167, 8), (unique, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x661fd4 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x44, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x661fd4 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x44, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x661fd4 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x44, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x661fd4 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x44, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x661fd4 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x44, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x661fd4 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x44, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x661fd4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x44, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x661fd4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x44, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x661fd4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000014f, 8) (const, 0x83e378, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x661fd4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000167, 8) (const, 0x859f54, 8) | — | — |
| stmt_30 | StmtNode | call | 0x661fdc | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x661fdc | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x47, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x661fdc | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x47, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x661fdc | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x47, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x661fdc | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x47, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x661fdc | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x47, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x661fdc | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x47, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x661fdc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x47, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x661fdc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x47, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x661fe4 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x661fe4 | 25 |
| expr_51 | ExprNode | None (ram, 0x6621d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x661ff8 | 26 |
| expr_53 | ExprNode | (register, 0x40e0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x66200c | 27 |
| expr_55 | ExprNode | (register, 0x40d8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x662010 | 28 |
| expr_57 | ExprNode | None (ram, 0x6621b8, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x662014 | 29 |
| expr_59 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_60 | StmtNode | call | 0x662020 | 30 |
| expr_61 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x40c8, 8), (unique, 0x10000147, 8), (reg... | — | — |
| stmt_62 | StmtNode | assignment | 0x662020 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xcb, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x662020 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0xcb, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x662020 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xcb, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x662020 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0xcb, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x662020 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0xcb, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x662020 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0xcb, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x662020 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xcb, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x662020 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xcb, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x662020 | 39 |
| expr_79 | ExprNode | (unique, 0x10000147, 8) (const, 0x8362cc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x662024 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_82 | StmtNode | call | 0x66202c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_84 | StmtNode | assignment | 0x66202c | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xcf, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x66202c | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0xcf, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x66202c | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xcf, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x66202c | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0xcf, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x66202c | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0xcf, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x66202c | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0xcf, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x66202c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xcf, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x66202c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xcf, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x66202c | 50 |
| expr_101 | ExprNode | (unique, 0x1000017f, 8) (const, 0x859f69, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x662030 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x662030 | 52 |
| expr_105 | ExprNode | None (ram, 0x6620e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x662034 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_108 | StmtNode | call | 0x66203c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_110 | StmtNode | assignment | 0x66203c | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xd5, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x66203c | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0xd5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x66203c | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xd5, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x66203c | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0xd5, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x66203c | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0xd5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x66203c | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0xd5, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x66203c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xd5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x66203c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x66203c | 63 |
| expr_127 | ExprNode | (unique, 0x1000016f, 8) (const, 0x859f66, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x662040 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x662040 | 65 |
| expr_131 | ExprNode | None (ram, 0x662108, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x662048 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_134 | StmtNode | call | 0x662050 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_136 | StmtNode | assignment | 0x662050 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xe2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x662050 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0xe2, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x662050 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xe2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x662050 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0xe2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x662050 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0xe2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x662050 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0xe2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x662050 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xe2, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x662050 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x662050 | 76 |
| expr_153 | ExprNode | (unique, 0x1000018f, 8) (const, 0x859f8b, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x662054 | 77 |
| expr_155 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x662054 | 78 |
| expr_157 | ExprNode | None (ram, 0x6621c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x66205c | 79 |
| expr_159 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x662060 | 80 |
| expr_161 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x662064 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x662068 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x66206c | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeac, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x662070 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x66207c | 85 |
| expr_171 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x40c8, 8), (unique, 0x10000197, 8), (reg... | — | — |
| stmt_172 | StmtNode | assignment | 0x66207c | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x10d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x66207c | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x10d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x66207c | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x10d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x66207c | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x10d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x66207c | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x10d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x66207c | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x10d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x66207c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x10d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x66207c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x66207c | 94 |
| expr_189 | ExprNode | (unique, 0x10000197, 8) (const, 0x859f91, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x66207c | 95 |
| expr_191 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4018, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x662080 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x662084 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | — | — |
| stmt_196 | StmtNode | call | 0x662088 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (unique, 0x10000342, 8), (unique, 0... | — | — |
| stmt_198 | StmtNode | assignment | 0x662088 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x117, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x662088 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x117, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x662088 | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x117, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x662088 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x117, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x662088 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x117, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x662088 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x117, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x662088 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x117, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x662088 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x117, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x662088 | 107 |
| expr_215 | ExprNode | (unique, 0x1000030e, 4) (stack, 0xfffffffffffffea4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x662088 | 108 |
| expr_217 | ExprNode | (unique, 0x10000312, 4) (stack, 0xfffffffffffffea8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x662088 | 109 |
| expr_219 | ExprNode | (unique, 0x10000316, 4) (stack, 0xfffffffffffffeac, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x662088 | 110 |
| expr_221 | ExprNode | (unique, 0x1000031a, 4) (stack, 0xfffffffffffffeb0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x662088 | 111 |
| expr_223 | ExprNode | (unique, 0x1000031e, 4) (stack, 0xfffffffffffffeb4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x662088 | 112 |
| expr_225 | ExprNode | (unique, 0x10000342, 8) (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x662090 | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x662090 | 114 |
| expr_229 | ExprNode | None (ram, 0x66217c, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x662098 | 115 |
| expr_231 | ExprNode | (unique, 0x70200, 8) (register, 0x40d8, 4) | — | — |
| stmt_232 | StmtNode | load | 0x66209c | 116 |
| expr_233 | ExprNode | (unique, 0x10000352, 8) (const, 0x1b1, 4), (unique, 0x10000306, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x66209c | 117 |
| expr_235 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x66209c | 118 |
| expr_237 | ExprNode | (unique, 0x100002e5, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x66209c | 119 |
| expr_239 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000207, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_240 | StmtNode | assignment | 0x66209c | 120 |
| expr_241 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100002e5, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x66209c | 121 |
| expr_243 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000352, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6620a0 | 122 |
| expr_245 | ExprNode | (unique, 0x100002bf, 1) (unique, 0x100002b7, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x6620a0 | 123 |
| expr_247 | ExprNode | None (ram, 0x662190, 1), (unique, 0x100002bf, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6620a0 | 124 |
| expr_249 | ExprNode | (unique, 0x100002b7, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6620a0 | 125 |
| expr_251 | ExprNode | (unique, 0x100002c0, 4) (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x6620a0 | 126 |
| expr_253 | ExprNode | (unique, 0x100002c4, 4) (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x6620a0 | 127 |
| expr_255 | ExprNode | (unique, 0x100002c8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x6620a0 | 128 |
| expr_257 | ExprNode | (unique, 0x100002cc, 4) (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x6620a0 | 129 |
| expr_259 | ExprNode | (unique, 0x100002d0, 4) (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x6620a0 | 130 |
| expr_261 | ExprNode | (unique, 0x100002d4, 4) (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x6620a0 | 131 |
| expr_263 | ExprNode | (unique, 0x100002d8, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xfffffffffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x6620a0 | 132 |
| expr_265 | ExprNode | (unique, 0x100002dc, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xfffffffffff... | — | — |
| stmt_266 | StmtNode | load | 0x6620b0 | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6620b0 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b7, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6620b4 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x40e0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x6620b8 | 136 |
| expr_273 | ExprNode | None (ram, 0x6620d8, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | call | 0x6620d4 | 137 |
| expr_275 | ExprNode | None (ram, 0x6627e4, 8), (unique, 0x100002b7, 8), (register, 0x4008, 2), (reg... | — | — |
| stmt_276 | StmtNode | assignment | 0x6620d4 | 138 |
| expr_277 | ExprNode | (register, 0x4008, 2) (unique, 0x1000030e, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6620d4 | 139 |
| expr_279 | ExprNode | (register, 0x4010, 2) (unique, 0x1000031e, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6620d4 | 140 |
| expr_281 | ExprNode | (register, 0x4018, 1) (unique, 0x1000031a, 4), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6620d4 | 141 |
| expr_283 | ExprNode | (register, 0x4020, 1) (unique, 0x10000316, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6620d4 | 142 |
| expr_285 | ExprNode | (register, 0x4028, 1) (unique, 0x10000312, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6620d4 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffea0, 4) (unique, 0x100002c0, 4), (const, 0x151, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6620d4 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffea4, 4) (unique, 0x100002c4, 4), (const, 0x151, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6620d4 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffea8, 4) (unique, 0x100002c8, 4), (const, 0x151, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6620d4 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffeac, 4) (unique, 0x100002cc, 4), (const, 0x151, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6620d4 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (unique, 0x100002d0, 4), (const, 0x151, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6620d4 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (unique, 0x100002d4, 4), (const, 0x151, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6620d4 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff38, 4) (unique, 0x100002d8, 4), (const, 0x151, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6620d4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100002dc, 8), (const, 0x151, 4) | — | — |
| stmt_302 | StmtNode | load | 0x6620d8 | 151 |
| expr_303 | ExprNode | (unique, 0x1000035a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6620d8 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffea0, 4) (unique, 0x100002c0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x6620d8 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffea4, 4) (unique, 0x100002c4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x6620d8 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffea8, 4) (unique, 0x100002c8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x6620d8 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffeac, 4) (unique, 0x100002cc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x6620d8 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (unique, 0x100002d0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x6620d8 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (unique, 0x100002d4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x6620d8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff38, 4) (unique, 0x100002d8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x6620d8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100002dc, 8), (stack, 0xfffffffffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x6620d8 | 160 |
| expr_321 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x100002b7, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6620d8 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021f, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6620d8 | 162 |
| expr_325 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000035a, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6620e4 | 163 |
| expr_327 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6620e8 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_330 | StmtNode | call | 0x6620f4 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (register, 0x40c8, 8), (unique, 0x1... | — | — |
| stmt_332 | StmtNode | assignment | 0x6620f4 | 166 |
| expr_333 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6620f4 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x20e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6620f4 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x20e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6620f4 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x20e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6620f4 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x20e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6620f4 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x20e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6620f4 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x20e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6620f4 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x20e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6620f4 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x20e, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6620f4 | 175 |
| expr_351 | ExprNode | (unique, 0x1000015f, 8) (const, 0x857b9d, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6620f4 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (unique, 0x1000032a, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6620f8 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_356 | StmtNode | call | 0x6620fc | 178 |
| expr_357 | ExprNode | (register, 0x4000, 4) (ram, 0x662214, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_358 | StmtNode | assignment | 0x6620fc | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x217, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6620fc | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x217, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6620fc | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x217, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6620fc | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x217, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6620fc | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x217, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6620fc | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x217, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6620fc | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x217, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6620fc | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x217, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x662104 | 187 |
| expr_375 | ExprNode | None (ram, 0x6621c8, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x662108 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x662110 | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x662118 | 190 |
| expr_381 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x66211c | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x662120 | 192 |
| expr_385 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x662124 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x662128 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x66212c | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeac, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x662134 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | — | — |
| stmt_394 | StmtNode | call | 0x662144 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (register, 0x40c8, 8), (unique, 0x1... | — | — |
| stmt_396 | StmtNode | assignment | 0x662144 | 198 |
| expr_397 | ExprNode | (unique, 0x10000332, 8) (register, 0x4000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x662144 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x1cf, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x662144 | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x1cf, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x662144 | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x1cf, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x662144 | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x1cf, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x662144 | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x1cf, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x662144 | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x1cf, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x662144 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x1cf, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x662144 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1cf, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x662144 | 207 |
| expr_415 | ExprNode | (unique, 0x10000187, 8) (const, 0x859f70, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x662144 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (unique, 0x10000332, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x662148 | 209 |
| expr_419 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_420 | StmtNode | call | 0x66214c | 210 |
| expr_421 | ExprNode | (register, 0x4000, 4) (ram, 0x6622d0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_422 | StmtNode | assignment | 0x66214c | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x1d8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x66214c | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x1d8, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x66214c | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x1d8, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x66214c | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x1d8, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x66214c | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x1d8, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x66214c | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x1d8, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x66214c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x1d8, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x66214c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1d8, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x662168 | 219 |
| expr_439 | ExprNode | (unique, 0x6db00, 8) (register, 0x40d8, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x662168 | 220 |
| expr_441 | ExprNode | (unique, 0x10000297, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x662168 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 8) (unique, 0x10000297, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_444 | StmtNode | assignment | 0x662170 | 222 |
| expr_445 | ExprNode | (unique, 0x74700, 1) (stack, 0xfffffffffffffea0, 4), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | call | 0x662174 | 223 |
| expr_447 | ExprNode | None (ram, 0x329300, 8), (register, 0x4000, 8), (register, 0x4000, 4), (stack... | — | — |
| stmt_448 | StmtNode | assignment | 0x662174 | 224 |
| expr_449 | ExprNode | (register, 0x4030, 1) (stack, 0xfffffffffffffea8, 4), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x662174 | 225 |
| expr_451 | ExprNode | (register, 0x4038, 1) (stack, 0xfffffffffffffea4, 4), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x662174 | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x201, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x662174 | 227 |
| expr_455 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x201, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x662174 | 228 |
| expr_457 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x201, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x662174 | 229 |
| expr_459 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x201, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x662174 | 230 |
| expr_461 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x201, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x662174 | 231 |
| expr_463 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x201, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x662174 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x201, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x662174 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x201, 4) | — | — |
| stmt_468 | StmtNode | branch | 0x662178 | 234 |
| expr_469 | ExprNode | None (ram, 0x6621c8, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x662180 | 235 |
| expr_471 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x662184 | 236 |
| expr_473 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_474 | StmtNode | call | 0x66218c | 237 |
| expr_475 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000019f, 8), (uniq... | — | — |
| stmt_476 | StmtNode | assignment | 0x66218c | 238 |
| expr_477 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x18b, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x66218c | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x661fb4 | (unique, 0x100000c9, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000c9, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x661fb8 | (unique, 0x10000322, 8) = (unique, 0x100000c9, 8) + (const, 0x28, 8) | (unique, 0x10000322, 8) | (unique, 0x100000c9, 8), (const, 0x28, 8) | exact |
| 2 | 0x661fb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x661fb8 | (unique, 0xc200, 8) = cast((unique, 0x10000322, 8)) | (unique, 0xc200, 8) | (unique, 0x10000322, 8) | inferred |
| 4 | 0x661fd4 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000167, 8), (unique, 0x1000014f, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000167, 8), (unique, 0x1000014f, 8) | inferred |
| 5 | 0x661fd4 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x44, 4) | inferred |
| 6 | 0x661fd4 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x44, 4) | inferred |
| 7 | 0x661fd4 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x44, 4) | inferred |
| 8 | 0x661fd4 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x44, 4) | inferred |
| 9 | 0x661fd4 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x44, 4) | inferred |
| 10 | 0x661fd4 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x44, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x44, 4) | inferred |
| 11 | 0x661fd4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x44, 4) | inferred |
| 12 | 0x661fd4 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x44, 4) | inferred |
| 13 | 0x661fd4 | (unique, 0x1000014f, 8) = copy((const, 0x83e378, 8)) | (unique, 0x1000014f, 8) | (const, 0x83e378, 8) | inferred |
| 14 | 0x661fd4 | (unique, 0x10000167, 8) = copy((const, 0x859f54, 8)) | (unique, 0x10000167, 8) | (const, 0x859f54, 8) | inferred |
| 15 | 0x661fdc | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x661fdc | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x47, 4) | inferred |
| 17 | 0x661fdc | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x47, 4) | inferred |
| 18 | 0x661fdc | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x47, 4) | inferred |
| 19 | 0x661fdc | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x47, 4) | inferred |
| 20 | 0x661fdc | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x47, 4) | inferred |
| 21 | 0x661fdc | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x47, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x47, 4) | inferred |
| 22 | 0x661fdc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x47, 4) | inferred |
| 23 | 0x661fdc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x47, 4) | inferred |
| 24 | 0x661fe4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x661fe4 | if ((unique, 0x31600, 1)) goto (ram, 0x6621d8, 1) |  | (ram, 0x6621d8, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x661ff8 | (register, 0x40e0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40e0, 4) | (const, 0xffffffff, 4) | inferred |
| 27 | 0x66200c | (register, 0x40d8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40d8, 4) | (const, 0xffffffff, 4) | inferred |
| 28 | 0x662010 | branch((ram, 0x6621b8, 1)) |  | (ram, 0x6621b8, 1) | inferred |
| 29 | 0x662014 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 30 | 0x662020 | (ram, 0x31cbd0, 8)((register, 0x40c8, 8), (unique, 0x10000147, 8), (register, 0x4010, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x40c8, 8), (unique, 0x10000147, 8),... | inferred |
| 31 | 0x662020 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xcb, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xcb, 4) | inferred |
| 32 | 0x662020 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0xcb, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0xcb, 4) | inferred |
| 33 | 0x662020 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xcb, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xcb, 4) | inferred |
| 34 | 0x662020 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0xcb, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0xcb, 4) | inferred |
| 35 | 0x662020 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0xcb, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0xcb, 4) | inferred |
| 36 | 0x662020 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0xcb, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0xcb, 4) | inferred |
| 37 | 0x662020 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xcb, 4) | inferred |
| 38 | 0x662020 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xcb, 4) | inferred |
| 39 | 0x662020 | (unique, 0x10000147, 8) = copy((const, 0x8362cc, 8)) | (unique, 0x10000147, 8) | (const, 0x8362cc, 8) | inferred |
| 40 | 0x662024 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 41 | 0x66202c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000017f, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000017f, 8) | inferred |
| 42 | 0x66202c | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xcf, 4) | inferred |
| 43 | 0x66202c | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0xcf, 4) | inferred |
| 44 | 0x66202c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xcf, 4) | inferred |
| 45 | 0x66202c | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0xcf, 4) | inferred |
| 46 | 0x66202c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0xcf, 4) | inferred |
| 47 | 0x66202c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0xcf, 4) | inferred |
| 48 | 0x66202c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xcf, 4) | inferred |
| 49 | 0x66202c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xcf, 4) | inferred |
| 50 | 0x66202c | (unique, 0x1000017f, 8) = copy((const, 0x859f69, 8)) | (unique, 0x1000017f, 8) | (const, 0x859f69, 8) | inferred |
| 51 | 0x662030 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 52 | 0x662030 | if ((unique, 0x31500, 1)) goto (ram, 0x6620e4, 1) |  | (ram, 0x6620e4, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x662034 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 54 | 0x66203c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000016f, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000016f, 8) | inferred |
| 55 | 0x66203c | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xd5, 4) | inferred |
| 56 | 0x66203c | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0xd5, 4) | inferred |
| 57 | 0x66203c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xd5, 4) | inferred |
| 58 | 0x66203c | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0xd5, 4) | inferred |
| 59 | 0x66203c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0xd5, 4) | inferred |
| 60 | 0x66203c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0xd5, 4) | inferred |
| 61 | 0x66203c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xd5, 4) | inferred |
| 62 | 0x66203c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd5, 4) | inferred |
| 63 | 0x66203c | (unique, 0x1000016f, 8) = copy((const, 0x859f66, 8)) | (unique, 0x1000016f, 8) | (const, 0x859f66, 8) | inferred |
| 64 | 0x662040 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 65 | 0x662040 | if ((unique, 0x31500, 1)) goto (ram, 0x662108, 1) |  | (ram, 0x662108, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x662048 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 67 | 0x662050 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000018f, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000018f, 8) | inferred |
| 68 | 0x662050 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xe2, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xe2, 4) | inferred |
| 69 | 0x662050 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0xe2, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0xe2, 4) | inferred |
| 70 | 0x662050 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xe2, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xe2, 4) | inferred |
| 71 | 0x662050 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0xe2, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0xe2, 4) | inferred |
| 72 | 0x662050 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0xe2, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0xe2, 4) | inferred |
| 73 | 0x662050 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0xe2, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0xe2, 4) | inferred |
| 74 | 0x662050 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xe2, 4) | inferred |
| 75 | 0x662050 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe2, 4) | inferred |
| 76 | 0x662050 | (unique, 0x1000018f, 8) = copy((const, 0x859f8b, 8)) | (unique, 0x1000018f, 8) | (const, 0x859f8b, 8) | inferred |
| 77 | 0x662054 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 78 | 0x662054 | if ((unique, 0x31300, 1)) goto (ram, 0x6621c8, 1) |  | (ram, 0x6621c8, 1), (unique, 0x31300, 1) | inferred |
| 79 | 0x66205c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 80 | 0x662060 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 81 | 0x662064 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | inferred |
| 82 | 0x662068 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 83 | 0x66206c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeac, 8) | inferred |
| 84 | 0x662070 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 85 | 0x66207c | (ram, 0x31cbd0, 8)((register, 0x40c8, 8), (unique, 0x10000197, 8), (register, 0x4010, 8), (unique, 0x1000033a, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x40c8, 8), (unique, 0x10000197, 8),... | inferred |
| 86 | 0x66207c | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x10d, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x10d, 4) | inferred |
| 87 | 0x66207c | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x10d, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x10d, 4) | inferred |
| 88 | 0x66207c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x10d, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x10d, 4) | inferred |
| 89 | 0x66207c | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x10d, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x10d, 4) | inferred |
| 90 | 0x66207c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x10d, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x10d, 4) | inferred |
| 91 | 0x66207c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x10d, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x10d, 4) | inferred |
| 92 | 0x66207c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x10d, 4) | inferred |
| 93 | 0x66207c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10d, 4) | inferred |
| 94 | 0x66207c | (unique, 0x10000197, 8) = copy((const, 0x859f91, 8)) | (unique, 0x10000197, 8) | (const, 0x859f91, 8) | inferred |
| 95 | 0x66207c | (unique, 0x1000033a, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000033a, 8) | (register, 0x4018, 8) | inferred |
| 96 | 0x662080 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 97 | 0x662084 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | inferred |
| 98 | 0x662088 | (register, 0x4000, 8) = (ram, 0x321610, 8)((unique, 0x10000342, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (unique, 0x10000342, 8), (unique, 0x23700, 8) | inferred |
| 99 | 0x662088 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x117, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x117, 4) | inferred |
| 100 | 0x662088 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x117, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x117, 4) | inferred |
| 101 | 0x662088 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x117, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x117, 4) | inferred |
| 102 | 0x662088 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x117, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x117, 4) | inferred |
| 103 | 0x662088 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x117, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x117, 4) | inferred |
| 104 | 0x662088 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x117, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x117, 4) | inferred |
| 105 | 0x662088 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x117, 4) | inferred |
| 106 | 0x662088 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x117, 4) | inferred |
| 107 | 0x662088 | (unique, 0x1000030e, 4) = copy((stack, 0xfffffffffffffea4, 4)) | (unique, 0x1000030e, 4) | (stack, 0xfffffffffffffea4, 4) | inferred |
| 108 | 0x662088 | (unique, 0x10000312, 4) = copy((stack, 0xfffffffffffffea8, 4)) | (unique, 0x10000312, 4) | (stack, 0xfffffffffffffea8, 4) | inferred |
| 109 | 0x662088 | (unique, 0x10000316, 4) = copy((stack, 0xfffffffffffffeac, 4)) | (unique, 0x10000316, 4) | (stack, 0xfffffffffffffeac, 4) | inferred |
| 110 | 0x662088 | (unique, 0x1000031a, 4) = copy((stack, 0xfffffffffffffeb0, 4)) | (unique, 0x1000031a, 4) | (stack, 0xfffffffffffffeb0, 4) | inferred |
| 111 | 0x662088 | (unique, 0x1000031e, 4) = copy((stack, 0xfffffffffffffeb4, 4)) | (unique, 0x1000031e, 4) | (stack, 0xfffffffffffffeb4, 4) | inferred |
| 112 | 0x662088 | (unique, 0x10000342, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8) | inferred |
| 113 | 0x662090 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x662090 | if ((unique, 0x31600, 1)) goto (ram, 0x66217c, 1) |  | (ram, 0x66217c, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x662098 | (unique, 0x70200, 8) = int_sext((register, 0x40d8, 4)) | (unique, 0x70200, 8) | (register, 0x40d8, 4) | inferred |
| 116 | 0x66209c | (unique, 0x10000352, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000352, 8) | (const, 0x1b1, 4), (unique, 0x10000306, 8) | exact |
| 117 | 0x66209c | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x66209c | (unique, 0x100002e5, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 119 | 0x66209c | (unique, 0xe300, 8) = ptradd((unique, 0x10000207, 8), (unique, 0x70200, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000207, 8), (unique, 0x70200, 8), (const, 0x18, 8) | inferred |
| 120 | 0x66209c | (unique, 0x10000306, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x100002e5, 8), (const, 0x0, 8) | inferred |
| 121 | 0x66209c | (register, 0x40c8, 8) = cast((unique, 0x10000352, 8)) | (register, 0x40c8, 8) | (unique, 0x10000352, 8) | inferred |
| 122 | 0x6620a0 | (unique, 0x100002bf, 1) = int_notequal((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 1) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6620a0 | if ((unique, 0x100002bf, 1)) goto (ram, 0x662190, 1) |  | (ram, 0x662190, 1), (unique, 0x100002bf, 1) | inferred |
| 124 | 0x6620a0 | (unique, 0x100002b7, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (unique, 0x100002b7, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 125 | 0x6620a0 | (unique, 0x100002c0, 4) = phi((stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)) | (unique, 0x100002c0, 4) | (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 126 | 0x6620a0 | (unique, 0x100002c4, 4) = phi((stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)) | (unique, 0x100002c4, 4) | (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4) | inferred |
| 127 | 0x6620a0 | (unique, 0x100002c8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (unique, 0x100002c8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 128 | 0x6620a0 | (unique, 0x100002cc, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (unique, 0x100002cc, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4) | inferred |
| 129 | 0x6620a0 | (unique, 0x100002d0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (unique, 0x100002d0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 130 | 0x6620a0 | (unique, 0x100002d4, 4) = phi((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)) | (unique, 0x100002d4, 4) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4) | inferred |
| 131 | 0x6620a0 | (unique, 0x100002d8, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (unique, 0x100002d8, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 132 | 0x6620a0 | (unique, 0x100002dc, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x100002dc, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 133 | 0x6620b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x6620b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b7, 8), (const, 0x10, 8) | inferred |
| 135 | 0x6620b4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x40e0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x40e0, 4) | inferred |
| 136 | 0x6620b8 | if ((register, 0x108, 1)) goto (ram, 0x6620d8, 1) |  | (ram, 0x6620d8, 1), (register, 0x108, 1) | inferred |
| 137 | 0x6620d4 | (ram, 0x6627e4, 8)((unique, 0x100002b7, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1)) |  | (ram, 0x6627e4, 8), (unique, 0x100002b7, 8), (register, 0x4008, 2),... | inferred |
| 138 | 0x6620d4 | (register, 0x4008, 2) = subpiece((unique, 0x1000030e, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x1000030e, 4), (const, 0x0, 4) | inferred |
| 139 | 0x6620d4 | (register, 0x4010, 2) = subpiece((unique, 0x1000031e, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (unique, 0x1000031e, 4), (const, 0x0, 4) | inferred |
| 140 | 0x6620d4 | (register, 0x4018, 1) = subpiece((unique, 0x1000031a, 4), (const, 0x0, 4)) | (register, 0x4018, 1) | (unique, 0x1000031a, 4), (const, 0x0, 4) | inferred |
| 141 | 0x6620d4 | (register, 0x4020, 1) = subpiece((unique, 0x10000316, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (unique, 0x10000316, 4), (const, 0x0, 4) | inferred |
| 142 | 0x6620d4 | (register, 0x4028, 1) = subpiece((unique, 0x10000312, 4), (const, 0x0, 4)) | (register, 0x4028, 1) | (unique, 0x10000312, 4), (const, 0x0, 4) | inferred |
| 143 | 0x6620d4 | (stack, 0xfffffffffffffea0, 4) = indirect((unique, 0x100002c0, 4), (const, 0x151, 4)) | (stack, 0xfffffffffffffea0, 4) | (unique, 0x100002c0, 4), (const, 0x151, 4) | inferred |
| 144 | 0x6620d4 | (stack, 0xfffffffffffffea4, 4) = indirect((unique, 0x100002c4, 4), (const, 0x151, 4)) | (stack, 0xfffffffffffffea4, 4) | (unique, 0x100002c4, 4), (const, 0x151, 4) | inferred |
| 145 | 0x6620d4 | (stack, 0xfffffffffffffea8, 4) = indirect((unique, 0x100002c8, 4), (const, 0x151, 4)) | (stack, 0xfffffffffffffea8, 4) | (unique, 0x100002c8, 4), (const, 0x151, 4) | inferred |
| 146 | 0x6620d4 | (stack, 0xfffffffffffffeac, 4) = indirect((unique, 0x100002cc, 4), (const, 0x151, 4)) | (stack, 0xfffffffffffffeac, 4) | (unique, 0x100002cc, 4), (const, 0x151, 4) | inferred |
| 147 | 0x6620d4 | (stack, 0xfffffffffffffeb0, 4) = indirect((unique, 0x100002d0, 4), (const, 0x151, 4)) | (stack, 0xfffffffffffffeb0, 4) | (unique, 0x100002d0, 4), (const, 0x151, 4) | inferred |
| 148 | 0x6620d4 | (stack, 0xfffffffffffffeb4, 4) = indirect((unique, 0x100002d4, 4), (const, 0x151, 4)) | (stack, 0xfffffffffffffeb4, 4) | (unique, 0x100002d4, 4), (const, 0x151, 4) | inferred |
| 149 | 0x6620d4 | (stack, 0xffffffffffffff38, 4) = indirect((unique, 0x100002d8, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x100002d8, 4), (const, 0x151, 4) | inferred |
| 150 | 0x6620d4 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100002dc, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100002dc, 8), (const, 0x151, 4) | inferred |
| 151 | 0x6620d8 | (unique, 0x1000035a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000035a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x6620d8 | (stack, 0xfffffffffffffea0, 4) = phi((unique, 0x100002c0, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 4) | (unique, 0x100002c0, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 153 | 0x6620d8 | (stack, 0xfffffffffffffea4, 4) = phi((unique, 0x100002c4, 4), (stack, 0xfffffffffffffea4, 4)) | (stack, 0xfffffffffffffea4, 4) | (unique, 0x100002c4, 4), (stack, 0xfffffffffffffea4, 4) | inferred |
| 154 | 0x6620d8 | (stack, 0xfffffffffffffea8, 4) = phi((unique, 0x100002c8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (unique, 0x100002c8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 155 | 0x6620d8 | (stack, 0xfffffffffffffeac, 4) = phi((unique, 0x100002cc, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (unique, 0x100002cc, 4), (stack, 0xfffffffffffffeac, 4) | inferred |
| 156 | 0x6620d8 | (stack, 0xfffffffffffffeb0, 4) = phi((unique, 0x100002d0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (unique, 0x100002d0, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 157 | 0x6620d8 | (stack, 0xfffffffffffffeb4, 4) = phi((unique, 0x100002d4, 4), (stack, 0xfffffffffffffeb4, 4)) | (stack, 0xfffffffffffffeb4, 4) | (unique, 0x100002d4, 4), (stack, 0xfffffffffffffeb4, 4) | inferred |
| 158 | 0x6620d8 | (stack, 0xffffffffffffff38, 4) = phi((unique, 0x100002d8, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x100002d8, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 159 | 0x6620d8 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x100002dc, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100002dc, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 160 | 0x6620d8 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6620d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021f, 8), (const, 0x8, 8) | inferred |
| 162 | 0x6620d8 | (register, 0x40c8, 8) = cast((unique, 0x1000035a, 8)) | (register, 0x40c8, 8) | (unique, 0x1000035a, 8) | inferred |
| 163 | 0x6620e4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 164 | 0x6620e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 165 | 0x6620f4 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x40c8, 8), (unique, 0x1000015f, 8), (register, 0x4010, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x40c8, 8), (unique, 0x1000015f, 8),... | inferred |
| 166 | 0x6620f4 | (unique, 0x1000032a, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000032a, 8) | (register, 0x4000, 4) | inferred |
| 167 | 0x6620f4 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x20e, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x20e, 4) | inferred |
| 168 | 0x6620f4 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x20e, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x20e, 4) | inferred |
| 169 | 0x6620f4 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x20e, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x20e, 4) | inferred |
| 170 | 0x6620f4 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x20e, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x20e, 4) | inferred |
| 171 | 0x6620f4 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x20e, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x20e, 4) | inferred |
| 172 | 0x6620f4 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x20e, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x20e, 4) | inferred |
| 173 | 0x6620f4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x20e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x20e, 4) | inferred |
| 174 | 0x6620f4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x20e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x20e, 4) | inferred |
| 175 | 0x6620f4 | (unique, 0x1000015f, 8) = copy((const, 0x857b9d, 8)) | (unique, 0x1000015f, 8) | (const, 0x857b9d, 8) | inferred |
| 176 | 0x6620f4 | (register, 0x4000, 8) = cast((unique, 0x1000032a, 8)) | (register, 0x4000, 8) | (unique, 0x1000032a, 8) | inferred |
| 177 | 0x6620f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 178 | 0x6620fc | (register, 0x4000, 4) = (ram, 0x662214, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x662214, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 179 | 0x6620fc | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x217, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x217, 4) | inferred |
| 180 | 0x6620fc | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x217, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x217, 4) | inferred |
| 181 | 0x6620fc | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x217, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x217, 4) | inferred |
| 182 | 0x6620fc | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x217, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x217, 4) | inferred |
| 183 | 0x6620fc | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x217, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x217, 4) | inferred |
| 184 | 0x6620fc | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x217, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x217, 4) | inferred |
| 185 | 0x6620fc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x217, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x217, 4) | inferred |
| 186 | 0x6620fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x217, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x217, 4) | inferred |
| 187 | 0x662104 | branch((ram, 0x6621c8, 1)) |  | (ram, 0x6621c8, 1) | inferred |
| 188 | 0x662108 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 189 | 0x662110 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 190 | 0x662118 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 191 | 0x66211c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 192 | 0x662120 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 193 | 0x662124 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 194 | 0x662128 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | inferred |
| 195 | 0x66212c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeac, 8) | inferred |
| 196 | 0x662134 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | inferred |
| 197 | 0x662144 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x40c8, 8), (unique, 0x10000187, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (register, 0x4020, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x40c8, 8), (unique, 0x10000187, 8),... | inferred |
| 198 | 0x662144 | (unique, 0x10000332, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000332, 8) | (register, 0x4000, 4) | inferred |
| 199 | 0x662144 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x1cf, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x1cf, 4) | inferred |
| 200 | 0x662144 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x1cf, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x1cf, 4) | inferred |
| 201 | 0x662144 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x1cf, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x1cf, 4) | inferred |
| 202 | 0x662144 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x1cf, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x1cf, 4) | inferred |
| 203 | 0x662144 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x1cf, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x1cf, 4) | inferred |
| 204 | 0x662144 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x1cf, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x1cf, 4) | inferred |
| 205 | 0x662144 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1cf, 4) | inferred |
| 206 | 0x662144 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1cf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1cf, 4) | inferred |
| 207 | 0x662144 | (unique, 0x10000187, 8) = copy((const, 0x859f70, 8)) | (unique, 0x10000187, 8) | (const, 0x859f70, 8) | inferred |
| 208 | 0x662144 | (register, 0x4000, 8) = cast((unique, 0x10000332, 8)) | (register, 0x4000, 8) | (unique, 0x10000332, 8) | inferred |
| 209 | 0x662148 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 210 | 0x66214c | (register, 0x4000, 4) = (ram, 0x6622d0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x6622d0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 211 | 0x66214c | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x1d8, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x1d8, 4) | inferred |
| 212 | 0x66214c | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x1d8, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x1d8, 4) | inferred |
| 213 | 0x66214c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x1d8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x1d8, 4) | inferred |
| 214 | 0x66214c | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x1d8, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x1d8, 4) | inferred |
| 215 | 0x66214c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x1d8, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x1d8, 4) | inferred |
| 216 | 0x66214c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x1d8, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x1d8, 4) | inferred |
| 217 | 0x66214c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1d8, 4) | inferred |
| 218 | 0x66214c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1d8, 4) | inferred |
| 219 | 0x662168 | (unique, 0x6db00, 8) = int_sext((register, 0x40d8, 4)) | (unique, 0x6db00, 8) | (register, 0x40d8, 4) | inferred |
| 220 | 0x662168 | (unique, 0x10000297, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x662168 | (register, 0x4000, 8) = ptradd((unique, 0x10000297, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x10000297, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 222 | 0x662170 | (unique, 0x74700, 1) = subpiece((stack, 0xfffffffffffffea0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xfffffffffffffea0, 4), (const, 0x0, 4) | inferred |
| 223 | 0x662174 | (ram, 0x329300, 8)((register, 0x4000, 8), (register, 0x4000, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeac, 4), (register, 0x4030, 1), (register, 0x4038, 1), (unique, 0x74700, 1)) |  | (ram, 0x329300, 8), (register, 0x4000, 8), (register, 0x4000, 4), (... | inferred |
| 224 | 0x662174 | (register, 0x4030, 1) = subpiece((stack, 0xfffffffffffffea8, 4), (const, 0x0, 4)) | (register, 0x4030, 1) | (stack, 0xfffffffffffffea8, 4), (const, 0x0, 4) | inferred |
| 225 | 0x662174 | (register, 0x4038, 1) = subpiece((stack, 0xfffffffffffffea4, 4), (const, 0x0, 4)) | (register, 0x4038, 1) | (stack, 0xfffffffffffffea4, 4), (const, 0x0, 4) | inferred |
| 226 | 0x662174 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x201, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x201, 4) | inferred |
| 227 | 0x662174 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x201, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x201, 4) | inferred |
| 228 | 0x662174 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x201, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x201, 4) | inferred |
| 229 | 0x662174 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x201, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x201, 4) | inferred |
| 230 | 0x662174 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x201, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x201, 4) | inferred |
| 231 | 0x662174 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x201, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x201, 4) | inferred |
| 232 | 0x662174 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x201, 4) | inferred |
| 233 | 0x662174 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x201, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x201, 4) | inferred |
| 234 | 0x662178 | branch((ram, 0x6621c8, 1)) |  | (ram, 0x6621c8, 1) | inferred |
| 235 | 0x662180 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 236 | 0x662184 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 237 | 0x66218c | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x1000019f, 8), (unique, 0x1000034a, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000019f, 8), ... | inferred |
| 238 | 0x66218c | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x18b, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x18b, 4) | inferred |
| 239 | 0x66218c | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x18b, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x18b, 4) | inferred |
| 240 | 0x66218c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x18b, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x18b, 4) | inferred |
| 241 | 0x66218c | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x18b, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x18b, 4) | inferred |
| 242 | 0x66218c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x18b, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x18b, 4) | inferred |
| 243 | 0x66218c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x18b, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x18b, 4) | inferred |
| 244 | 0x66218c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x18b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x18b, 4) | inferred |
| 245 | 0x66218c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x18b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x18b, 4) | inferred |
| 246 | 0x66218c | (unique, 0x1000019f, 8) = copy((const, 0x859fa3, 8)) | (unique, 0x1000019f, 8) | (const, 0x859fa3, 8) | inferred |
| 247 | 0x66218c | (unique, 0x1000034a, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000034a, 8) | (register, 0x4010, 8) | inferred |
| 248 | 0x6621b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 249 | 0x6621b8 | (register, 0x40c8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40c8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 250 | 0x6621b8 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 251 | 0x6621b8 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 252 | 0x6621b8 | (stack, 0xfffffffffffffea0, 4) = phi((stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 253 | 0x6621b8 | (stack, 0xfffffffffffffea4, 4) = phi((stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4) | inferred |
| 254 | 0x6621b8 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 255 | 0x6621b8 | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4) | inferred |
| 256 | 0x6621b8 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 257 | 0x6621b8 | (stack, 0xfffffffffffffeb4, 4) = phi((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4) | inferred |
| 258 | 0x6621b8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 259 | 0x6621b8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 260 | 0x6621bc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 261 | 0x6621c0 | if ((register, 0x108, 1)) goto (ram, 0x6621c8, 1) |  | (ram, 0x6621c8, 1), (register, 0x108, 1) | inferred |
| 262 | 0x6621c4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 263 | 0x6621c4 | if ((unique, 0x31300, 1)) goto (ram, 0x662014, 1) |  | (ram, 0x662014, 1), (unique, 0x31300, 1) | inferred |
| 264 | 0x6621c8 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x4000, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)... | inferred |
| 265 | 0x6621c8 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x4000, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)... | inferred |
| 266 | 0x6621c8 | (stack, 0xfffffffffffffea0, 4) = phi((stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (unique, 0x100002c0, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (st... | inferred |
| 267 | 0x6621c8 | (stack, 0xfffffffffffffea4, 4) = phi((stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (unique, 0x100002c4, 4), (stack, 0xfffffffffffffea4, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (st... | inferred |
| 268 | 0x6621c8 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (unique, 0x100002c8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (st... | inferred |
| 269 | 0x6621c8 | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (unique, 0x100002cc, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (st... | inferred |
| 270 | 0x6621c8 | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (unique, 0x100002d0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (st... | inferred |
| 271 | 0x6621c8 | (stack, 0xfffffffffffffeb4, 4) = phi((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (unique, 0x100002d4, 4), (stack, 0xfffffffffffffeb4, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (st... | inferred |
| 272 | 0x6621c8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (unique, 0x100002d8, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 273 | 0x6621c8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x100002dc, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 274 | 0x6621cc | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 275 | 0x6621cc | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x80, 4) | inferred |
| 276 | 0x6621cc | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x80, 4) | inferred |
| 277 | 0x6621cc | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x80, 4) | inferred |
| 278 | 0x6621cc | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x80, 4) | inferred |
| 279 | 0x6621cc | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x80, 4) | inferred |
| 280 | 0x6621cc | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x80, 4) | inferred |
| 281 | 0x6621cc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x80, 4) | inferred |
| 282 | 0x6621cc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x80, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x80, 4) | inferred |
| 283 | 0x6621d4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6621d4 | if ((unique, 0x31400, 1)) goto (ram, 0x6621b8, 1) |  | (ram, 0x6621b8, 1), (unique, 0x31400, 1) | inferred |
| 285 | 0x6621d8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 286 | 0x6621dc | (register, 0x4000, 4) = (ram, 0x32f800, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 287 | 0x6621dc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x86, 4) | inferred |
| 288 | 0x6621e0 | (unique, 0x10000362, 8) = (unique, 0x100000c9, 8) + (const, 0x28, 8) | (unique, 0x10000362, 8) | (unique, 0x100000c9, 8), (const, 0x28, 8) | exact |
| 289 | 0x6621e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x6621e0 | (unique, 0xc200, 8) = cast((unique, 0x10000362, 8)) | (unique, 0xc200, 8) | (unique, 0x10000362, 8) | inferred |
| 291 | 0x6621e8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 292 | 0x6621ec | if ((register, 0x108, 1)) goto (ram, 0x662210, 1) |  | (ram, 0x662210, 1), (register, 0x108, 1) | inferred |
| 293 | 0x66220c | return  |  | (const, 0x0, 8) | inferred |
| 294 | 0x662210 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 295 | 0x662210 | return  |  | (const, 0x1, 4) | inferred |
| 296 | 0x662210 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -400 | local_190 | undefined8 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined8 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined8 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined4 | local | 0 | 0 | 0 |
| -348 | local_15c | undefined4 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -340 | local_154 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x661f94\n0x661fe4"]
    BB1["Block 1\n0x661fe8\n0x662010"]
    BB2["Block 2\n0x6621b8\n0x6621c0"]
    BB3["Block 3\n0x6621c4\n0x6621c4"]
    BB4["Block 4\n0x662014\n0x662030"]
    BB5["Block 5\n0x6620e4\n0x662104"]
    BB6["Block 6\n0x662034\n0x662040"]
    BB7["Block 7\n0x662108\n0x662178"]
    BB8["Block 8\n0x662044\n0x662054"]
    BB9["Block 9\n0x662058\n0x662090"]
    BB10["Block 10\n0x66217c\n0x66218c"]
    BB11["Block 11\n0x662094\n0x6620a0"]
    BB12["Block 12\n0x6620a0\n0x6620a0"]
    BB13["Block 13\n0x6620b0\n0x6620b8"]
    BB14["Block 14\n0x6620bc\n0x6620d4"]
    BB15["Block 15\n0x6620d8\n0x6620dc"]
    BB16["Block 16\n0x6621c8\n0x6621d4"]
    BB17["Block 17\n0x6621d8\n0x6621ec"]
    BB18["Block 18\n0x662210\n0x662210"]
    BB19["Block 19\n0x6621f0\n0x66220c"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB12
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB2
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x661f94 | 0x661fe4 | 0 | 2 |
| 1 | 0x661fe8 | 0x662010 | 1 | 1 |
| 2 | 0x6621b8 | 0x6621c0 | 2 | 2 |
| 3 | 0x6621c4 | 0x6621c4 | 1 | 2 |
| 4 | 0x662014 | 0x662030 | 1 | 2 |
| 5 | 0x6620e4 | 0x662104 | 1 | 1 |
| 6 | 0x662034 | 0x662040 | 1 | 2 |
| 7 | 0x662108 | 0x662178 | 1 | 1 |
| 8 | 0x662044 | 0x662054 | 1 | 2 |
| 9 | 0x662058 | 0x662090 | 1 | 2 |
| 10 | 0x66217c | 0x66218c | 1 | 1 |
| 11 | 0x662094 | 0x6620a0 | 1 | 1 |
| 12 | 0x6620a0 | 0x6620a0 | 2 | 2 |
| 13 | 0x6620b0 | 0x6620b8 | 1 | 2 |
| 14 | 0x6620bc | 0x6620d4 | 1 | 1 |
| 15 | 0x6620d8 | 0x6620dc | 2 | 1 |
| 16 | 0x6621c8 | 0x6621d4 | 7 | 2 |
| 17 | 0x6621d8 | 0x6621ec | 2 | 2 |
| 18 | 0x662210 | 0x662210 | 1 | 0 |
| 19 | 0x6621f0 | 0x66220c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x661f94\n0x661fe7"]
    BB1["Block 1\n0x661fe8\n0x662013"]
    BB2["Block 2\n0x662014\n0x66201f"]
    BB3["Block 3\n0x662020\n0x662033"]
    BB4["Block 4\n0x662034\n0x662043"]
    BB5["Block 5\n0x662044\n0x662057"]
    BB6["Block 6\n0x662058\n0x66207b"]
    BB7["Block 7\n0x66207c\n0x662093"]
    BB8["Block 8\n0x662094\n0x6620a3"]
    BB9["Block 9\n0x6620a4\n0x6620af"]
    BB10["Block 10\n0x6620b0\n0x6620bb"]
    BB11["Block 11\n0x6620bc\n0x6620d7"]
    BB12["Block 12\n0x6620d8\n0x6620df"]
    BB13["Block 13\n0x6620e0\n0x6620e3"]
    BB14["Block 14\n0x6620e4\n0x6620f3"]
    BB15["Block 15\n0x6620f4\n0x662107"]
    BB16["Block 16\n0x662108\n0x662143"]
    BB17["Block 17\n0x662144\n0x66217b"]
    BB18["Block 18\n0x66217c\n0x66218b"]
    BB19["Block 19\n0x66218c\n0x66218f"]
    BB20["Block 20\n0x662190\n0x6621b7"]
    BB21["Block 21\n0x6621b8\n0x6621c3"]
    BB22["Block 22\n0x6621c4\n0x6621c7"]
    BB23["Block 23\n0x6621c8\n0x6621d7"]
    BB24["Block 24\n0x6621d8\n0x6621ef"]
    BB25["Block 25\n0x6621f0\n0x66220f"]
    BB26["Block 26\n0x662210\n0x662213"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB23
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB10
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB2
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB21
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x661f94 | 0x661fe7 | 21 |
| 1 | 0x661fe8 | 0x662013 | 11 |
| 2 | 0x662014 | 0x66201f | 3 |
| 3 | 0x662020 | 0x662033 | 5 |
| 4 | 0x662034 | 0x662043 | 4 |
| 5 | 0x662044 | 0x662057 | 5 |
| 6 | 0x662058 | 0x66207b | 9 |
| 7 | 0x66207c | 0x662093 | 6 |
| 8 | 0x662094 | 0x6620a3 | 4 |
| 9 | 0x6620a4 | 0x6620af | 3 |
| 10 | 0x6620b0 | 0x6620bb | 3 |
| 11 | 0x6620bc | 0x6620d7 | 7 |
| 12 | 0x6620d8 | 0x6620df | 2 |
| 13 | 0x6620e0 | 0x6620e3 | 1 |
| 14 | 0x6620e4 | 0x6620f3 | 4 |
| 15 | 0x6620f4 | 0x662107 | 5 |
| 16 | 0x662108 | 0x662143 | 15 |
| 17 | 0x662144 | 0x66217b | 14 |
| 18 | 0x66217c | 0x66218b | 4 |
| 19 | 0x66218c | 0x66218f | 1 |
| 20 | 0x662190 | 0x6621b7 | 10 |
| 21 | 0x6621b8 | 0x6621c3 | 3 |
| 22 | 0x6621c4 | 0x6621c7 | 1 |
| 23 | 0x6621c8 | 0x6621d7 | 4 |
| 24 | 0x6621d8 | 0x6621ef | 6 |
| 25 | 0x6621f0 | 0x66220f | 8 |
| 26 | 0x662210 | 0x662213 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 2 | 16 |
| 0 | 17 |
| 17 | 18 |
| 17 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FurnitureManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| call_arg | callee: (ram, 0x6627e4, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x662214, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x6622d0, 8) |
| call_arg | callee: (ram, 0x329300, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadFurniture["LoadFurniture"]
    Init_caller["Init"]
    Init_caller --> LoadFurniture
    None_callee[""]
    LoadFurniture -->|"call"| None_callee
    OpenFile_callee["OpenFile"]
    LoadFurniture -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    LoadFurniture -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    LoadFurniture -->|"call"| sscanf_callee
    strcmp_callee["strcmp"]
    LoadFurniture -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadFurniture -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadFurniture -->|"call"| strcmp_callee
    sscanf_callee["sscanf"]
    LoadFurniture -->|"call"| sscanf_callee
    GetModelInfo_callee["GetModelInfo"]
    LoadFurniture -->|"call"| GetModelInfo_callee
    AddFurniture_callee["AddFurniture"]
    LoadFurniture -->|"call"| AddFurniture_callee
    sscanf_callee["sscanf"]
    LoadFurniture -->|"call"| sscanf_callee
    GetGroupId_callee["GetGroupId"]
    LoadFurniture -->|"call"| GetGroupId_callee
    sscanf_callee["sscanf"]
    LoadFurniture -->|"call"| sscanf_callee
    GetSubGroupId_callee["GetSubGroupId"]
    LoadFurniture -->|"call"| GetSubGroupId_callee
    AddSubGroup_callee["AddSubGroup"]
    LoadFurniture -->|"call"| AddSubGroup_callee
    sprintf_callee["sprintf"]
    LoadFurniture -->|"call"| sprintf_callee
    LoadLine_callee["LoadLine"]
    LoadFurniture -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    LoadFurniture -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadFurniture -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `FurnitureManager_c` | `0x661edc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x661fb4` | No | No |  |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x661fd4` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x661fdc` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x662020` | No | Yes | sscanf |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x66202c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x66203c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662050` | No | Yes | strcmp |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x66207c` | No | Yes | sscanf |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x662088` | No | Yes | GetModelInfo |
| `AddFurniture` | `FurnitureSubGroup_c` | `0x6627e4` | `0x6620d4` | No | No |  |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x6620f4` | No | Yes | sscanf |
| `GetGroupId` | `FurnitureManager_c` | `0x662214` | `0x6620fc` | No | No |  |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x662144` | No | Yes | sscanf |
| `GetSubGroupId` | `FurnitureManager_c` | `0x6622d0` | `0x66214c` | No | No |  |
| `AddSubGroup` | `FurnitureGroup_c` | `0x329300` | `0x662174` | No | Yes | AddSubGroup |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x66218c` | No | Yes | sprintf |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x6621cc` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x6621dc` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x662210` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b750` | — | — | INDIRECTION | No | Yes |
| `0x8dcd20` | — | — | DATA | No | Yes |
| `0x661f7c` | FurnitureManager_c::Init | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `FurnitureManager_c`

```mermaid
classDiagram
    class FurnitureManager_c {
        FurnitureGroup_c[9] m_groups
        FurnitureEntity_c[512] m_furnitureEntities
        List_c m_furnitureEntityPool
        GetFurniture()
        FurnitureManager_c()
        Exit()
        GetRandomId()
        Exit()
    }
    note "No inheritance relations found"
```

