/*
 * Decompiled function
 * Entry address: 0x726df0
 * Signature: undefined FUN_00726df0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fb020 @ 0x7fb020 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0072da70 @ 0x72da70 | (global)
 * CALLEE: FUN_00420c40 @ 0x420c40 | (global)
 * CALLEE: FUN_007230a0 @ 0x7230a0 | (global)
 * CALLEE: FUN_0050b510 @ 0x50b510 | (global)
 * CALLEE: FUN_007266b0 @ 0x7266b0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00726df0(void)

{
  float fVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [64];
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848d18;
  pvStack_c = ExceptionList;
  cVar2 = '\0';
  ExceptionList = &pvStack_c;
  if (DAT_00c7c729 != '\0') {
    DAT_00c7c729 = '\0';
    ExceptionList = &pvStack_c;
    if (DAT_00c7c71c != 0) {
      ExceptionList = &pvStack_c;
      FUN_007fb020(DAT_00c7c71c);
      DAT_00c7c71c = 0;
    }
    if (DAT_00c7c720 != 0) {
      FUN_007fb020(DAT_00c7c720);
      DAT_00c7c720 = 0;
    }
    DAT_00c7c724 = 0;
    _DAT_00c7c618 = 0;
  }
  iVar4 = FUN_0056e0d0(0xffffffff,0);
  if ((iVar4 == 0) || ((*(int *)(iVar4 + 0x594) != 3 && (*(int *)(iVar4 + 0x594) != 4)))) {
    if (DAT_00b6f03c == 0) {
      puVar5 = &DAT_00b6f02c;
    }
    else {
      puVar5 = (undefined4 *)(DAT_00b6f03c + 0x30);
    }
    iVar4 = FUN_0072da70(*puVar5,puVar5[1],puVar5[2]);
    if (iVar4 != 0) {
      cVar2 = '\x01';
      if ((*(byte *)(iVar4 + 0x17) & 2) != 0) {
        cVar2 = '\0';
        pfVar6 = (float *)&DAT_008d5df8;
        do {
          DAT_00b6f998 = '\0';
          fStack_58 = (pfVar6[-6] + pfVar6[-3] + pfVar6[3] + *pfVar6) * 0.25;
          fStack_5c = (pfVar6[-7] + pfVar6[-4] + pfVar6[2] + pfVar6[-1]) * 0.25;
          fStack_60 = (pfVar6[-8] + pfVar6[-5] + pfVar6[-2] + pfVar6[1]) * 0.25;
          cVar3 = FUN_00420c40(&fStack_60,0x41000000,&DAT_00b6fa74);
          if (cVar3 == '\0') {
            if (DAT_00b6f998 != '\0') {
              cVar3 = FUN_00420c40(&fStack_60,0x41000000,&DAT_00b6fabc);
              if (cVar3 != '\0') goto LAB_00726f5e;
            }
          }
          else {
LAB_00726f5e:
            cVar2 = '\x01';
          }
          pfVar6 = pfVar6 + 0xc;
        } while ((int)pfVar6 < 0x8d5e58);
        if (cVar2 == '\0') goto LAB_00727024;
      }
      DAT_00c7c61c = *(undefined4 *)(iVar4 + 0x10);
      DAT_00c803e0 = (float)(int)*(char *)(iVar4 + 0x16) * 0.01;
      DAT_00c803dc = (float)(int)*(char *)(iVar4 + 0x15) * 0.01;
      DAT_00c803d8 = (float)(int)*(char *)(iVar4 + 0x14) * 0.01;
      _DAT_00c7c618 = (uint)*(char *)(iVar4 + 0x17);
      fVar1 = DAT_00c803e0;
      if (DAT_00c803e0 < 0.0) {
        fVar1 = -DAT_00c803e0;
      }
      DAT_00c7c724 = 2;
      if (fVar1 <= 0.7) {
        DAT_00c7c724 = 1;
      }
      fStack_60 = DAT_00c803d8;
      fStack_5c = DAT_00c803dc;
      fStack_58 = DAT_00c803e0;
      FUN_007230a0();
      goto LAB_00727066;
    }
  }
LAB_00727024:
  DAT_00c7c724 = 0;
  if (DAT_00c7c71c != 0) {
    FUN_007fb020(DAT_00c7c71c);
    DAT_00c7c71c = 0;
  }
  if (DAT_00c7c720 != 0) {
    FUN_007fb020(DAT_00c7c720);
    DAT_00c7c720 = 0;
  }
  DAT_00c7c724 = 0;
  _DAT_00c7c618 = 0;
LAB_00727066:
  if (((_DAT_00c7c618 & 2) == 0) && (DAT_00c7c72a == '\0')) {
    FUN_0050b510(cVar2,DAT_00c803d8,DAT_00c803dc,DAT_00c803e0,DAT_00c7c61c,0);
    ExceptionList = pvStack_c;
    return;
  }
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_4 = 0;
  FUN_007266b0(auStack_54);
  FUN_0050b510(cVar2,DAT_00c803d8,DAT_00c803dc,DAT_00c803e0,DAT_00c7c61c,auStack_54);
  uStack_4 = 0xffffffff;
  FUN_0059acd0();
  ExceptionList = pvStack_c;
  return;
}

