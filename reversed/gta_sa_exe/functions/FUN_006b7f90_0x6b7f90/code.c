/*
 * Decompiled function
 * Entry address: 0x6b7f90
 * Signature: undefined FUN_006b7f90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059bd10 @ 0x59bd10 | (global)
 * CALLEE: FUN_0059bbc0 @ 0x59bbc0 | (global)
 * CALLEE: thunk_FUN_0156ff00 @ 0x411a80 | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_0059c050 @ 0x59c050 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059c810 @ 0x59c810 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_00403c8d @ 0x403c8d | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: undefined4[19] | undefined4[19
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4[17] | undefined4[17
 */

void FUN_006b7f90(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int in_ECX;
  int unaff_retaddr;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  undefined1 auStack_f4 [12];
  undefined1 auStack_e8 [68];
  undefined4 uStack_a4;
  undefined4 auStack_a0 [17];
  undefined4 uStack_5c;
  undefined4 auStack_58 [19];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_008482ce;
  pvStack_c = ExceptionList;
  if ((*(char *)(in_ECX + 0x7b5) != '\0') || (*(char *)(in_ECX + 0x7b4) != '\0')) {
    uStack_a4 = 0;
    auStack_a0[0] = 0;
    uStack_5c = 0;
    auStack_58[0] = 0;
    uStack_4 = 1;
    if (*(int *)(in_ECX + 0x5a4) != 0) {
      ExceptionList = &pvStack_c;
      FUN_0059bd10(*(int *)(in_ECX + 0x5a4) + 0x10,0);
      FUN_0059bbc0(*(undefined4 *)(in_ECX + 0x14));
      thunk_FUN_0156ff00(auStack_a0);
      uVar2 = FUN_00734a40(*(undefined4 *)(unaff_retaddr + 0x18));
      sVar1 = *(short *)(in_ECX + 0x22);
      iVar3 = *(int *)((&DAT_00a9b0c8)[sVar1] + 0x5c);
      fStack_108 = *(float *)(iVar3 + 0x78);
      fStack_104 = *(float *)(iVar3 + 0x7c);
      fStack_100 = *(float *)(iVar3 + 0x80);
      if (((fStack_108 == 0.0) && (fStack_104 == 0.0)) && (fStack_100 == 0.0)) {
        if (sVar1 == 0x1fe) {
          fStack_108 = DAT_008d3250;
          fStack_104 = DAT_008d3254;
          fStack_100 = DAT_008d3258;
        }
        else if (sVar1 == 0x1fd) {
          fStack_108 = DAT_008d325c;
          fStack_104 = DAT_008d3260;
          fStack_100 = DAT_008d3264;
        }
        else {
          fStack_108 = DAT_008d3244;
          fStack_104 = DAT_008d3248;
          fStack_100 = DAT_008d324c;
        }
      }
      else {
        iVar3 = FUN_007c51a0(uVar2,0x18);
        iVar4 = FUN_007c5120(uVar2);
        fStack_114 = DAT_008d3274;
        fStack_10c = (float)DAT_008d327c;
        fStack_110 = (float)DAT_008d3278;
        FUN_0059c050(iVar4 + iVar3 * 0x40,0);
        puStack_8._0_1_ = 2;
        pfVar5 = (float *)FUN_0059c790(auStack_f4,auStack_58,&fStack_114);
        fStack_114 = *pfVar5;
        fStack_110 = pfVar5[1];
        fStack_10c = pfVar5[2];
        pfVar5 = (float *)FUN_0059c810(auStack_f4,&fStack_114,auStack_e8);
        fStack_114 = *pfVar5;
        fStack_108 = fStack_114 + fStack_108;
        fStack_110 = pfVar5[1];
        fStack_10c = pfVar5[2];
        fStack_104 = fStack_110 + fStack_104;
        puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,1);
        fStack_100 = fStack_10c + fStack_100;
        FUN_0059acd0();
      }
      FUN_00403c8d();
      return;
    }
    uStack_4 = 0;
    ExceptionList = &pvStack_c;
    FUN_0059acd0();
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
  }
  ExceptionList = pvStack_c;
  return;
}

