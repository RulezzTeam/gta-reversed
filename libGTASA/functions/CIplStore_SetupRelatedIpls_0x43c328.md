# Function: `SetupRelatedIpls`

> **Qualified Name:** `CIplStore::SetupRelatedIpls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43c328` |
| **Signature** | `int32 SetupRelatedIpls(char * pFilename, int32 index, CEntity * * ppLoadedBuildingsArray)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 246 |
| **Body Range** | `0x43c328` .. `0x43c6ff` |

## Function Metadata

**Comment:**

IplStore.cpp:729
DWARF DIE: 274148
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43c328
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: int32 SetupRelatedIpls(char * pFilename, int32 index, CEntity * * ppLoadedBuildingsArray)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strrchr @ 0x328b80 | <EXTERNAL>
 * CALLEE: strchr @ 0x31c350 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: isCacheLoading @ 0x31ed00 | CColAccel
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strncasecmp @ 0x325660 | <EXTERNAL>
 * CALLEE: getIplDef @ 0x329190 | CColAccel
 * CALLEE: AddItem @ 0x321bd0 | CQuadTreeNode
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CEntity * * | CEntity
 * TYPE: long * | long
 * TYPE: uint8 * | uint8
 * TYPE: ulong | ulong
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPool<IplDef,_IplDef> * | CPool<IplDef,_IplDef>
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: StorageType * | StorageType
 * TYPE: undefined1 * | undefined1
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef IplDef anon_struct_52_13_c852c97c | typedef IplDef anon_struct_52_13_c852c97c
 * TYPE: long[5] | long[5
 */

/* IplStore.cpp:729
   DWARF DIE: 274148
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CIplStore::SetupRelatedIpls(char *pFilename,int32 index,CEntity **ppLoadedBuildingsArray)

{
  ulong uVar1;
  uint8 *puVar2;
  long lVar3;
  long *plVar4;
  CEntity **ppCVar5;
  bool bVar6;
  int iVar7;
  int32 iVar8;
  char *__s;
  long *plVar9;
  size_t sVar10;
  long *plVar11;
  long *plVar12;
  ulong uVar13;
  undefined1 *puVar14;
  long *plVar15;
  ulong uVar16;
  StorageType *pauVar17;
  long lVar18;
  uint8 uVar19;
  CPool<IplDef,_IplDef> *pCVar20;
  long lVar21;
  long lVar22;
  IplDef local_c0;
  long local_88 [5];
  
                    /* Unresolved local var: char[32] name@[DW_OP_breg31(sp): +56]
                       Unresolved local var: bool bInterior@[???]
                       Unresolved local var: char * pName@[???]
                       Unresolved local var: char * pDot@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 num@[???] */
  lVar3 = tpidr_el0;
  local_88[4] = *(long *)(lVar3 + 0x28);
                    /* Begin: inline char * strrchr(char * s, int c)
                       Begin: inline char * __bionic_strrchr(char * s, int c) */
  __s = strrchr(pFilename,0x5c);
  iVar8 = 0;
  if (__s == (char *)0x0) goto LAB_0043c698;
                    /* Begin: inline char * strchr(char * s, int c)
                       Begin: inline char * __bionic_strchr(char * s, int c) */
  plVar9 = (long *)strchr(__s,0x2e);
  iVar8 = 0;
  if (plVar9 == (long *)0x0) goto LAB_0043c698;
  plVar11 = (long *)(__s + 1);
  if (plVar11 == plVar9) {
    lVar18 = 0;
  }
  else {
    uVar1 = (long)plVar9 + ~(ulong)__s;
    if (uVar1 < 0x20) {
LAB_0043c3c0:
      uVar13 = 0;
LAB_0043c3c4:
      puVar14 = (undefined1 *)((long)local_88 + uVar13);
      do {
        plVar12 = (long *)((long)plVar11 + 1);
        *puVar14 = (char)*plVar11;
        plVar11 = plVar12;
        puVar14 = puVar14 + 1;
      } while (plVar9 != plVar12);
    }
    else {
      uVar13 = uVar1 & 0xffffffffffffffe0;
      if (uVar13 == 0) goto LAB_0043c3c4;
      if ((local_88 < plVar9) && (plVar11 < (long *)((long)plVar9 + (long)local_88 + ~(ulong)__s)))
      goto LAB_0043c3c0;
      plVar11 = (long *)((long)plVar11 + uVar13);
      plVar12 = (long *)(__s + 0x11);
      plVar15 = local_88 + 2;
      uVar16 = uVar13;
      do {
        plVar4 = plVar12 + -1;
        lVar18 = plVar12[-2];
        lVar22 = plVar12[1];
        lVar21 = *plVar12;
        plVar12 = plVar12 + 4;
        uVar16 = uVar16 - 0x20;
        plVar15[-1] = *plVar4;
        plVar15[-2] = lVar18;
        plVar15[1] = lVar22;
        *plVar15 = lVar21;
        plVar15 = plVar15 + 4;
      } while (uVar16 != 0);
      if (uVar13 != uVar1) goto LAB_0043c3c4;
    }
    lVar18 = (long)(int)uVar1;
  }
  *(undefined1 *)((long)local_88 + lVar18) = 0;
  iVar7 = strcasecmp((char *)local_88,"gen_int1");
  if (((((iVar7 == 0) || (iVar7 = strcasecmp((char *)local_88,"gen_int2"), iVar7 == 0)) ||
       (iVar7 = strcasecmp((char *)local_88,"gen_int3"), iVar7 == 0)) ||
      (((iVar7 = strcasecmp((char *)local_88,"gen_int4"), iVar7 == 0 ||
        (iVar7 = strcasecmp((char *)local_88,"gen_int5"), iVar7 == 0)) ||
       ((iVar7 = strcasecmp((char *)local_88,"gen_intb"), iVar7 == 0 ||
        ((iVar7 = strcasecmp((char *)local_88,"savehous"), iVar7 == 0 ||
         (iVar7 = strcasecmp((char *)local_88,"stadint"), iVar7 == 0)))))))) ||
     ((iVar7 = strcasecmp((char *)local_88,"int_la"), iVar7 == 0 ||
      ((((iVar7 = strcasecmp((char *)local_88,"int_sf"), iVar7 == 0 ||
         (iVar7 = strcasecmp((char *)local_88,"int_veg"), iVar7 == 0)) ||
        (iVar7 = strcasecmp((char *)local_88,"int_cont"), iVar7 == 0)) ||
       (iVar7 = strcasecmp((char *)local_88,"levelmap"), iVar7 == 0)))))) {
    uVar19 = '\x01';
  }
  else {
    uVar19 = '\0';
  }
  *(undefined8 *)((long)local_88 + lVar18) = 0x6d61657274735f;
  ppEntityArrayToUpdate = ppLoadedBuildingsArray;
  bVar6 = CColAccel::isCacheLoading();
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int32 i@[???] */
  if (bVar6) {
    if (0 < ms_pPool->m_nSize) {
      lVar21 = 0;
      lVar18 = 0;
      pCVar20 = ms_pPool;
      do {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: IplDef * pIplDef@[???]
                       Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
        if (-1 < (char)pCVar20->m_aFlags[lVar18]) {
          pauVar17 = pCVar20->m_aStorage;
          puVar2 = *pauVar17 + lVar21;
          if (puVar2 != (uint8 *)0x0) {
            sVar10 = strlen((char *)local_88);
            iVar7 = strncasecmp((char *)local_88,(char *)(puVar2 + 0x10),sVar10);
            if (iVar7 == 0) {
              CColAccel::getIplDef(&local_c0,(int32)lVar18);
              puVar2 = *pauVar17 + lVar21;
              puVar2[0x30] = local_c0.ignoreWhenDeleted;
              puVar2[0x31] = local_c0.largeIpl;
              *(undefined8 *)(puVar2 + 0x28) = local_c0._40_8_;
              *(undefined8 *)(puVar2 + 0x20) = local_c0._32_8_;
              *(undefined8 *)(puVar2 + 0x18) = local_c0.name._8_8_;
              *(undefined8 *)(puVar2 + 0x10) = local_c0.name._0_8_;
              *(short *)(puVar2 + 0x2a) = (short)index;
              puVar2[0x2c] = uVar19;
              puVar2[0x2d] = '\0';
              *(undefined8 *)(puVar2 + 8) = local_c0.bb._8_8_;
              *(undefined8 *)puVar2 = local_c0.bb._0_8_;
              CQuadTreeNode::AddItem(ms_pQuadTree,puVar2,(CRect *)puVar2);
              pCVar20 = ms_pPool;
            }
          }
        }
        lVar18 = lVar18 + 1;
        lVar21 = lVar21 + 0x34;
      } while (lVar18 < pCVar20->m_nSize);
    }
  }
  else {
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 i@[???] */
    if (0 < ms_pPool->m_nSize) {
      lVar21 = 0;
      lVar18 = 0;
      pCVar20 = ms_pPool;
      do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: IplDef * pIplDef@[???]
                       Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
        if (-1 < (char)pCVar20->m_aFlags[lVar18]) {
          pauVar17 = pCVar20->m_aStorage;
          if (*pauVar17 + lVar21 != (uint8 *)0x0) {
            sVar10 = strlen((char *)local_88);
            iVar7 = strncasecmp((char *)local_88,(char *)(*pauVar17 + lVar21 + 0x10),sVar10);
            if (iVar7 == 0) {
              *(short *)(*pauVar17 + lVar21 + 0x2a) = (short)index;
              (*pauVar17)[lVar21 + 0x2c] = uVar19;
                    /* Begin: inline void EnableDynamicStreaming(int32 index, bool bEnable) */
                    /* Begin: inline void RequestIpl(int32 index, int32 flags) */
              (*ms_pPool->m_aStorage)[lVar21 + 0x2f] = '\0';
              CStreaming::RequestModel((int)lVar18 + 0x62a7,8);
              pCVar20 = ms_pPool;
            }
          }
        }
        lVar18 = lVar18 + 1;
        lVar21 = lVar21 + 0x34;
      } while (lVar18 < pCVar20->m_nSize);
    }
    CStreaming::LoadAllRequestedModels(false);
  }
  ppCVar5 = ppEntityArrayToUpdate;
  ppEntityArrayToUpdate = (CEntity **)0x0;
  iVar8 = (int32)((ulong)((long)ppCVar5 - (long)ppLoadedBuildingsArray) >> 3);
LAB_0043c698:
  if (*(long *)(lVar3 + 0x28) != local_88[4]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43c328` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x43c348` | **CALLOTHER** | `(unique, 0x100000e1, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x43c34c` | **INT_ADD** | `(unique, 0x1000051a, 8)` | `(unique, 0x100000e1, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x43c34c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x43c34c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000051a, 8)` | Type cast without changing bit representation |
| 5 | `0x43c360` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328b80, 8), (register, 0x4000, 8), (const, 0x5c, 4)` | Direct function call |
| 6 | `0x43c360` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x43c360` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x43c360` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x43c360` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x43c360` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x43c360` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x43c360` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x43c360` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x43c360` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x43c360` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x43c360` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x43c368` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x43c368` | **CBRANCH** | `` | `(ram, 0x43c698, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x43c368` | **COPY** | `(unique, 0x100001a1, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x43c374` | **CALL** | `(unique, 0x10000522, 8)` | `(ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x2e, 4)` | Direct function call |
| 21 | `0x43c374` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x43c374` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x43c374` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x43c374` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x43c374` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x43c374` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x43c374` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x43c374` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x43c374` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x43c374` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x43c374` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x43c374` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000522, 8)` | Type cast without changing bit representation |
| 33 | `0x43c378` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x43c378` | **CBRANCH** | `` | `(ram, 0x43c698, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x43c378` | **COPY** | `(unique, 0x100001a9, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x43c37c` | **PTRADD** | `(unique, 0x1000052a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x43c37c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000052a, 8)` | Type cast without changing bit representation |
| 38 | `0x43c380` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 39 | `0x43c384` | **CBRANCH** | `` | `(ram, 0x43c3e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x43c388` | **INT_NEGATE** | `(register, 0x4048, 8)` | `(unique, 0x10000532, 8)` | Bitwise NOT (one's complement) |
| 41 | `0x43c388` | **CAST** | `(unique, 0x10000532, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 42 | `0x43c38c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000053a, 8), (register, 0x4048, 8)` | Integer addition |
| 43 | `0x43c38c` | **CAST** | `(unique, 0x1000053a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x43c390` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 45 | `0x43c394` | **CBRANCH** | `` | `(ram, 0x43c3c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 46 | `0x43c398` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffe0, 8)` | Bitwise AND |
| 47 | `0x43c39c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x43c39c` | **CBRANCH** | `` | `(ram, 0x43c3c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x43c3a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x43c3a4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 51 | `0x43c3a8` | **CBRANCH** | `` | `(ram, 0x43c6c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 52 | `0x43c3ac` | **INT_NEGATE** | `(register, 0x4058, 8)` | `(unique, 0x10000542, 8)` | Bitwise NOT (one's complement) |
| 53 | `0x43c3ac` | **CAST** | `(unique, 0x10000542, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 54 | `0x43c3b0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000054a, 8), (register, 0x4058, 8)` | Integer addition |
| 55 | `0x43c3b0` | **CAST** | `(unique, 0x1000054a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x43c3b4` | **INT_ADD** | `(unique, 0x1000055a, 8)` | `(unique, 0x10000552, 8), (unique, 0x24100, 8)` | Integer addition |
| 57 | `0x43c3b4` | **CAST** | `(unique, 0x10000552, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 58 | `0x43c3b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000055a, 8)` | Type cast without changing bit representation |
| 59 | `0x43c3b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 60 | `0x43c3bc` | **CBRANCH** | `` | `(ram, 0x43c6c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 61 | `0x43c3c0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 62 | `0x43c3c4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x43c3c4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x43c3c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x43c3c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x43c3c8` | **INT_ADD** | `(unique, 0x10000582, 8)` | `(unique, 0x1000057a, 8), (register, 0x4050, 8)` | Integer addition |
| 67 | `0x43c3c8` | **COPY** | `(unique, 0x1000049a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 68 | `0x43c3c8` | **COPY** | `(unique, 0x100004aa, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 69 | `0x43c3c8` | **CAST** | `(unique, 0x1000057a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 70 | `0x43c3c8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000582, 8)` | Type cast without changing bit representation |
| 71 | `0x43c3cc` | **INT_ADD** | `(unique, 0x10000592, 8)` | `(unique, 0x1000058a, 8), (const, 0x1, 8)` | Integer addition |
| 72 | `0x43c3cc` | **LOAD** | `(unique, 0x1000047a, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 73 | `0x43c3cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000049a, 8), (unique, 0x100004a2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x43c3cc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100004aa, 8), (unique, 0x100004b2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x43c3cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x43c3cc` | **SUBPIECE** | `(unique, 0x49f00, 1)` | `(unique, 0x1000047a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x43c3cc` | **CAST** | `(unique, 0x1000058a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 78 | `0x43c3cc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000592, 8)` | Type cast without changing bit representation |
| 79 | `0x43c3d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 80 | `0x43c3d4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x43c3d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 82 | `0x43c3d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x43c3d8` | **CBRANCH** | `` | `(ram, 0x43c3cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x43c3d8` | **COPY** | `(unique, 0x100004a2, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 85 | `0x43c3d8` | **COPY** | `(unique, 0x100004b2, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 86 | `0x43c3dc` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 87 | `0x43c3dc` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x43c3dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x43c3e0` | **BRANCH** | `` | `(ram, 0x43c3e8, 1)` | Unconditional jump to target address |
| 90 | `0x43c3e4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 91 | `0x43c3e8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x43c3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x43c3f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x43c3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 95 | `0x43c3f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x43c3f8` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x43c3f8` | **INT_ADD** | `(unique, 0x100005a2, 8)` | `(unique, 0x1000059a, 8), (register, 0x40a8, 8)` | Integer addition |
| 98 | `0x43c3f8` | **CAST** | `(unique, 0x1000059a, 8)` | `(unique, 0x10000249, 8)` | Type cast without changing bit representation |
| 99 | `0x43c3f8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100005a2, 8)` | Type cast without changing bit representation |
| 100 | `0x43c3fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100005aa, 8), (unique, 0x100001b1, 8)` | Direct function call |
| 101 | `0x43c3fc` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x43c3fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x43c3fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x43c3fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x43c3fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x43c3fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x43c3fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x43c3fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x43c3fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x43c3fc` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x43c3fc` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x43c3fc` | **COPY** | `(unique, 0x100001b1, 8)` | `(const, 0x8390c5, 8)` | Direct copy/assignment of a value |
| 113 | `0x43c3fc` | **CAST** | `(unique, 0x100005aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 114 | `0x43c400` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 115 | `0x43c400` | **CBRANCH** | `` | `(ram, 0x43c4fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 116 | `0x43c40c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x43c410` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100005b2, 8), (unique, 0x100001b9, 8)` | Direct function call |
| 118 | `0x43c410` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x43c410` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x43c410` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x43c410` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x43c410` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x43c410` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x43c410` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x43c410` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x43c410` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x43c410` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x43c410` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x43c410` | **COPY** | `(unique, 0x100001b9, 8)` | `(const, 0x8390ce, 8)` | Direct copy/assignment of a value |
| 130 | `0x43c410` | **CAST** | `(unique, 0x100005b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 131 | `0x43c414` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 132 | `0x43c414` | **CBRANCH** | `` | `(ram, 0x43c4fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 133 | `0x43c420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x43c424` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100005ba, 8), (unique, 0x100001c1, 8)` | Direct function call |
| 135 | `0x43c424` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x43c424` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x43c424` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x43c424` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x43c424` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x43c424` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x43c424` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x43c424` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x43c424` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x43c424` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x43c424` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x43c424` | **COPY** | `(unique, 0x100001c1, 8)` | `(const, 0x8390d7, 8)` | Direct copy/assignment of a value |
| 147 | `0x43c424` | **CAST** | `(unique, 0x100005ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 148 | `0x43c428` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 149 | `0x43c428` | **CBRANCH** | `` | `(ram, 0x43c4fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 150 | `0x43c434` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x43c438` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100005c2, 8), (unique, 0x100001c9, 8)` | Direct function call |
| 152 | `0x43c438` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x43c438` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x43c438` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x43c438` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x43c438` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x43c438` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x43c438` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x43c438` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x43c438` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x43c438` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x43c438` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x43c438` | **COPY** | `(unique, 0x100001c9, 8)` | `(const, 0x8390e0, 8)` | Direct copy/assignment of a value |
| 164 | `0x43c438` | **CAST** | `(unique, 0x100005c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 165 | `0x43c43c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 166 | `0x43c43c` | **CBRANCH** | `` | `(ram, 0x43c4fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 167 | `0x43c448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x43c44c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100005ca, 8), (unique, 0x100001d1, 8)` | Direct function call |
| 169 | `0x43c44c` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x43c44c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x43c44c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x43c44c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x43c44c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x43c44c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x43c44c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x43c44c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x43c44c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x43c44c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x43c44c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x43c44c` | **COPY** | `(unique, 0x100001d1, 8)` | `(const, 0x8390e9, 8)` | Direct copy/assignment of a value |
| 181 | `0x43c44c` | **CAST** | `(unique, 0x100005ca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 182 | `0x43c450` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 183 | `0x43c450` | **CBRANCH** | `` | `(ram, 0x43c4fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 184 | `0x43c45c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x43c460` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100005d2, 8), (unique, 0x100001d9, 8)` | Direct function call |
| 186 | `0x43c460` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x43c460` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x43c460` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x43c460` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x43c460` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x43c460` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x43c460` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x43c460` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x43c460` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x43c460` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x43c460` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x43c460` | **COPY** | `(unique, 0x100001d9, 8)` | `(const, 0x8390f2, 8)` | Direct copy/assignment of a value |
| 198 | `0x43c460` | **CAST** | `(unique, 0x100005d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 199 | `0x43c464` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 200 | `0x43c464` | **CBRANCH** | `` | `(ram, 0x43c4fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 201 | `0x43c470` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x43c474` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100005da, 8), (unique, 0x100001e1, 8)` | Direct function call |
| 203 | `0x43c474` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x43c474` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x43c474` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x43c474` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x43c474` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x43c474` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x43c474` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x43c474` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x43c474` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x43c474` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x43c474` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x43c474` | **COPY** | `(unique, 0x100001e1, 8)` | `(const, 0x8390fb, 8)` | Direct copy/assignment of a value |
| 215 | `0x43c474` | **CAST** | `(unique, 0x100005da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 216 | `0x43c478` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 217 | `0x43c478` | **CBRANCH** | `` | `(ram, 0x43c4fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 218 | `0x43c484` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x43c488` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100005e2, 8), (unique, 0x100001e9, 8)` | Direct function call |
| 220 | `0x43c488` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x43c488` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x43c488` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x43c488` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x43c488` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x43c488` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x43c488` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x43c488` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x43c488` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x43c488` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x43c488` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x43c488` | **COPY** | `(unique, 0x100001e9, 8)` | `(const, 0x839104, 8)` | Direct copy/assignment of a value |
| 232 | `0x43c488` | **CAST** | `(unique, 0x100005e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 233 | `0x43c48c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 234 | `0x43c48c` | **CBRANCH** | `` | `(ram, 0x43c4fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 235 | `0x43c498` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x43c49c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100005ea, 8), (unique, 0x100001f1, 8)` | Direct function call |
| 237 | `0x43c49c` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x43c49c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x43c49c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x43c49c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x43c49c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x43c49c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x43c49c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x43c49c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x43c49c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x43c49c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x43c49c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x43c49c` | **COPY** | `(unique, 0x100001f1, 8)` | `(const, 0x83910c, 8)` | Direct copy/assignment of a value |
| 249 | `0x43c49c` | **CAST** | `(unique, 0x100005ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 250 | `0x43c4a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 251 | `0x43c4a0` | **CBRANCH** | `` | `(ram, 0x43c4fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 252 | `0x43c4ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x43c4b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100005f2, 8), (unique, 0x100001f9, 8)` | Direct function call |
| 254 | `0x43c4b0` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x43c4b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x43c4b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x43c4b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x43c4b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x43c4b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x43c4b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x43c4b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x43c4b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x43c4b0` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x43c4b0` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x43c4b0` | **COPY** | `(unique, 0x100001f9, 8)` | `(const, 0x839113, 8)` | Direct copy/assignment of a value |
| 266 | `0x43c4b0` | **CAST** | `(unique, 0x100005f2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 267 | `0x43c4b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 268 | `0x43c4b4` | **CBRANCH** | `` | `(ram, 0x43c4fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 269 | `0x43c4c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x43c4c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100005fa, 8), (unique, 0x10000201, 8)` | Direct function call |
| 271 | `0x43c4c4` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x43c4c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x43c4c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x43c4c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x43c4c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x43c4c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x43c4c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x43c4c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x43c4c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x43c4c4` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x43c4c4` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x43c4c4` | **COPY** | `(unique, 0x10000201, 8)` | `(const, 0x83911a, 8)` | Direct copy/assignment of a value |
| 283 | `0x43c4c4` | **CAST** | `(unique, 0x100005fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 284 | `0x43c4c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 285 | `0x43c4c8` | **CBRANCH** | `` | `(ram, 0x43c4fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 286 | `0x43c4d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x43c4d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000602, 8), (unique, 0x10000209, 8)` | Direct function call |
| 288 | `0x43c4d8` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x43c4d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x43c4d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x43c4d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x43c4d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x43c4d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x43c4d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x43c4d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x43c4d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x43c4d8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x43c4d8` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x43c4d8` | **COPY** | `(unique, 0x10000209, 8)` | `(const, 0x839122, 8)` | Direct copy/assignment of a value |
| 300 | `0x43c4d8` | **CAST** | `(unique, 0x10000602, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 301 | `0x43c4dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 302 | `0x43c4dc` | **CBRANCH** | `` | `(ram, 0x43c4fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 303 | `0x43c4e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x43c4ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000060a, 8), (unique, 0x10000211, 8)` | Direct function call |
| 305 | `0x43c4ec` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x43c4ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x43c4ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x43c4ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x43c4ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x43c4ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x43c4ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x43c4ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x43c4ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x43c4ec` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x43c4ec` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x43c4ec` | **COPY** | `(unique, 0x10000211, 8)` | `(const, 0x83912b, 8)` | Direct copy/assignment of a value |
| 317 | `0x43c4ec` | **CAST** | `(unique, 0x1000060a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 318 | `0x43c4f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 319 | `0x43c4f0` | **CBRANCH** | `` | `(ram, 0x43c4fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 320 | `0x43c4f4` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 321 | `0x43c4f8` | **BRANCH** | `` | `(ram, 0x43c500, 1)` | Unconditional jump to target address |
| 322 | `0x43c4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x43c4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x43c4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x43c4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x43c4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x43c4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x43c4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x43c4fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x43c4fc` | **COPY** | `(register, 0x40c0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 331 | `0x43c4fc` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x43c4fc` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x43c500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x43c500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x43c500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x43c500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x43c500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x43c500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x43c500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x43c500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x43c500` | **MULTIEQUAL** | `(register, 0x40c0, 1)` | `(register, 0x40c0, 1), (register, 0x40c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x43c500` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x43c500` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x43c518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x6d61657274735f, 8)` | Store value to memory address |
| 345 | `0x43c518` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x43c518` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x43c518` | **INT_ADD** | `(unique, 0x1000061a, 8)` | `(unique, 0x10000612, 8), (register, 0x40a8, 8)` | Integer addition |
| 348 | `0x43c518` | **CAST** | `(unique, 0x10000612, 8)` | `(unique, 0x100002c9, 8)` | Type cast without changing bit representation |
| 349 | `0x43c518` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000061a, 8)` | Type cast without changing bit representation |
| 350 | `0x43c524` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ed00, 8)` | Direct function call |
| 351 | `0x43c524` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(unique, 0x10000512, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x43c524` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x43c524` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x43c524` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x43c524` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x43c524` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x43c524` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x43c524` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x43c524` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x43c524` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x43c524` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x43c524` | **COPY** | `(unique, 0x10000512, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 363 | `0x43c534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 364 | `0x43c534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9be3a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x43c53c` | **CBRANCH** | `` | `(ram, 0x43c5f0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 366 | `0x43c53c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 367 | `0x43c540` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 368 | `0x43c540` | **CBRANCH** | `` | `(ram, 0x43c680, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 369 | `0x43c544` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 370 | `0x43c548` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 371 | `0x43c548` | **COPY** | `(unique, 0x10000502, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 372 | `0x43c54c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 373 | `0x43c54c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x43c54c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10000502, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x43c54c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x43c54c` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x43c54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x43c54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x43c54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x43c54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x43c54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x43c54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x43c54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x43c54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x43c54c` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x43c54c` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x43c54c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x43c550` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x43c550` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 390 | `0x43c554` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000643, 1)` | Signed integer less-than (<) |
| 391 | `0x43c554` | **CBRANCH** | `` | `(ram, 0x43c5d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 392 | `0x43c554` | **COPY** | `(unique, 0x100004e2, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 393 | `0x43c554` | **CAST** | `(unique, 0x10000643, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 394 | `0x43c558` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8)` | Load value from memory address |
| 395 | `0x43c558` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x43c55c` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x43c55c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000392, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x43c560` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 399 | `0x43c560` | **CBRANCH** | `` | `(ram, 0x43c5d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 400 | `0x43c560` | **COPY** | `(unique, 0x100004ea, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 401 | `0x43c564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x43c568` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x43c56c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000644, 8)` | Direct function call |
| 404 | `0x43c56c` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x43c56c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x43c56c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x43c56c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x43c56c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x43c56c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x43c56c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x43c56c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x43c56c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x43c56c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x43c56c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x43c56c` | **CAST** | `(unique, 0x10000644, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 416 | `0x43c574` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x43c57c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (unique, 0x1000064c, 8), (unique, 0x10000654, 8),...` | Direct function call |
| 418 | `0x43c57c` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x43c57c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x43c57c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x43c57c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x43c57c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x43c57c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x43c57c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x43c57c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x43c57c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x43c57c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x43c57c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x43c57c` | **CAST** | `(unique, 0x1000064c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 430 | `0x43c57c` | **CAST** | `(unique, 0x10000654, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 431 | `0x43c580` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 432 | `0x43c580` | **CBRANCH** | `` | `(ram, 0x43c5d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 433 | `0x43c580` | **COPY** | `(unique, 0x100004f2, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 434 | `0x43c58c` | **CALL** | `` | `(ram, 0x329190, 8), (register, 0x8, 8), (unique, 0x10000155, 4)` | Direct function call |
| 435 | `0x43c58c` | **SUBPIECE** | `(unique, 0x10000155, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 436 | `0x43c58c` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x43c58c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x43c58c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x43c58c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x43c58c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x43c58c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x43c58c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x43c58c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x43c58c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x43c58c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x43c58c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x43c594` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x43c594` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003a2, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x43c59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000482, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 450 | `0x43c59c` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x43c59c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x43c59c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x43c59c` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 454 | `0x43c59c` | **SUBPIECE** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff70, 2), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger value |
| 455 | `0x43c59c` | **PTRADD** | `(unique, 0x10000482, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x43c59c` | **PTRADD** | `(unique, 0x1000048a, 8)` | `(unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x43c59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048a, 8), (stack, 0xffffffffffffff7...` | Store value to memory address |
| 458 | `0x43c5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065c, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 459 | `0x43c5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000664, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 460 | `0x43c5a8` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x43c5a8` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x43c5a8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x43c5a8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x43c5a8` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x43c5a8` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x43c5a8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x43c5a8` | **PTRADD** | `(unique, 0x10000109, 8)` | `(unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x43c5a8` | **CAST** | `(unique, 0x1000065c, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 469 | `0x43c5a8` | **CAST** | `(unique, 0x10000664, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 470 | `0x43c5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066c, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 471 | `0x43c5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000674, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 472 | `0x43c5b0` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x43c5b0` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x43c5b0` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x43c5b0` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x43c5b0` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x43c5b0` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x43c5b0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x43c5b0` | **PTRADD** | `(unique, 0x10000111, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x43c5b0` | **CAST** | `(unique, 0x1000066c, 8)` | `(unique, 0x10000111, 8)` | Type cast without changing bit representation |
| 481 | `0x43c5b0` | **CAST** | `(unique, 0x10000674, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 482 | `0x43c5b8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x43c5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067c, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 484 | `0x43c5b8` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x43c5b8` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x43c5b8` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x43c5b8` | **CAST** | `(unique, 0x1000067c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 488 | `0x43c5bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x43c5bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40c0, 1)` | Store value to memory address |
| 490 | `0x43c5bc` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x43c5bc` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x43c5bc` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x43c5c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x43c5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 495 | `0x43c5c0` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x43c5c0` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x43c5c0` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x43c5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000684, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 499 | `0x43c5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068c, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 500 | `0x43c5c4` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x43c5c4` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x43c5c4` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x43c5c4` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x43c5c4` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x43c5c4` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x43c5c4` | **PTRADD** | `(unique, 0x10000119, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x43c5c4` | **CAST** | `(unique, 0x10000684, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 508 | `0x43c5c4` | **CAST** | `(unique, 0x1000068c, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 509 | `0x43c5d0` | **CALL** | `` | `(ram, 0x321bd0, 8), (ram, 0x9be3b8, 8), (unique, 0x24100, 8), (unique...` | Direct function call |
| 510 | `0x43c5d0` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x43c5d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x43c5d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x43c5d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x43c5d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x43c5d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x43c5d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x43c5d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x43c5d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x43c5d0` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x43c5d0` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x43c5d0` | **CAST** | `(unique, 0x10000694, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 522 | `0x43c5d4` | **COPY** | `(unique, 0x100004fa, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 523 | `0x43c5d8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 524 | `0x43c5d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 525 | `0x43c5d8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x100004e2, 8), (unique, 0x100004ea, 8), (unique, 0x100004f2...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x43c5d8` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x43c5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x43c5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x43c5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x43c5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x43c5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x43c5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x43c5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x43c5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x43c5d8` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x43c5d8` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x43c5d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x43c5dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 539 | `0x43c5e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x34, 8)` | Integer addition |
| 540 | `0x43c5e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 541 | `0x43c5e8` | **CBRANCH** | `` | `(ram, 0x43c54c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 542 | `0x43c5f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 543 | `0x43c5f0` | **CBRANCH** | `` | `(ram, 0x43c678, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 544 | `0x43c5f4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 545 | `0x43c5f8` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 546 | `0x43c5f8` | **COPY** | `(unique, 0x1000050a, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 547 | `0x43c5fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 548 | `0x43c5fc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x43c5fc` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x1000050a, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x43c5fc` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x43c5fc` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x43c5fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x43c5fc` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x43c5fc` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x43c5fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x43c600` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x43c600` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 558 | `0x43c604` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000622, 1)` | Signed integer less-than (<) |
| 559 | `0x43c604` | **CBRANCH** | `` | `(ram, 0x43c664, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 560 | `0x43c604` | **COPY** | `(unique, 0x100004c2, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 561 | `0x43c604` | **CAST** | `(unique, 0x10000622, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 562 | `0x43c608` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000341, 8)` | Load value from memory address |
| 563 | `0x43c608` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x43c60c` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x43c60c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003b2, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 566 | `0x43c610` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 567 | `0x43c610` | **CBRANCH** | `` | `(ram, 0x43c664, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 568 | `0x43c610` | **COPY** | `(unique, 0x100004ca, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 569 | `0x43c614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x43c618` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x43c61c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000623, 8)` | Direct function call |
| 572 | `0x43c61c` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x43c61c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x43c61c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x43c61c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x43c61c` | **CAST** | `(unique, 0x10000623, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 577 | `0x43c624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x43c62c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (unique, 0x1000062b, 8), (unique, 0x10000633, 8),...` | Direct function call |
| 579 | `0x43c62c` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x43c62c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x43c62c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x43c62c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x43c62c` | **CAST** | `(unique, 0x1000062b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 584 | `0x43c62c` | **CAST** | `(unique, 0x10000633, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 585 | `0x43c630` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 586 | `0x43c630` | **CBRANCH** | `` | `(ram, 0x43c664, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 587 | `0x43c630` | **COPY** | `(unique, 0x100004d2, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 588 | `0x43c638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063b, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 589 | `0x43c638` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x43c638` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x43c638` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x43c638` | **INT_ADD** | `(unique, 0x100003c2, 8)` | `(register, 0x40b0, 8), (const, 0x2a, 8)` | Integer addition |
| 593 | `0x43c638` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x43c638` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003d2, 8), (unique, 0x100003c2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x43c638` | **CAST** | `(unique, 0x1000063b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 596 | `0x43c63c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40c0, 1)` | Store value to memory address |
| 597 | `0x43c63c` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x43c63c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x43c63c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x43c63c` | **INT_ADD** | `(unique, 0x100003ca, 8)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Integer addition |
| 601 | `0x43c63c` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x43c63c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e2, 8), (unique, 0x100003ca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x43c648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000359, 8)` | Load value from memory address |
| 604 | `0x43c648` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x43c650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 606 | `0x43c650` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x43c650` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x43c650` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x43c650` | **INT_ADD** | `(unique, 0x100003f2, 8)` | `(register, 0x40b0, 8), (const, 0x2f, 8)` | Integer addition |
| 610 | `0x43c650` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x43c650` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003fa, 8), (unique, 0x100003f2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x43c658` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40e0, 4), (const, 0x62a7, 4)` | Integer addition |
| 613 | `0x43c658` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 614 | `0x43c65c` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 615 | `0x43c65c` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x43c65c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x43c65c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x43c65c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x43c660` | **COPY** | `(unique, 0x100004da, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 620 | `0x43c664` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 621 | `0x43c664` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 622 | `0x43c664` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x100004c2, 8), (unique, 0x100004ca, 8), (unique, 0x100004d2...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x43c664` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x43c664` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x43c664` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x43c664` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x43c664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x43c668` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 629 | `0x43c66c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x34, 8)` | Integer addition |
| 630 | `0x43c674` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 631 | `0x43c674` | **CBRANCH** | `` | `(ram, 0x43c5fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 632 | `0x43c678` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x43c678` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x43c678` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x43c678` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x43c67c` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 637 | `0x43c67c` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x43c67c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x43c67c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x43c67c` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x43c680` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x43c680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x43c680` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x43c680` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x43c680` | **COPY** | `(unique, 0x10000492, 8)` | `(ram, 0x9be3d8, 8)` | Direct copy/assignment of a value |
| 646 | `0x43c68c` | **COPY** | `(ram, 0x9be3d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 647 | `0x43c690` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x1000069c, 8), (unique, 0x100006a4, 8)` | Integer subtraction |
| 648 | `0x43c690` | **CAST** | `(unique, 0x1000069c, 8)` | `(unique, 0x10000492, 8)` | Type cast without changing bit representation |
| 649 | `0x43c690` | **CAST** | `(unique, 0x100006a4, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 650 | `0x43c694` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x100006ac, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 651 | `0x43c694` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 652 | `0x43c694` | **CAST** | `(unique, 0x100006ac, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 653 | `0x43c698` | **INT_ADD** | `(unique, 0x100006b4, 8)` | `(unique, 0x100000e1, 8), (const, 0x28, 8)` | Integer addition |
| 654 | `0x43c698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 655 | `0x43c698` | **MULTIEQUAL** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x43c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x43c698` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x43c698` | **MULTIEQUAL** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x43c698` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100001a1, 4), (unique, 0x100001a9, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x43c698` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100006b4, 8)` | Type cast without changing bit representation |
| 661 | `0x43c6a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 662 | `0x43c6a4` | **CBRANCH** | `` | `(ram, 0x43c6fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 663 | `0x43c6c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 664 | `0x43c6c4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 665 | `0x43c6c4` | **COPY** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8)` | Direct copy/assignment of a value |
| 666 | `0x43c6c4` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 667 | `0x43c6c4` | **COPY** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8)` | Direct copy/assignment of a value |
| 668 | `0x43c6c8` | **INT_ADD** | `(unique, 0x1000056a, 8)` | `(unique, 0x10000562, 8), (register, 0x4050, 8)` | Integer addition |
| 669 | `0x43c6c8` | **CAST** | `(unique, 0x10000562, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 670 | `0x43c6c8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000056a, 8)` | Type cast without changing bit representation |
| 671 | `0x43c6cc` | **PTRADD** | `(unique, 0x10000572, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x43c6cc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000572, 8)` | Type cast without changing bit representation |
| 673 | `0x43c6d0` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x43c6d0` | **PTRADD** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000442, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x43c6d4` | **COPY** | `(unique, 0x100004ba, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 676 | `0x43c6d8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 677 | `0x43c6d8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 678 | `0x43c6d8` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 679 | `0x43c6d8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 680 | `0x43c6d8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x43c6d8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000040a, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x43c6d8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100004ba, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x43c6d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x43c6d8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x43c6d8` | **PTRADD** | `(unique, 0x10000101, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x43c6d8` | **PTRADD** | `(unique, 0x10000129, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 687 | `0x43c6dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x43c6e0` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x20, 8)` | Integer subtraction |
| 689 | `0x43c6e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x5008, 8)` | Store value to memory address |
| 690 | `0x43c6e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 691 | `0x43c6e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (register, 0x5028, 8)` | Store value to memory address |
| 692 | `0x43c6e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5020, 8)` | Store value to memory address |
| 693 | `0x43c6e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x43c6e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x43c6e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x43c6e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x43c6e4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x43c6e4` | **PTRADD** | `(unique, 0x10000121, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 699 | `0x43c6e4` | **PTRADD** | `(unique, 0x10000131, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x43c6e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x43c6ec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 702 | `0x43c6ec` | **CBRANCH** | `` | `(ram, 0x43c6d8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 703 | `0x43c6f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | Integer inequality comparison (!=) |
| 704 | `0x43c6f4` | **CBRANCH** | `` | `(ram, 0x43c3dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 705 | `0x43c6fc` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 706 | `0x43c6fc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 707 | `0x43c6fc` | **INDIRECT** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x43c6fc` | **COPY** | `(ram, 0x9be3d8, 8)` | `(ram, 0x9be3d8, 8)` | Direct copy/assignment of a value |
| 709 | `0x43c6fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x43c6fc` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x43c6fc` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 712 | `0x43c6fc` | **INDIRECT** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x43c6fc` | **COPY** | `(ram, 0x9be3b8, 8)` | `(ram, 0x9be3b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar7 | (register, 0x4000, 4) | ? | — | 211 | 212 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 230 | 231 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 249 | 250 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 268 | 269 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 287 | 288 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 306 | 307 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 325 | 326 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 344 | 345 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 363 | 364 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 382 | 383 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 401 | 402 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 420 | 421 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 439 | 440 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 762 | 763 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 548 | 549 | 1 |
| bVar6 | (register, 0x4000, 1) | ? | — | 470 | 493 | 23 |
| ppCVar5 | (unique, 0x10000492, 8) | ? | — | 3679 | 3746 | 67 |
| plVar4 | (unique, 0x10000101, 8) | ? | — | 979 | 3670 | 2691 |
| lVar3 | (unique, 0x100000e1, 8) | ? | — | 45 | 969 | 924 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 520 | 3645 | 3125 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 586 | 3745 | 3159 |
| uVar1 | (unique, 0x24100, 8) | ? | — | 84 | 1843 | 1759 |
| pFilename | (register, 0x4000, 8) | ? | — | 53 | 53 | 0 |
| index | (register, 0x4008, 4) | ? | — | 2452 | 2452 | 0 |
| ppLoadedBuildingsArray | (register, 0x4010, 8) | ? | — | 3695 | 3747 | 52 |
| lVar22 | (register, 0x5028, 8) | ? | — | 994 | 997 | 3 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 819 | 2058 | 1239 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 619 | 2078 | 1459 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 819 | 3656 | 2837 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 710 | 2058 | 1348 |
| lVar21 | (register, 0x40e0, 8) | ? | — | 619 | 3647 | 3028 |
| lVar21 | (register, 0x40e0, 8) | ? | — | 496 | 2078 | 1582 |
| lVar21 | (register, 0x5020, 8) | ? | — | 995 | 998 | 3 |
| pCVar20 | (unique, 0x100004c2, 8) | ? | — | 2066 | 3685 | 1619 |
| pCVar20 | (unique, 0x100004ca, 8) | ? | — | 2066 | 3686 | 1620 |
| pCVar20 | (unique, 0x100004d2, 8) | ? | — | 2066 | 3687 | 1621 |
| pCVar20 | (unique, 0x100004da, 8) | ? | — | 2066 | 3688 | 1622 |
| pCVar20 | (unique, 0x100004e2, 8) | ? | — | 2067 | 3689 | 1622 |
| pCVar20 | (unique, 0x100004ea, 8) | ? | — | 2067 | 3690 | 1623 |
| pCVar20 | (unique, 0x100004f2, 8) | ? | — | 2067 | 3691 | 1624 |
| pCVar20 | (unique, 0x100004fa, 8) | ? | — | 2067 | 3692 | 1625 |
| pCVar20 | (unique, 0x10000502, 8) | ? | — | 2068 | 3693 | 1625 |
| pCVar20 | (unique, 0x1000050a, 8) | ? | — | 2071 | 3694 | 1623 |
| pCVar20 | (register, 0x40d8, 8) | ? | — | 2071 | 3687 | 1616 |
| pCVar20 | (register, 0x40d8, 8) | ? | — | 2066 | 3637 | 1571 |
| pCVar20 | (register, 0x40d8, 8) | ? | — | 2068 | 3691 | 1623 |
| pCVar20 | (register, 0x40d8, 8) | ? | — | 2067 | 3631 | 1564 |
| uVar19 | (register, 0x40c0, 1) | ? | — | 591 | 3444 | 2853 |
| uVar19 | (register, 0x40c0, 1) | ? | — | 3442 | 3444 | 2 |
| uVar19 | (register, 0x40c0, 1) | ? | — | 3443 | 3444 | 1 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 812 | 2077 | 1265 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 612 | 2050 | 1438 |
| lVar18 | (register, 0x40a8, 8) | ? | — | 2053 | 3619 | 1566 |
| lVar18 | (register, 0x40a8, 8) | ? | — | 179 | 2053 | 1874 |
| lVar18 | (register, 0x40a8, 8) | ? | — | 901 | 2053 | 1152 |
| lVar18 | (register, 0x40a8, 8) | ? | — | 503 | 2434 | 1931 |
| lVar18 | (register, 0x40a8, 8) | ? | — | 497 | 2050 | 1553 |
| lVar18 | (register, 0x40e0, 8) | ? | — | 717 | 2077 | 1360 |
| lVar18 | (register, 0x40e0, 8) | ? | — | 711 | 2077 | 1366 |
| lVar18 | (register, 0x5000, 8) | ? | — | 980 | 992 | 12 |
| pauVar17 | (register, 0x4098, 8) | ? | — | 726 | 3654 | 2928 |
| pauVar17 | (register, 0x4098, 8) | ? | — | 512 | 3646 | 3134 |
| uVar16 | (unique, 0x100004ba, 8) | ? | — | 2032 | 3684 | 1652 |
| uVar16 | (register, 0x4068, 8) | ? | — | 876 | 2032 | 1156 |
| uVar16 | (register, 0x4068, 8) | ? | — | 876 | 2032 | 1156 |
| plVar15 | (unique, 0x23700, 8) | ? | — | 1993 | 3642 | 1649 |
| plVar15 | (unique, 0x1000040a, 8) | ? | — | 1993 | 3668 | 1675 |
| plVar15 | (register, 0x4060, 8) | ? | — | 998 | 3642 | 2644 |
| puVar14 | (unique, 0x100004aa, 8) | ? | — | 1914 | 3682 | 1768 |
| puVar14 | (unique, 0x100004b2, 8) | ? | — | 1914 | 3683 | 1769 |
| puVar14 | (register, 0x4050, 8) | ? | — | 175 | 1914 | 1739 |
| uVar13 | (register, 0x4050, 8) | ? | — | 156 | 1916 | 1760 |
| uVar13 | (register, 0x4050, 8) | ? | — | 100 | 3684 | 3584 |
| uVar13 | (register, 0x4050, 8) | ? | — | 145 | 1916 | 1771 |
| plVar12 | (unique, 0x23700, 8) | ? | — | 1952 | 3707 | 1755 |
| plVar12 | (unique, 0x23700, 8) | ? | — | 1952 | 3672 | 1720 |
| plVar12 | (register, 0x4040, 8) | ? | — | 168 | 3711 | 3543 |
| plVar12 | (register, 0x4058, 8) | ? | — | 995 | 3672 | 2677 |
| plVar11 | (unique, 0x23700, 8) | ? | — | 74 | 3705 | 3631 |
| plVar11 | (unique, 0x24100, 8) | ? | — | 1838 | 3706 | 1868 |
| plVar11 | (unique, 0x1000049a, 8) | ? | — | 1841 | 3680 | 1839 |
| plVar11 | (unique, 0x100004a2, 8) | ? | — | 1841 | 3681 | 1840 |
| plVar11 | (register, 0x4040, 8) | ? | — | 162 | 3710 | 3548 |
| plVar11 | (register, 0x4040, 8) | ? | — | 1838 | 3680 | 1842 |
| sVar10 | (register, 0x4000, 8) | ? | — | 751 | 762 | 11 |
| sVar10 | (register, 0x4000, 8) | ? | — | 537 | 548 | 11 |
| plVar9 | (register, 0x4000, 8) | ? | — | 61 | 3703 | 3642 |
| __s | (register, 0x4000, 8) | ? | — | 53 | 3701 | 3648 |
| iVar8 | (unique, 0x100001a1, 4) | ? | — | 3579 | 3582 | 3 |
| iVar8 | (unique, 0x100001a9, 4) | ? | — | 3580 | 3582 | 2 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1645 | 3582 | 1937 |
| iVar8 | (register, 0x4000, 4) | ? | — | 3581 | 3582 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2520 | 2520 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2520 | 2521 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2521 | 2522 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2522 | 2552 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2523 | 2552 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2524 | 2552 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2525 | 2552 | 27 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2526 | 2552 | 26 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2527 | 2552 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2528 | 2552 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2529 | 2552 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2530 | 2552 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2531 | 2552 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2532 | 2552 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2533 | 2552 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2534 | 2553 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2552 | 2553 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2535 | 2553 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2535 | 2558 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2540 | 2558 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2540 | 2541 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2541 | 2554 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 989 | 2543 | 1554 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2543 | 2554 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2554 | 2558 | 4 |
| local_88 | (register, 0x4040, 8) | ? | — | 46 | 2842 | 2796 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2842 | 2885 | 43 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2843 | 2887 | 44 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2884 | 2886 | 2 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2867 | 2886 | 19 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2867 | 2886 | 19 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2883 | 2887 | 4 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2868 | 2887 | 19 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2844 | 2868 | 24 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2844 | 2874 | 30 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2845 | 2874 | 29 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2846 | 2874 | 28 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2847 | 2874 | 27 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2848 | 2874 | 26 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2849 | 2874 | 25 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2850 | 2874 | 24 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2851 | 2874 | 23 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2852 | 2874 | 22 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2853 | 2874 | 21 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2854 | 2874 | 20 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2855 | 2874 | 19 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2856 | 2875 | 19 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2874 | 2875 | 1 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2869 | 2875 | 6 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2857 | 2869 | 12 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2857 | 2881 | 24 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2862 | 2880 | 18 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2862 | 2863 | 1 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2863 | 2876 | 13 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2864 | 2865 | 1 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2865 | 2876 | 11 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2876 | 2881 | 5 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2858 | 2879 | 21 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2858 | 2859 | 1 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2859 | 2877 | 18 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2860 | 2877 | 17 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2877 | 2879 | 2 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2861 | 2878 | 17 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2861 | 2881 | 20 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2881 | 2885 | 4 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 652 | 2885 | 2233 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2870 | 2882 | 12 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2870 | 2871 | 1 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2871 | 2872 | 1 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2872 | 2873 | 1 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2873 | 2884 | 11 |
| local_88 | (stack, 0xffffffffffffff98, 8) | ? | — | 2866 | 2866 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |
| index | typedef int32 sdword | 1 |
| ppLoadedBuildingsArray | CEntity * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar7 | int | (register, 0x4000, 4) |
| iVar7 | int | (register, 0x4000, 4) |
| iVar7 | int | (register, 0x4000, 4) |
| iVar7 | int | (register, 0x4000, 4) |
| iVar7 | int | (register, 0x4000, 4) |
| iVar7 | int | (register, 0x4000, 4) |
| iVar7 | int | (register, 0x4000, 4) |
| iVar7 | int | (register, 0x4000, 4) |
| iVar7 | int | (register, 0x4000, 4) |
| iVar7 | int | (register, 0x4000, 4) |
| iVar7 | int | (register, 0x4000, 4) |
| iVar7 | int | (register, 0x4000, 4) |
| iVar7 | int | (register, 0x4000, 4) |
| iVar7 | int | (register, 0x4000, 4) |
| iVar7 | int | (register, 0x4000, 4) |
| iVar8 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar8 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar21 | (register, 0x40b0, 8) | 0x43c5fc | PTRADD@0x43c60c, INT_ADD@0x43c638, INT_ADD@0x43c63c, INT_ADD@0x43c650, INT_ADD@0x43c66c |
| lVar21 | (register, 0x40e0, 8) | 0x43c54c | PTRADD@0x43c55c, PTRADD@0x43c594, INT_ADD@0x43c5e0 |
| pCVar20 | (register, 0x40d8, 8) | 0x43c5fc | PTRSUB@0x43c5fc, COPY@0x43c604, PTRSUB@0x43c608, COPY@0x43c610, COPY@0x43c630 |
| pCVar20 | (register, 0x40d8, 8) | 0x43c664 | MULTIEQUAL@0x43c5fc, PTRSUB@0x43c664 |
| pCVar20 | (register, 0x40d8, 8) | 0x43c54c | PTRSUB@0x43c54c, COPY@0x43c554, PTRSUB@0x43c558, COPY@0x43c560, COPY@0x43c580 |
| pCVar20 | (register, 0x40d8, 8) | 0x43c5d8 | MULTIEQUAL@0x43c54c, PTRSUB@0x43c5d8 |
| uVar19 | (register, 0x40c0, 1) | 0x43c500 | STORE@0x43c63c, STORE@0x43c5bc |
| lVar18 | (register, 0x40a8, 8) | 0x43c3e8 | INT_ADD@0x43c3f8, INT_ADD@0x43c518 |
| lVar18 | (register, 0x40a8, 8) | 0x43c54c | PTRADD@0x43c550, SUBPIECE@0x43c58c, INT_ADD@0x43c5dc |
| lVar18 | (register, 0x40e0, 8) | 0x43c5fc | PTRADD@0x43c600, SUBPIECE@0x43c658, INT_ADD@0x43c668 |
| uVar16 | (register, 0x4068, 8) | 0x43c6d8 | INT_SUB@0x43c6e0 |
| plVar15 | (register, 0x4060, 8) | 0x43c6d8 | PTRADD@0x43c6e4, PTRADD@0x43c6e4, PTRADD@0x43c6e4, STORE@0x43c6e4, PTRADD@0x43c6e8 |
| puVar14 | (register, 0x4050, 8) | 0x43c3cc | PTRADD@0x43c3d4, STORE@0x43c3d4 |
| uVar13 | (register, 0x4050, 8) | 0x43c3c4 | INT_ADD@0x43c3c8 |
| plVar12 | (register, 0x4058, 8) | 0x43c6d8 | PTRADD@0x43c6d8, PTRADD@0x43c6d8, PTRADD@0x43c6d8, LOAD@0x43c6d8, PTRADD@0x43c6dc |
| plVar11 | (register, 0x4040, 8) | 0x43c3cc | CAST@0x43c3cc, LOAD@0x43c3cc |
| plVar11 | (register, 0x4040, 8) | 0x43c3c4 | COPY@0x43c3c8 |
| iVar8 | (register, 0x4000, 4) | 0x43c698 | COPY@0x43c6c4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x43c4fc | MULTIEQUAL@0x43c500 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x43c500 | INDIRECT@0x43c524 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x43c54c | INDIRECT@0x43c56c, MULTIEQUAL@0x43c5d8, MULTIEQUAL@0x43c5d8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x43c5d8 | MULTIEQUAL@0x43c54c |
| local_88 | (stack, 0xffffffffffffff98, 8) | 0x43c3c4 | MULTIEQUAL@0x43c3cc |
| local_88 | (stack, 0xffffffffffffff98, 8) | 0x43c3cc | INDIRECT@0x43c3d4 |
| local_88 | (stack, 0xffffffffffffff98, 8) | 0x43c3dc | MULTIEQUAL@0x43c3e8 |
| local_88 | (stack, 0xffffffffffffff98, 8) | 0x43c3e8 | INDIRECT@0x43c3f8 |
| local_88 | (stack, 0xffffffffffffff98, 8) | 0x43c4fc | MULTIEQUAL@0x43c500 |
| local_88 | (stack, 0xffffffffffffff98, 8) | 0x43c500 | INDIRECT@0x43c518 |
| local_88 | (stack, 0xffffffffffffff98, 8) | 0x43c54c | INDIRECT@0x43c56c, MULTIEQUAL@0x43c5d8, MULTIEQUAL@0x43c5d8 |
| local_88 | (stack, 0xffffffffffffff98, 8) | 0x43c5d8 | MULTIEQUAL@0x43c54c, MULTIEQUAL@0x43c680 |
| local_88 | (stack, 0xffffffffffffff98, 8) | 0x43c5fc | INDIRECT@0x43c61c, MULTIEQUAL@0x43c664, MULTIEQUAL@0x43c664 |
| local_88 | (stack, 0xffffffffffffff98, 8) | 0x43c664 | MULTIEQUAL@0x43c5fc, MULTIEQUAL@0x43c678 |
| local_88 | (stack, 0xffffffffffffff98, 8) | 0x43c678 | INDIRECT@0x43c67c |
| local_88 | (stack, 0xffffffffffffff98, 8) | 0x43c680 | MULTIEQUAL@0x43c698 |
| local_88 | (stack, 0xffffffffffffff98, 8) | 0x43c698 | INT_NOTEQUAL@0x43c6a0, INDIRECT@0x43c6fc |
| local_88 | (stack, 0xffffffffffffff98, 8) | 0x43c6d8 | INDIRECT@0x43c6e4 |

### SSA Def-Use Graph

Nodes: 164 | Edges: 449

## Decompiler AST

Nodes: 1479 | Edges: 1478

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43c328 | — |
| block_1 | BlockNode | B1 | 0x43c36c | — |
| block_2 | BlockNode | B2 | 0x43c37c | — |
| block_3 | BlockNode | B3 | 0x43c3e4 | — |
| block_4 | BlockNode | B4 | 0x43c388 | — |
| block_5 | BlockNode | B5 | 0x43c398 | — |
| block_6 | BlockNode | B6 | 0x43c3a0 | — |
| block_7 | BlockNode | B7 | 0x43c3ac | — |
| block_8 | BlockNode | B8 | 0x43c3c0 | — |
| block_9 | BlockNode | B9 | 0x43c6c8 | — |
| block_10 | BlockNode | B10 | 0x43c6d8 | — |
| block_11 | BlockNode | B11 | 0x43c6f0 | — |
| block_12 | BlockNode | B12 | 0x43c3c4 | — |
| block_13 | BlockNode | B13 | 0x43c3cc | — |
| block_14 | BlockNode | B14 | 0x43c3dc | — |
| block_15 | BlockNode | B15 | 0x43c3e8 | — |
| block_16 | BlockNode | B16 | 0x43c404 | — |
| block_17 | BlockNode | B17 | 0x43c418 | — |
| block_18 | BlockNode | B18 | 0x43c42c | — |
| block_19 | BlockNode | B19 | 0x43c440 | — |
| block_20 | BlockNode | B20 | 0x43c454 | — |
| block_21 | BlockNode | B21 | 0x43c468 | — |
| block_22 | BlockNode | B22 | 0x43c47c | — |
| block_23 | BlockNode | B23 | 0x43c490 | — |
| block_24 | BlockNode | B24 | 0x43c4a4 | — |
| block_25 | BlockNode | B25 | 0x43c4b8 | — |
| block_26 | BlockNode | B26 | 0x43c4cc | — |
| block_27 | BlockNode | B27 | 0x43c4e0 | — |
| block_28 | BlockNode | B28 | 0x43c4fc | — |
| block_29 | BlockNode | B29 | 0x43c4f4 | — |
| block_30 | BlockNode | B30 | 0x43c500 | — |
| block_31 | BlockNode | B31 | 0x43c5f0 | — |
| block_32 | BlockNode | B32 | 0x43c5f4 | — |
| block_33 | BlockNode | B33 | 0x43c5fc | — |
| block_34 | BlockNode | B34 | 0x43c608 | — |
| block_35 | BlockNode | B35 | 0x43c614 | — |
| block_36 | BlockNode | B36 | 0x43c634 | — |
| block_37 | BlockNode | B37 | 0x43c664 | — |
| block_38 | BlockNode | B38 | 0x43c678 | — |
| block_39 | BlockNode | B39 | 0x43c540 | — |
| block_40 | BlockNode | B40 | 0x43c544 | — |
| block_41 | BlockNode | B41 | 0x43c54c | — |
| block_42 | BlockNode | B42 | 0x43c558 | — |
| block_43 | BlockNode | B43 | 0x43c564 | — |
| block_44 | BlockNode | B44 | 0x43c584 | — |
| block_45 | BlockNode | B45 | 0x43c5d8 | — |
| block_46 | BlockNode | B46 | 0x43c680 | — |
| block_47 | BlockNode | B47 | 0x43c698 | — |
| block_48 | BlockNode | B48 | 0x43c6a8 | — |
| block_49 | BlockNode | B49 | 0x43c6fc | — |
| stmt_0 | StmtNode | assignment | 0x43c328 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | call | 0x43c348 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e1, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x43c34c | 2 |
| expr_5 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x100000e1, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x43c34c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43c34c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000051a, 8) | — | — |
| stmt_10 | StmtNode | call | 0x43c360 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x328b80, 8), (register, 0x4000, 8), (const, 0x5c... | — | — |
| stmt_12 | StmtNode | assignment | 0x43c360 | 6 |
| expr_13 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x35, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x43c360 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x35, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x43c360 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x35, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x43c360 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x43c360 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x43c360 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x43c360 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x43c360 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff70, 2) (stack, 0xffffffffffffff70, 2), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x43c360 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x43c360 | 15 |
| expr_31 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x43c360 | 16 |
| expr_33 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x43c368 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x43c368 | 18 |
| expr_37 | ExprNode | None (ram, 0x43c698, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x43c368 | 19 |
| expr_39 | ExprNode | (unique, 0x100001a1, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x43c374 | 20 |
| expr_41 | ExprNode | (unique, 0x10000522, 8) (ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x... | — | — |
| stmt_42 | StmtNode | assignment | 0x43c374 | 21 |
| expr_43 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x43c374 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x43c374 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x43c374 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x43c374 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x43c374 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x3c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x43c374 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x3c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x43c374 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff70, 2) (stack, 0xffffffffffffff70, 2), (const, 0x3c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x43c374 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x3c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x43c374 | 30 |
| expr_61 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x3c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x43c374 | 31 |
| expr_63 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x3c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x43c374 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x10000522, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x43c378 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x43c378 | 34 |
| expr_69 | ExprNode | None (ram, 0x43c698, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x43c378 | 35 |
| expr_71 | ExprNode | (unique, 0x100001a9, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x43c37c | 36 |
| expr_73 | ExprNode | (unique, 0x1000052a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x43c37c | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000052a, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x43c380 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x43c384 | 39 |
| expr_79 | ExprNode | None (ram, 0x43c3e4, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x43c388 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (unique, 0x10000532, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x43c388 | 41 |
| expr_83 | ExprNode | (unique, 0x10000532, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x43c38c | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000053a, 8), (register, 0x4048, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x43c38c | 43 |
| expr_87 | ExprNode | (unique, 0x1000053a, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x43c390 | 44 |
| expr_89 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x43c394 | 45 |
| expr_91 | ExprNode | None (ram, 0x43c3c0, 1), (register, 0x105, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x43c398 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x43c39c | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x43c39c | 48 |
| expr_97 | ExprNode | None (ram, 0x43c3c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x43c3a0 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x43c3a4 | 50 |
| expr_101 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x43c3a8 | 51 |
| expr_103 | ExprNode | None (ram, 0x43c6c8, 1), (register, 0x105, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x43c3ac | 52 |
| expr_105 | ExprNode | (register, 0x4058, 8) (unique, 0x10000542, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x43c3ac | 53 |
| expr_107 | ExprNode | (unique, 0x10000542, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x43c3b0 | 54 |
| expr_109 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000054a, 8), (register, 0x4058, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x43c3b0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x43c3b4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000055a, 8) (unique, 0x10000552, 8), (unique, 0x24100, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x43c3b4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000552, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x43c3b4 | 58 |
| expr_117 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000055a, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x43c3b8 | 59 |
| expr_119 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x43c3bc | 60 |
| expr_121 | ExprNode | None (ram, 0x43c6c8, 1), (register, 0x105, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x43c3c0 | 61 |
| expr_123 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x43c3c4 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_126 | StmtNode | assignment | 0x43c3c4 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_128 | StmtNode | assignment | 0x43c3c4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x43c3c4 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x43c3c8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000582, 8) (unique, 0x1000057a, 8), (register, 0x4050, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x43c3c8 | 67 |
| expr_135 | ExprNode | (unique, 0x1000049a, 8) (register, 0x4040, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x43c3c8 | 68 |
| expr_137 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x24100, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x43c3c8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x43c3c8 | 70 |
| expr_141 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000582, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x43c3cc | 71 |
| expr_143 | ExprNode | (unique, 0x10000592, 8) (unique, 0x1000058a, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | load | 0x43c3cc | 72 |
| expr_145 | ExprNode | (unique, 0x1000047a, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x43c3cc | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x1000049a, 8), (unique, 0x100004a2, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x43c3cc | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (unique, 0x100004aa, 8), (unique, 0x100004b2, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x43c3cc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x43c3cc | 76 |
| expr_153 | ExprNode | (unique, 0x49f00, 1) (unique, 0x1000047a, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x43c3cc | 77 |
| expr_155 | ExprNode | (unique, 0x1000058a, 8) (register, 0x4040, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x43c3cc | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (unique, 0x10000592, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x43c3d0 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x43c3d4 | 80 |
| expr_161 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | store | 0x43c3d4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x49f00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x43c3d4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x43c3d8 | 83 |
| expr_167 | ExprNode | None (ram, 0x43c3cc, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x43c3d8 | 84 |
| expr_169 | ExprNode | (unique, 0x100004a2, 8) (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x43c3d8 | 85 |
| expr_171 | ExprNode | (unique, 0x100004b2, 8) (register, 0x4050, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x43c3dc | 86 |
| expr_173 | ExprNode | (register, 0x40a8, 8) (register, 0x4048, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x43c3dc | 87 |
| expr_175 | ExprNode | (register, 0x4048, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x43c3dc | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | branch | 0x43c3e0 | 89 |
| expr_179 | ExprNode | None (ram, 0x43c3e8, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x43c3e4 | 90 |
| expr_181 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x43c3e8 | 91 |
| expr_183 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x43c3e8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x43c3f4 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_188 | StmtNode | store | 0x43c3f8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x43c3f8 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x43c3f8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000249, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x43c3f8 | 97 |
| expr_195 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x1000059a, 8), (register, 0x40a8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x43c3f8 | 98 |
| expr_197 | ExprNode | (unique, 0x1000059a, 8) (unique, 0x10000249, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x43c3f8 | 99 |
| expr_199 | ExprNode | (unique, 0xe300, 8) (unique, 0x100005a2, 8) | — | — |
| stmt_200 | StmtNode | call | 0x43c3fc | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100005aa, 8), (unique, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x43c3fc | 101 |
| expr_203 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0xd3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x43c3fc | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xd3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x43c3fc | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xd3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x43c3fc | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xd3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x43c3fc | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xd3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x43c3fc | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xd3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x43c3fc | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xd3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x43c3fc | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff70, 2) (stack, 0xffffffffffffff70, 2), (const, 0xd3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x43c3fc | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x43c3fc | 110 |
| expr_221 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xd3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x43c3fc | 111 |
| expr_223 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0xd3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x43c3fc | 112 |
| expr_225 | ExprNode | (unique, 0x100001b1, 8) (const, 0x8390c5, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x43c3fc | 113 |
| expr_227 | ExprNode | (unique, 0x100005aa, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x43c400 | 114 |
| expr_229 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x43c400 | 115 |
| expr_231 | ExprNode | None (ram, 0x43c4fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x43c40c | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_234 | StmtNode | call | 0x43c410 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100005b2, 8), (unique, 0... | — | — |
| stmt_236 | StmtNode | assignment | 0x43c410 | 118 |
| expr_237 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0xe6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x43c410 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xe6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x43c410 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xe6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x43c410 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xe6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x43c410 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xe6, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x43c410 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xe6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x43c410 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xe6, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x43c410 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff70, 2) (stack, 0xffffffffffffff70, 2), (const, 0xe6, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x43c410 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe6, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x43c410 | 127 |
| expr_255 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xe6, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x43c410 | 128 |
| expr_257 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0xe6, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x43c410 | 129 |
| expr_259 | ExprNode | (unique, 0x100001b9, 8) (const, 0x8390ce, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x43c410 | 130 |
| expr_261 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x43c414 | 131 |
| expr_263 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x43c414 | 132 |
| expr_265 | ExprNode | None (ram, 0x43c4fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x43c420 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_268 | StmtNode | call | 0x43c424 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100005ba, 8), (unique, 0... | — | — |
| stmt_270 | StmtNode | assignment | 0x43c424 | 135 |
| expr_271 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0xf9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x43c424 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xf9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x43c424 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xf9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x43c424 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xf9, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x43c424 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xf9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x43c424 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xf9, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x43c424 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xf9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x43c424 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff70, 2) (stack, 0xffffffffffffff70, 2), (const, 0xf9, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x43c424 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf9, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x43c424 | 144 |
| expr_289 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xf9, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x43c424 | 145 |
| expr_291 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0xf9, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x43c424 | 146 |
| expr_293 | ExprNode | (unique, 0x100001c1, 8) (const, 0x8390d7, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x43c424 | 147 |
| expr_295 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x43c428 | 148 |
| expr_297 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x43c428 | 149 |
| expr_299 | ExprNode | None (ram, 0x43c4fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x43c434 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_302 | StmtNode | call | 0x43c438 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100005c2, 8), (unique, 0... | — | — |
| stmt_304 | StmtNode | assignment | 0x43c438 | 152 |
| expr_305 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x10c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x43c438 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x10c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x43c438 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x10c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x43c438 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x10c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x43c438 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x10c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x43c438 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x10c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x43c438 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x10c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x43c438 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff70, 2) (stack, 0xffffffffffffff70, 2), (const, 0x10c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x43c438 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x43c438 | 161 |
| expr_323 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x10c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x43c438 | 162 |
| expr_325 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x10c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x43c438 | 163 |
| expr_327 | ExprNode | (unique, 0x100001c9, 8) (const, 0x8390e0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x43c438 | 164 |
| expr_329 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x43c43c | 165 |
| expr_331 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x43c43c | 166 |
| expr_333 | ExprNode | None (ram, 0x43c4fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x43c448 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_336 | StmtNode | call | 0x43c44c | 168 |
| expr_337 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100005ca, 8), (unique, 0... | — | — |
| stmt_338 | StmtNode | assignment | 0x43c44c | 169 |
| expr_339 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x11f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x43c44c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x11f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x43c44c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x11f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x43c44c | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x11f, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x43c44c | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x11f, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x43c44c | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x11f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x43c44c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x11f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x43c44c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff70, 2) (stack, 0xffffffffffffff70, 2), (const, 0x11f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x43c44c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x11f, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x43c44c | 178 |
| expr_357 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x11f, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x43c44c | 179 |
| expr_359 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x11f, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x43c44c | 180 |
| expr_361 | ExprNode | (unique, 0x100001d1, 8) (const, 0x8390e9, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x43c44c | 181 |
| expr_363 | ExprNode | (unique, 0x100005ca, 8) (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x43c450 | 182 |
| expr_365 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x43c450 | 183 |
| expr_367 | ExprNode | None (ram, 0x43c4fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x43c45c | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_370 | StmtNode | call | 0x43c460 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100005d2, 8), (unique, 0... | — | — |
| stmt_372 | StmtNode | assignment | 0x43c460 | 186 |
| expr_373 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x132, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x43c460 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x132, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x43c460 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x132, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x43c460 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x132, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x43c460 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x132, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x43c460 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x132, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x43c460 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x132, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x43c460 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff70, 2) (stack, 0xffffffffffffff70, 2), (const, 0x132, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x43c460 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x132, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x43c460 | 195 |
| expr_391 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x132, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x43c460 | 196 |
| expr_393 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x132, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x43c460 | 197 |
| expr_395 | ExprNode | (unique, 0x100001d9, 8) (const, 0x8390f2, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x43c460 | 198 |
| expr_397 | ExprNode | (unique, 0x100005d2, 8) (unique, 0x23700, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x43c464 | 199 |
| expr_399 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x43c464 | 200 |
| expr_401 | ExprNode | None (ram, 0x43c4fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x43c470 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_404 | StmtNode | call | 0x43c474 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100005da, 8), (unique, 0... | — | — |
| stmt_406 | StmtNode | assignment | 0x43c474 | 203 |
| expr_407 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x145, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x43c474 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x145, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x43c474 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x145, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x43c474 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x145, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x43c474 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x145, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x43c474 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x145, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x43c474 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x145, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x43c474 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff70, 2) (stack, 0xffffffffffffff70, 2), (const, 0x145, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x43c474 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x145, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x43c474 | 212 |
| expr_425 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x145, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x43c474 | 213 |
| expr_427 | ExprNode | (ram, 0x9be3b8, 8) (ram, 0x9be3b8, 8), (const, 0x145, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x43c474 | 214 |
| expr_429 | ExprNode | (unique, 0x100001e1, 8) (const, 0x8390fb, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x43c474 | 215 |
| expr_431 | ExprNode | (unique, 0x100005da, 8) (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x43c478 | 216 |
| expr_433 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x43c478 | 217 |
| expr_435 | ExprNode | None (ram, 0x43c4fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x43c484 | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_438 | StmtNode | call | 0x43c488 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100005e2, 8), (unique, 0... | — | — |
| stmt_440 | StmtNode | assignment | 0x43c488 | 220 |
| expr_441 | ExprNode | (ram, 0x9be3d8, 8) (ram, 0x9be3d8, 8), (const, 0x158, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x43c488 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x158, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x43c488 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x158, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x43c488 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x158, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x43c488 | 224 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43c328 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x43c348 | (unique, 0x100000e1, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000e1, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x43c34c | (unique, 0x1000051a, 8) = (unique, 0x100000e1, 8) + (const, 0x28, 8) | (unique, 0x1000051a, 8) | (unique, 0x100000e1, 8), (const, 0x28, 8) | exact |
| 3 | 0x43c34c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x43c34c | (unique, 0xc200, 8) = cast((unique, 0x1000051a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051a, 8) | inferred |
| 5 | 0x43c360 | (register, 0x4000, 8) = (ram, 0x328b80, 8)((register, 0x4000, 8), (const, 0x5c, 4)) | (register, 0x4000, 8) | (ram, 0x328b80, 8), (register, 0x4000, 8), (const, 0x5c, 4) | inferred |
| 6 | 0x43c360 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x35, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x35, 4) | inferred |
| 7 | 0x43c360 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x35, 4) | inferred |
| 8 | 0x43c360 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x35, 4) | inferred |
| 9 | 0x43c360 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x35, 4) | inferred |
| 10 | 0x43c360 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x35, 4) | inferred |
| 11 | 0x43c360 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x35, 4) | inferred |
| 12 | 0x43c360 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x35, 4) | inferred |
| 13 | 0x43c360 | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x35, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x35, 4) | inferred |
| 14 | 0x43c360 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x35, 4) | inferred |
| 15 | 0x43c360 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x35, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x35, 4) | inferred |
| 16 | 0x43c360 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x35, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x35, 4) | inferred |
| 17 | 0x43c368 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x43c368 | if ((unique, 0x31600, 1)) goto (ram, 0x43c698, 1) |  | (ram, 0x43c698, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x43c368 | (unique, 0x100001a1, 4) = copy((const, 0x0, 4)) | (unique, 0x100001a1, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x43c374 | (unique, 0x10000522, 8) = (ram, 0x31c350, 8)((register, 0x4000, 8), (const, 0x2e, 4)) | (unique, 0x10000522, 8) | (ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x2e, 4) | inferred |
| 21 | 0x43c374 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x3c, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x3c, 4) | inferred |
| 22 | 0x43c374 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x3c, 4) | inferred |
| 23 | 0x43c374 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x3c, 4) | inferred |
| 24 | 0x43c374 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x3c, 4) | inferred |
| 25 | 0x43c374 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x3c, 4) | inferred |
| 26 | 0x43c374 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x3c, 4) | inferred |
| 27 | 0x43c374 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x3c, 4) | inferred |
| 28 | 0x43c374 | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x3c, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x3c, 4) | inferred |
| 29 | 0x43c374 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3c, 4) | inferred |
| 30 | 0x43c374 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x3c, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x3c, 4) | inferred |
| 31 | 0x43c374 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x3c, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x3c, 4) | inferred |
| 32 | 0x43c374 | (register, 0x4000, 8) = cast((unique, 0x10000522, 8)) | (register, 0x4000, 8) | (unique, 0x10000522, 8) | inferred |
| 33 | 0x43c378 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x43c378 | if ((unique, 0x31600, 1)) goto (ram, 0x43c698, 1) |  | (ram, 0x43c698, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x43c378 | (unique, 0x100001a9, 4) = copy((const, 0x0, 4)) | (unique, 0x100001a9, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x43c37c | (unique, 0x1000052a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000052a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 37 | 0x43c37c | (unique, 0x23700, 8) = cast((unique, 0x1000052a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000052a, 8) | inferred |
| 38 | 0x43c380 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x43c384 | if ((register, 0x108, 1)) goto (ram, 0x43c3e4, 1) |  | (ram, 0x43c3e4, 1), (register, 0x108, 1) | inferred |
| 40 | 0x43c388 | (register, 0x4048, 8) = int_negate((unique, 0x10000532, 8)) | (register, 0x4048, 8) | (unique, 0x10000532, 8) | inferred |
| 41 | 0x43c388 | (unique, 0x10000532, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000532, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x43c38c | (unique, 0x24100, 8) = (unique, 0x1000053a, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (unique, 0x1000053a, 8), (register, 0x4048, 8) | exact |
| 43 | 0x43c38c | (unique, 0x1000053a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000053a, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x43c390 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 45 | 0x43c394 | if ((register, 0x105, 1)) goto (ram, 0x43c3c0, 1) |  | (ram, 0x43c3c0, 1), (register, 0x105, 1) | inferred |
| 46 | 0x43c398 | (register, 0x4050, 8) = int_and((unique, 0x24100, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x4050, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 47 | 0x43c39c | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 48 | 0x43c39c | if ((unique, 0x31600, 1)) goto (ram, 0x43c3c4, 1) |  | (ram, 0x43c3c4, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x43c3a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 50 | 0x43c3a4 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x43c3a8 | if ((register, 0x105, 1)) goto (ram, 0x43c6c8, 1) |  | (ram, 0x43c6c8, 1), (register, 0x105, 1) | inferred |
| 52 | 0x43c3ac | (register, 0x4058, 8) = int_negate((unique, 0x10000542, 8)) | (register, 0x4058, 8) | (unique, 0x10000542, 8) | inferred |
| 53 | 0x43c3ac | (unique, 0x10000542, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000542, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x43c3b0 | (unique, 0x24100, 8) = (unique, 0x1000054a, 8) + (register, 0x4058, 8) | (unique, 0x24100, 8) | (unique, 0x1000054a, 8), (register, 0x4058, 8) | exact |
| 55 | 0x43c3b0 | (unique, 0x1000054a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000054a, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x43c3b4 | (unique, 0x1000055a, 8) = (unique, 0x10000552, 8) + (unique, 0x24100, 8) | (unique, 0x1000055a, 8) | (unique, 0x10000552, 8), (unique, 0x24100, 8) | exact |
| 57 | 0x43c3b4 | (unique, 0x10000552, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000552, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x43c3b4 | (unique, 0x24100, 8) = cast((unique, 0x1000055a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000055a, 8) | inferred |
| 59 | 0x43c3b8 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 60 | 0x43c3bc | if ((register, 0x105, 1)) goto (ram, 0x43c6c8, 1) |  | (ram, 0x43c6c8, 1), (register, 0x105, 1) | inferred |
| 61 | 0x43c3c0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 62 | 0x43c3c4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 63 | 0x43c3c4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 64 | 0x43c3c4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 65 | 0x43c3c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 66 | 0x43c3c8 | (unique, 0x10000582, 8) = (unique, 0x1000057a, 8) + (register, 0x4050, 8) | (unique, 0x10000582, 8) | (unique, 0x1000057a, 8), (register, 0x4050, 8) | exact |
| 67 | 0x43c3c8 | (unique, 0x1000049a, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000049a, 8) | (register, 0x4040, 8) | inferred |
| 68 | 0x43c3c8 | (unique, 0x100004aa, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100004aa, 8) | (unique, 0x24100, 8) | inferred |
| 69 | 0x43c3c8 | (unique, 0x1000057a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000057a, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x43c3c8 | (unique, 0x24100, 8) = cast((unique, 0x10000582, 8)) | (unique, 0x24100, 8) | (unique, 0x10000582, 8) | inferred |
| 71 | 0x43c3cc | (unique, 0x10000592, 8) = (unique, 0x1000058a, 8) + (const, 0x1, 8) | (unique, 0x10000592, 8) | (unique, 0x1000058a, 8), (const, 0x1, 8) | exact |
| 72 | 0x43c3cc | (unique, 0x1000047a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000047a, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 73 | 0x43c3cc | (register, 0x4040, 8) = phi((unique, 0x1000049a, 8), (unique, 0x100004a2, 8)) | (register, 0x4040, 8) | (unique, 0x1000049a, 8), (unique, 0x100004a2, 8) | inferred |
| 74 | 0x43c3cc | (register, 0x4050, 8) = phi((unique, 0x100004aa, 8), (unique, 0x100004b2, 8)) | (register, 0x4050, 8) | (unique, 0x100004aa, 8), (unique, 0x100004b2, 8) | inferred |
| 75 | 0x43c3cc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 76 | 0x43c3cc | (unique, 0x49f00, 1) = subpiece((unique, 0x1000047a, 8), (const, 0x0, 4)) | (unique, 0x49f00, 1) | (unique, 0x1000047a, 8), (const, 0x0, 4) | inferred |
| 77 | 0x43c3cc | (unique, 0x1000058a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000058a, 8) | (register, 0x4040, 8) | inferred |
| 78 | 0x43c3cc | (register, 0x4040, 8) = cast((unique, 0x10000592, 8)) | (register, 0x4040, 8) | (unique, 0x10000592, 8) | inferred |
| 79 | 0x43c3d0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 80 | 0x43c3d4 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 81 | 0x43c3d4 | *((register, 0x4050, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x49f00, 1) | exact |
| 82 | 0x43c3d4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb0, 4) | inferred |
| 83 | 0x43c3d8 | if ((register, 0x108, 1)) goto (ram, 0x43c3cc, 1) |  | (ram, 0x43c3cc, 1), (register, 0x108, 1) | inferred |
| 84 | 0x43c3d8 | (unique, 0x100004a2, 8) = copy((register, 0x4040, 8)) | (unique, 0x100004a2, 8) | (register, 0x4040, 8) | inferred |
| 85 | 0x43c3d8 | (unique, 0x100004b2, 8) = copy((register, 0x4050, 8)) | (unique, 0x100004b2, 8) | (register, 0x4050, 8) | inferred |
| 86 | 0x43c3dc | (register, 0x40a8, 8) = int_sext((register, 0x4048, 4)) | (register, 0x40a8, 8) | (register, 0x4048, 4) | inferred |
| 87 | 0x43c3dc | (register, 0x4048, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 88 | 0x43c3dc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 89 | 0x43c3e0 | branch((ram, 0x43c3e8, 1)) |  | (ram, 0x43c3e8, 1) | inferred |
| 90 | 0x43c3e4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 91 | 0x43c3e8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 92 | 0x43c3e8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 93 | 0x43c3f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 94 | 0x43c3f8 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 95 | 0x43c3f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd1, 4) | inferred |
| 96 | 0x43c3f8 | (unique, 0x10000249, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x10000249, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 97 | 0x43c3f8 | (unique, 0x100005a2, 8) = (unique, 0x1000059a, 8) + (register, 0x40a8, 8) | (unique, 0x100005a2, 8) | (unique, 0x1000059a, 8), (register, 0x40a8, 8) | exact |
| 98 | 0x43c3f8 | (unique, 0x1000059a, 8) = cast((unique, 0x10000249, 8)) | (unique, 0x1000059a, 8) | (unique, 0x10000249, 8) | inferred |
| 99 | 0x43c3f8 | (unique, 0xe300, 8) = cast((unique, 0x100005a2, 8)) | (unique, 0xe300, 8) | (unique, 0x100005a2, 8) | inferred |
| 100 | 0x43c3fc | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100005aa, 8), (unique, 0x100001b1, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100005aa, 8), (unique, 0x100001b1, 8) | inferred |
| 101 | 0x43c3fc | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0xd3, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0xd3, 4) | inferred |
| 102 | 0x43c3fc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xd3, 4) | inferred |
| 103 | 0x43c3fc | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xd3, 4) | inferred |
| 104 | 0x43c3fc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xd3, 4) | inferred |
| 105 | 0x43c3fc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xd3, 4) | inferred |
| 106 | 0x43c3fc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xd3, 4) | inferred |
| 107 | 0x43c3fc | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xd3, 4) | inferred |
| 108 | 0x43c3fc | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0xd3, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0xd3, 4) | inferred |
| 109 | 0x43c3fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | inferred |
| 110 | 0x43c3fc | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xd3, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xd3, 4) | inferred |
| 111 | 0x43c3fc | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0xd3, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0xd3, 4) | inferred |
| 112 | 0x43c3fc | (unique, 0x100001b1, 8) = copy((const, 0x8390c5, 8)) | (unique, 0x100001b1, 8) | (const, 0x8390c5, 8) | inferred |
| 113 | 0x43c3fc | (unique, 0x100005aa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005aa, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x43c400 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 115 | 0x43c400 | if ((unique, 0x31500, 1)) goto (ram, 0x43c4fc, 1) |  | (ram, 0x43c4fc, 1), (unique, 0x31500, 1) | inferred |
| 116 | 0x43c40c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 117 | 0x43c410 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100005b2, 8), (unique, 0x100001b9, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100005b2, 8), (unique, 0x100001b9, 8) | inferred |
| 118 | 0x43c410 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0xe6, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0xe6, 4) | inferred |
| 119 | 0x43c410 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xe6, 4) | inferred |
| 120 | 0x43c410 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xe6, 4) | inferred |
| 121 | 0x43c410 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xe6, 4) | inferred |
| 122 | 0x43c410 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xe6, 4) | inferred |
| 123 | 0x43c410 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xe6, 4) | inferred |
| 124 | 0x43c410 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xe6, 4) | inferred |
| 125 | 0x43c410 | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0xe6, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0xe6, 4) | inferred |
| 126 | 0x43c410 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe6, 4) | inferred |
| 127 | 0x43c410 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xe6, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xe6, 4) | inferred |
| 128 | 0x43c410 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0xe6, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0xe6, 4) | inferred |
| 129 | 0x43c410 | (unique, 0x100001b9, 8) = copy((const, 0x8390ce, 8)) | (unique, 0x100001b9, 8) | (const, 0x8390ce, 8) | inferred |
| 130 | 0x43c410 | (unique, 0x100005b2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005b2, 8) | (unique, 0x23700, 8) | inferred |
| 131 | 0x43c414 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 132 | 0x43c414 | if ((unique, 0x31500, 1)) goto (ram, 0x43c4fc, 1) |  | (ram, 0x43c4fc, 1), (unique, 0x31500, 1) | inferred |
| 133 | 0x43c420 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 134 | 0x43c424 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100005ba, 8), (unique, 0x100001c1, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100005ba, 8), (unique, 0x100001c1, 8) | inferred |
| 135 | 0x43c424 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0xf9, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0xf9, 4) | inferred |
| 136 | 0x43c424 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xf9, 4) | inferred |
| 137 | 0x43c424 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xf9, 4) | inferred |
| 138 | 0x43c424 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xf9, 4) | inferred |
| 139 | 0x43c424 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xf9, 4) | inferred |
| 140 | 0x43c424 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xf9, 4) | inferred |
| 141 | 0x43c424 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xf9, 4) | inferred |
| 142 | 0x43c424 | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0xf9, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0xf9, 4) | inferred |
| 143 | 0x43c424 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf9, 4) | inferred |
| 144 | 0x43c424 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xf9, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xf9, 4) | inferred |
| 145 | 0x43c424 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0xf9, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0xf9, 4) | inferred |
| 146 | 0x43c424 | (unique, 0x100001c1, 8) = copy((const, 0x8390d7, 8)) | (unique, 0x100001c1, 8) | (const, 0x8390d7, 8) | inferred |
| 147 | 0x43c424 | (unique, 0x100005ba, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005ba, 8) | (unique, 0x23700, 8) | inferred |
| 148 | 0x43c428 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 149 | 0x43c428 | if ((unique, 0x31500, 1)) goto (ram, 0x43c4fc, 1) |  | (ram, 0x43c4fc, 1), (unique, 0x31500, 1) | inferred |
| 150 | 0x43c434 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 151 | 0x43c438 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100005c2, 8), (unique, 0x100001c9, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100005c2, 8), (unique, 0x100001c9, 8) | inferred |
| 152 | 0x43c438 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x10c, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x10c, 4) | inferred |
| 153 | 0x43c438 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x10c, 4) | inferred |
| 154 | 0x43c438 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x10c, 4) | inferred |
| 155 | 0x43c438 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x10c, 4) | inferred |
| 156 | 0x43c438 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x10c, 4) | inferred |
| 157 | 0x43c438 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x10c, 4) | inferred |
| 158 | 0x43c438 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x10c, 4) | inferred |
| 159 | 0x43c438 | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x10c, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x10c, 4) | inferred |
| 160 | 0x43c438 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10c, 4) | inferred |
| 161 | 0x43c438 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x10c, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x10c, 4) | inferred |
| 162 | 0x43c438 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x10c, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x10c, 4) | inferred |
| 163 | 0x43c438 | (unique, 0x100001c9, 8) = copy((const, 0x8390e0, 8)) | (unique, 0x100001c9, 8) | (const, 0x8390e0, 8) | inferred |
| 164 | 0x43c438 | (unique, 0x100005c2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005c2, 8) | (unique, 0x23700, 8) | inferred |
| 165 | 0x43c43c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 166 | 0x43c43c | if ((unique, 0x31500, 1)) goto (ram, 0x43c4fc, 1) |  | (ram, 0x43c4fc, 1), (unique, 0x31500, 1) | inferred |
| 167 | 0x43c448 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 168 | 0x43c44c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100005ca, 8), (unique, 0x100001d1, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100005ca, 8), (unique, 0x100001d1, 8) | inferred |
| 169 | 0x43c44c | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x11f, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x11f, 4) | inferred |
| 170 | 0x43c44c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x11f, 4) | inferred |
| 171 | 0x43c44c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x11f, 4) | inferred |
| 172 | 0x43c44c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x11f, 4) | inferred |
| 173 | 0x43c44c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x11f, 4) | inferred |
| 174 | 0x43c44c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x11f, 4) | inferred |
| 175 | 0x43c44c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x11f, 4) | inferred |
| 176 | 0x43c44c | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x11f, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x11f, 4) | inferred |
| 177 | 0x43c44c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11f, 4) | inferred |
| 178 | 0x43c44c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x11f, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x11f, 4) | inferred |
| 179 | 0x43c44c | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x11f, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x11f, 4) | inferred |
| 180 | 0x43c44c | (unique, 0x100001d1, 8) = copy((const, 0x8390e9, 8)) | (unique, 0x100001d1, 8) | (const, 0x8390e9, 8) | inferred |
| 181 | 0x43c44c | (unique, 0x100005ca, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005ca, 8) | (unique, 0x23700, 8) | inferred |
| 182 | 0x43c450 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 183 | 0x43c450 | if ((unique, 0x31500, 1)) goto (ram, 0x43c4fc, 1) |  | (ram, 0x43c4fc, 1), (unique, 0x31500, 1) | inferred |
| 184 | 0x43c45c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 185 | 0x43c460 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100005d2, 8), (unique, 0x100001d9, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100005d2, 8), (unique, 0x100001d9, 8) | inferred |
| 186 | 0x43c460 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x132, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x132, 4) | inferred |
| 187 | 0x43c460 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x132, 4) | inferred |
| 188 | 0x43c460 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x132, 4) | inferred |
| 189 | 0x43c460 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x132, 4) | inferred |
| 190 | 0x43c460 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x132, 4) | inferred |
| 191 | 0x43c460 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x132, 4) | inferred |
| 192 | 0x43c460 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x132, 4) | inferred |
| 193 | 0x43c460 | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x132, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x132, 4) | inferred |
| 194 | 0x43c460 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x132, 4) | inferred |
| 195 | 0x43c460 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x132, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x132, 4) | inferred |
| 196 | 0x43c460 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x132, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x132, 4) | inferred |
| 197 | 0x43c460 | (unique, 0x100001d9, 8) = copy((const, 0x8390f2, 8)) | (unique, 0x100001d9, 8) | (const, 0x8390f2, 8) | inferred |
| 198 | 0x43c460 | (unique, 0x100005d2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005d2, 8) | (unique, 0x23700, 8) | inferred |
| 199 | 0x43c464 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 200 | 0x43c464 | if ((unique, 0x31500, 1)) goto (ram, 0x43c4fc, 1) |  | (ram, 0x43c4fc, 1), (unique, 0x31500, 1) | inferred |
| 201 | 0x43c470 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 202 | 0x43c474 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100005da, 8), (unique, 0x100001e1, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100005da, 8), (unique, 0x100001e1, 8) | inferred |
| 203 | 0x43c474 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x145, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x145, 4) | inferred |
| 204 | 0x43c474 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x145, 4) | inferred |
| 205 | 0x43c474 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x145, 4) | inferred |
| 206 | 0x43c474 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x145, 4) | inferred |
| 207 | 0x43c474 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x145, 4) | inferred |
| 208 | 0x43c474 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x145, 4) | inferred |
| 209 | 0x43c474 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x145, 4) | inferred |
| 210 | 0x43c474 | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x145, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x145, 4) | inferred |
| 211 | 0x43c474 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x145, 4) | inferred |
| 212 | 0x43c474 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x145, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x145, 4) | inferred |
| 213 | 0x43c474 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x145, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x145, 4) | inferred |
| 214 | 0x43c474 | (unique, 0x100001e1, 8) = copy((const, 0x8390fb, 8)) | (unique, 0x100001e1, 8) | (const, 0x8390fb, 8) | inferred |
| 215 | 0x43c474 | (unique, 0x100005da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005da, 8) | (unique, 0x23700, 8) | inferred |
| 216 | 0x43c478 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 217 | 0x43c478 | if ((unique, 0x31500, 1)) goto (ram, 0x43c4fc, 1) |  | (ram, 0x43c4fc, 1), (unique, 0x31500, 1) | inferred |
| 218 | 0x43c484 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 219 | 0x43c488 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100005e2, 8), (unique, 0x100001e9, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100005e2, 8), (unique, 0x100001e9, 8) | inferred |
| 220 | 0x43c488 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x158, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x158, 4) | inferred |
| 221 | 0x43c488 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x158, 4) | inferred |
| 222 | 0x43c488 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x158, 4) | inferred |
| 223 | 0x43c488 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x158, 4) | inferred |
| 224 | 0x43c488 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x158, 4) | inferred |
| 225 | 0x43c488 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x158, 4) | inferred |
| 226 | 0x43c488 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x158, 4) | inferred |
| 227 | 0x43c488 | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x158, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x158, 4) | inferred |
| 228 | 0x43c488 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x158, 4) | inferred |
| 229 | 0x43c488 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x158, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x158, 4) | inferred |
| 230 | 0x43c488 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x158, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x158, 4) | inferred |
| 231 | 0x43c488 | (unique, 0x100001e9, 8) = copy((const, 0x839104, 8)) | (unique, 0x100001e9, 8) | (const, 0x839104, 8) | inferred |
| 232 | 0x43c488 | (unique, 0x100005e2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005e2, 8) | (unique, 0x23700, 8) | inferred |
| 233 | 0x43c48c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 234 | 0x43c48c | if ((unique, 0x31500, 1)) goto (ram, 0x43c4fc, 1) |  | (ram, 0x43c4fc, 1), (unique, 0x31500, 1) | inferred |
| 235 | 0x43c498 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 236 | 0x43c49c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100005ea, 8), (unique, 0x100001f1, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100005ea, 8), (unique, 0x100001f1, 8) | inferred |
| 237 | 0x43c49c | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x16b, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x16b, 4) | inferred |
| 238 | 0x43c49c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x16b, 4) | inferred |
| 239 | 0x43c49c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x16b, 4) | inferred |
| 240 | 0x43c49c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x16b, 4) | inferred |
| 241 | 0x43c49c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x16b, 4) | inferred |
| 242 | 0x43c49c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x16b, 4) | inferred |
| 243 | 0x43c49c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x16b, 4) | inferred |
| 244 | 0x43c49c | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x16b, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x16b, 4) | inferred |
| 245 | 0x43c49c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x16b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x16b, 4) | inferred |
| 246 | 0x43c49c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x16b, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x16b, 4) | inferred |
| 247 | 0x43c49c | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x16b, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x16b, 4) | inferred |
| 248 | 0x43c49c | (unique, 0x100001f1, 8) = copy((const, 0x83910c, 8)) | (unique, 0x100001f1, 8) | (const, 0x83910c, 8) | inferred |
| 249 | 0x43c49c | (unique, 0x100005ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005ea, 8) | (unique, 0x23700, 8) | inferred |
| 250 | 0x43c4a0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 251 | 0x43c4a0 | if ((unique, 0x31500, 1)) goto (ram, 0x43c4fc, 1) |  | (ram, 0x43c4fc, 1), (unique, 0x31500, 1) | inferred |
| 252 | 0x43c4ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 253 | 0x43c4b0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100005f2, 8), (unique, 0x100001f9, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100005f2, 8), (unique, 0x100001f9, 8) | inferred |
| 254 | 0x43c4b0 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x17e, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x17e, 4) | inferred |
| 255 | 0x43c4b0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x17e, 4) | inferred |
| 256 | 0x43c4b0 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x17e, 4) | inferred |
| 257 | 0x43c4b0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x17e, 4) | inferred |
| 258 | 0x43c4b0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x17e, 4) | inferred |
| 259 | 0x43c4b0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x17e, 4) | inferred |
| 260 | 0x43c4b0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x17e, 4) | inferred |
| 261 | 0x43c4b0 | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x17e, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x17e, 4) | inferred |
| 262 | 0x43c4b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x17e, 4) | inferred |
| 263 | 0x43c4b0 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x17e, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x17e, 4) | inferred |
| 264 | 0x43c4b0 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x17e, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x17e, 4) | inferred |
| 265 | 0x43c4b0 | (unique, 0x100001f9, 8) = copy((const, 0x839113, 8)) | (unique, 0x100001f9, 8) | (const, 0x839113, 8) | inferred |
| 266 | 0x43c4b0 | (unique, 0x100005f2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005f2, 8) | (unique, 0x23700, 8) | inferred |
| 267 | 0x43c4b4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 268 | 0x43c4b4 | if ((unique, 0x31500, 1)) goto (ram, 0x43c4fc, 1) |  | (ram, 0x43c4fc, 1), (unique, 0x31500, 1) | inferred |
| 269 | 0x43c4c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 270 | 0x43c4c4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100005fa, 8), (unique, 0x10000201, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100005fa, 8), (unique, 0x10000201, 8) | inferred |
| 271 | 0x43c4c4 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x191, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x191, 4) | inferred |
| 272 | 0x43c4c4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x191, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x191, 4) | inferred |
| 273 | 0x43c4c4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x191, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x191, 4) | inferred |
| 274 | 0x43c4c4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x191, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x191, 4) | inferred |
| 275 | 0x43c4c4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x191, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x191, 4) | inferred |
| 276 | 0x43c4c4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x191, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x191, 4) | inferred |
| 277 | 0x43c4c4 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x191, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x191, 4) | inferred |
| 278 | 0x43c4c4 | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x191, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x191, 4) | inferred |
| 279 | 0x43c4c4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x191, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x191, 4) | inferred |
| 280 | 0x43c4c4 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x191, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x191, 4) | inferred |
| 281 | 0x43c4c4 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x191, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x191, 4) | inferred |
| 282 | 0x43c4c4 | (unique, 0x10000201, 8) = copy((const, 0x83911a, 8)) | (unique, 0x10000201, 8) | (const, 0x83911a, 8) | inferred |
| 283 | 0x43c4c4 | (unique, 0x100005fa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005fa, 8) | (unique, 0x23700, 8) | inferred |
| 284 | 0x43c4c8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 285 | 0x43c4c8 | if ((unique, 0x31500, 1)) goto (ram, 0x43c4fc, 1) |  | (ram, 0x43c4fc, 1), (unique, 0x31500, 1) | inferred |
| 286 | 0x43c4d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 287 | 0x43c4d8 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000602, 8), (unique, 0x10000209, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000602, 8), (unique, 0x10000209, 8) | inferred |
| 288 | 0x43c4d8 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x1a4, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x1a4, 4) | inferred |
| 289 | 0x43c4d8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1a4, 4) | inferred |
| 290 | 0x43c4d8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1a4, 4) | inferred |
| 291 | 0x43c4d8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1a4, 4) | inferred |
| 292 | 0x43c4d8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1a4, 4) | inferred |
| 293 | 0x43c4d8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1a4, 4) | inferred |
| 294 | 0x43c4d8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1a4, 4) | inferred |
| 295 | 0x43c4d8 | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x1a4, 4) | inferred |
| 296 | 0x43c4d8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a4, 4) | inferred |
| 297 | 0x43c4d8 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x1a4, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x1a4, 4) | inferred |
| 298 | 0x43c4d8 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x1a4, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x1a4, 4) | inferred |
| 299 | 0x43c4d8 | (unique, 0x10000209, 8) = copy((const, 0x839122, 8)) | (unique, 0x10000209, 8) | (const, 0x839122, 8) | inferred |
| 300 | 0x43c4d8 | (unique, 0x10000602, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000602, 8) | (unique, 0x23700, 8) | inferred |
| 301 | 0x43c4dc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 302 | 0x43c4dc | if ((unique, 0x31500, 1)) goto (ram, 0x43c4fc, 1) |  | (ram, 0x43c4fc, 1), (unique, 0x31500, 1) | inferred |
| 303 | 0x43c4e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 304 | 0x43c4ec | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x1000060a, 8), (unique, 0x10000211, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x1000060a, 8), (unique, 0x10000211, 8) | inferred |
| 305 | 0x43c4ec | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x1b7, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x1b7, 4) | inferred |
| 306 | 0x43c4ec | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1b7, 4) | inferred |
| 307 | 0x43c4ec | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1b7, 4) | inferred |
| 308 | 0x43c4ec | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1b7, 4) | inferred |
| 309 | 0x43c4ec | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1b7, 4) | inferred |
| 310 | 0x43c4ec | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1b7, 4) | inferred |
| 311 | 0x43c4ec | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1b7, 4) | inferred |
| 312 | 0x43c4ec | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x1b7, 4) | inferred |
| 313 | 0x43c4ec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1b7, 4) | inferred |
| 314 | 0x43c4ec | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x1b7, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x1b7, 4) | inferred |
| 315 | 0x43c4ec | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x1b7, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x1b7, 4) | inferred |
| 316 | 0x43c4ec | (unique, 0x10000211, 8) = copy((const, 0x83912b, 8)) | (unique, 0x10000211, 8) | (const, 0x83912b, 8) | inferred |
| 317 | 0x43c4ec | (unique, 0x1000060a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000060a, 8) | (unique, 0x23700, 8) | inferred |
| 318 | 0x43c4f0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 319 | 0x43c4f0 | if ((unique, 0x31500, 1)) goto (ram, 0x43c4fc, 1) |  | (ram, 0x43c4fc, 1), (unique, 0x31500, 1) | inferred |
| 320 | 0x43c4f4 | (register, 0x40c0, 1) = copy((const, 0x0, 1)) | (register, 0x40c0, 1) | (const, 0x0, 1) | inferred |
| 321 | 0x43c4f8 | branch((ram, 0x43c500, 1)) |  | (ram, 0x43c500, 1) | inferred |
| 322 | 0x43c4fc | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 323 | 0x43c4fc | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 324 | 0x43c4fc | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 325 | 0x43c4fc | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 326 | 0x43c4fc | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 327 | 0x43c4fc | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 328 | 0x43c4fc | (stack, 0xffffffffffffff70, 2) = phi((stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2), (st... | inferred |
| 329 | 0x43c4fc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 330 | 0x43c4fc | (register, 0x40c0, 1) = copy((const, 0x1, 1)) | (register, 0x40c0, 1) | (const, 0x1, 1) | inferred |
| 331 | 0x43c4fc | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0... | inferred |
| 332 | 0x43c4fc | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8), (ram, 0... | inferred |
| 333 | 0x43c500 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 334 | 0x43c500 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 335 | 0x43c500 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 336 | 0x43c500 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 337 | 0x43c500 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 338 | 0x43c500 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 339 | 0x43c500 | (stack, 0xffffffffffffff70, 2) = phi((stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2) | inferred |
| 340 | 0x43c500 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 341 | 0x43c500 | (register, 0x40c0, 1) = phi((register, 0x40c0, 1), (register, 0x40c0, 1)) | (register, 0x40c0, 1) | (register, 0x40c0, 1), (register, 0x40c0, 1) | inferred |
| 342 | 0x43c500 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 343 | 0x43c500 | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 344 | 0x43c518 | *((unique, 0xe300, 8)) = (const, 0x6d61657274735f, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x6d61657274735f, 8) | exact |
| 345 | 0x43c518 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1d1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1d1, 4) | inferred |
| 346 | 0x43c518 | (unique, 0x100002c9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x100002c9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 347 | 0x43c518 | (unique, 0x1000061a, 8) = (unique, 0x10000612, 8) + (register, 0x40a8, 8) | (unique, 0x1000061a, 8) | (unique, 0x10000612, 8), (register, 0x40a8, 8) | exact |
| 348 | 0x43c518 | (unique, 0x10000612, 8) = cast((unique, 0x100002c9, 8)) | (unique, 0x10000612, 8) | (unique, 0x100002c9, 8) | inferred |
| 349 | 0x43c518 | (unique, 0xe300, 8) = cast((unique, 0x1000061a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000061a, 8) | inferred |
| 350 | 0x43c524 | (register, 0x4000, 1) = (ram, 0x31ed00, 8)() | (register, 0x4000, 1) | (ram, 0x31ed00, 8) | inferred |
| 351 | 0x43c524 | (ram, 0x9be3d8, 8) = indirect((unique, 0x10000512, 8), (const, 0x1d6, 4)) | (ram, 0x9be3d8, 8) | (unique, 0x10000512, 8), (const, 0x1d6, 4) | inferred |
| 352 | 0x43c524 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1d6, 4) | inferred |
| 353 | 0x43c524 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1d6, 4) | inferred |
| 354 | 0x43c524 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1d6, 4) | inferred |
| 355 | 0x43c524 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1d6, 4) | inferred |
| 356 | 0x43c524 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1d6, 4) | inferred |
| 357 | 0x43c524 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1d6, 4) | inferred |
| 358 | 0x43c524 | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x1d6, 4) | inferred |
| 359 | 0x43c524 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1d6, 4) | inferred |
| 360 | 0x43c524 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x1d6, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x1d6, 4) | inferred |
| 361 | 0x43c524 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x1d6, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x1d6, 4) | inferred |
| 362 | 0x43c524 | (unique, 0x10000512, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000512, 8) | (register, 0x4010, 8) | inferred |
| 363 | 0x43c534 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 364 | 0x43c534 | (unique, 0xc000, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0x9be3a8, 8), (const, 0x10, 8) | inferred |
| 365 | 0x43c53c | if ((register, 0x4000, 1)) goto (ram, 0x43c5f0, 1) |  | (ram, 0x43c5f0, 1), (register, 0x4000, 1) | inferred |
| 366 | 0x43c53c | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 367 | 0x43c540 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 368 | 0x43c540 | if ((unique, 0x2400, 1)) goto (ram, 0x43c680, 1) |  | (ram, 0x43c680, 1), (unique, 0x2400, 1) | inferred |
| 369 | 0x43c544 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 370 | 0x43c548 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 371 | 0x43c548 | (unique, 0x10000502, 8) = copy((ram, 0x9be3a8, 8)) | (unique, 0x10000502, 8) | (ram, 0x9be3a8, 8) | inferred |
| 372 | 0x43c54c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 373 | 0x43c54c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 374 | 0x43c54c | (register, 0x40d8, 8) = phi((unique, 0x10000502, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (unique, 0x10000502, 8), (register, 0x40d8, 8) | inferred |
| 375 | 0x43c54c | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 376 | 0x43c54c | (ram, 0x9be3d8, 8) = phi((ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (ram, 0x9be3d8, 8) | inferred |
| 377 | 0x43c54c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 378 | 0x43c54c | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 379 | 0x43c54c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 380 | 0x43c54c | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 381 | 0x43c54c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 382 | 0x43c54c | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 383 | 0x43c54c | (stack, 0xffffffffffffff70, 2) = phi((stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2) | inferred |
| 384 | 0x43c54c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 385 | 0x43c54c | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 386 | 0x43c54c | (ram, 0x9be3b8, 8) = phi((ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (ram, 0x9be3b8, 8) | inferred |
| 387 | 0x43c54c | (unique, 0xc200, 8) = ptrsub((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 388 | 0x43c550 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 389 | 0x43c550 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 390 | 0x43c554 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000643, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000643, 1) | inferred |
| 391 | 0x43c554 | if ((unique, 0x30c00, 1)) goto (ram, 0x43c5d8, 1) |  | (ram, 0x43c5d8, 1), (unique, 0x30c00, 1) | inferred |
| 392 | 0x43c554 | (unique, 0x100004e2, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100004e2, 8) | (register, 0x40d8, 8) | inferred |
| 393 | 0x43c554 | (unique, 0x10000643, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000643, 1) | (unique, 0x4b700, 1) | inferred |
| 394 | 0x43c558 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100002e9, 8) | exact |
| 395 | 0x43c558 | (unique, 0x100002e9, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 396 | 0x43c55c | (unique, 0x10000392, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 397 | 0x43c55c | (unique, 0x24100, 8) = ptradd((unique, 0x10000392, 8), (register, 0x40e0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000392, 8), (register, 0x40e0, 8), (const, 0x1, 8) | inferred |
| 398 | 0x43c560 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 399 | 0x43c560 | if ((unique, 0x31600, 1)) goto (ram, 0x43c5d8, 1) |  | (ram, 0x43c5d8, 1), (unique, 0x31600, 1) | inferred |
| 400 | 0x43c560 | (unique, 0x100004ea, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100004ea, 8) | (register, 0x40d8, 8) | inferred |
| 401 | 0x43c564 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 402 | 0x43c568 | (unique, 0x23700, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 403 | 0x43c56c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000644, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000644, 8) | inferred |
| 404 | 0x43c56c | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x219, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x219, 4) | inferred |
| 405 | 0x43c56c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x219, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x219, 4) | inferred |
| 406 | 0x43c56c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x219, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x219, 4) | inferred |
| 407 | 0x43c56c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x219, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x219, 4) | inferred |
| 408 | 0x43c56c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x219, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x219, 4) | inferred |
| 409 | 0x43c56c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x219, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x219, 4) | inferred |
| 410 | 0x43c56c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x219, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x219, 4) | inferred |
| 411 | 0x43c56c | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x219, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x219, 4) | inferred |
| 412 | 0x43c56c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x219, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x219, 4) | inferred |
| 413 | 0x43c56c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x219, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x219, 4) | inferred |
| 414 | 0x43c56c | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x219, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x219, 4) | inferred |
| 415 | 0x43c56c | (unique, 0x10000644, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000644, 8) | (unique, 0x23700, 8) | inferred |
| 416 | 0x43c574 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 417 | 0x43c57c | (register, 0x4000, 4) = (ram, 0x325660, 8)((unique, 0x1000064c, 8), (unique, 0x10000654, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (unique, 0x1000064c, 8), (unique, 0x10000654, 8... | inferred |
| 418 | 0x43c57c | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x224, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x224, 4) | inferred |
| 419 | 0x43c57c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x224, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x224, 4) | inferred |
| 420 | 0x43c57c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x224, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x224, 4) | inferred |
| 421 | 0x43c57c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x224, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x224, 4) | inferred |
| 422 | 0x43c57c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x224, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x224, 4) | inferred |
| 423 | 0x43c57c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x224, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x224, 4) | inferred |
| 424 | 0x43c57c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x224, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x224, 4) | inferred |
| 425 | 0x43c57c | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x224, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x224, 4) | inferred |
| 426 | 0x43c57c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x224, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x224, 4) | inferred |
| 427 | 0x43c57c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x224, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x224, 4) | inferred |
| 428 | 0x43c57c | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x224, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x224, 4) | inferred |
| 429 | 0x43c57c | (unique, 0x1000064c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000064c, 8) | (unique, 0x23700, 8) | inferred |
| 430 | 0x43c57c | (unique, 0x10000654, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000654, 8) | (unique, 0x23700, 8) | inferred |
| 431 | 0x43c580 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 432 | 0x43c580 | if ((unique, 0x31300, 1)) goto (ram, 0x43c5d8, 1) |  | (ram, 0x43c5d8, 1), (unique, 0x31300, 1) | inferred |
| 433 | 0x43c580 | (unique, 0x100004f2, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100004f2, 8) | (register, 0x40d8, 8) | inferred |
| 434 | 0x43c58c | (ram, 0x329190, 8)((register, 0x8, 8), (unique, 0x10000155, 4)) |  | (ram, 0x329190, 8), (register, 0x8, 8), (unique, 0x10000155, 4) | inferred |
| 435 | 0x43c58c | (unique, 0x10000155, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000155, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 436 | 0x43c58c | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x22a, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x22a, 4) | inferred |
| 437 | 0x43c58c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x22a, 4) | inferred |
| 438 | 0x43c58c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x22a, 4) | inferred |
| 439 | 0x43c58c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x22a, 4) | inferred |
| 440 | 0x43c58c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x22a, 4) | inferred |
| 441 | 0x43c58c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x22a, 4) | inferred |
| 442 | 0x43c58c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x22a, 4) | inferred |
| 443 | 0x43c58c | (stack, 0xffffffffffffff70, 2) = indirect((stack, 0xffffffffffffff70, 2), (const, 0x22a, 4)) | (stack, 0xffffffffffffff70, 2) | (stack, 0xffffffffffffff70, 2), (const, 0x22a, 4) | inferred |
| 444 | 0x43c58c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x22a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x22a, 4) | inferred |
| 445 | 0x43c58c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x22a, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x22a, 4) | inferred |
| 446 | 0x43c58c | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x22a, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x22a, 4) | inferred |
| 447 | 0x43c594 | (unique, 0x100003a2, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 448 | 0x43c594 | (unique, 0x24100, 8) = ptradd((unique, 0x100003a2, 8), (register, 0x40e0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100003a2, 8), (register, 0x40e0, 8), (const, 0x1, 8) | inferred |
| 449 | 0x43c59c | *((unique, 0x10000482, 8)) = (stack, 0xffffffffffffff70, 1) |  | (const, 0x1b1, 4), (unique, 0x10000482, 8), (stack, 0xfffffffffffff... | exact |
| 450 | 0x43c59c | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x238, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x238, 4) | inferred |
| 451 | 0x43c59c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x238, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x238, 4) | inferred |
| 452 | 0x43c59c | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x238, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x238, 4) | inferred |
| 453 | 0x43c59c | (stack, 0xffffffffffffff70, 1) = subpiece((stack, 0xffffffffffffff70, 2), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 2), (const, 0x0, 4) | inferred |
| 454 | 0x43c59c | (stack, 0xffffffffffffff71, 1) = subpiece((stack, 0xffffffffffffff70, 2), (const, 0x1, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff70, 2), (const, 0x1, 4) | inferred |
| 455 | 0x43c59c | (unique, 0x10000482, 8) = ptradd((unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x10000482, 8) | (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 456 | 0x43c59c | (unique, 0x1000048a, 8) = ptradd((unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8)) | (unique, 0x1000048a, 8) | (unique, 0x24100, 8), (const, 0x31, 8), (const, 0x1, 8) | inferred |
| 457 | 0x43c59c | *((unique, 0x1000048a, 8)) = (stack, 0xffffffffffffff71, 1) |  | (const, 0x1b1, 4), (unique, 0x1000048a, 8), (stack, 0xfffffffffffff... | exact |
| 458 | 0x43c5a8 | *((unique, 0x1000065c, 8)) = (stack, 0xffffffffffffff68, 8) |  | (const, 0x1b1, 4), (unique, 0x1000065c, 8), (stack, 0xfffffffffffff... | exact |
| 459 | 0x43c5a8 | *((unique, 0x10000664, 8)) = (stack, 0xffffffffffffff60, 8) |  | (const, 0x1b1, 4), (unique, 0x10000664, 8), (stack, 0xfffffffffffff... | exact |
| 460 | 0x43c5a8 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x3d6, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x3d6, 4) | inferred |
| 461 | 0x43c5a8 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x3d7, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x3d7, 4) | inferred |
| 462 | 0x43c5a8 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x3d6, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x3d6, 4) | inferred |
| 463 | 0x43c5a8 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x3d7, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x3d7, 4) | inferred |
| 464 | 0x43c5a8 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x3d6, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x3d6, 4) | inferred |
| 465 | 0x43c5a8 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x3d7, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x3d7, 4) | inferred |
| 466 | 0x43c5a8 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 467 | 0x43c5a8 | (unique, 0x10000109, 8) = ptradd((unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0x10000109, 8) | (unique, 0x24100, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 468 | 0x43c5a8 | (unique, 0x1000065c, 8) = cast((unique, 0x10000109, 8)) | (unique, 0x1000065c, 8) | (unique, 0x10000109, 8) | inferred |
| 469 | 0x43c5a8 | (unique, 0x10000664, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000664, 8) | (unique, 0xc400, 8) | inferred |
| 470 | 0x43c5b0 | *((unique, 0x1000066c, 8)) = (stack, 0xffffffffffffff58, 8) |  | (const, 0x1b1, 4), (unique, 0x1000066c, 8), (stack, 0xfffffffffffff... | exact |
| 471 | 0x43c5b0 | *((unique, 0x10000674, 8)) = (stack, 0xffffffffffffff50, 8) |  | (const, 0x1b1, 4), (unique, 0x10000674, 8), (stack, 0xfffffffffffff... | exact |
| 472 | 0x43c5b0 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x3d9, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x3d9, 4) | inferred |
| 473 | 0x43c5b0 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x3da, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x3da, 4) | inferred |
| 474 | 0x43c5b0 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x3d9, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x3d9, 4) | inferred |
| 475 | 0x43c5b0 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x3da, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x3da, 4) | inferred |
| 476 | 0x43c5b0 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x3d9, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x3d9, 4) | inferred |
| 477 | 0x43c5b0 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x3da, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x3da, 4) | inferred |
| 478 | 0x43c5b0 | (unique, 0xc400, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 479 | 0x43c5b0 | (unique, 0x10000111, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x10000111, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 480 | 0x43c5b0 | (unique, 0x1000066c, 8) = cast((unique, 0x10000111, 8)) | (unique, 0x1000066c, 8) | (unique, 0x10000111, 8) | inferred |
| 481 | 0x43c5b0 | (unique, 0x10000674, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000674, 8) | (unique, 0xc400, 8) | inferred |
| 482 | 0x43c5b8 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2a, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2a, 8), (const, 0x1, 8) | inferred |
| 483 | 0x43c5b8 | *((unique, 0x1000067c, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000067c, 8), (unique, 0x74a00, 2) | exact |
| 484 | 0x43c5b8 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x24c, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x24c, 4) | inferred |
| 485 | 0x43c5b8 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x24c, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x24c, 4) | inferred |
| 486 | 0x43c5b8 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x24c, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x24c, 4) | inferred |
| 487 | 0x43c5b8 | (unique, 0x1000067c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000067c, 8) | (unique, 0xbe00, 8) | inferred |
| 488 | 0x43c5bc | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2c, 8), (const, 0x1, 8) | inferred |
| 489 | 0x43c5bc | *((unique, 0xbc00, 8)) = (register, 0x40c0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40c0, 1) | exact |
| 490 | 0x43c5bc | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x24f, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x24f, 4) | inferred |
| 491 | 0x43c5bc | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x24f, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x24f, 4) | inferred |
| 492 | 0x43c5bc | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x24f, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x24f, 4) | inferred |
| 493 | 0x43c5c0 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2d, 8), (const, 0x1, 8) | inferred |
| 494 | 0x43c5c0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 495 | 0x43c5c0 | (ram, 0x9be3d8, 8) = indirect((ram, 0x9be3d8, 8), (const, 0x253, 4)) | (ram, 0x9be3d8, 8) | (ram, 0x9be3d8, 8), (const, 0x253, 4) | inferred |
| 496 | 0x43c5c0 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x253, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x253, 4) | inferred |
| 497 | 0x43c5c0 | (ram, 0x9be3b8, 8) = indirect((ram, 0x9be3b8, 8), (const, 0x253, 4)) | (ram, 0x9be3b8, 8) | (ram, 0x9be3b8, 8), (const, 0x253, 4) | inferred |
| 498 | 0x43c5c4 | *((unique, 0x10000684, 8)) = (stack, 0xffffffffffffff48, 8) |  | (const, 0x1b1, 4), (unique, 0x10000684, 8), (stack, 0xfffffffffffff... | exact |
| 499 | 0x43c5c4 | *((unique, 0x1000068c, 8)) = (stack, 0xffffffffffffff40, 8) |  | (const, 0x1b1, 4), (unique, 0x1000068c, 8), (stack, 0xfffffffffffff... | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined2 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1[16] | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x43c328\n0x43c368"]
    BB1["Block 1\n0x43c36c\n0x43c378"]
    BB2["Block 2\n0x43c37c\n0x43c384"]
    BB3["Block 3\n0x43c3e4\n0x43c3e4"]
    BB4["Block 4\n0x43c388\n0x43c394"]
    BB5["Block 5\n0x43c398\n0x43c39c"]
    BB6["Block 6\n0x43c3a0\n0x43c3a8"]
    BB7["Block 7\n0x43c3ac\n0x43c3bc"]
    BB8["Block 8\n0x43c3c0\n0x43c3c0"]
    BB9["Block 9\n0x43c6c8\n0x43c6d4"]
    BB10["Block 10\n0x43c6d8\n0x43c6ec"]
    BB11["Block 11\n0x43c6f0\n0x43c6f4"]
    BB12["Block 12\n0x43c3c4\n0x43c3c8"]
    BB13["Block 13\n0x43c3cc\n0x43c3d8"]
    BB14["Block 14\n0x43c3dc\n0x43c3e0"]
    BB15["Block 15\n0x43c3e8\n0x43c400"]
    BB16["Block 16\n0x43c404\n0x43c414"]
    BB17["Block 17\n0x43c418\n0x43c428"]
    BB18["Block 18\n0x43c42c\n0x43c43c"]
    BB19["Block 19\n0x43c440\n0x43c450"]
    BB20["Block 20\n0x43c454\n0x43c464"]
    BB21["Block 21\n0x43c468\n0x43c478"]
    BB22["Block 22\n0x43c47c\n0x43c48c"]
    BB23["Block 23\n0x43c490\n0x43c4a0"]
    BB24["Block 24\n0x43c4a4\n0x43c4b4"]
    BB25["Block 25\n0x43c4b8\n0x43c4c8"]
    BB26["Block 26\n0x43c4cc\n0x43c4dc"]
    BB27["Block 27\n0x43c4e0\n0x43c4f0"]
    BB28["Block 28\n0x43c4fc\n0x43c4fc"]
    BB29["Block 29\n0x43c4f4\n0x43c4f8"]
    BB30["Block 30\n0x43c500\n0x43c53c"]
    BB31["Block 31\n0x43c5f0\n0x43c5f0"]
    BB32["Block 32\n0x43c5f4\n0x43c5f8"]
    BB33["Block 33\n0x43c5fc\n0x43c604"]
    BB34["Block 34\n0x43c608\n0x43c610"]
    BB35["Block 35\n0x43c614\n0x43c630"]
    BB36["Block 36\n0x43c634\n0x43c660"]
    BB37["Block 37\n0x43c664\n0x43c674"]
    BB38["Block 38\n0x43c678\n0x43c67c"]
    BB39["Block 39\n0x43c540\n0x43c540"]
    BB40["Block 40\n0x43c544\n0x43c548"]
    BB41["Block 41\n0x43c54c\n0x43c554"]
    BB42["Block 42\n0x43c558\n0x43c560"]
    BB43["Block 43\n0x43c564\n0x43c580"]
    BB44["Block 44\n0x43c584\n0x43c5d4"]
    BB45["Block 45\n0x43c5d8\n0x43c5e8"]
    BB46["Block 46\n0x43c680\n0x43c694"]
    BB47["Block 47\n0x43c698\n0x43c6a4"]
    BB48["Block 48\n0x43c6a8\n0x43c6c4"]
    BB49["Block 49\n0x43c6fc\n0x43c6fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB47
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB47
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB15
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB28
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB28
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB28
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB28
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB28
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB28
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB28
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB28
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB39
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB33
    BB38 -->|"fallthrough"| BB46
    BB39 -->|"branch false"| BB46
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB41
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43c328 | 0x43c368 | 0 | 2 |
| 1 | 0x43c36c | 0x43c378 | 1 | 2 |
| 2 | 0x43c37c | 0x43c384 | 1 | 2 |
| 3 | 0x43c3e4 | 0x43c3e4 | 1 | 1 |
| 4 | 0x43c388 | 0x43c394 | 1 | 2 |
| 5 | 0x43c398 | 0x43c39c | 1 | 2 |
| 6 | 0x43c3a0 | 0x43c3a8 | 1 | 2 |
| 7 | 0x43c3ac | 0x43c3bc | 1 | 2 |
| 8 | 0x43c3c0 | 0x43c3c0 | 2 | 1 |
| 9 | 0x43c6c8 | 0x43c6d4 | 2 | 1 |
| 10 | 0x43c6d8 | 0x43c6ec | 2 | 2 |
| 11 | 0x43c6f0 | 0x43c6f4 | 1 | 2 |
| 12 | 0x43c3c4 | 0x43c3c8 | 3 | 1 |
| 13 | 0x43c3cc | 0x43c3d8 | 2 | 2 |
| 14 | 0x43c3dc | 0x43c3e0 | 2 | 1 |
| 15 | 0x43c3e8 | 0x43c400 | 2 | 2 |
| 16 | 0x43c404 | 0x43c414 | 1 | 2 |
| 17 | 0x43c418 | 0x43c428 | 1 | 2 |
| 18 | 0x43c42c | 0x43c43c | 1 | 2 |
| 19 | 0x43c440 | 0x43c450 | 1 | 2 |
| 20 | 0x43c454 | 0x43c464 | 1 | 2 |
| 21 | 0x43c468 | 0x43c478 | 1 | 2 |
| 22 | 0x43c47c | 0x43c48c | 1 | 2 |
| 23 | 0x43c490 | 0x43c4a0 | 1 | 2 |
| 24 | 0x43c4a4 | 0x43c4b4 | 1 | 2 |
| 25 | 0x43c4b8 | 0x43c4c8 | 1 | 2 |
| 26 | 0x43c4cc | 0x43c4dc | 1 | 2 |
| 27 | 0x43c4e0 | 0x43c4f0 | 1 | 2 |
| 28 | 0x43c4fc | 0x43c4fc | 13 | 1 |
| 29 | 0x43c4f4 | 0x43c4f8 | 1 | 1 |
| 30 | 0x43c500 | 0x43c53c | 2 | 2 |
| 31 | 0x43c5f0 | 0x43c5f0 | 1 | 2 |
| 32 | 0x43c5f4 | 0x43c5f8 | 1 | 1 |
| 33 | 0x43c5fc | 0x43c604 | 2 | 2 |
| 34 | 0x43c608 | 0x43c610 | 1 | 2 |
| 35 | 0x43c614 | 0x43c630 | 1 | 2 |
| 36 | 0x43c634 | 0x43c660 | 1 | 1 |
| 37 | 0x43c664 | 0x43c674 | 4 | 2 |
| 38 | 0x43c678 | 0x43c67c | 2 | 1 |
| 39 | 0x43c540 | 0x43c540 | 1 | 2 |
| 40 | 0x43c544 | 0x43c548 | 1 | 1 |
| 41 | 0x43c54c | 0x43c554 | 2 | 2 |
| 42 | 0x43c558 | 0x43c560 | 1 | 2 |
| 43 | 0x43c564 | 0x43c580 | 1 | 2 |
| 44 | 0x43c584 | 0x43c5d4 | 1 | 1 |
| 45 | 0x43c5d8 | 0x43c5e8 | 4 | 2 |
| 46 | 0x43c680 | 0x43c694 | 3 | 1 |
| 47 | 0x43c698 | 0x43c6a4 | 3 | 2 |
| 48 | 0x43c6a8 | 0x43c6c4 | 1 | 0 |
| 49 | 0x43c6fc | 0x43c6fc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 52 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x43c328\n0x43c36b"]
    BB1["Block 1\n0x43c36c\n0x43c37b"]
    BB2["Block 2\n0x43c37c\n0x43c387"]
    BB3["Block 3\n0x43c388\n0x43c397"]
    BB4["Block 4\n0x43c398\n0x43c39f"]
    BB5["Block 5\n0x43c3a0\n0x43c3ab"]
    BB6["Block 6\n0x43c3ac\n0x43c3bf"]
    BB7["Block 7\n0x43c3c0\n0x43c3c3"]
    BB8["Block 8\n0x43c3c4\n0x43c3cb"]
    BB9["Block 9\n0x43c3cc\n0x43c3db"]
    BB10["Block 10\n0x43c3dc\n0x43c3e3"]
    BB11["Block 11\n0x43c3e4\n0x43c3e7"]
    BB12["Block 12\n0x43c3e8\n0x43c403"]
    BB13["Block 13\n0x43c404\n0x43c417"]
    BB14["Block 14\n0x43c418\n0x43c42b"]
    BB15["Block 15\n0x43c42c\n0x43c43f"]
    BB16["Block 16\n0x43c440\n0x43c453"]
    BB17["Block 17\n0x43c454\n0x43c467"]
    BB18["Block 18\n0x43c468\n0x43c47b"]
    BB19["Block 19\n0x43c47c\n0x43c48f"]
    BB20["Block 20\n0x43c490\n0x43c4a3"]
    BB21["Block 21\n0x43c4a4\n0x43c4b7"]
    BB22["Block 22\n0x43c4b8\n0x43c4cb"]
    BB23["Block 23\n0x43c4cc\n0x43c4df"]
    BB24["Block 24\n0x43c4e0\n0x43c4f3"]
    BB25["Block 25\n0x43c4f4\n0x43c4fb"]
    BB26["Block 26\n0x43c4fc\n0x43c4ff"]
    BB27["Block 27\n0x43c500\n0x43c53f"]
    BB28["Block 28\n0x43c540\n0x43c543"]
    BB29["Block 29\n0x43c544\n0x43c54b"]
    BB30["Block 30\n0x43c54c\n0x43c557"]
    BB31["Block 31\n0x43c558\n0x43c563"]
    BB32["Block 32\n0x43c564\n0x43c583"]
    BB33["Block 33\n0x43c584\n0x43c5d7"]
    BB34["Block 34\n0x43c5d8\n0x43c5eb"]
    BB35["Block 35\n0x43c5ec\n0x43c5ef"]
    BB36["Block 36\n0x43c5f0\n0x43c5f3"]
    BB37["Block 37\n0x43c5f4\n0x43c5fb"]
    BB38["Block 38\n0x43c5fc\n0x43c607"]
    BB39["Block 39\n0x43c608\n0x43c613"]
    BB40["Block 40\n0x43c614\n0x43c633"]
    BB41["Block 41\n0x43c634\n0x43c663"]
    BB42["Block 42\n0x43c664\n0x43c677"]
    BB43["Block 43\n0x43c678\n0x43c67f"]
    BB44["Block 44\n0x43c680\n0x43c697"]
    BB45["Block 45\n0x43c698\n0x43c6a7"]
    BB46["Block 46\n0x43c6a8\n0x43c6c7"]
    BB47["Block 47\n0x43c6c8\n0x43c6d7"]
    BB48["Block 48\n0x43c6d8\n0x43c6ef"]
    BB49["Block 49\n0x43c6f0\n0x43c6f7"]
    BB50["Block 50\n0x43c6f8\n0x43c6fb"]
    BB51["Block 51\n0x43c6fc\n0x43c6ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB45
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB45
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB47
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB47
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB26
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB26
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB44
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB30
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB44
    BB36 -->|"CONDITIONAL JUMP"| BB43
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB38
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB51
    BB45 -->|"FALL THROUGH"| BB46
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB10
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43c328 | 0x43c36b | 17 |
| 1 | 0x43c36c | 0x43c37b | 4 |
| 2 | 0x43c37c | 0x43c387 | 3 |
| 3 | 0x43c388 | 0x43c397 | 4 |
| 4 | 0x43c398 | 0x43c39f | 2 |
| 5 | 0x43c3a0 | 0x43c3ab | 3 |
| 6 | 0x43c3ac | 0x43c3bf | 5 |
| 7 | 0x43c3c0 | 0x43c3c3 | 1 |
| 8 | 0x43c3c4 | 0x43c3cb | 2 |
| 9 | 0x43c3cc | 0x43c3db | 4 |
| 10 | 0x43c3dc | 0x43c3e3 | 2 |
| 11 | 0x43c3e4 | 0x43c3e7 | 1 |
| 12 | 0x43c3e8 | 0x43c403 | 7 |
| 13 | 0x43c404 | 0x43c417 | 5 |
| 14 | 0x43c418 | 0x43c42b | 5 |
| 15 | 0x43c42c | 0x43c43f | 5 |
| 16 | 0x43c440 | 0x43c453 | 5 |
| 17 | 0x43c454 | 0x43c467 | 5 |
| 18 | 0x43c468 | 0x43c47b | 5 |
| 19 | 0x43c47c | 0x43c48f | 5 |
| 20 | 0x43c490 | 0x43c4a3 | 5 |
| 21 | 0x43c4a4 | 0x43c4b7 | 5 |
| 22 | 0x43c4b8 | 0x43c4cb | 5 |
| 23 | 0x43c4cc | 0x43c4df | 5 |
| 24 | 0x43c4e0 | 0x43c4f3 | 5 |
| 25 | 0x43c4f4 | 0x43c4fb | 2 |
| 26 | 0x43c4fc | 0x43c4ff | 1 |
| 27 | 0x43c500 | 0x43c53f | 16 |
| 28 | 0x43c540 | 0x43c543 | 1 |
| 29 | 0x43c544 | 0x43c54b | 2 |
| 30 | 0x43c54c | 0x43c557 | 3 |
| 31 | 0x43c558 | 0x43c563 | 3 |
| 32 | 0x43c564 | 0x43c583 | 8 |
| 33 | 0x43c584 | 0x43c5d7 | 21 |
| 34 | 0x43c5d8 | 0x43c5eb | 5 |
| 35 | 0x43c5ec | 0x43c5ef | 1 |
| 36 | 0x43c5f0 | 0x43c5f3 | 1 |
| 37 | 0x43c5f4 | 0x43c5fb | 2 |
| 38 | 0x43c5fc | 0x43c607 | 3 |
| 39 | 0x43c608 | 0x43c613 | 3 |
| 40 | 0x43c614 | 0x43c633 | 8 |
| 41 | 0x43c634 | 0x43c663 | 12 |
| 42 | 0x43c664 | 0x43c677 | 5 |
| 43 | 0x43c678 | 0x43c67f | 2 |
| 44 | 0x43c680 | 0x43c697 | 6 |
| 45 | 0x43c698 | 0x43c6a7 | 4 |
| 46 | 0x43c6a8 | 0x43c6c7 | 8 |
| 47 | 0x43c6c8 | 0x43c6d7 | 4 |
| 48 | 0x43c6d8 | 0x43c6ef | 6 |
| 49 | 0x43c6f0 | 0x43c6f7 | 2 |
| 50 | 0x43c6f8 | 0x43c6fb | 1 |
| 51 | 0x43c6fc | 0x43c6ff | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 4 | 12 |
| 12 | 13 |
| 4 | 14 |
| 2 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 15 | 28 |
| 27 | 29 |
| 15 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 33 | 37 |
| 31 | 38 |
| 30 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 41 | 45 |
| 30 | 46 |
| 0 | 47 |
| 47 | 48 |
| 47 | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |
| parameter | index | typedef int32 sdword |
| parameter | ppLoadedBuildingsArray | CEntity * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x328b80, 8) |
| call_arg | callee: (ram, 0x31c350, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31ed00, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x325660, 8) |
| call_arg | callee: (ram, 0x329190, 8) |
| global_write | addr: (unique, 0x10000482, 8) |
| global_write | addr: (unique, 0x1000048a, 8) |
| global_write | addr: (unique, 0x1000065c, 8) |
| global_write | addr: (unique, 0x10000664, 8) |
| global_write | addr: (unique, 0x1000066c, 8) |
| global_write | addr: (unique, 0x10000674, 8) |
| global_write | addr: (unique, 0x1000067c, 8) |

## Call Graph

```mermaid
flowchart LR
    SetupRelatedIpls["SetupRelatedIpls"]
    SetupRelatedIpls_caller["SetupRelatedIpls"]
    SetupRelatedIpls_caller --> SetupRelatedIpls
    None_callee[""]
    SetupRelatedIpls -->|"call"| None_callee
    strrchr_callee["strrchr"]
    SetupRelatedIpls -->|"call"| strrchr_callee
    strchr_callee["strchr"]
    SetupRelatedIpls -->|"call"| strchr_callee
    strcasecmp_callee["strcasecmp"]
    SetupRelatedIpls -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    SetupRelatedIpls -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    SetupRelatedIpls -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    SetupRelatedIpls -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    SetupRelatedIpls -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    SetupRelatedIpls -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    SetupRelatedIpls -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    SetupRelatedIpls -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    SetupRelatedIpls -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    SetupRelatedIpls -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    SetupRelatedIpls -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    SetupRelatedIpls -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    SetupRelatedIpls -->|"call"| strcasecmp_callee
    isCacheLoading_callee["isCacheLoading"]
    SetupRelatedIpls -->|"call"| isCacheLoading_callee
    strlen_callee["strlen"]
    SetupRelatedIpls -->|"call"| strlen_callee
    strncasecmp_callee["strncasecmp"]
    SetupRelatedIpls -->|"call"| strncasecmp_callee
    getIplDef_callee["getIplDef"]
    SetupRelatedIpls -->|"call"| getIplDef_callee
    AddItem_callee["AddItem"]
    SetupRelatedIpls -->|"call"| AddItem_callee
    strlen_callee["strlen"]
    SetupRelatedIpls -->|"call"| strlen_callee
    strncasecmp_callee["strncasecmp"]
    SetupRelatedIpls -->|"call"| strncasecmp_callee
    RequestModel_callee["RequestModel"]
    SetupRelatedIpls -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    SetupRelatedIpls -->|"call"| LoadAllRequestedModels_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    SetupRelatedIpls -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupRelatedIpls` | `CIplStore` | `0x32fba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x43c348` | No | No |  |
| `strrchr` | `<EXTERNAL>` | `0x328b80` | `0x43c360` | No | Yes | strrchr |
| `strchr` | `<EXTERNAL>` | `0x31c350` | `0x43c374` | No | Yes | strchr |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x43c3fc` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x43c410` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x43c424` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x43c438` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x43c44c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x43c460` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x43c474` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x43c488` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x43c49c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x43c4b0` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x43c4c4` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x43c4d8` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x43c4ec` | No | Yes | strcasecmp |
| `isCacheLoading` | `CColAccel` | `0x31ed00` | `0x43c524` | No | Yes | isCacheLoading |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x43c56c` | No | Yes | strlen |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x43c57c` | No | Yes | strncasecmp |
| `getIplDef` | `CColAccel` | `0x329190` | `0x43c58c` | No | Yes | getIplDef |
| `AddItem` | `CQuadTreeNode` | `0x321bd0` | `0x43c5d0` | No | Yes | AddItem |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x43c61c` | No | Yes | strlen |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x43c62c` | No | Yes | strncasecmp |
| `RequestModel` | `CStreaming` | `0x322000` | `0x43c65c` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x43c67c` | No | Yes | LoadAllRequestedModels |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x43c6fc` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948e80` | — | — | DATA | No | Yes |
| `0x32fbac` | CIplStore::SetupRelatedIpls | CIplStore | COMPUTED_CALL | Yes | Yes |
| `0x86e1a8` | — | — | INDIRECTION | No | Yes |
| `0x8a5850` | — | — | DATA | No | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

