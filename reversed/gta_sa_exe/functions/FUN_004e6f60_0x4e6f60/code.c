/*
 * Decompiled function
 * Entry address: 0x4e6f60
 * Signature: undefined FUN_004e6f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * CALLEE: FUN_004e6c30 @ 0x4e6c30 | (global)
 * CALLEE: FUN_004ef660 @ 0x4ef660 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: undefined2 | undefined2
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: short | short
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e6f60(void)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  undefined4 in_ECX;
  undefined2 *puVar4;
  int iVar5;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  undefined2 uStack_2a;
  void *pvStack_24;
  undefined4 uStack_1c;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c078;
  pvStack_c = ExceptionList;
  uStack_78 = 0;
  uStack_4 = 0;
  iVar2 = 0;
  do {
    if ((&DAT_00b61d14)[(short)iVar2] == 5) break;
    iVar2 = iVar2 + 1;
  } while ((short)iVar2 < 5);
  if ((short)iVar2 == 5) {
    iVar2 = 0;
  }
  else if (4 < (short)iVar2) goto LAB_004e6ff8;
  do {
    sVar1 = (short)iVar2;
    if ((&DAT_00b61d14)[sVar1] == 3) {
      if (sVar1 < 5) {
        iVar5 = (int)sVar1;
        ExceptionList = &pvStack_c;
        FUN_004efe50(iVar2 + 0x21,DAT_00b61d10[iVar5 * 2 + 1],in_ECX,0,0x3f800000,0,
                     (float)(int)*(char *)(DAT_00bd00f8 + 0xa4) + _DAT_00b61cf8,0x3f800000,
                     0x3f800000,0x3f800000,0,0,0,0);
        fStack_70 = (float)iVar5;
        uStack_2a = 0x107;
        uStack_74 = 0xa4;
        DAT_00b61d00 = FUN_004efb10(auStack_80);
        if (DAT_00b61d00 != 0) {
          (&DAT_00b61d14)[iVar5] = 5;
          DAT_00b61d4c = 7;
        }
        goto LAB_004e7184;
      }
      break;
    }
    iVar2 = iVar2 + 1;
  } while ((short)iVar2 < 5);
LAB_004e6ff8:
  ExceptionList = &pvStack_c;
  FUN_00506ea0(0x31,_DAT_00b61d54 + _DAT_00b61cf8,0x3f800000);
  FUN_00506ea0(0x30,0,0x3f800000);
  if (DAT_00b61d04 == 0) {
    psVar3 = &DAT_00b61d20;
    DAT_00b61d10 = &DAT_00b61d20;
    DAT_00b61d04 = 1;
    puVar4 = &DAT_00b61d14;
    iVar2 = 5;
    do {
      if ((*psVar3 < 0) || (psVar3[1] < 0)) {
        *puVar4 = 1;
      }
      else {
        *puVar4 = 0;
      }
      psVar3 = psVar3 + 2;
      puVar4 = puVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    DAT_00b61d08 = DAT_00b7cb84 + DAT_008c8148;
    DAT_00b61d0c = 0;
    DAT_00b61d4c = 2;
  }
  else {
    FUN_004e6c30();
  }
LAB_004e7184:
  uStack_1c = 0xffffffff;
  FUN_004ef660();
  ExceptionList = pvStack_24;
  return;
}

