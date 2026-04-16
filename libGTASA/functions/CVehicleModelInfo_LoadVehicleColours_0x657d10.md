# Function: `LoadVehicleColours`

> **Qualified Name:** `CVehicleModelInfo::LoadVehicleColours`

| Property | Value |
| -------- | ----- |
| **Address** | `0x657d10` |
| **Signature** | `void LoadVehicleColours(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 378 |
| **Body Range** | `0x657d10` .. `0x6582f7` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:5353
DWARF DIE: bfe60f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x657d10
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void LoadVehicleColours(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: ReadLine @ 0x32e4e0 | CFileMgr
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int * | int
 * TYPE: long | long
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* FileLoader_overlay.cpp:5353
   DWARF DIE: bfe60f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleModelInfo::LoadVehicleColours(void)

{
  int *piVar1;
  int *param4;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int32 iVar8;
  u_native id;
  CBaseModelInfo *pCVar9;
  long lVar10;
  long lVar11;
  byte *pbVar12;
  long lVar13;
  byte *pbVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int local_534 [7];
  int iStack_518;
  int iStack_514;
  int iStack_510;
  int iStack_50c;
  int iStack_508;
  int iStack_504;
  int iStack_500;
  int iStack_4fc;
  int iStack_4f8;
  int iStack_4f4;
  int iStack_4f0;
  int iStack_4ec;
  int iStack_4e8;
  int iStack_4e4;
  int iStack_4e0;
  int iStack_4dc;
  int iStack_4d8;
  int iStack_4d4;
  int iStack_4d0;
  int iStack_4cc;
  int iStack_4c8;
  int iStack_4c4;
  int iStack_4c0;
  int iStack_4bc;
  int iStack_4b8;
  int local_4b4;
  int local_4b0;
  int local_4ac;
  char acStack_4a8 [64];
  byte local_468 [1032];
  
                    /* Unresolved local var: char[1024] line@[DW_OP_breg31(sp): +680]
                       Unresolved local var: char[64] carName@[DW_OP_breg31(sp): +616]
                       Unresolved local var: int32[8][4] index@[DW_OP_breg31(sp): +476]
                       Unresolved local var: int32 colNum@[???]
                       Unresolved local var: ColLoadingState status@[???]
                       Unresolved local var: u_native fd@[???]
                       Unresolved local var: int32 b@[???]
                       Unresolved local var: int32 g@[???]
                       Unresolved local var: int32 r@[???]
                       Unresolved local var: int32 num@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 lineStart@[???]
                       Unresolved local var: char * tempStr@[???] */
  lVar4 = tpidr_el0;
  lVar10 = *(long *)(lVar4 + 0x28);
  id = CFileMgr::OpenFile("DATA\\CARCOLS.DAT","r");
  bVar5 = CFileMgr::ReadLine(id,(char *)local_468,0x400);
  if (!bVar5) {
LAB_006582b8:
    iVar8 = CFileMgr::CloseFile(id);
    if (*(long *)(lVar4 + 0x28) != lVar10) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(iVar8);
    }
    return;
  }
  iVar7 = 0;
  iVar17 = 0;
  param4 = local_534 + 1;
LAB_00657e6c:
  lVar13 = 0;
  pbVar12 = local_468;
  iVar6 = 0;
  do {
    iVar15 = iVar6;
    pbVar14 = pbVar12;
    lVar11 = lVar13;
    if (*pbVar14 == 10) break;
    lVar13 = lVar11 + 0x100000000;
    pbVar12 = pbVar14 + 1;
    iVar6 = iVar15 + 1;
  } while ((byte)(*pbVar14 - 1) < 0x20);
  pbVar12 = local_468 + iVar15;
  do {
    bVar3 = *pbVar12;
    if (bVar3 < 0x2c) {
      if (bVar3 == 0xd) {
LAB_00657edc:
        *pbVar12 = 0x20;
      }
      else if ((bVar3 == 0) || (bVar3 == 10)) break;
    }
    else if (bVar3 == 0x2c) goto LAB_00657edc;
    pbVar12 = pbVar12 + 1;
  } while( true );
  *pbVar12 = 0;
  bVar3 = *pbVar14;
  if ((bVar3 == 0) || (bVar3 == 0x23)) goto LAB_006582a4;
  lVar13 = lVar11 + 0x100000000 >> 0x20;
  if (iVar7 == 0) {
    if (bVar3 == 99) {
      if ((local_468[lVar13] == 0x6f) && (local_468[lVar11 + 0x200000000 >> 0x20] == 0x6c))
      goto LAB_00657fd0;
      if ((local_468[lVar13] == 0x61) &&
         ((local_468[lVar11 + 0x200000000 >> 0x20] == 0x72 &&
          (local_468[lVar11 + 0x300000000 >> 0x20] == 0x34)))) goto LAB_00658298;
      if (local_468[lVar13] == 0x61) {
        iVar7 = (uint)(local_468[lVar11 + 0x200000000 >> 0x20] == 0x72) << 1;
        goto LAB_006582a4;
      }
    }
  }
  else if (((bVar3 != 0x65) || (local_468[lVar13] != 0x6e)) ||
          (local_468[lVar11 + 0x200000000 >> 0x20] != 100)) {
    if (iVar7 == 3) {
      iVar6 = sscanf((char *)local_468,
                     "%s %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d"
                     ,acStack_4a8,local_534,param4,local_534 + 2,local_534 + 3,local_534 + 4,
                     local_534 + 5,local_534 + 6,&iStack_518,&iStack_514,&iStack_510,&iStack_50c,
                     &iStack_508,&iStack_504,&iStack_500,&iStack_4fc,&iStack_4f8,&iStack_4f4,
                     &iStack_4f0,&iStack_4ec,&iStack_4e8,&iStack_4e4,&iStack_4e0,&iStack_4dc,
                     &iStack_4d8,&iStack_4d4,&iStack_4d0,&iStack_4cc,&iStack_4c8,&iStack_4c4,
                     &iStack_4c0,&iStack_4bc,&iStack_4b8);
      pCVar9 = CModelInfo::GetModelInfo(acStack_4a8,(int32 *)0x0);
      iVar7 = iVar6 + 2;
      if (-1 < iVar6 + -1) {
        iVar7 = iVar6 + -1;
      }
      *(char *)&pCVar9[0x16].m_n2dEffects = (char)(iVar7 >> 2);
      if ((iVar7 >> 2 & 0xffU) != 0) {
        lVar13 = 0;
        piVar16 = local_534 + 2;
        do {
          pcVar2 = pCVar9[0x16].m_modelName + lVar13 + 0x14;
          lVar13 = lVar13 + 1;
          iVar7 = 3;
          pcVar2[-0x18] = (char)piVar16[-2];
          pcVar2[-0x10] = (char)piVar16[-1];
          pcVar2[-8] = (char)*piVar16;
          piVar1 = piVar16 + 1;
          piVar16 = piVar16 + 4;
          *pcVar2 = (char)*piVar1;
        } while (lVar13 < (long)(ulong)(byte)pCVar9[0x16].m_n2dEffects);
        goto LAB_006582a4;
      }
LAB_00658298:
      iVar7 = 3;
      goto LAB_006582a4;
    }
    if (iVar7 == 2) {
      iVar7 = sscanf((char *)local_468,"%s %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",
                     acStack_4a8,local_534,param4,local_534 + 4,local_534 + 5,&iStack_514,
                     &iStack_510,&iStack_504,&iStack_500,&iStack_4f4,&iStack_4f0,&iStack_4e4,
                     &iStack_4e0,&iStack_4d4,&iStack_4d0,&iStack_4c4,&iStack_4c0);
      pCVar9 = CModelInfo::GetModelInfo(acStack_4a8,(int32 *)0x0);
      if (-1 < iVar7 + -1) {
        iVar7 = iVar7 + -1;
      }
      *(char *)&pCVar9[0x16].m_n2dEffects = (char)(iVar7 >> 1);
      if ((iVar7 >> 1 & 0xffU) == 0) {
        iVar7 = 2;
      }
      else {
        lVar13 = 0;
        piVar16 = param4;
        do {
          pcVar2 = pCVar9[0x16].m_modelName + lVar13 + 0x14;
          lVar13 = lVar13 + 1;
          iVar7 = 2;
          pcVar2[-0x18] = (char)piVar16[-1];
          iVar6 = *piVar16;
          pcVar2[-8] = 0;
          *pcVar2 = '\0';
          pcVar2[-0x10] = (char)iVar6;
          piVar16 = piVar16 + 4;
        } while (lVar13 < (long)(ulong)(byte)pCVar9[0x16].m_n2dEffects);
      }
      goto LAB_006582a4;
    }
    if (iVar7 != 1) goto LAB_006582a4;
    sscanf((char *)local_468,"%d %d %d",&local_4ac,&local_4b0,&local_4b4);
    ms_vehicleColourTable[iVar17].super_RwRGBA_Base.field_0.field_0.red = (RwUInt8)local_4ac;
    ms_vehicleColourTable[iVar17].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
    ms_vehicleColourTable[iVar17].super_RwRGBA_Base.field_0.field_0.green = (RwUInt8)local_4b0;
    ms_vehicleColourTable[iVar17].super_RwRGBA_Base.field_0.field_0.blue = (RwUInt8)local_4b4;
    pbVar12 = local_468 + iVar15;
    do {
      bVar3 = *pbVar12;
      pbVar12 = pbVar12 + 1;
    } while (bVar3 != 0x23);
    iVar17 = iVar17 + 1;
LAB_00657fd0:
    iVar7 = 1;
    goto LAB_006582a4;
  }
  iVar7 = 0;
LAB_006582a4:
  bVar5 = CFileMgr::ReadLine(id,(char *)local_468,0x400);
  if (!bVar5) goto LAB_006582b8;
  goto LAB_00657e6c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x657d30` | **CALLOTHER** | `(unique, 0x100002a8, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x657d34` | **INT_ADD** | `(unique, 0x10000da7, 8)` | `(unique, 0x100002a8, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x657d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x657d34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000da7, 8)` | Type cast without changing bit representation |
| 4 | `0x657d50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x100007d6, 8), (unique, 0x100007be, 8)` | Direct function call |
| 5 | `0x657d50` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x657d50` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x657d50` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x657d50` | **COPY** | `(unique, 0x100007be, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 9 | `0x657d50` | **COPY** | `(unique, 0x100007d6, 8)` | `(const, 0x858a6b, 8)` | Direct copy/assignment of a value |
| 10 | `0x657d54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x657d64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x10000daf, 8), (...` | Direct function call |
| 12 | `0x657d64` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x657d64` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x657d64` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x657d64` | **CAST** | `(unique, 0x10000daf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x657d68` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 17 | `0x657d68` | **CBRANCH** | `` | `(ram, 0x6582b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x657d70` | **PTRSUB** | `(unique, 0x10000c1f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffacc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x657d70` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c1f, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x657d78` | **PTRSUB** | `(unique, 0x10000c2f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffacc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x657d78` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c2f, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x657d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffaec, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x657d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffaf0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x657d90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffafc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x657d98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb00, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x657da0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb0c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x657da8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x657db0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb1c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x657db8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x657dc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb2c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x657dc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x657dd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb3c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x657dd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb40, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x657de0` | **PTRSUB** | `(unique, 0x10000c3f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffacc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x657de0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c3f, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x657de8` | **PTRSUB** | `(unique, 0x10000c4f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffacc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x657de8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c4f, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x657df0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffae8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x657df8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffaf4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x657e00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffaf8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x657e08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb04, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x657e10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb08, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x657e18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb14, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x657e20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x657e28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb24, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x657e30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb28, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x657e38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb34, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x657e40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb38, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x657e44` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x657e48` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x657e4c` | **PTRSUB** | `(unique, 0x10000c5f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffacc, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x657e4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c5f, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x657e50` | **PTRSUB** | `(unique, 0x10000c6f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffacc, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x657e50` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c6f, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x657e58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb44, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x657e5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb48, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x657e6c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x657e6c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x657e6c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x657e6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x657e6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x657e6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x657e70` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x657e74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x657e74` | **COPY** | `(unique, 0x10000d53, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 66 | `0x657e74` | **COPY** | `(unique, 0x10000d6b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 67 | `0x657e74` | **COPY** | `(unique, 0x10000d9b, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 68 | `0x657e78` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x657e78` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 70 | `0x657e78` | **MULTIEQUAL** | `(unique, 0x10000d63, 8)` | `(unique, 0x10000d53, 8), (unique, 0x10000d5b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x657e78` | **MULTIEQUAL** | `(unique, 0x10000d7b, 8)` | `(unique, 0x10000d6b, 8), (unique, 0x10000d73, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x657e78` | **MULTIEQUAL** | `(unique, 0x10000da3, 4)` | `(unique, 0x10000d9b, 4), (unique, 0x10000d9f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x657e78` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x10000d63, 8)` | Direct copy/assignment of a value |
| 74 | `0x657e78` | **COPY** | `(register, 0x4048, 8)` | `(unique, 0x10000d7b, 8)` | Direct copy/assignment of a value |
| 75 | `0x657e78` | **COPY** | `(register, 0x4050, 4)` | `(unique, 0x10000da3, 4)` | Direct copy/assignment of a value |
| 76 | `0x657e80` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x100000000, 8)` | Integer addition |
| 77 | `0x657e84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| 78 | `0x657e88` | **CBRANCH** | `` | `(ram, 0x657ea0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x657e90` | **INT_SUB** | `(unique, 0x24300, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 1)` | Integer subtraction |
| 80 | `0x657e94` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000db7, 1), (const, 0x20, 1)` | Unsigned integer less-than (<) |
| 81 | `0x657e94` | **CAST** | `(unique, 0x10000db7, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 82 | `0x657e98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 83 | `0x657e9c` | **CBRANCH** | `` | `(ram, 0x657e78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 84 | `0x657e9c` | **COPY** | `(unique, 0x10000d5b, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 85 | `0x657e9c` | **COPY** | `(unique, 0x10000d73, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 86 | `0x657e9c` | **COPY** | `(unique, 0x10000d9f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 87 | `0x657ea0` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x657ea0` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 89 | `0x657ea4` | **PTRSUB** | `(unique, 0x1000098e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x657ea4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000098e, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x657ea8` | **BRANCH** | `` | `(ram, 0x657eb0, 1)` | Unconditional jump to target address |
| 92 | `0x657eac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x657eb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 94 | `0x657eb0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x657eb8` | **INT_LESS** | `(unique, 0x2800, 1)` | `(unique, 0x4a100, 1), (const, 0x2c, 1)` | Unsigned integer less-than (<) |
| 96 | `0x657eb8` | **CBRANCH** | `` | `(ram, 0x657ed4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 97 | `0x657ebc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 98 | `0x657ec0` | **CBRANCH** | `` | `(ram, 0x657edc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x657ec4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 100 | `0x657ec4` | **CBRANCH** | `` | `(ram, 0x657ee4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x657ec8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| 102 | `0x657ecc` | **CBRANCH** | `` | `(ram, 0x657eac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x657ed4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| 104 | `0x657ed8` | **CBRANCH** | `` | `(ram, 0x657eac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x657edc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x20, 1)` | Store value to memory address |
| 106 | `0x657ee0` | **BRANCH** | `` | `(ram, 0x657eac, 1)` | Unconditional jump to target address |
| 107 | `0x657ee4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 1)` | Store value to memory address |
| 108 | `0x657ee8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 109 | `0x657eec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 110 | `0x657eec` | **CBRANCH** | `` | `(ram, 0x6582a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 111 | `0x657ef0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x23, 1)` | Integer equality comparison (==) |
| 112 | `0x657ef4` | **CBRANCH** | `` | `(ram, 0x6582a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x657efc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 114 | `0x657efc` | **CBRANCH** | `` | `(ram, 0x657fa4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x657efc` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 116 | `0x657f00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x65, 1)` | Integer inequality comparison (!=) |
| 117 | `0x657f04` | **CBRANCH** | `` | `(ram, 0x657f2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x657f0c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 119 | `0x657f0c` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x657f0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009a6, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x657f10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x6e, 1)` | Integer inequality comparison (!=) |
| 122 | `0x657f14` | **CBRANCH** | `` | `(ram, 0x657f2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x657f18` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x200000000, 8)` | Integer addition |
| 124 | `0x657f1c` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 125 | `0x657f20` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 126 | `0x657f20` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x657f20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009be, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x657f24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x64, 1)` | Integer inequality comparison (!=) |
| 129 | `0x657f28` | **CBRANCH** | `` | `(ram, 0x658038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x657f2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 131 | `0x657f30` | **CBRANCH** | `` | `(ram, 0x658040, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x657f34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 133 | `0x657f38` | **CBRANCH** | `` | `(ram, 0x6581b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x657f3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 135 | `0x657f40` | **CBRANCH** | `` | `(ram, 0x6582a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x657f48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x657f4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb54, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x657f50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb50, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x657f54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb4c, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x657f5c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x10000de8, 8), (unique, 0x100007ce, 8),...` | Direct function call |
| 141 | `0x657f5c` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x657f5c` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x657f5c` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x657f5c` | **COPY** | `(unique, 0x100007ce, 8)` | `(const, 0x857dbe, 8)` | Direct copy/assignment of a value |
| 145 | `0x657f5c` | **CAST** | `(unique, 0x10000de8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 146 | `0x657f78` | **PTRSUB** | `(unique, 0x100007ee, 8)` | `(const, 0x0, 8), (const, 0xc8d818, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x657f78` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100007ee, 8), (unique, 0x10000d0f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x657f78` | **INT_SEXT** | `(unique, 0x10000d0f, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 149 | `0x657f78` | **INT_SEXT** | `(unique, 0x10000d17, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 150 | `0x657f78` | **INT_SEXT** | `(unique, 0x10000d1f, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 151 | `0x657f78` | **INT_SEXT** | `(unique, 0x10000d27, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 152 | `0x657f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d07, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 153 | `0x657f7c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x657f7c` | **PTRSUB** | `(unique, 0x10000c7f, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x657f7c` | **PTRSUB** | `(unique, 0x10000ce7, 8)` | `(unique, 0x10000c7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x657f7c` | **PTRSUB** | `(unique, 0x10000d07, 8)` | `(unique, 0x10000df0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x657f7c` | **PTRSUB** | `(unique, 0x10000df0, 8)` | `(unique, 0x10000ce7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x657f80` | **PTRSUB** | `(unique, 0x100009fe, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x657f80` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100009fe, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x657f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 161 | `0x657f84` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(const, 0x0, 8), (const, 0xc8d818, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x657f84` | **PTRADD** | `(unique, 0x10000bd6, 8)` | `(unique, 0x10000816, 8), (unique, 0x10000d17, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x657f84` | **PTRSUB** | `(unique, 0x10000bde, 8)` | `(unique, 0x10000bd6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x657f84` | **PTRSUB** | `(unique, 0x10000c87, 8)` | `(unique, 0x10000bde, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x657f84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000df8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x657f84` | **PTRSUB** | `(unique, 0x10000df8, 8)` | `(unique, 0x10000c87, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x657f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 168 | `0x657f88` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 169 | `0x657f88` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(const, 0x0, 8), (const, 0xc8d818, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x657f88` | **PTRADD** | `(unique, 0x10000bee, 8)` | `(unique, 0x100007f6, 8), (unique, 0x10000d1f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x657f88` | **PTRSUB** | `(unique, 0x10000bf6, 8)` | `(unique, 0x10000bee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x657f88` | **PTRSUB** | `(unique, 0x10000c97, 8)` | `(unique, 0x10000bf6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x657f88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e00, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x657f88` | **PTRSUB** | `(unique, 0x10000e00, 8)` | `(unique, 0x10000c97, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x657f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 176 | `0x657f8c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x657f8c` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(const, 0x0, 8), (const, 0xc8d818, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x657f8c` | **PTRADD** | `(unique, 0x10000c06, 8)` | `(unique, 0x10000806, 8), (unique, 0x10000d27, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x657f8c` | **PTRSUB** | `(unique, 0x10000c0e, 8)` | `(unique, 0x10000c06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x657f8c` | **PTRSUB** | `(unique, 0x10000ca7, 8)` | `(unique, 0x10000c0e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x657f8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e08, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x657f8c` | **COPY** | `(unique, 0x10000d43, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 183 | `0x657f8c` | **PTRSUB** | `(unique, 0x10000e08, 8)` | `(unique, 0x10000ca7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x657f90` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x657f90` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 186 | `0x657f90` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000d43, 8), (unique, 0x10000d4b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x657f94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 188 | `0x657f98` | **CBRANCH** | `` | `(ram, 0x657f90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x657f98` | **COPY** | `(unique, 0x10000d4b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 190 | `0x657f9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 191 | `0x657fa0` | **BRANCH** | `` | `(ram, 0x657fd0, 1)` | Unconditional jump to target address |
| 192 | `0x657fa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x63, 1)` | Integer equality comparison (==) |
| 193 | `0x657fa8` | **CBRANCH** | `` | `(ram, 0x658038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x657fb0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 195 | `0x657fb0` | **PTRSUB** | `(unique, 0x10000a2e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x657fb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a2e, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x657fb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x6f, 1)` | Integer equality comparison (==) |
| 198 | `0x657fb8` | **CBRANCH** | `` | `(ram, 0x657fd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x657fbc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x200000000, 8)` | Integer addition |
| 200 | `0x657fc0` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 201 | `0x657fc4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 202 | `0x657fc4` | **PTRSUB** | `(unique, 0x10000a46, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x657fc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a46, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x657fc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x6c, 1)` | Integer equality comparison (==) |
| 205 | `0x657fcc` | **CBRANCH** | `` | `(ram, 0x657fd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 206 | `0x657fd0` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 207 | `0x657fd0` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x22f00, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x657fd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x657fd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x657fd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x657fd4` | **BRANCH** | `` | `(ram, 0x6582a4, 1)` | Unconditional jump to target address |
| 212 | `0x657fd8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 213 | `0x657fd8` | **PTRSUB** | `(unique, 0x10000a5e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x657fd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a5e, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x657fdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| 216 | `0x657fe0` | **CBRANCH** | `` | `(ram, 0x658010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x657fe4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x200000000, 8)` | Integer addition |
| 218 | `0x657fe8` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 219 | `0x657fec` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 220 | `0x657fec` | **PTRSUB** | `(unique, 0x10000a76, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x657fec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a76, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x657ff0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x72, 1)` | Integer equality comparison (==) |
| 223 | `0x657ff4` | **CBRANCH** | `` | `(ram, 0x658010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x657ffc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x300000000, 8)` | Integer addition |
| 225 | `0x658000` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 226 | `0x658004` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 227 | `0x658004` | **PTRSUB** | `(unique, 0x10000a8e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x658004` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a8e, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x658008` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x34, 1)` | Integer equality comparison (==) |
| 230 | `0x65800c` | **CBRANCH** | `` | `(ram, 0x658298, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x658010` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 232 | `0x658010` | **PTRSUB** | `(unique, 0x10000aa6, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x658010` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000aa6, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x658014` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| 235 | `0x658018` | **CBRANCH** | `` | `(ram, 0x658038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x65801c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x200000000, 8)` | Integer addition |
| 237 | `0x658020` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 238 | `0x658024` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 239 | `0x658024` | **PTRSUB** | `(unique, 0x10000abe, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x658024` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000abe, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x658028` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x72, 1)` | Integer equality comparison (==) |
| 242 | `0x658030` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Left bit shift |
| 243 | `0x658030` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 244 | `0x658034` | **BRANCH** | `` | `(ram, 0x6582a4, 1)` | Unconditional jump to target address |
| 245 | `0x658038` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 246 | `0x65803c` | **BRANCH** | `` | `(ram, 0x6582a4, 1)` | Unconditional jump to target address |
| 247 | `0x658048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x65804c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb58, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x658058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffacc, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x658134` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (unique, 0x10000db8, 8), (unique, 0x100007e6, 8),...` | Direct function call |
| 251 | `0x658134` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x658134` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x658134` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x658134` | **COPY** | `(unique, 0x100007e6, 8)` | `(const, 0x858aaf, 8)` | Direct copy/assignment of a value |
| 255 | `0x658134` | **CAST** | `(unique, 0x10000db8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 256 | `0x65813c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb58, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x658144` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 258 | `0x658144` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x658144` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x658144` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x658148` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 262 | `0x65814c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer addition |
| 263 | `0x658150` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 264 | `0x658154` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 265 | `0x658154` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000d3b, 4), (unique, 0x10000d3f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x658154` | **COPY** | `(unique, 0x10000d3b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 267 | `0x658154` | **COPY** | `(unique, 0x10000d3f, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 268 | `0x658158` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 269 | `0x65815c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x26500, 4), (const, 0xff, 4)` | Bitwise AND |
| 270 | `0x658160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dc0, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 271 | `0x658160` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 272 | `0x658160` | **PTRADD** | `(unique, 0x10000aee, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x658160` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000aee, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x658160` | **CAST** | `(unique, 0x10000dc0, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 275 | `0x658164` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 276 | `0x658164` | **CBRANCH** | `` | `(ram, 0x658298, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 277 | `0x658168` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 278 | `0x658170` | **COPY** | `(unique, 0x10000d93, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 279 | `0x658174` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 280 | `0x658174` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x658174` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000d93, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x658174` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x658178` | **INT_ADD** | `(unique, 0x10000b0e, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 284 | `0x658178` | **PTRADD** | `(unique, 0x10000b16, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x658178` | **PTRSUB** | `(unique, 0x10000b1e, 8)` | `(unique, 0x10000b16, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x658178` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000b1e, 8), (unique, 0x10000b0e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x65817c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 288 | `0x658180` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 289 | `0x658184` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x658184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 291 | `0x658184` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 292 | `0x658188` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 293 | `0x658188` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x65818c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x65818c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 296 | `0x65818c` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 297 | `0x658190` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 298 | `0x658194` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x658194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 300 | `0x658194` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 301 | `0x658198` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 302 | `0x658198` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x65819c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x6581a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 305 | `0x6581a0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 306 | `0x6581a4` | **LOAD** | `(unique, 0x10000d2f, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 307 | `0x6581a4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 308 | `0x6581a4` | **PTRADD** | `(unique, 0x10000b46, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x6581a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b46, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x6581a4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000d2f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 311 | `0x6581ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000dc8, 8)` | Signed integer less-than (<) |
| 312 | `0x6581ac` | **CBRANCH** | `` | `(ram, 0x658174, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 313 | `0x6581ac` | **CAST** | `(unique, 0x10000dc8, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 314 | `0x6581c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6581cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb58, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6581d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffacc, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x658228` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (unique, 0x10000dd0, 8), (unique, 0x100007de, 8),...` | Direct function call |
| 318 | `0x658228` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x658228` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x658228` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x658228` | **COPY** | `(unique, 0x100007de, 8)` | `(const, 0x858a7c, 8)` | Direct copy/assignment of a value |
| 322 | `0x658228` | **CAST** | `(unique, 0x10000dd0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 323 | `0x658230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb58, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x658238` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (unique, 0x23700, 8), (const, 0x0, 8)` | Direct function call |
| 325 | `0x658238` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x658238` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x658238` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x65823c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 329 | `0x658240` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 330 | `0x658244` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 331 | `0x658244` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000d33, 4), (unique, 0x10000d37, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x658244` | **COPY** | `(unique, 0x10000d33, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 333 | `0x658244` | **COPY** | `(unique, 0x10000d37, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 334 | `0x658248` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 335 | `0x65824c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x26500, 4), (const, 0xff, 4)` | Bitwise AND |
| 336 | `0x658250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dd8, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 337 | `0x658250` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 338 | `0x658250` | **PTRADD** | `(unique, 0x10000b76, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x658250` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b76, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x658250` | **CAST** | `(unique, 0x10000dd8, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 341 | `0x658254` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 342 | `0x658254` | **CBRANCH** | `` | `(ram, 0x6582a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 343 | `0x658258` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 344 | `0x658260` | **COPY** | `(unique, 0x10000d83, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 345 | `0x658264` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 346 | `0x658264` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x658264` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000d83, 8), (unique, 0x10000d8b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x658264` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x658268` | **INT_ADD** | `(unique, 0x10000b96, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 350 | `0x658268` | **PTRADD** | `(unique, 0x10000b9e, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x658268` | **PTRSUB** | `(unique, 0x10000ba6, 8)` | `(unique, 0x10000b9e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x658268` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000ba6, 8), (unique, 0x10000b96, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x65826c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 354 | `0x658270` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 355 | `0x658274` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x658274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 357 | `0x658274` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 358 | `0x658278` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 359 | `0x658278` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x65827c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x65827c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 362 | `0x658280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 363 | `0x658284` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x658284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 365 | `0x658284` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 366 | `0x658288` | **LOAD** | `(unique, 0x10000d31, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 367 | `0x658288` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 368 | `0x658288` | **PTRADD** | `(unique, 0x10000bbe, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x658288` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bbe, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x658288` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000d31, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 371 | `0x658290` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000de0, 8)` | Signed integer less-than (<) |
| 372 | `0x658290` | **CBRANCH** | `` | `(ram, 0x658264, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 373 | `0x658290` | **COPY** | `(unique, 0x10000d8b, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 374 | `0x658290` | **CAST** | `(unique, 0x10000de0, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 375 | `0x658298` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 376 | `0x658298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x658298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x658298` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x65829c` | **BRANCH** | `` | `(ram, 0x6582a4, 1)` | Unconditional jump to target address |
| 380 | `0x6582a0` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 381 | `0x6582a4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x6582a4` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x6582a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x6582a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x6582a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x6582a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x6582b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x10000e10, 8), (...` | Direct function call |
| 388 | `0x6582b0` | **INDIRECT** | `(stack, 0xfffffffffffffb4c, 4)` | `(stack, 0xfffffffffffffb4c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6582b0` | **INDIRECT** | `(stack, 0xfffffffffffffb50, 4)` | `(stack, 0xfffffffffffffb50, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6582b0` | **INDIRECT** | `(stack, 0xfffffffffffffb54, 4)` | `(stack, 0xfffffffffffffb54, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6582b0` | **CAST** | `(unique, 0x10000e10, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 392 | `0x6582b4` | **CBRANCH** | `` | `(ram, 0x657e6c, 1), (unique, 0x100007bc, 1)` | Conditional branch based on boolean condition |
| 393 | `0x6582b4` | **BOOL_NEGATE** | `(unique, 0x100007bc, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 394 | `0x6582bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 395 | `0x6582c4` | **INT_ADD** | `(unique, 0x10000e18, 8)` | `(unique, 0x100002a8, 8), (const, 0x28, 8)` | Integer addition |
| 396 | `0x6582c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x6582c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000e18, 8)` | Type cast without changing bit representation |
| 398 | `0x6582cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 399 | `0x6582d0` | **CBRANCH** | `` | `(ram, 0x6582f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 400 | `0x6582f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 401 | `0x6582f4` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 402 | `0x6582f4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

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
| PTRSUB | Pointer subtraction or struct field offset access |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar2 | (unique, 0x24100, 8) | ? | — | 1215 | 5630 | 4415 |
| pcVar2 | (unique, 0x24100, 8) | ? | — | 959 | 5647 | 4688 |
| param4 | (unique, 0x23700, 8) | ? | — | 893 | 5712 | 4819 |
| lVar4 | (unique, 0x100002a8, 8) | ? | — | 45 | 1559 | 1514 |
| bVar3 | (unique, 0x49f00, 1) | ? | — | 693 | 700 | 7 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 454 | 1454 | 1000 |
| bVar3 | (unique, 0x4d400, 1) | ? | — | 501 | 1269 | 768 |
| iVar6 | (unique, 0x49300, 4) | ? | — | 963 | 1906 | 943 |
| iVar6 | (unique, 0x10000d9b, 4) | ? | — | 2586 | 5715 | 3129 |
| iVar6 | (unique, 0x10000d9f, 4) | ? | — | 2586 | 5716 | 3130 |
| iVar6 | (unique, 0x10000da3, 4) | ? | — | 2586 | 5717 | 3131 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1140 | 1157 | 17 |
| bVar5 | (register, 0x4000, 1) | ? | — | 91 | 94 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 727 | 5516 | 4789 |
| iVar8 | (register, 0x4000, 4) | ? | — | 735 | 805 | 70 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 1176 | 1821 | 645 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 922 | 1819 | 897 |
| iVar7 | (unique, 0x4fd00, 4) | ? | — | 1435 | 2570 | 1135 |
| iVar7 | (unique, 0x10000d33, 4) | ? | — | 1819 | 5700 | 3881 |
| iVar7 | (unique, 0x10000d37, 4) | ? | — | 1819 | 5701 | 3882 |
| iVar7 | (unique, 0x10000d3b, 4) | ? | — | 1821 | 5702 | 3881 |
| iVar7 | (unique, 0x10000d3f, 4) | ? | — | 1821 | 5703 | 3882 |
| iVar7 | (register, 0x4000, 4) | ? | — | 893 | 5700 | 4807 |
| iVar7 | (register, 0x40d0, 4) | ? | — | 517 | 2570 | 2053 |
| iVar7 | (register, 0x40d0, 4) | ? | — | 2568 | 2569 | 1 |
| iVar7 | (register, 0x40d0, 4) | ? | — | 2569 | 2570 | 1 |
| iVar7 | (register, 0x40d0, 4) | ? | — | 2570 | 2577 | 7 |
| iVar7 | (register, 0x40d0, 4) | ? | — | 2570 | 2575 | 5 |
| iVar7 | (register, 0x40d0, 4) | ? | — | 2570 | 2573 | 3 |
| iVar7 | (register, 0x40d0, 4) | ? | — | 2570 | 2572 | 2 |
| iVar7 | (register, 0x40d0, 4) | ? | — | 2570 | 2574 | 4 |
| iVar7 | (register, 0x40d0, 4) | ? | — | 2570 | 2576 | 6 |
| piVar1 | (unique, 0xc000, 8) | ? | — | 1230 | 5632 | 4402 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 4930 | 4930 | 0 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 4930 | 4931 | 1 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 4931 | 4965 | 34 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 4932 | 4965 | 33 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 1889 | 4961 | 3072 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 4961 | 4962 | 1 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 4932 | 4933 | 1 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 4933 | 4963 | 30 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 4934 | 4935 | 1 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 4935 | 4962 | 27 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 4962 | 4963 | 1 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 4937 | 4962 | 25 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | ? | — | 4937 | 4965 | 28 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 4968 | 4968 | 0 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 4968 | 4969 | 1 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 4969 | 5003 | 34 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 4970 | 5003 | 33 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 1888 | 4999 | 3111 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 4999 | 5000 | 1 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 4970 | 4971 | 1 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 4971 | 5001 | 30 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 4972 | 4973 | 1 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 4973 | 5000 | 27 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 5000 | 5001 | 1 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 4975 | 5000 | 25 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | ? | — | 4975 | 5003 | 28 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 5006 | 5006 | 0 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 5006 | 5007 | 1 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 5007 | 5041 | 34 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 5008 | 5041 | 33 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 1886 | 5037 | 3151 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 5037 | 5038 | 1 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 5008 | 5009 | 1 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 5009 | 5039 | 30 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 5010 | 5011 | 1 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 5011 | 5038 | 27 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 5038 | 5039 | 1 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 5013 | 5038 | 25 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | ? | — | 5013 | 5041 | 28 |
| iVar17 | (unique, 0x22f00, 4) | ? | — | 710 | 2580 | 1870 |
| iVar17 | (register, 0x40e0, 4) | ? | — | 2580 | 2582 | 2 |
| iVar17 | (register, 0x40e0, 4) | ? | — | 710 | 5697 | 4987 |
| iVar17 | (register, 0x40e0, 4) | ? | — | 2578 | 2579 | 1 |
| iVar17 | (register, 0x40e0, 4) | ? | — | 2579 | 2582 | 3 |
| piVar16 | (unique, 0x23700, 8) | ? | — | 2420 | 5633 | 3213 |
| piVar16 | (unique, 0x10000d83, 8) | ? | — | 2418 | 5712 | 3294 |
| piVar16 | (unique, 0x10000d8b, 8) | ? | — | 2418 | 5713 | 3295 |
| piVar16 | (unique, 0x10000d93, 8) | ? | — | 2420 | 5714 | 3294 |
| piVar16 | (register, 0x4050, 8) | ? | — | 1224 | 5633 | 4409 |
| piVar16 | (register, 0x4050, 8) | ? | — | 963 | 5648 | 4685 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1151 | 5634 | 4483 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 904 | 5649 | 4745 |
| id | (register, 0x4000, 8) | ? | — | 73 | 735 | 662 |
| lVar11 | (register, 0x4040, 8) | ? | — | 406 | 5708 | 5302 |
| lVar10 | (register, 0x4040, 8) | ? | — | 46 | 751 | 705 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 1207 | 2337 | 1130 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 953 | 2335 | 1382 |
| lVar13 | (unique, 0x10000d53, 8) | ? | — | 2345 | 5706 | 3361 |
| lVar13 | (unique, 0x10000d5b, 8) | ? | — | 2345 | 5707 | 3362 |
| lVar13 | (unique, 0x10000d63, 8) | ? | — | 2345 | 5708 | 3363 |
| lVar13 | (register, 0x4040, 8) | ? | — | 1207 | 5627 | 4420 |
| lVar13 | (register, 0x4040, 8) | ? | — | 1185 | 2337 | 1152 |
| lVar13 | (register, 0x4040, 8) | ? | — | 953 | 5644 | 4691 |
| lVar13 | (register, 0x4040, 8) | ? | — | 931 | 2335 | 1404 |
| lVar13 | (register, 0x4048, 8) | ? | — | 2604 | 5615 | 3011 |
| pbVar12 | (unique, 0x23700, 8) | ? | — | 1441 | 2428 | 987 |
| pbVar12 | (unique, 0x24100, 8) | ? | — | 2428 | 5580 | 3152 |
| pbVar12 | (unique, 0x10000d43, 8) | ? | — | 2338 | 5704 | 3366 |
| pbVar12 | (unique, 0x10000d4b, 8) | ? | — | 2338 | 5705 | 3367 |
| pbVar12 | (unique, 0x10000d6b, 8) | ? | — | 2386 | 5709 | 3323 |
| pbVar12 | (unique, 0x10000d73, 8) | ? | — | 2386 | 5710 | 3324 |
| pbVar12 | (unique, 0x10000d7b, 8) | ? | — | 2386 | 5711 | 3325 |
| pbVar12 | (register, 0x4040, 8) | ? | — | 692 | 2338 | 1646 |
| pbVar12 | (register, 0x4050, 8) | ? | — | 454 | 2428 | 1974 |
| iVar15 | (register, 0x4050, 4) | ? | — | 438 | 5717 | 5279 |
| pbVar14 | (register, 0x4048, 8) | ? | — | 399 | 5711 | 5312 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (unique, 0x10000da3, 4) | 0x657e78 | COPY@0x657e78 |
| iVar7 | (unique, 0x3b200, 4) | 0x658154 | INT_SRIGHT@0x658158 |
| iVar7 | (unique, 0x3b200, 4) | 0x658244 | INT_SRIGHT@0x658248 |
| iVar7 | (register, 0x40d0, 4) | 0x657e6c | INT_EQUAL@0x657efc, INT_EQUAL@0x657f2c, INT_EQUAL@0x657f34, INT_NOTEQUAL@0x657f3c, MULT... |
| iVar7 | (register, 0x40d0, 4) | 0x6582a4 | MULTIEQUAL@0x657e6c |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | 0x657e6c | INDIRECT@0x658134, MULTIEQUAL@0x658298, INDIRECT@0x658228, INDIRECT@0x657f5c, MULTIEQUA... |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | 0x657fd0 | MULTIEQUAL@0x6582a4 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | 0x658298 | MULTIEQUAL@0x6582a4 |
| local_4b4 | (stack, 0xfffffffffffffb4c, 4) | 0x6582a4 | INDIRECT@0x6582b0 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x657e6c | INDIRECT@0x658134, MULTIEQUAL@0x658298, INDIRECT@0x658228, INDIRECT@0x657f5c, MULTIEQUA... |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x657fd0 | MULTIEQUAL@0x6582a4 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x658298 | MULTIEQUAL@0x6582a4 |
| local_4b0 | (stack, 0xfffffffffffffb50, 4) | 0x6582a4 | INDIRECT@0x6582b0 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | 0x657e6c | INDIRECT@0x658134, MULTIEQUAL@0x658298, INDIRECT@0x658228, INDIRECT@0x657f5c, MULTIEQUA... |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | 0x657fd0 | MULTIEQUAL@0x6582a4 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | 0x658298 | MULTIEQUAL@0x6582a4 |
| local_4ac | (stack, 0xfffffffffffffb54, 4) | 0x6582a4 | INDIRECT@0x6582b0 |
| iVar17 | (register, 0x40e0, 4) | 0x657fd0 | MULTIEQUAL@0x6582a4 |
| iVar17 | (register, 0x40e0, 4) | 0x657e6c | INT_SEXT@0x657f78, INT_SEXT@0x657f78, INT_SEXT@0x657f78, INT_SEXT@0x657f78, INT_ADD@0x6... |
| iVar17 | (register, 0x40e0, 4) | 0x6582a4 | MULTIEQUAL@0x657e6c |
| piVar16 | (register, 0x4050, 8) | 0x658174 | PTRADD@0x658174, PTRADD@0x658188, LOAD@0x658190, PTRADD@0x658198, PTRADD@0x65819c |
| piVar16 | (register, 0x4050, 8) | 0x658264 | PTRADD@0x658264, PTRADD@0x658278, LOAD@0x658278 |
| lVar13 | (unique, 0x10000d63, 8) | 0x657e78 | COPY@0x657e78 |
| lVar13 | (register, 0x4040, 8) | 0x658174 | INT_ADD@0x658178, INT_ADD@0x65817c |
| lVar13 | (register, 0x4040, 8) | 0x658264 | INT_ADD@0x658268, INT_ADD@0x65826c |
| pbVar12 | (unique, 0x10000d7b, 8) | 0x657e78 | COPY@0x657e78 |
| pbVar12 | (register, 0x4040, 8) | 0x657f90 | PTRADD@0x657f90, LOAD@0x657f90 |
| pbVar12 | (register, 0x4050, 8) | 0x657eb0 | LOAD@0x657eb0, STORE@0x657edc, STORE@0x657ee4, PTRADD@0x657eac |

### SSA Def-Use Graph

Nodes: 109 | Edges: 321

## Decompiler AST

Nodes: 858 | Edges: 857

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x657d10 | — |
| block_1 | BlockNode | B1 | 0x657d6c | — |
| block_2 | BlockNode | B2 | 0x657e6c | — |
| block_3 | BlockNode | B3 | 0x657e78 | — |
| block_4 | BlockNode | B4 | 0x657e8c | — |
| block_5 | BlockNode | B5 | 0x657ea0 | — |
| block_6 | BlockNode | B6 | 0x657eb0 | — |
| block_7 | BlockNode | B7 | 0x657ed4 | — |
| block_8 | BlockNode | B8 | 0x657ebc | — |
| block_9 | BlockNode | B9 | 0x657edc | — |
| block_10 | BlockNode | B10 | 0x657ec4 | — |
| block_11 | BlockNode | B11 | 0x657ec8 | — |
| block_12 | BlockNode | B12 | 0x657ee4 | — |
| block_13 | BlockNode | B13 | 0x657ef0 | — |
| block_14 | BlockNode | B14 | 0x657ef8 | — |
| block_15 | BlockNode | B15 | 0x657fa4 | — |
| block_16 | BlockNode | B16 | 0x657fac | — |
| block_17 | BlockNode | B17 | 0x657fbc | — |
| block_18 | BlockNode | B18 | 0x657fd8 | — |
| block_19 | BlockNode | B19 | 0x657fe4 | — |
| block_20 | BlockNode | B20 | 0x657ff8 | — |
| block_21 | BlockNode | B21 | 0x658010 | — |
| block_22 | BlockNode | B22 | 0x65801c | — |
| block_23 | BlockNode | B23 | 0x657f00 | — |
| block_24 | BlockNode | B24 | 0x657f08 | — |
| block_25 | BlockNode | B25 | 0x657f18 | — |
| block_26 | BlockNode | B26 | 0x657f2c | — |
| block_27 | BlockNode | B27 | 0x658040 | — |
| block_28 | BlockNode | B28 | 0x658154 | — |
| block_29 | BlockNode | B29 | 0x658154 | — |
| block_30 | BlockNode | B30 | 0x658168 | — |
| block_31 | BlockNode | B31 | 0x658174 | — |
| block_32 | BlockNode | B32 | 0x658298 | — |
| block_33 | BlockNode | B33 | 0x657f34 | — |
| block_34 | BlockNode | B34 | 0x6581b4 | — |
| block_35 | BlockNode | B35 | 0x658244 | — |
| block_36 | BlockNode | B36 | 0x658244 | — |
| block_37 | BlockNode | B37 | 0x6582a0 | — |
| block_38 | BlockNode | B38 | 0x658258 | — |
| block_39 | BlockNode | B39 | 0x658264 | — |
| block_40 | BlockNode | B40 | 0x657f3c | — |
| block_41 | BlockNode | B41 | 0x657f44 | — |
| block_42 | BlockNode | B42 | 0x657f90 | — |
| block_43 | BlockNode | B43 | 0x657f9c | — |
| block_44 | BlockNode | B44 | 0x657fd0 | — |
| block_45 | BlockNode | B45 | 0x658038 | — |
| block_46 | BlockNode | B46 | 0x6582a4 | — |
| block_47 | BlockNode | B47 | 0x6582b8 | — |
| block_48 | BlockNode | B48 | 0x6582d4 | — |
| block_49 | BlockNode | B49 | 0x6582f4 | — |
| block_50 | BlockNode | B50 | 0x657eac | — |
| stmt_0 | StmtNode | call | 0x657d30 | 0 |
| expr_1 | ExprNode | (unique, 0x100002a8, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x657d34 | 1 |
| expr_3 | ExprNode | (unique, 0x10000da7, 8) (unique, 0x100002a8, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x657d34 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x657d34 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000da7, 8) | — | — |
| stmt_8 | StmtNode | call | 0x657d50 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x100007d6, 8), (unique, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x657d50 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x49, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x657d50 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x49, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x657d50 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x49, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x657d50 | 8 |
| expr_17 | ExprNode | (unique, 0x100007be, 8) (const, 0x845fd1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x657d50 | 9 |
| expr_19 | ExprNode | (unique, 0x100007d6, 8) (const, 0x858a6b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x657d54 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_22 | StmtNode | call | 0x657d64 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_24 | StmtNode | assignment | 0x657d64 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x5b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x657d64 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x5b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x657d64 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x5b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x657d64 | 15 |
| expr_31 | ExprNode | (unique, 0x10000daf, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x657d68 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x657d68 | 17 |
| expr_35 | ExprNode | None (ram, 0x6582b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x657d70 | 18 |
| expr_37 | ExprNode | (unique, 0x10000c1f, 8) (register, 0x8, 8), (const, 0xfffffffffffffacc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x657d70 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000c1f, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x657d78 | 20 |
| expr_41 | ExprNode | (unique, 0x10000c2f, 8) (register, 0x8, 8), (const, 0xfffffffffffffacc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x657d78 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000c2f, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x657d80 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffaec, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x657d88 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffaf0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x657d90 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffafc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x657d98 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x657da0 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb0c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x657da8 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x657db0 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb1c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x657db8 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x657dc0 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb2c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x657dc8 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x657dd0 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb3c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x657dd8 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb40, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x657de0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000c3f, 8) (register, 0x8, 8), (const, 0xfffffffffffffacc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x657de0 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000c3f, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x657de8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000c4f, 8) (register, 0x8, 8), (const, 0xfffffffffffffacc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x657de8 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000c4f, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x657df0 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffae8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x657df8 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffaf4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x657e00 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffaf8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x657e08 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb04, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x657e10 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb08, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x657e18 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb14, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x657e20 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x657e28 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb24, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x657e30 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb28, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x657e38 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb34, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x657e40 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb38, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x657e44 | 49 |
| expr_99 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x657e48 | 50 |
| expr_101 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x657e4c | 51 |
| expr_103 | ExprNode | (unique, 0x10000c5f, 8) (register, 0x8, 8), (const, 0xfffffffffffffacc, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x657e4c | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000c5f, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x657e50 | 53 |
| expr_107 | ExprNode | (unique, 0x10000c6f, 8) (register, 0x8, 8), (const, 0xfffffffffffffacc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x657e50 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000c6f, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x657e58 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb44, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x657e5c | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb48, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x657e6c | 57 |
| expr_115 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (register, 0x40d0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x657e6c | 58 |
| expr_117 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x657e6c | 59 |
| expr_119 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x657e6c | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x657e6c | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x657e6c | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x657e70 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x657e74 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x657e74 | 65 |
| expr_131 | ExprNode | (unique, 0x10000d53, 8) (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x657e74 | 66 |
| expr_133 | ExprNode | (unique, 0x10000d6b, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x657e74 | 67 |
| expr_135 | ExprNode | (unique, 0x10000d9b, 4) (register, 0x4050, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x657e78 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | load | 0x657e78 | 69 |
| expr_139 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x657e78 | 70 |
| expr_141 | ExprNode | (unique, 0x10000d63, 8) (unique, 0x10000d53, 8), (unique, 0x10000d5b, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x657e78 | 71 |
| expr_143 | ExprNode | (unique, 0x10000d7b, 8) (unique, 0x10000d6b, 8), (unique, 0x10000d73, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x657e78 | 72 |
| expr_145 | ExprNode | (unique, 0x10000da3, 4) (unique, 0x10000d9b, 4), (unique, 0x10000d9f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x657e78 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x10000d63, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x657e78 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (unique, 0x10000d7b, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x657e78 | 75 |
| expr_151 | ExprNode | (register, 0x4050, 4) (unique, 0x10000da3, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x657e80 | 76 |
| expr_153 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0x100000000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x657e84 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0xa, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x657e88 | 78 |
| expr_157 | ExprNode | None (ram, 0x657ea0, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x657e90 | 79 |
| expr_159 | ExprNode | (unique, 0x24300, 1) (unique, 0x49f00, 1), (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x657e94 | 80 |
| expr_161 | ExprNode | (register, 0x105, 1) (unique, 0x10000db7, 1), (const, 0x20, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x657e94 | 81 |
| expr_163 | ExprNode | (unique, 0x10000db7, 1) (unique, 0x24300, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x657e98 | 82 |
| expr_165 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x657e9c | 83 |
| expr_167 | ExprNode | None (ram, 0x657e78, 1), (register, 0x105, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x657e9c | 84 |
| expr_169 | ExprNode | (unique, 0x10000d5b, 8) (unique, 0x24100, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x657e9c | 85 |
| expr_171 | ExprNode | (unique, 0x10000d73, 8) (register, 0x4048, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x657e9c | 86 |
| expr_173 | ExprNode | (unique, 0x10000d9f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x657ea0 | 87 |
| expr_175 | ExprNode | (register, 0x40b8, 8) (register, 0x4050, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x657ea0 | 88 |
| expr_177 | ExprNode | (register, 0x40b8, 8) (register, 0x4050, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x657ea4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000098e, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x657ea4 | 90 |
| expr_181 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000098e, 8), (register, 0x40b8, 8), (const, ... | — | — |
| stmt_182 | StmtNode | branch | 0x657ea8 | 91 |
| expr_183 | ExprNode | None (ram, 0x657eb0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x657eac | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | load | 0x657eb0 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x657eb0 | 94 |
| expr_189 | ExprNode | (register, 0x4050, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x657eb8 | 95 |
| expr_191 | ExprNode | (unique, 0x2800, 1) (unique, 0x4a100, 1), (const, 0x2c, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x657eb8 | 96 |
| expr_193 | ExprNode | None (ram, 0x657ed4, 1), (unique, 0x2800, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x657ebc | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xd, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x657ec0 | 98 |
| expr_197 | ExprNode | None (ram, 0x657edc, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x657ec4 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x657ec4 | 100 |
| expr_201 | ExprNode | None (ram, 0x657ee4, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x657ec8 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xa, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x657ecc | 102 |
| expr_205 | ExprNode | None (ram, 0x657eac, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x657ed4 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2c, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x657ed8 | 104 |
| expr_209 | ExprNode | None (ram, 0x657eac, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | store | 0x657edc | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x20, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x657ee0 | 106 |
| expr_213 | ExprNode | None (ram, 0x657eac, 1) | — | — |
| stmt_214 | StmtNode | store | 0x657ee4 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | load | 0x657ee8 | 108 |
| expr_217 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x657eec | 109 |
| expr_219 | ExprNode | (unique, 0x31500, 1) (unique, 0x4d400, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x657eec | 110 |
| expr_221 | ExprNode | None (ram, 0x6582a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x657ef0 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x23, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x657ef4 | 112 |
| expr_225 | ExprNode | None (ram, 0x6582a4, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x657efc | 113 |
| expr_227 | ExprNode | (unique, 0x31500, 1) (register, 0x40d0, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x657efc | 114 |
| expr_229 | ExprNode | None (ram, 0x657fa4, 1), (unique, 0x31500, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x657efc | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x657f00 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x65, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x657f04 | 117 |
| expr_235 | ExprNode | None (ram, 0x657f2c, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | load | 0x657f0c | 118 |
| expr_237 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x657f0c | 119 |
| expr_239 | ExprNode | (unique, 0x100009a6, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x657f0c | 120 |
| expr_241 | ExprNode | (unique, 0xe300, 8) (unique, 0x100009a6, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_242 | StmtNode | assignment | 0x657f10 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x6e, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x657f14 | 122 |
| expr_245 | ExprNode | None (ram, 0x657f2c, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x657f18 | 123 |
| expr_247 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0x200000000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x657f1c | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_250 | StmtNode | load | 0x657f20 | 125 |
| expr_251 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x657f20 | 126 |
| expr_253 | ExprNode | (unique, 0x100009be, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x657f20 | 127 |
| expr_255 | ExprNode | (unique, 0xe300, 8) (unique, 0x100009be, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_256 | StmtNode | assignment | 0x657f24 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x64, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x657f28 | 129 |
| expr_259 | ExprNode | None (ram, 0x658038, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x657f2c | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 4), (const, 0x3, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x657f30 | 131 |
| expr_263 | ExprNode | None (ram, 0x658040, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x657f34 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 4), (const, 0x2, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x657f38 | 133 |
| expr_267 | ExprNode | None (ram, 0x6581b4, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x657f3c | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x657f40 | 135 |
| expr_271 | ExprNode | None (ram, 0x6582a4, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x657f48 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x657f4c | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb54, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x657f50 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb50, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x657f54 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb4c, 8) | — | — |
| stmt_280 | StmtNode | call | 0x657f5c | 140 |
| expr_281 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x10000de8, 8), (unique, 0x100007ce, 8), (u... | — | — |
| stmt_282 | StmtNode | assignment | 0x657f5c | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (const, 0x286, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x657f5c | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (const, 0x286, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x657f5c | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (const, 0x286, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x657f5c | 144 |
| expr_289 | ExprNode | (unique, 0x100007ce, 8) (const, 0x857dbe, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x657f5c | 145 |
| expr_291 | ExprNode | (unique, 0x10000de8, 8) (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x657f78 | 146 |
| expr_293 | ExprNode | (unique, 0x100007ee, 8) (const, 0x0, 8), (const, 0xc8d818, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x657f78 | 147 |
| expr_295 | ExprNode | (unique, 0x22800, 8) (unique, 0x100007ee, 8), (unique, 0x10000d0f, 8), (const... | — | — |
| stmt_296 | StmtNode | assignment | 0x657f78 | 148 |
| expr_297 | ExprNode | (unique, 0x10000d0f, 8) (register, 0x40e0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x657f78 | 149 |
| expr_299 | ExprNode | (unique, 0x10000d17, 8) (register, 0x40e0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x657f78 | 150 |
| expr_301 | ExprNode | (unique, 0x10000d1f, 8) (register, 0x40e0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x657f78 | 151 |
| expr_303 | ExprNode | (unique, 0x10000d27, 8) (register, 0x40e0, 4) | — | — |
| stmt_304 | StmtNode | store | 0x657f7c | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d07, 8), (unique, 0x74700, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x657f7c | 153 |
| expr_307 | ExprNode | (unique, 0x74700, 1) (stack, 0xfffffffffffffb54, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x657f7c | 154 |
| expr_309 | ExprNode | (unique, 0x10000c7f, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x657f7c | 155 |
| expr_311 | ExprNode | (unique, 0x10000ce7, 8) (unique, 0x10000c7f, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x657f7c | 156 |
| expr_313 | ExprNode | (unique, 0x10000d07, 8) (unique, 0x10000df0, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x657f7c | 157 |
| expr_315 | ExprNode | (unique, 0x10000df0, 8) (unique, 0x10000ce7, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x657f80 | 158 |
| expr_317 | ExprNode | (unique, 0x100009fe, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x657f80 | 159 |
| expr_319 | ExprNode | (unique, 0x24100, 8) (unique, 0x100009fe, 8), (register, 0x40b8, 8), (const, ... | — | — |
| stmt_320 | StmtNode | store | 0x657f84 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x657f84 | 161 |
| expr_323 | ExprNode | (unique, 0x10000816, 8) (const, 0x0, 8), (const, 0xc8d818, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x657f84 | 162 |
| expr_325 | ExprNode | (unique, 0x10000bd6, 8) (unique, 0x10000816, 8), (unique, 0x10000d17, 8), (co... | — | — |
| stmt_326 | StmtNode | assignment | 0x657f84 | 163 |
| expr_327 | ExprNode | (unique, 0x10000bde, 8) (unique, 0x10000bd6, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x657f84 | 164 |
| expr_329 | ExprNode | (unique, 0x10000c87, 8) (unique, 0x10000bde, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x657f84 | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000df8, 8), (const, 0x3, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x657f84 | 166 |
| expr_333 | ExprNode | (unique, 0x10000df8, 8) (unique, 0x10000c87, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | store | 0x657f88 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x657f88 | 168 |
| expr_337 | ExprNode | (unique, 0x74700, 1) (stack, 0xfffffffffffffb50, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x657f88 | 169 |
| expr_339 | ExprNode | (unique, 0x100007f6, 8) (const, 0x0, 8), (const, 0xc8d818, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x657f88 | 170 |
| expr_341 | ExprNode | (unique, 0x10000bee, 8) (unique, 0x100007f6, 8), (unique, 0x10000d1f, 8), (co... | — | — |
| stmt_342 | StmtNode | assignment | 0x657f88 | 171 |
| expr_343 | ExprNode | (unique, 0x10000bf6, 8) (unique, 0x10000bee, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x657f88 | 172 |
| expr_345 | ExprNode | (unique, 0x10000c97, 8) (unique, 0x10000bf6, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x657f88 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000e00, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x657f88 | 174 |
| expr_349 | ExprNode | (unique, 0x10000e00, 8) (unique, 0x10000c97, 8), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | store | 0x657f8c | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x657f8c | 176 |
| expr_353 | ExprNode | (unique, 0x74700, 1) (stack, 0xfffffffffffffb4c, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x657f8c | 177 |
| expr_355 | ExprNode | (unique, 0x10000806, 8) (const, 0x0, 8), (const, 0xc8d818, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x657f8c | 178 |
| expr_357 | ExprNode | (unique, 0x10000c06, 8) (unique, 0x10000806, 8), (unique, 0x10000d27, 8), (co... | — | — |
| stmt_358 | StmtNode | assignment | 0x657f8c | 179 |
| expr_359 | ExprNode | (unique, 0x10000c0e, 8) (unique, 0x10000c06, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x657f8c | 180 |
| expr_361 | ExprNode | (unique, 0x10000ca7, 8) (unique, 0x10000c0e, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x657f8c | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000e08, 8), (const, 0x2, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x657f8c | 182 |
| expr_365 | ExprNode | (unique, 0x10000d43, 8) (unique, 0x24100, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x657f8c | 183 |
| expr_367 | ExprNode | (unique, 0x10000e08, 8) (unique, 0x10000ca7, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x657f90 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_370 | StmtNode | load | 0x657f90 | 185 |
| expr_371 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x657f90 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (unique, 0x10000d43, 8), (unique, 0x10000d4b, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x657f94 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x23, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x657f98 | 188 |
| expr_377 | ExprNode | None (ram, 0x657f90, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x657f98 | 189 |
| expr_379 | ExprNode | (unique, 0x10000d4b, 8) (register, 0x4040, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x657f9c | 190 |
| expr_381 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x657fa0 | 191 |
| expr_383 | ExprNode | None (ram, 0x657fd0, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x657fa4 | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x63, 1) | — | — |
| stmt_386 | StmtNode | branch | 0x657fa8 | 193 |
| expr_387 | ExprNode | None (ram, 0x658038, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | load | 0x657fb0 | 194 |
| expr_389 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x657fb0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000a2e, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x657fb0 | 196 |
| expr_393 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000a2e, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_394 | StmtNode | assignment | 0x657fb4 | 197 |
| expr_395 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x6f, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x657fb8 | 198 |
| expr_397 | ExprNode | None (ram, 0x657fd8, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x657fbc | 199 |
| expr_399 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0x200000000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x657fc0 | 200 |
| expr_401 | ExprNode | (register, 0x4050, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_402 | StmtNode | load | 0x657fc4 | 201 |
| expr_403 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x657fc4 | 202 |
| expr_405 | ExprNode | (unique, 0x10000a46, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x657fc4 | 203 |
| expr_407 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000a46, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_408 | StmtNode | assignment | 0x657fc8 | 204 |
| expr_409 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x6c, 1) | — | — |
| stmt_410 | StmtNode | branch | 0x657fcc | 205 |
| expr_411 | ExprNode | None (ram, 0x657fd8, 1), (register, 0x108, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x657fd0 | 206 |
| expr_413 | ExprNode | (register, 0x40d0, 4) (const, 0x1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x657fd0 | 207 |
| expr_415 | ExprNode | (register, 0x40e0, 4) (unique, 0x22f00, 4), (register, 0x40e0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x657fd0 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffb4c, 4) (stack, 0xfffffffffffffb4c, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x657fd0 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffb50, 4) (stack, 0xfffffffffffffb50, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x657fd0 | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffb54, 4) (stack, 0xfffffffffffffb54, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | branch | 0x657fd4 | 211 |
| expr_423 | ExprNode | None (ram, 0x6582a4, 1) | — | — |
| stmt_424 | StmtNode | load | 0x657fd8 | 212 |
| expr_425 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x657fd8 | 213 |
| expr_427 | ExprNode | (unique, 0x10000a5e, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x657fd8 | 214 |
| expr_429 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000a5e, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_430 | StmtNode | assignment | 0x657fdc | 215 |
| expr_431 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x61, 1) | — | — |
| stmt_432 | StmtNode | branch | 0x657fe0 | 216 |
| expr_433 | ExprNode | None (ram, 0x658010, 1), (register, 0x108, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x657fe4 | 217 |
| expr_435 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0x200000000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x657fe8 | 218 |
| expr_437 | ExprNode | (register, 0x4050, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_438 | StmtNode | load | 0x657fec | 219 |
| expr_439 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x657fec | 220 |
| expr_441 | ExprNode | (unique, 0x10000a76, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x657fec | 221 |
| expr_443 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000a76, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_444 | StmtNode | assignment | 0x657ff0 | 222 |
| expr_445 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x72, 1) | — | — |
| stmt_446 | StmtNode | branch | 0x657ff4 | 223 |
| expr_447 | ExprNode | None (ram, 0x658010, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x657d30 | (unique, 0x100002a8, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100002a8, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x657d34 | (unique, 0x10000da7, 8) = (unique, 0x100002a8, 8) + (const, 0x28, 8) | (unique, 0x10000da7, 8) | (unique, 0x100002a8, 8), (const, 0x28, 8) | exact |
| 2 | 0x657d34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x657d34 | (unique, 0xc200, 8) = cast((unique, 0x10000da7, 8)) | (unique, 0xc200, 8) | (unique, 0x10000da7, 8) | inferred |
| 4 | 0x657d50 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x100007d6, 8), (unique, 0x100007be, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x100007d6, 8), (unique, 0x100007be, 8) | inferred |
| 5 | 0x657d50 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x49, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x49, 4) | inferred |
| 6 | 0x657d50 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x49, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x49, 4) | inferred |
| 7 | 0x657d50 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x49, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x49, 4) | inferred |
| 8 | 0x657d50 | (unique, 0x100007be, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x100007be, 8) | (const, 0x845fd1, 8) | inferred |
| 9 | 0x657d50 | (unique, 0x100007d6, 8) = copy((const, 0x858a6b, 8)) | (unique, 0x100007d6, 8) | (const, 0x858a6b, 8) | inferred |
| 10 | 0x657d54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 11 | 0x657d64 | (register, 0x4000, 1) = (ram, 0x32e4e0, 8)((register, 0x4000, 8), (unique, 0x10000daf, 8), (const, 0x400, 4)) | (register, 0x4000, 1) | (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x10000daf, 8),... | inferred |
| 12 | 0x657d64 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x5b, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x5b, 4) | inferred |
| 13 | 0x657d64 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x5b, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x5b, 4) | inferred |
| 14 | 0x657d64 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x5b, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x5b, 4) | inferred |
| 15 | 0x657d64 | (unique, 0x10000daf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000daf, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x657d68 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 17 | 0x657d68 | if ((unique, 0x30c00, 1)) goto (ram, 0x6582b8, 1) |  | (ram, 0x6582b8, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x657d70 | (unique, 0x10000c1f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffacc, 8)) | (unique, 0x10000c1f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffacc, 8) | inferred |
| 19 | 0x657d70 | (unique, 0x23700, 8) = ptradd((unique, 0x10000c1f, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c1f, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 20 | 0x657d78 | (unique, 0x10000c2f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffacc, 8)) | (unique, 0x10000c2f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffacc, 8) | inferred |
| 21 | 0x657d78 | (unique, 0x23700, 8) = ptradd((unique, 0x10000c2f, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c2f, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 22 | 0x657d80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffaec, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffaec, 8) | inferred |
| 23 | 0x657d88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffaf0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffaf0, 8) | inferred |
| 24 | 0x657d90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffafc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffafc, 8) | inferred |
| 25 | 0x657d98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb00, 8) | inferred |
| 26 | 0x657da0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb0c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb0c, 8) | inferred |
| 27 | 0x657da8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb10, 8) | inferred |
| 28 | 0x657db0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb1c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb1c, 8) | inferred |
| 29 | 0x657db8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb20, 8) | inferred |
| 30 | 0x657dc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb2c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb2c, 8) | inferred |
| 31 | 0x657dc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb30, 8) | inferred |
| 32 | 0x657dd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb3c, 8) | inferred |
| 33 | 0x657dd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb40, 8) | inferred |
| 34 | 0x657de0 | (unique, 0x10000c3f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffacc, 8)) | (unique, 0x10000c3f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffacc, 8) | inferred |
| 35 | 0x657de0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000c3f, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c3f, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 36 | 0x657de8 | (unique, 0x10000c4f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffacc, 8)) | (unique, 0x10000c4f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffacc, 8) | inferred |
| 37 | 0x657de8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000c4f, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c4f, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 38 | 0x657df0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffae8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffae8, 8) | inferred |
| 39 | 0x657df8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffaf4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffaf4, 8) | inferred |
| 40 | 0x657e00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffaf8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffaf8, 8) | inferred |
| 41 | 0x657e08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb04, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb04, 8) | inferred |
| 42 | 0x657e10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb08, 8) | inferred |
| 43 | 0x657e18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb14, 8) | inferred |
| 44 | 0x657e20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb18, 8) | inferred |
| 45 | 0x657e28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb24, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb24, 8) | inferred |
| 46 | 0x657e30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb28, 8) | inferred |
| 47 | 0x657e38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb34, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb34, 8) | inferred |
| 48 | 0x657e40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb38, 8) | inferred |
| 49 | 0x657e44 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x657e48 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x657e4c | (unique, 0x10000c5f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffacc, 8)) | (unique, 0x10000c5f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffacc, 8) | inferred |
| 52 | 0x657e4c | (unique, 0x23700, 8) = ptradd((unique, 0x10000c5f, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c5f, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 53 | 0x657e50 | (unique, 0x10000c6f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffacc, 8)) | (unique, 0x10000c6f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffacc, 8) | inferred |
| 54 | 0x657e50 | (unique, 0x23700, 8) = ptradd((unique, 0x10000c6f, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c6f, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 55 | 0x657e58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb44, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb44, 8) | inferred |
| 56 | 0x657e5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb48, 8) | inferred |
| 57 | 0x657e6c | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4) | inferred |
| 58 | 0x657e6c | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 59 | 0x657e6c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x657e6c | (stack, 0xfffffffffffffb4c, 4) = phi((stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4) | inferred |
| 61 | 0x657e6c | (stack, 0xfffffffffffffb50, 4) = phi((stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4) | inferred |
| 62 | 0x657e6c | (stack, 0xfffffffffffffb54, 4) = phi((stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4) | inferred |
| 63 | 0x657e70 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x657e74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 65 | 0x657e74 | (unique, 0x10000d53, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000d53, 8) | (register, 0x4040, 8) | inferred |
| 66 | 0x657e74 | (unique, 0x10000d6b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d6b, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x657e74 | (unique, 0x10000d9b, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000d9b, 4) | (register, 0x4050, 4) | inferred |
| 68 | 0x657e78 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 69 | 0x657e78 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 70 | 0x657e78 | (unique, 0x10000d63, 8) = phi((unique, 0x10000d53, 8), (unique, 0x10000d5b, 8)) | (unique, 0x10000d63, 8) | (unique, 0x10000d53, 8), (unique, 0x10000d5b, 8) | inferred |
| 71 | 0x657e78 | (unique, 0x10000d7b, 8) = phi((unique, 0x10000d6b, 8), (unique, 0x10000d73, 8)) | (unique, 0x10000d7b, 8) | (unique, 0x10000d6b, 8), (unique, 0x10000d73, 8) | inferred |
| 72 | 0x657e78 | (unique, 0x10000da3, 4) = phi((unique, 0x10000d9b, 4), (unique, 0x10000d9f, 4)) | (unique, 0x10000da3, 4) | (unique, 0x10000d9b, 4), (unique, 0x10000d9f, 4) | inferred |
| 73 | 0x657e78 | (register, 0x4040, 8) = copy((unique, 0x10000d63, 8)) | (register, 0x4040, 8) | (unique, 0x10000d63, 8) | inferred |
| 74 | 0x657e78 | (register, 0x4048, 8) = copy((unique, 0x10000d7b, 8)) | (register, 0x4048, 8) | (unique, 0x10000d7b, 8) | inferred |
| 75 | 0x657e78 | (register, 0x4050, 4) = copy((unique, 0x10000da3, 4)) | (register, 0x4050, 4) | (unique, 0x10000da3, 4) | inferred |
| 76 | 0x657e80 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0x100000000, 8) | exact |
| 77 | 0x657e84 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0xa, 1) | inferred |
| 78 | 0x657e88 | if ((register, 0x108, 1)) goto (ram, 0x657ea0, 1) |  | (ram, 0x657ea0, 1), (register, 0x108, 1) | inferred |
| 79 | 0x657e90 | (unique, 0x24300, 1) = (unique, 0x49f00, 1) - (const, 0x1, 1) | (unique, 0x24300, 1) | (unique, 0x49f00, 1), (const, 0x1, 1) | exact |
| 80 | 0x657e94 | (register, 0x105, 1) = int_less((unique, 0x10000db7, 1), (const, 0x20, 1)) | (register, 0x105, 1) | (unique, 0x10000db7, 1), (const, 0x20, 1) | inferred |
| 81 | 0x657e94 | (unique, 0x10000db7, 1) = cast((unique, 0x24300, 1)) | (unique, 0x10000db7, 1) | (unique, 0x24300, 1) | inferred |
| 82 | 0x657e98 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 83 | 0x657e9c | if ((register, 0x105, 1)) goto (ram, 0x657e78, 1) |  | (ram, 0x657e78, 1), (register, 0x105, 1) | inferred |
| 84 | 0x657e9c | (unique, 0x10000d5b, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000d5b, 8) | (unique, 0x24100, 8) | inferred |
| 85 | 0x657e9c | (unique, 0x10000d73, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000d73, 8) | (register, 0x4048, 8) | inferred |
| 86 | 0x657e9c | (unique, 0x10000d9f, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000d9f, 4) | (unique, 0x22f00, 4) | inferred |
| 87 | 0x657ea0 | (register, 0x40b8, 8) = int_sext((register, 0x4050, 4)) | (register, 0x40b8, 8) | (register, 0x4050, 4) | inferred |
| 88 | 0x657ea0 | (register, 0x40b8, 8) = int_sext((register, 0x4050, 4)) | (register, 0x40b8, 8) | (register, 0x4050, 4) | inferred |
| 89 | 0x657ea4 | (unique, 0x1000098e, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x1000098e, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 90 | 0x657ea4 | (unique, 0x24100, 8) = ptradd((unique, 0x1000098e, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000098e, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 91 | 0x657ea8 | branch((ram, 0x657eb0, 1)) |  | (ram, 0x657eb0, 1) | inferred |
| 92 | 0x657eac | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 93 | 0x657eb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 94 | 0x657eb0 | (register, 0x4050, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 95 | 0x657eb8 | (unique, 0x2800, 1) = int_less((unique, 0x4a100, 1), (const, 0x2c, 1)) | (unique, 0x2800, 1) | (unique, 0x4a100, 1), (const, 0x2c, 1) | inferred |
| 96 | 0x657eb8 | if ((unique, 0x2800, 1)) goto (ram, 0x657ed4, 1) |  | (ram, 0x657ed4, 1), (unique, 0x2800, 1) | inferred |
| 97 | 0x657ebc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xd, 1) | inferred |
| 98 | 0x657ec0 | if ((register, 0x108, 1)) goto (ram, 0x657edc, 1) |  | (ram, 0x657edc, 1), (register, 0x108, 1) | inferred |
| 99 | 0x657ec4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 100 | 0x657ec4 | if ((unique, 0x31500, 1)) goto (ram, 0x657ee4, 1) |  | (ram, 0x657ee4, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x657ec8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xa, 1) | inferred |
| 102 | 0x657ecc | if ((register, 0x108, 1)) goto (ram, 0x657eac, 1) |  | (ram, 0x657eac, 1), (register, 0x108, 1) | inferred |
| 103 | 0x657ed4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2c, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2c, 1) | inferred |
| 104 | 0x657ed8 | if ((register, 0x108, 1)) goto (ram, 0x657eac, 1) |  | (ram, 0x657eac, 1), (register, 0x108, 1) | inferred |
| 105 | 0x657edc | *((register, 0x4050, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x20, 1) | exact |
| 106 | 0x657ee0 | branch((ram, 0x657eac, 1)) |  | (ram, 0x657eac, 1) | inferred |
| 107 | 0x657ee4 | *((register, 0x4050, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 1) | exact |
| 108 | 0x657ee8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 109 | 0x657eec | (unique, 0x31500, 1) = int_equal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 110 | 0x657eec | if ((unique, 0x31500, 1)) goto (ram, 0x6582a4, 1) |  | (ram, 0x6582a4, 1), (unique, 0x31500, 1) | inferred |
| 111 | 0x657ef0 | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x23, 1) | inferred |
| 112 | 0x657ef4 | if ((register, 0x108, 1)) goto (ram, 0x6582a4, 1) |  | (ram, 0x6582a4, 1), (register, 0x108, 1) | inferred |
| 113 | 0x657efc | (unique, 0x31500, 1) = int_equal((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 114 | 0x657efc | if ((unique, 0x31500, 1)) goto (ram, 0x657fa4, 1) |  | (ram, 0x657fa4, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x657efc | (register, 0x4048, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 116 | 0x657f00 | (register, 0x108, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x65, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x65, 1) | inferred |
| 117 | 0x657f04 | if ((register, 0x108, 1)) goto (ram, 0x657f2c, 1) |  | (ram, 0x657f2c, 1), (register, 0x108, 1) | inferred |
| 118 | 0x657f0c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 119 | 0x657f0c | (unique, 0x100009a6, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x100009a6, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 120 | 0x657f0c | (unique, 0xe300, 8) = ptradd((unique, 0x100009a6, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100009a6, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 121 | 0x657f10 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x6e, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x6e, 1) | inferred |
| 122 | 0x657f14 | if ((register, 0x108, 1)) goto (ram, 0x657f2c, 1) |  | (ram, 0x657f2c, 1), (register, 0x108, 1) | inferred |
| 123 | 0x657f18 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0x200000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0x200000000, 8) | exact |
| 124 | 0x657f1c | (register, 0x4040, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 125 | 0x657f20 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 126 | 0x657f20 | (unique, 0x100009be, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x100009be, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 127 | 0x657f20 | (unique, 0xe300, 8) = ptradd((unique, 0x100009be, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100009be, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 128 | 0x657f24 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x64, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x64, 1) | inferred |
| 129 | 0x657f28 | if ((register, 0x108, 1)) goto (ram, 0x658038, 1) |  | (ram, 0x658038, 1), (register, 0x108, 1) | inferred |
| 130 | 0x657f2c | (register, 0x108, 1) = int_equal((register, 0x40d0, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (const, 0x3, 4) | inferred |
| 131 | 0x657f30 | if ((register, 0x108, 1)) goto (ram, 0x658040, 1) |  | (ram, 0x658040, 1), (register, 0x108, 1) | inferred |
| 132 | 0x657f34 | (register, 0x108, 1) = int_equal((register, 0x40d0, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (const, 0x2, 4) | inferred |
| 133 | 0x657f38 | if ((register, 0x108, 1)) goto (ram, 0x6581b4, 1) |  | (ram, 0x6581b4, 1), (register, 0x108, 1) | inferred |
| 134 | 0x657f3c | (register, 0x108, 1) = int_notequal((register, 0x40d0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (const, 0x1, 4) | inferred |
| 135 | 0x657f40 | if ((register, 0x108, 1)) goto (ram, 0x6582a4, 1) |  | (ram, 0x6582a4, 1), (register, 0x108, 1) | inferred |
| 136 | 0x657f48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 137 | 0x657f4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb54, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb54, 8) | inferred |
| 138 | 0x657f50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb50, 8) | inferred |
| 139 | 0x657f54 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb4c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb4c, 8) | inferred |
| 140 | 0x657f5c | (ram, 0x31cbd0, 8)((unique, 0x10000de8, 8), (unique, 0x100007ce, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x10000de8, 8), (unique, 0x100007ce, 8... | inferred |
| 141 | 0x657f5c | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x286, 4) | inferred |
| 142 | 0x657f5c | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x286, 4) | inferred |
| 143 | 0x657f5c | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x286, 4) | inferred |
| 144 | 0x657f5c | (unique, 0x100007ce, 8) = copy((const, 0x857dbe, 8)) | (unique, 0x100007ce, 8) | (const, 0x857dbe, 8) | inferred |
| 145 | 0x657f5c | (unique, 0x10000de8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000de8, 8) | (unique, 0x23700, 8) | inferred |
| 146 | 0x657f78 | (unique, 0x100007ee, 8) = ptrsub((const, 0x0, 8), (const, 0xc8d818, 8)) | (unique, 0x100007ee, 8) | (const, 0x0, 8), (const, 0xc8d818, 8) | inferred |
| 147 | 0x657f78 | (unique, 0x22800, 8) = ptradd((unique, 0x100007ee, 8), (unique, 0x10000d0f, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x100007ee, 8), (unique, 0x10000d0f, 8), (const, 0x4, 8) | inferred |
| 148 | 0x657f78 | (unique, 0x10000d0f, 8) = int_sext((register, 0x40e0, 4)) | (unique, 0x10000d0f, 8) | (register, 0x40e0, 4) | inferred |
| 149 | 0x657f78 | (unique, 0x10000d17, 8) = int_sext((register, 0x40e0, 4)) | (unique, 0x10000d17, 8) | (register, 0x40e0, 4) | inferred |
| 150 | 0x657f78 | (unique, 0x10000d1f, 8) = int_sext((register, 0x40e0, 4)) | (unique, 0x10000d1f, 8) | (register, 0x40e0, 4) | inferred |
| 151 | 0x657f78 | (unique, 0x10000d27, 8) = int_sext((register, 0x40e0, 4)) | (unique, 0x10000d27, 8) | (register, 0x40e0, 4) | inferred |
| 152 | 0x657f7c | *((unique, 0x10000d07, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000d07, 8), (unique, 0x74700, 1) | exact |
| 153 | 0x657f7c | (unique, 0x74700, 1) = subpiece((stack, 0xfffffffffffffb54, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xfffffffffffffb54, 4), (const, 0x0, 4) | inferred |
| 154 | 0x657f7c | (unique, 0x10000c7f, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000c7f, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 155 | 0x657f7c | (unique, 0x10000ce7, 8) = ptrsub((unique, 0x10000c7f, 8), (const, 0x0, 8)) | (unique, 0x10000ce7, 8) | (unique, 0x10000c7f, 8), (const, 0x0, 8) | inferred |
| 156 | 0x657f7c | (unique, 0x10000d07, 8) = ptrsub((unique, 0x10000df0, 8), (const, 0x0, 8)) | (unique, 0x10000d07, 8) | (unique, 0x10000df0, 8), (const, 0x0, 8) | inferred |
| 157 | 0x657f7c | (unique, 0x10000df0, 8) = ptrsub((unique, 0x10000ce7, 8), (const, 0x0, 4)) | (unique, 0x10000df0, 8) | (unique, 0x10000ce7, 8), (const, 0x0, 4) | inferred |
| 158 | 0x657f80 | (unique, 0x100009fe, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x100009fe, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 159 | 0x657f80 | (unique, 0x24100, 8) = ptradd((unique, 0x100009fe, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100009fe, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 160 | 0x657f84 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 161 | 0x657f84 | (unique, 0x10000816, 8) = ptrsub((const, 0x0, 8), (const, 0xc8d818, 8)) | (unique, 0x10000816, 8) | (const, 0x0, 8), (const, 0xc8d818, 8) | inferred |
| 162 | 0x657f84 | (unique, 0x10000bd6, 8) = ptradd((unique, 0x10000816, 8), (unique, 0x10000d17, 8), (const, 0x4, 8)) | (unique, 0x10000bd6, 8) | (unique, 0x10000816, 8), (unique, 0x10000d17, 8), (const, 0x4, 8) | inferred |
| 163 | 0x657f84 | (unique, 0x10000bde, 8) = ptrsub((unique, 0x10000bd6, 8), (const, 0x0, 8)) | (unique, 0x10000bde, 8) | (unique, 0x10000bd6, 8), (const, 0x0, 8) | inferred |
| 164 | 0x657f84 | (unique, 0x10000c87, 8) = ptrsub((unique, 0x10000bde, 8), (const, 0x0, 8)) | (unique, 0x10000c87, 8) | (unique, 0x10000bde, 8), (const, 0x0, 8) | inferred |
| 165 | 0x657f84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000df8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000df8, 8), (const, 0x3, 8) | inferred |
| 166 | 0x657f84 | (unique, 0x10000df8, 8) = ptrsub((unique, 0x10000c87, 8), (const, 0x0, 4)) | (unique, 0x10000df8, 8) | (unique, 0x10000c87, 8), (const, 0x0, 4) | inferred |
| 167 | 0x657f88 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 168 | 0x657f88 | (unique, 0x74700, 1) = subpiece((stack, 0xfffffffffffffb50, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xfffffffffffffb50, 4), (const, 0x0, 4) | inferred |
| 169 | 0x657f88 | (unique, 0x100007f6, 8) = ptrsub((const, 0x0, 8), (const, 0xc8d818, 8)) | (unique, 0x100007f6, 8) | (const, 0x0, 8), (const, 0xc8d818, 8) | inferred |
| 170 | 0x657f88 | (unique, 0x10000bee, 8) = ptradd((unique, 0x100007f6, 8), (unique, 0x10000d1f, 8), (const, 0x4, 8)) | (unique, 0x10000bee, 8) | (unique, 0x100007f6, 8), (unique, 0x10000d1f, 8), (const, 0x4, 8) | inferred |
| 171 | 0x657f88 | (unique, 0x10000bf6, 8) = ptrsub((unique, 0x10000bee, 8), (const, 0x0, 8)) | (unique, 0x10000bf6, 8) | (unique, 0x10000bee, 8), (const, 0x0, 8) | inferred |
| 172 | 0x657f88 | (unique, 0x10000c97, 8) = ptrsub((unique, 0x10000bf6, 8), (const, 0x0, 8)) | (unique, 0x10000c97, 8) | (unique, 0x10000bf6, 8), (const, 0x0, 8) | inferred |
| 173 | 0x657f88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000e00, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000e00, 8), (const, 0x1, 8) | inferred |
| 174 | 0x657f88 | (unique, 0x10000e00, 8) = ptrsub((unique, 0x10000c97, 8), (const, 0x0, 4)) | (unique, 0x10000e00, 8) | (unique, 0x10000c97, 8), (const, 0x0, 4) | inferred |
| 175 | 0x657f8c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 176 | 0x657f8c | (unique, 0x74700, 1) = subpiece((stack, 0xfffffffffffffb4c, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xfffffffffffffb4c, 4), (const, 0x0, 4) | inferred |
| 177 | 0x657f8c | (unique, 0x10000806, 8) = ptrsub((const, 0x0, 8), (const, 0xc8d818, 8)) | (unique, 0x10000806, 8) | (const, 0x0, 8), (const, 0xc8d818, 8) | inferred |
| 178 | 0x657f8c | (unique, 0x10000c06, 8) = ptradd((unique, 0x10000806, 8), (unique, 0x10000d27, 8), (const, 0x4, 8)) | (unique, 0x10000c06, 8) | (unique, 0x10000806, 8), (unique, 0x10000d27, 8), (const, 0x4, 8) | inferred |
| 179 | 0x657f8c | (unique, 0x10000c0e, 8) = ptrsub((unique, 0x10000c06, 8), (const, 0x0, 8)) | (unique, 0x10000c0e, 8) | (unique, 0x10000c06, 8), (const, 0x0, 8) | inferred |
| 180 | 0x657f8c | (unique, 0x10000ca7, 8) = ptrsub((unique, 0x10000c0e, 8), (const, 0x0, 8)) | (unique, 0x10000ca7, 8) | (unique, 0x10000c0e, 8), (const, 0x0, 8) | inferred |
| 181 | 0x657f8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000e08, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000e08, 8), (const, 0x2, 8) | inferred |
| 182 | 0x657f8c | (unique, 0x10000d43, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000d43, 8) | (unique, 0x24100, 8) | inferred |
| 183 | 0x657f8c | (unique, 0x10000e08, 8) = ptrsub((unique, 0x10000ca7, 8), (const, 0x0, 4)) | (unique, 0x10000e08, 8) | (unique, 0x10000ca7, 8), (const, 0x0, 4) | inferred |
| 184 | 0x657f90 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 185 | 0x657f90 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 186 | 0x657f90 | (register, 0x4040, 8) = phi((unique, 0x10000d43, 8), (unique, 0x10000d4b, 8)) | (register, 0x4040, 8) | (unique, 0x10000d43, 8), (unique, 0x10000d4b, 8) | inferred |
| 187 | 0x657f94 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x23, 1) | inferred |
| 188 | 0x657f98 | if ((register, 0x108, 1)) goto (ram, 0x657f90, 1) |  | (ram, 0x657f90, 1), (register, 0x108, 1) | inferred |
| 189 | 0x657f98 | (unique, 0x10000d4b, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000d4b, 8) | (register, 0x4040, 8) | inferred |
| 190 | 0x657f9c | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 191 | 0x657fa0 | branch((ram, 0x657fd0, 1)) |  | (ram, 0x657fd0, 1) | inferred |
| 192 | 0x657fa4 | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (const, 0x63, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x63, 1) | inferred |
| 193 | 0x657fa8 | if ((register, 0x108, 1)) goto (ram, 0x658038, 1) |  | (ram, 0x658038, 1), (register, 0x108, 1) | inferred |
| 194 | 0x657fb0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 195 | 0x657fb0 | (unique, 0x10000a2e, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x10000a2e, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 196 | 0x657fb0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a2e, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a2e, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 197 | 0x657fb4 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x6f, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x6f, 1) | inferred |
| 198 | 0x657fb8 | if ((register, 0x108, 1)) goto (ram, 0x657fd8, 1) |  | (ram, 0x657fd8, 1), (register, 0x108, 1) | inferred |
| 199 | 0x657fbc | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0x200000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0x200000000, 8) | exact |
| 200 | 0x657fc0 | (register, 0x4050, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 201 | 0x657fc4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 202 | 0x657fc4 | (unique, 0x10000a46, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x10000a46, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 203 | 0x657fc4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a46, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a46, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 204 | 0x657fc8 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x6c, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x6c, 1) | inferred |
| 205 | 0x657fcc | if ((register, 0x108, 1)) goto (ram, 0x657fd8, 1) |  | (ram, 0x657fd8, 1), (register, 0x108, 1) | inferred |
| 206 | 0x657fd0 | (register, 0x40d0, 4) = copy((const, 0x1, 4)) | (register, 0x40d0, 4) | (const, 0x1, 4) | inferred |
| 207 | 0x657fd0 | (register, 0x40e0, 4) = phi((unique, 0x22f00, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (unique, 0x22f00, 4), (register, 0x40e0, 4) | inferred |
| 208 | 0x657fd0 | (stack, 0xfffffffffffffb4c, 4) = phi((stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4) | inferred |
| 209 | 0x657fd0 | (stack, 0xfffffffffffffb50, 4) = phi((stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4) | inferred |
| 210 | 0x657fd0 | (stack, 0xfffffffffffffb54, 4) = phi((stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4) | inferred |
| 211 | 0x657fd4 | branch((ram, 0x6582a4, 1)) |  | (ram, 0x6582a4, 1) | inferred |
| 212 | 0x657fd8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 213 | 0x657fd8 | (unique, 0x10000a5e, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x10000a5e, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 214 | 0x657fd8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a5e, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a5e, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 215 | 0x657fdc | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x61, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x61, 1) | inferred |
| 216 | 0x657fe0 | if ((register, 0x108, 1)) goto (ram, 0x658010, 1) |  | (ram, 0x658010, 1), (register, 0x108, 1) | inferred |
| 217 | 0x657fe4 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0x200000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0x200000000, 8) | exact |
| 218 | 0x657fe8 | (register, 0x4050, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 219 | 0x657fec | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 220 | 0x657fec | (unique, 0x10000a76, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x10000a76, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 221 | 0x657fec | (unique, 0xe300, 8) = ptradd((unique, 0x10000a76, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a76, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 222 | 0x657ff0 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x72, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x72, 1) | inferred |
| 223 | 0x657ff4 | if ((register, 0x108, 1)) goto (ram, 0x658010, 1) |  | (ram, 0x658010, 1), (register, 0x108, 1) | inferred |
| 224 | 0x657ffc | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0x300000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0x300000000, 8) | exact |
| 225 | 0x658000 | (register, 0x4050, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 226 | 0x658004 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 227 | 0x658004 | (unique, 0x10000a8e, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x10000a8e, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 228 | 0x658004 | (unique, 0xe300, 8) = ptradd((unique, 0x10000a8e, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a8e, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 229 | 0x658008 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x34, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x34, 1) | inferred |
| 230 | 0x65800c | if ((register, 0x108, 1)) goto (ram, 0x658298, 1) |  | (ram, 0x658298, 1), (register, 0x108, 1) | inferred |
| 231 | 0x658010 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 232 | 0x658010 | (unique, 0x10000aa6, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x10000aa6, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 233 | 0x658010 | (unique, 0xe300, 8) = ptradd((unique, 0x10000aa6, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000aa6, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 234 | 0x658014 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x61, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x61, 1) | inferred |
| 235 | 0x658018 | if ((register, 0x108, 1)) goto (ram, 0x658038, 1) |  | (ram, 0x658038, 1), (register, 0x108, 1) | inferred |
| 236 | 0x65801c | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0x200000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0x200000000, 8) | exact |
| 237 | 0x658020 | (register, 0x4040, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 238 | 0x658024 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 239 | 0x658024 | (unique, 0x10000abe, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x10000abe, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 240 | 0x658024 | (unique, 0xe300, 8) = ptradd((unique, 0x10000abe, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000abe, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 241 | 0x658028 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x72, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x72, 1) | inferred |
| 242 | 0x658030 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 243 | 0x658030 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 244 | 0x658034 | branch((ram, 0x6582a4, 1)) |  | (ram, 0x6582a4, 1) | inferred |
| 245 | 0x658038 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 246 | 0x65803c | branch((ram, 0x6582a4, 1)) |  | (ram, 0x6582a4, 1) | inferred |
| 247 | 0x658048 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 248 | 0x65804c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb58, 8) | inferred |
| 249 | 0x658058 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffacc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffacc, 8) | inferred |
| 250 | 0x658134 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((unique, 0x10000db8, 8), (unique, 0x100007e6, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (unique, 0x10000db8, 8), (unique, 0x100007e6, 8... | inferred |
| 251 | 0x658134 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x474, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x474, 4) | inferred |
| 252 | 0x658134 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x474, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x474, 4) | inferred |
| 253 | 0x658134 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x474, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x474, 4) | inferred |
| 254 | 0x658134 | (unique, 0x100007e6, 8) = copy((const, 0x858aaf, 8)) | (unique, 0x100007e6, 8) | (const, 0x858aaf, 8) | inferred |
| 255 | 0x658134 | (unique, 0x10000db8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000db8, 8) | (unique, 0x23700, 8) | inferred |
| 256 | 0x65813c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb58, 8) | inferred |
| 257 | 0x658144 | (register, 0x4000, 8) = (ram, 0x321610, 8)((unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 258 | 0x658144 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x47f, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x47f, 4) | inferred |
| 259 | 0x658144 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x47f, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x47f, 4) | inferred |
| 260 | 0x658144 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x47f, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x47f, 4) | inferred |
| 261 | 0x658148 | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xffffffff, 4) | exact |
| 262 | 0x65814c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | exact |
| 263 | 0x658150 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x78c00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x78c00, 4) | inferred |
| 264 | 0x658154 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 265 | 0x658154 | (unique, 0x3b200, 4) = phi((unique, 0x10000d3b, 4), (unique, 0x10000d3f, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000d3b, 4), (unique, 0x10000d3f, 4) | inferred |
| 266 | 0x658154 | (unique, 0x10000d3b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000d3b, 4) | (unique, 0x22f00, 4) | inferred |
| 267 | 0x658154 | (unique, 0x10000d3f, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000d3f, 4) | (unique, 0x78c00, 4) | inferred |
| 268 | 0x658158 | (unique, 0x26500, 4) = int_sright((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x26500, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 269 | 0x65815c | (unique, 0x24300, 4) = int_and((unique, 0x26500, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x26500, 4), (const, 0xff, 4) | inferred |
| 270 | 0x658160 | *((unique, 0x10000dc0, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000dc0, 8), (unique, 0x74700, 1) | exact |
| 271 | 0x658160 | (unique, 0x74700, 1) = subpiece((unique, 0x26500, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x26500, 4), (const, 0x0, 4) | inferred |
| 272 | 0x658160 | (unique, 0x10000aee, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x10000aee, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 273 | 0x658160 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000aee, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000aee, 8), (const, 0x28, 8) | inferred |
| 274 | 0x658160 | (unique, 0x10000dc0, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000dc0, 8) | (unique, 0xbc00, 8) | inferred |
| 275 | 0x658164 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 276 | 0x658164 | if ((unique, 0x31500, 1)) goto (ram, 0x658298, 1) |  | (ram, 0x658298, 1), (unique, 0x31500, 1) | inferred |
| 277 | 0x658168 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 278 | 0x658170 | (unique, 0x10000d93, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d93, 8) | (unique, 0x23700, 8) | inferred |
| 279 | 0x658174 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 280 | 0x658174 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 281 | 0x658174 | (register, 0x4050, 8) = phi((unique, 0x10000d93, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x10000d93, 8), (unique, 0x23700, 8) | inferred |
| 282 | 0x658174 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 283 | 0x658178 | (unique, 0x10000b0e, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x10000b0e, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 284 | 0x658178 | (unique, 0x10000b16, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x10000b16, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 285 | 0x658178 | (unique, 0x10000b1e, 8) = ptrsub((unique, 0x10000b16, 8), (const, 0xc, 8)) | (unique, 0x10000b1e, 8) | (unique, 0x10000b16, 8), (const, 0xc, 8) | inferred |
| 286 | 0x658178 | (unique, 0x24100, 8) = ptradd((unique, 0x10000b1e, 8), (unique, 0x10000b0e, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b1e, 8), (unique, 0x10000b0e, 8), (const, 0x1, 8) | inferred |
| 287 | 0x65817c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 288 | 0x658180 | (register, 0x40d0, 4) = copy((const, 0x3, 4)) | (register, 0x40d0, 4) | (const, 0x3, 4) | inferred |
| 289 | 0x658184 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 290 | 0x658184 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 291 | 0x658184 | (unique, 0x74e00, 1) = subpiece((unique, 0x49100, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x49100, 4), (const, 0x0, 4) | inferred |
| 292 | 0x658188 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 293 | 0x658188 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 294 | 0x65818c | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 295 | 0x65818c | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 296 | 0x65818c | (unique, 0x74e00, 1) = subpiece((unique, 0x49100, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x49100, 4), (const, 0x0, 4) | inferred |
| 297 | 0x658190 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 298 | 0x658194 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 299 | 0x658194 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 300 | 0x658194 | (unique, 0x74e00, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 301 | 0x658198 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 302 | 0x658198 | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 303 | 0x65819c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 304 | 0x6581a0 | *((unique, 0x24100, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74700, 1) | exact |
| 305 | 0x6581a0 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 306 | 0x6581a4 | (unique, 0x10000d2f, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000d2f, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 307 | 0x6581a4 | (register, 0x4058, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 8) | (unique, 0x4a100, 1) | inferred |
| 308 | 0x6581a4 | (unique, 0x10000b46, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x10000b46, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 309 | 0x6581a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000b46, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b46, 8), (const, 0x28, 8) | inferred |
| 310 | 0x6581a4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000d2f, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000d2f, 2), (const, 0x0, 4) | inferred |
| 311 | 0x6581ac | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000dc8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000dc8, 8) | inferred |
| 312 | 0x6581ac | if ((unique, 0x2400, 1)) goto (ram, 0x658174, 1) |  | (ram, 0x658174, 1), (unique, 0x2400, 1) | inferred |
| 313 | 0x6581ac | (unique, 0x10000dc8, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000dc8, 8) | (register, 0x4058, 8) | inferred |
| 314 | 0x6581c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 315 | 0x6581cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb58, 8) | inferred |
| 316 | 0x6581d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffacc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffacc, 8) | inferred |
| 317 | 0x658228 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((unique, 0x10000dd0, 8), (unique, 0x100007de, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (unique, 0x10000dd0, 8), (unique, 0x100007de, 8... | inferred |
| 318 | 0x658228 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x37d, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x37d, 4) | inferred |
| 319 | 0x658228 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x37d, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x37d, 4) | inferred |
| 320 | 0x658228 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x37d, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x37d, 4) | inferred |
| 321 | 0x658228 | (unique, 0x100007de, 8) = copy((const, 0x858a7c, 8)) | (unique, 0x100007de, 8) | (const, 0x858a7c, 8) | inferred |
| 322 | 0x658228 | (unique, 0x10000dd0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000dd0, 8) | (unique, 0x23700, 8) | inferred |
| 323 | 0x658230 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb58, 8) | inferred |
| 324 | 0x658238 | (register, 0x4000, 8) = (ram, 0x321610, 8)((unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 325 | 0x658238 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x388, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x388, 4) | inferred |
| 326 | 0x658238 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x388, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x388, 4) | inferred |
| 327 | 0x658238 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x388, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x388, 4) | inferred |
| 328 | 0x65823c | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xffffffff, 4) | exact |
| 329 | 0x658240 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x78c00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x78c00, 4) | inferred |
| 330 | 0x658244 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 331 | 0x658244 | (unique, 0x3b200, 4) = phi((unique, 0x10000d33, 4), (unique, 0x10000d37, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000d33, 4), (unique, 0x10000d37, 4) | inferred |
| 332 | 0x658244 | (unique, 0x10000d33, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000d33, 4) | (register, 0x4000, 4) | inferred |
| 333 | 0x658244 | (unique, 0x10000d37, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000d37, 4) | (unique, 0x78c00, 4) | inferred |
| 334 | 0x658248 | (unique, 0x26500, 4) = int_sright((unique, 0x3b200, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | inferred |
| 335 | 0x65824c | (unique, 0x24300, 4) = int_and((unique, 0x26500, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x26500, 4), (const, 0xff, 4) | inferred |
| 336 | 0x658250 | *((unique, 0x10000dd8, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000dd8, 8), (unique, 0x74700, 1) | exact |
| 337 | 0x658250 | (unique, 0x74700, 1) = subpiece((unique, 0x26500, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x26500, 4), (const, 0x0, 4) | inferred |
| 338 | 0x658250 | (unique, 0x10000b76, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x10000b76, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 339 | 0x658250 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000b76, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b76, 8), (const, 0x28, 8) | inferred |
| 340 | 0x658250 | (unique, 0x10000dd8, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000dd8, 8) | (unique, 0xbc00, 8) | inferred |
| 341 | 0x658254 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 342 | 0x658254 | if ((unique, 0x31500, 1)) goto (ram, 0x6582a0, 1) |  | (ram, 0x6582a0, 1), (unique, 0x31500, 1) | inferred |
| 343 | 0x658258 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 344 | 0x658260 | (unique, 0x10000d83, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d83, 8) | (unique, 0x23700, 8) | inferred |
| 345 | 0x658264 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 346 | 0x658264 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 347 | 0x658264 | (register, 0x4050, 8) = phi((unique, 0x10000d83, 8), (unique, 0x10000d8b, 8)) | (register, 0x4050, 8) | (unique, 0x10000d83, 8), (unique, 0x10000d8b, 8) | inferred |
| 348 | 0x658264 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 349 | 0x658268 | (unique, 0x10000b96, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x10000b96, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 350 | 0x658268 | (unique, 0x10000b9e, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x10000b9e, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 351 | 0x658268 | (unique, 0x10000ba6, 8) = ptrsub((unique, 0x10000b9e, 8), (const, 0xc, 8)) | (unique, 0x10000ba6, 8) | (unique, 0x10000b9e, 8), (const, 0xc, 8) | inferred |
| 352 | 0x658268 | (unique, 0x24100, 8) = ptradd((unique, 0x10000ba6, 8), (unique, 0x10000b96, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000ba6, 8), (unique, 0x10000b96, 8), (const, 0x1, 8) | inferred |
| 353 | 0x65826c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 354 | 0x658270 | (register, 0x40d0, 4) = copy((const, 0x2, 4)) | (register, 0x40d0, 4) | (const, 0x2, 4) | inferred |
| 355 | 0x658274 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 356 | 0x658274 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 357 | 0x658274 | (unique, 0x74e00, 1) = subpiece((unique, 0x49100, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x49100, 4), (const, 0x0, 4) | inferred |
| 358 | 0x658278 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 359 | 0x658278 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 360 | 0x65827c | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 361 | 0x65827c | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 362 | 0x658280 | *((unique, 0x24100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | exact |
| 363 | 0x658284 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 364 | 0x658284 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 365 | 0x658284 | (unique, 0x74e00, 1) = subpiece((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 366 | 0x658288 | (unique, 0x10000d31, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000d31, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 367 | 0x658288 | (register, 0x4058, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 8) | (unique, 0x4a100, 1) | inferred |
| 368 | 0x658288 | (unique, 0x10000bbe, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8)) | (unique, 0x10000bbe, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x48, 8) | inferred |
| 369 | 0x658288 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000bbe, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000bbe, 8), (const, 0x28, 8) | inferred |
| 370 | 0x658288 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000d31, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000d31, 2), (const, 0x0, 4) | inferred |
| 371 | 0x658290 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000de0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000de0, 8) | inferred |
| 372 | 0x658290 | if ((unique, 0x2400, 1)) goto (ram, 0x658264, 1) |  | (ram, 0x658264, 1), (unique, 0x2400, 1) | inferred |
| 373 | 0x658290 | (unique, 0x10000d8b, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000d8b, 8) | (register, 0x4050, 8) | inferred |
| 374 | 0x658290 | (unique, 0x10000de0, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000de0, 8) | (register, 0x4058, 8) | inferred |
| 375 | 0x658298 | (register, 0x40d0, 4) = copy((const, 0x3, 4)) | (register, 0x40d0, 4) | (const, 0x3, 4) | inferred |
| 376 | 0x658298 | (stack, 0xfffffffffffffb4c, 4) = phi((stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4) | inferred |
| 377 | 0x658298 | (stack, 0xfffffffffffffb50, 4) = phi((stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4) | inferred |
| 378 | 0x658298 | (stack, 0xfffffffffffffb54, 4) = phi((stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4) | inferred |
| 379 | 0x65829c | branch((ram, 0x6582a4, 1)) |  | (ram, 0x6582a4, 1) | inferred |
| 380 | 0x6582a0 | (register, 0x40d0, 4) = copy((const, 0x2, 4)) | (register, 0x40d0, 4) | (const, 0x2, 4) | inferred |
| 381 | 0x6582a4 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), (unique, 0x4fd00, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)... | inferred |
| 382 | 0x6582a4 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)... | inferred |
| 383 | 0x6582a4 | (stack, 0xfffffffffffffb4c, 4) = phi((stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (stack, 0xfffffffffffffb4c, 4), (st... | inferred |
| 384 | 0x6582a4 | (stack, 0xfffffffffffffb50, 4) = phi((stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (stack, 0xfffffffffffffb50, 4), (st... | inferred |
| 385 | 0x6582a4 | (stack, 0xfffffffffffffb54, 4) = phi((stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (stack, 0xfffffffffffffb54, 4), (st... | inferred |
| 386 | 0x6582a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 387 | 0x6582b0 | (register, 0x4000, 1) = (ram, 0x32e4e0, 8)((register, 0x4000, 8), (unique, 0x10000e10, 8), (const, 0x400, 4)) | (register, 0x4000, 1) | (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x10000e10, 8),... | inferred |
| 388 | 0x6582b0 | (stack, 0xfffffffffffffb4c, 4) = indirect((stack, 0xfffffffffffffb4c, 4), (const, 0x2d7, 4)) | (stack, 0xfffffffffffffb4c, 4) | (stack, 0xfffffffffffffb4c, 4), (const, 0x2d7, 4) | inferred |
| 389 | 0x6582b0 | (stack, 0xfffffffffffffb50, 4) = indirect((stack, 0xfffffffffffffb50, 4), (const, 0x2d7, 4)) | (stack, 0xfffffffffffffb50, 4) | (stack, 0xfffffffffffffb50, 4), (const, 0x2d7, 4) | inferred |
| 390 | 0x6582b0 | (stack, 0xfffffffffffffb54, 4) = indirect((stack, 0xfffffffffffffb54, 4), (const, 0x2d7, 4)) | (stack, 0xfffffffffffffb54, 4) | (stack, 0xfffffffffffffb54, 4), (const, 0x2d7, 4) | inferred |
| 391 | 0x6582b0 | (unique, 0x10000e10, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e10, 8) | (unique, 0x23700, 8) | inferred |
| 392 | 0x6582b4 | if ((unique, 0x100007bc, 1)) goto (ram, 0x657e6c, 1) |  | (ram, 0x657e6c, 1), (unique, 0x100007bc, 1) | inferred |
| 393 | 0x6582b4 | (unique, 0x100007bc, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100007bc, 1) | (register, 0x4000, 1) | inferred |
| 394 | 0x6582bc | (register, 0x4000, 4) = (ram, 0x32f800, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 395 | 0x6582c4 | (unique, 0x10000e18, 8) = (unique, 0x100002a8, 8) + (const, 0x28, 8) | (unique, 0x10000e18, 8) | (unique, 0x100002a8, 8), (const, 0x28, 8) | exact |
| 396 | 0x6582c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 397 | 0x6582c4 | (unique, 0xc200, 8) = cast((unique, 0x10000e18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e18, 8) | inferred |
| 398 | 0x6582cc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 399 | 0x6582d0 | if ((register, 0x108, 1)) goto (ram, 0x6582f4, 1) |  | (ram, 0x6582f4, 1), (register, 0x108, 1) | inferred |
| 400 | 0x6582f0 | return  |  | (const, 0x0, 8) | inferred |
| 401 | 0x6582f4 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 402 | 0x6582f4 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1808 | local_710 | undefined8 | local | 0 | 0 | 0 |
| -1800 | local_708 | undefined8 | local | 0 | 0 | 0 |
| -1792 | local_700 | undefined8 | local | 0 | 0 | 0 |
| -1784 | local_6f8 | undefined8 | local | 0 | 0 | 0 |
| -1776 | local_6f0 | undefined8 | local | 0 | 0 | 0 |
| -1768 | local_6e8 | undefined8 | local | 0 | 0 | 0 |
| -1760 | local_6e0 | undefined8 | local | 0 | 0 | 0 |
| -1752 | local_6d8 | undefined8 | local | 0 | 0 | 0 |
| -1744 | local_6d0 | undefined8 | local | 0 | 0 | 0 |
| -1736 | local_6c8 | undefined8 | local | 0 | 0 | 0 |
| -1728 | local_6c0 | undefined8 | local | 0 | 0 | 0 |
| -1720 | local_6b8 | undefined8 | local | 0 | 0 | 0 |
| -1712 | local_6b0 | undefined8 | local | 0 | 0 | 0 |
| -1704 | local_6a8 | undefined8 | local | 0 | 0 | 0 |
| -1696 | local_6a0 | undefined8 | local | 0 | 0 | 0 |
| -1688 | local_698 | undefined8 | local | 0 | 0 | 0 |
| -1680 | local_690 | undefined8 | local | 0 | 0 | 0 |
| -1672 | local_688 | undefined8 | local | 0 | 0 | 0 |
| -1664 | local_680 | undefined8 | local | 0 | 0 | 0 |
| -1656 | local_678 | undefined8 | local | 0 | 0 | 0 |
| -1648 | local_670 | undefined8 | local | 0 | 0 | 0 |
| -1640 | local_668 | undefined8 | local | 0 | 0 | 0 |
| -1632 | local_660 | undefined8 | local | 0 | 0 | 0 |
| -1624 | local_658 | undefined8 | local | 0 | 0 | 0 |
| -1616 | local_650 | undefined8 | local | 0 | 0 | 0 |
| -1608 | local_648 | undefined8 | local | 0 | 0 | 0 |
| -1600 | local_640 | undefined8 | local | 0 | 0 | 0 |
| -1576 | local_628 | undefined8 | local | 0 | 0 | 0 |
| -1568 | local_620 | undefined8 | local | 0 | 0 | 0 |
| -1560 | local_618 | undefined8 | local | 0 | 0 | 0 |
| -1552 | local_610 | undefined8 | local | 0 | 0 | 0 |
| -1544 | local_608 | undefined8 | local | 0 | 0 | 0 |
| -1536 | local_600 | undefined8 | local | 0 | 0 | 0 |
| -1528 | local_5f8 | undefined8 | local | 0 | 0 | 0 |
| -1520 | local_5f0 | undefined8 | local | 0 | 0 | 0 |
| -1512 | local_5e8 | undefined8 | local | 0 | 0 | 0 |
| -1504 | local_5e0 | undefined8 | local | 0 | 0 | 0 |
| -1496 | local_5d8 | undefined8 | local | 0 | 0 | 0 |
| -1488 | local_5d0 | undefined8 | local | 0 | 0 | 0 |
| -1480 | local_5c8 | undefined8 | local | 0 | 0 | 0 |
| -1472 | local_5c0 | undefined8 | local | 0 | 0 | 0 |
| -1464 | local_5b8 | undefined8 | local | 0 | 0 | 0 |
| -1456 | local_5b0 | undefined8 | local | 0 | 0 | 0 |
| -1448 | local_5a8 | undefined8 | local | 0 | 0 | 0 |
| -1440 | local_5a0 | undefined8 | local | 0 | 0 | 0 |
| -1432 | local_598 | undefined8 | local | 0 | 0 | 0 |
| -1424 | local_590 | undefined8 | local | 0 | 0 | 0 |
| -1416 | local_588 | undefined8 | local | 0 | 0 | 0 |
| -1408 | local_580 | undefined8 | local | 0 | 0 | 0 |
| -1400 | local_578 | undefined8 | local | 0 | 0 | 0 |
| -1392 | local_570 | undefined8 | local | 0 | 0 | 0 |
| -1384 | local_568 | undefined8 | local | 0 | 0 | 0 |
| -1376 | local_560 | undefined8 | local | 0 | 0 | 0 |
| -1368 | local_558 | undefined8 | local | 0 | 0 | 0 |
| -1360 | local_550 | undefined8 | local | 0 | 0 | 0 |
| -1352 | local_548 | undefined8 | local | 0 | 0 | 0 |
| -1344 | local_540 | undefined8 | local | 0 | 0 | 0 |
| -1332 | local_534 | undefined4 | local | 0 | 0 | 0 |
| -1328 | local_530 | undefined4 | local | 0 | 0 | 0 |
| -1324 | local_52c | undefined4 | local | 0 | 0 | 0 |
| -1320 | local_528 | undefined4 | local | 0 | 0 | 0 |
| -1204 | local_4b4 | undefined4 | local | 0 | 0 | 0 |
| -1200 | local_4b0 | undefined4 | local | 0 | 0 | 0 |
| -1196 | local_4ac | undefined4 | local | 0 | 0 | 0 |
| -1128 | local_468 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x657d10\n0x657d68"]
    BB1["Block 1\n0x657d6c\n0x657e68"]
    BB2["Block 2\n0x657e6c\n0x657e74"]
    BB3["Block 3\n0x657e78\n0x657e88"]
    BB4["Block 4\n0x657e8c\n0x657e9c"]
    BB5["Block 5\n0x657ea0\n0x657ea8"]
    BB6["Block 6\n0x657eb0\n0x657eb8"]
    BB7["Block 7\n0x657ed4\n0x657ed8"]
    BB8["Block 8\n0x657ebc\n0x657ec0"]
    BB9["Block 9\n0x657edc\n0x657ee0"]
    BB10["Block 10\n0x657ec4\n0x657ec4"]
    BB11["Block 11\n0x657ec8\n0x657ecc"]
    BB12["Block 12\n0x657ee4\n0x657eec"]
    BB13["Block 13\n0x657ef0\n0x657ef4"]
    BB14["Block 14\n0x657ef8\n0x657efc"]
    BB15["Block 15\n0x657fa4\n0x657fa8"]
    BB16["Block 16\n0x657fac\n0x657fb8"]
    BB17["Block 17\n0x657fbc\n0x657fcc"]
    BB18["Block 18\n0x657fd8\n0x657fe0"]
    BB19["Block 19\n0x657fe4\n0x657ff4"]
    BB20["Block 20\n0x657ff8\n0x65800c"]
    BB21["Block 21\n0x658010\n0x658018"]
    BB22["Block 22\n0x65801c\n0x658034"]
    BB23["Block 23\n0x657f00\n0x657f04"]
    BB24["Block 24\n0x657f08\n0x657f14"]
    BB25["Block 25\n0x657f18\n0x657f28"]
    BB26["Block 26\n0x657f2c\n0x657f30"]
    BB27["Block 27\n0x658040\n0x658154"]
    BB28["Block 28\n0x658154\n0x658154"]
    BB29["Block 29\n0x658154\n0x658164"]
    BB30["Block 30\n0x658168\n0x658170"]
    BB31["Block 31\n0x658174\n0x6581ac"]
    BB32["Block 32\n0x658298\n0x65829c"]
    BB33["Block 33\n0x657f34\n0x657f38"]
    BB34["Block 34\n0x6581b4\n0x658244"]
    BB35["Block 35\n0x658244\n0x658244"]
    BB36["Block 36\n0x658244\n0x658254"]
    BB37["Block 37\n0x6582a0\n0x6582a0"]
    BB38["Block 38\n0x658258\n0x658260"]
    BB39["Block 39\n0x658264\n0x658290"]
    BB40["Block 40\n0x657f3c\n0x657f40"]
    BB41["Block 41\n0x657f44\n0x657f8c"]
    BB42["Block 42\n0x657f90\n0x657f98"]
    BB43["Block 43\n0x657f9c\n0x657fa0"]
    BB44["Block 44\n0x657fd0\n0x657fd4"]
    BB45["Block 45\n0x658038\n0x65803c"]
    BB46["Block 46\n0x6582a4\n0x6582b4"]
    BB47["Block 47\n0x6582b8\n0x6582d0"]
    BB48["Block 48\n0x6582d4\n0x6582f0"]
    BB49["Block 49\n0x6582f4\n0x6582f4"]
    BB50["Block 50\n0x657eac\n0x657eac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB47
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB50
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB50
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB50
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB46
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB46
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB45
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB44
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB32
    BB21 -->|"branch false"| BB45
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB46
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB45
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB46
    BB31 -->|"branch true"| BB31
    BB32 -->|"fallthrough"| BB46
    BB33 -->|"branch false"| BB40
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB46
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB46
    BB39 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB46
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB42
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB2
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB50 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x657d10 | 0x657d68 | 0 | 2 |
| 1 | 0x657d6c | 0x657e68 | 1 | 1 |
| 2 | 0x657e6c | 0x657e74 | 2 | 1 |
| 3 | 0x657e78 | 0x657e88 | 2 | 2 |
| 4 | 0x657e8c | 0x657e9c | 1 | 2 |
| 5 | 0x657ea0 | 0x657ea8 | 2 | 1 |
| 6 | 0x657eb0 | 0x657eb8 | 2 | 2 |
| 7 | 0x657ed4 | 0x657ed8 | 1 | 2 |
| 8 | 0x657ebc | 0x657ec0 | 1 | 2 |
| 9 | 0x657edc | 0x657ee0 | 2 | 1 |
| 10 | 0x657ec4 | 0x657ec4 | 1 | 2 |
| 11 | 0x657ec8 | 0x657ecc | 1 | 2 |
| 12 | 0x657ee4 | 0x657eec | 2 | 2 |
| 13 | 0x657ef0 | 0x657ef4 | 1 | 2 |
| 14 | 0x657ef8 | 0x657efc | 1 | 2 |
| 15 | 0x657fa4 | 0x657fa8 | 1 | 2 |
| 16 | 0x657fac | 0x657fb8 | 1 | 2 |
| 17 | 0x657fbc | 0x657fcc | 1 | 2 |
| 18 | 0x657fd8 | 0x657fe0 | 2 | 2 |
| 19 | 0x657fe4 | 0x657ff4 | 1 | 2 |
| 20 | 0x657ff8 | 0x65800c | 1 | 2 |
| 21 | 0x658010 | 0x658018 | 3 | 2 |
| 22 | 0x65801c | 0x658034 | 1 | 1 |
| 23 | 0x657f00 | 0x657f04 | 1 | 2 |
| 24 | 0x657f08 | 0x657f14 | 1 | 2 |
| 25 | 0x657f18 | 0x657f28 | 1 | 2 |
| 26 | 0x657f2c | 0x657f30 | 3 | 2 |
| 27 | 0x658040 | 0x658154 | 1 | 2 |
| 28 | 0x658154 | 0x658154 | 1 | 1 |
| 29 | 0x658154 | 0x658164 | 2 | 2 |
| 30 | 0x658168 | 0x658170 | 1 | 1 |
| 31 | 0x658174 | 0x6581ac | 2 | 2 |
| 32 | 0x658298 | 0x65829c | 2 | 1 |
| 33 | 0x657f34 | 0x657f38 | 1 | 2 |
| 34 | 0x6581b4 | 0x658244 | 1 | 2 |
| 35 | 0x658244 | 0x658244 | 1 | 1 |
| 36 | 0x658244 | 0x658254 | 2 | 2 |
| 37 | 0x6582a0 | 0x6582a0 | 1 | 1 |
| 38 | 0x658258 | 0x658260 | 1 | 1 |
| 39 | 0x658264 | 0x658290 | 2 | 2 |
| 40 | 0x657f3c | 0x657f40 | 1 | 2 |
| 41 | 0x657f44 | 0x657f8c | 1 | 1 |
| 42 | 0x657f90 | 0x657f98 | 2 | 2 |
| 43 | 0x657f9c | 0x657fa0 | 1 | 1 |
| 44 | 0x657fd0 | 0x657fd4 | 2 | 1 |
| 45 | 0x658038 | 0x65803c | 3 | 1 |
| 46 | 0x6582a4 | 0x6582b4 | 10 | 2 |
| 47 | 0x6582b8 | 0x6582d0 | 2 | 2 |
| 48 | 0x6582d4 | 0x6582f0 | 1 | 0 |
| 49 | 0x6582f4 | 0x6582f4 | 1 | 0 |
| 50 | 0x657eac | 0x657eac | 3 | 1 |

## Assembly CFG

**Basic Blocks:** 53 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x657d10\n0x657d6b"]
    BB1["Block 1\n0x657d6c\n0x657e6b"]
    BB2["Block 2\n0x657e6c\n0x657e77"]
    BB3["Block 3\n0x657e78\n0x657e8b"]
    BB4["Block 4\n0x657e8c\n0x657e9f"]
    BB5["Block 5\n0x657ea0\n0x657eab"]
    BB6["Block 6\n0x657eac\n0x657eaf"]
    BB7["Block 7\n0x657eb0\n0x657ebb"]
    BB8["Block 8\n0x657ebc\n0x657ec3"]
    BB9["Block 9\n0x657ec4\n0x657ec7"]
    BB10["Block 10\n0x657ec8\n0x657ecf"]
    BB11["Block 11\n0x657ed0\n0x657ed3"]
    BB12["Block 12\n0x657ed4\n0x657edb"]
    BB13["Block 13\n0x657edc\n0x657ee3"]
    BB14["Block 14\n0x657ee4\n0x657eef"]
    BB15["Block 15\n0x657ef0\n0x657ef7"]
    BB16["Block 16\n0x657ef8\n0x657eff"]
    BB17["Block 17\n0x657f00\n0x657f07"]
    BB18["Block 18\n0x657f08\n0x657f17"]
    BB19["Block 19\n0x657f18\n0x657f2b"]
    BB20["Block 20\n0x657f2c\n0x657f33"]
    BB21["Block 21\n0x657f34\n0x657f3b"]
    BB22["Block 22\n0x657f3c\n0x657f43"]
    BB23["Block 23\n0x657f44\n0x657f5b"]
    BB24["Block 24\n0x657f5c\n0x657f8f"]
    BB25["Block 25\n0x657f90\n0x657f9b"]
    BB26["Block 26\n0x657f9c\n0x657fa3"]
    BB27["Block 27\n0x657fa4\n0x657fab"]
    BB28["Block 28\n0x657fac\n0x657fbb"]
    BB29["Block 29\n0x657fbc\n0x657fcf"]
    BB30["Block 30\n0x657fd0\n0x657fd7"]
    BB31["Block 31\n0x657fd8\n0x657fe3"]
    BB32["Block 32\n0x657fe4\n0x657ff7"]
    BB33["Block 33\n0x657ff8\n0x65800f"]
    BB34["Block 34\n0x658010\n0x65801b"]
    BB35["Block 35\n0x65801c\n0x658037"]
    BB36["Block 36\n0x658038\n0x65803f"]
    BB37["Block 37\n0x658040\n0x658133"]
    BB38["Block 38\n0x658134\n0x658167"]
    BB39["Block 39\n0x658168\n0x658173"]
    BB40["Block 40\n0x658174\n0x6581af"]
    BB41["Block 41\n0x6581b0\n0x6581b3"]
    BB42["Block 42\n0x6581b4\n0x658227"]
    BB43["Block 43\n0x658228\n0x658257"]
    BB44["Block 44\n0x658258\n0x658263"]
    BB45["Block 45\n0x658264\n0x658293"]
    BB46["Block 46\n0x658294\n0x658297"]
    BB47["Block 47\n0x658298\n0x65829f"]
    BB48["Block 48\n0x6582a0\n0x6582a3"]
    BB49["Block 49\n0x6582a4\n0x6582b7"]
    BB50["Block 50\n0x6582b8\n0x6582d3"]
    BB51["Block 51\n0x6582d4\n0x6582f3"]
    BB52["Block 52\n0x6582f4\n0x6582f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB50
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"CONDITIONAL JUMP"| BB6
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB6
    BB14 -->|"CONDITIONAL JUMP"| BB49
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB49
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB27
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB36
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB37
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB42
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB49
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB30
    BB27 -->|"CONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB49
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB47
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB49
    BB36 -->|"UNCONDITIONAL JUMP"| BB49
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB47
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB49
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB49
    BB47 -->|"UNCONDITIONAL JUMP"| BB49
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB2
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x657d10 | 0x657d6b | 23 |
| 1 | 0x657d6c | 0x657e6b | 64 |
| 2 | 0x657e6c | 0x657e77 | 3 |
| 3 | 0x657e78 | 0x657e8b | 5 |
| 4 | 0x657e8c | 0x657e9f | 5 |
| 5 | 0x657ea0 | 0x657eab | 3 |
| 6 | 0x657eac | 0x657eaf | 1 |
| 7 | 0x657eb0 | 0x657ebb | 3 |
| 8 | 0x657ebc | 0x657ec3 | 2 |
| 9 | 0x657ec4 | 0x657ec7 | 1 |
| 10 | 0x657ec8 | 0x657ecf | 2 |
| 11 | 0x657ed0 | 0x657ed3 | 1 |
| 12 | 0x657ed4 | 0x657edb | 2 |
| 13 | 0x657edc | 0x657ee3 | 2 |
| 14 | 0x657ee4 | 0x657eef | 3 |
| 15 | 0x657ef0 | 0x657ef7 | 2 |
| 16 | 0x657ef8 | 0x657eff | 2 |
| 17 | 0x657f00 | 0x657f07 | 2 |
| 18 | 0x657f08 | 0x657f17 | 4 |
| 19 | 0x657f18 | 0x657f2b | 5 |
| 20 | 0x657f2c | 0x657f33 | 2 |
| 21 | 0x657f34 | 0x657f3b | 2 |
| 22 | 0x657f3c | 0x657f43 | 2 |
| 23 | 0x657f44 | 0x657f5b | 6 |
| 24 | 0x657f5c | 0x657f8f | 13 |
| 25 | 0x657f90 | 0x657f9b | 3 |
| 26 | 0x657f9c | 0x657fa3 | 2 |
| 27 | 0x657fa4 | 0x657fab | 2 |
| 28 | 0x657fac | 0x657fbb | 4 |
| 29 | 0x657fbc | 0x657fcf | 5 |
| 30 | 0x657fd0 | 0x657fd7 | 2 |
| 31 | 0x657fd8 | 0x657fe3 | 3 |
| 32 | 0x657fe4 | 0x657ff7 | 5 |
| 33 | 0x657ff8 | 0x65800f | 6 |
| 34 | 0x658010 | 0x65801b | 3 |
| 35 | 0x65801c | 0x658037 | 7 |
| 36 | 0x658038 | 0x65803f | 2 |
| 37 | 0x658040 | 0x658133 | 61 |
| 38 | 0x658134 | 0x658167 | 13 |
| 39 | 0x658168 | 0x658173 | 3 |
| 40 | 0x658174 | 0x6581af | 15 |
| 41 | 0x6581b0 | 0x6581b3 | 1 |
| 42 | 0x6581b4 | 0x658227 | 29 |
| 43 | 0x658228 | 0x658257 | 12 |
| 44 | 0x658258 | 0x658263 | 3 |
| 45 | 0x658264 | 0x658293 | 12 |
| 46 | 0x658294 | 0x658297 | 1 |
| 47 | 0x658298 | 0x65829f | 2 |
| 48 | 0x6582a0 | 0x6582a3 | 1 |
| 49 | 0x6582a4 | 0x6582b7 | 5 |
| 50 | 0x6582b8 | 0x6582d3 | 7 |
| 51 | 0x6582d4 | 0x6582f3 | 8 |
| 52 | 0x6582f4 | 0x6582f7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 14 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 26 | 27 |
| 29 | 30 |
| 30 | 31 |
| 26 | 33 |
| 33 | 34 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 33 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 14 | 44 |
| 14 | 45 |
| 47 | 48 |
| 47 | 49 |
| 6 | 50 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x32e4e0, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0x10000d07, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| global_write | addr: (unique, 0x10000dc0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| global_write | addr: (unique, 0x10000dd8, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32e4e0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadVehicleColours["LoadVehicleColours"]
    SetupCommonData_caller["SetupCommonData"]
    SetupCommonData_caller --> LoadVehicleColours
    None_callee[""]
    LoadVehicleColours -->|"call"| None_callee
    OpenFile_callee["OpenFile"]
    LoadVehicleColours -->|"call"| OpenFile_callee
    ReadLine_callee["ReadLine"]
    LoadVehicleColours -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    LoadVehicleColours -->|"call"| sscanf_callee
    sscanf_callee["sscanf"]
    LoadVehicleColours -->|"call"| sscanf_callee
    GetModelInfo_callee["GetModelInfo"]
    LoadVehicleColours -->|"call"| GetModelInfo_callee
    sscanf_callee["sscanf"]
    LoadVehicleColours -->|"call"| sscanf_callee
    GetModelInfo_callee["GetModelInfo"]
    LoadVehicleColours -->|"call"| GetModelInfo_callee
    ReadLine_callee["ReadLine"]
    LoadVehicleColours -->|"call"| ReadLine_callee
    CloseFile_callee["CloseFile"]
    LoadVehicleColours -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadVehicleColours -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupCommonData` | `CVehicleModelInfo` | `0x653c18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x657d30` | No | No |  |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x657d50` | No | Yes | OpenFile |
| `ReadLine` | `CFileMgr` | `0x32e4e0` | `0x657d64` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x657f5c` | No | Yes | sscanf |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x658134` | No | Yes | sscanf |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x658144` | No | Yes | GetModelInfo |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x658228` | No | Yes | sscanf |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x658238` | No | Yes | GetModelInfo |
| `ReadLine` | `CFileMgr` | `0x32e4e0` | `0x6582b0` | No | Yes | ReadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x6582bc` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6582f4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b510` | — | — | INDIRECTION | No | Yes |
| `0x8dc278` | — | — | DATA | No | Yes |
| `0x653c28` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CVehicleModelInfo::LoadVehicleColours | CVehicleModelInfo | WRITE | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
