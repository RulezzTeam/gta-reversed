/*
 * Decompiled function
 * Entry address: 0x45d060
 * Signature: undefined FUN_0045d060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_005150e0 @ 0x5150e0 | (global)
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * CALLEE: FUN_007f1170 @ 0x7f1170 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045d060(void)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  iVar2 = *(int *)(DAT_00b6f97c + 4);
  pfVar1 = (float *)(iVar2 + 0x10);
  if (DAT_0097fb30 == '\x01') {
    DAT_00b6f9d4 = DAT_0097f670 + 15.0;
    DAT_00b6f9d0 = DAT_0097f674;
    DAT_00b6f9cc = DAT_0097f678;
    DAT_00b6f9ac = 0.0;
    DAT_00b6f9b0 = 0.0;
    DAT_00b6f9b4 = -1.0;
    DAT_00b6f9bc = 0;
    DAT_00b6f9c0 = 0x3f800000;
    DAT_00b6f9c4 = 0;
    DAT_00b6f99c = 1.0;
    DAT_00b6f9a0 = 0.0;
    DAT_00b6f9a4 = 0.0;
    *(float *)(iVar2 + 0x40) = DAT_0097f678;
    *(float *)(iVar2 + 0x44) = DAT_00b6f9d0;
    *(float *)(iVar2 + 0x48) = DAT_00b6f9d4;
    *(float *)(iVar2 + 0x30) = DAT_00b6f9ac;
    *(float *)(iVar2 + 0x34) = DAT_00b6f9b0;
    *(float *)(iVar2 + 0x38) = DAT_00b6f9b4;
    *(undefined4 *)(iVar2 + 0x20) = DAT_00b6f9bc;
    *(undefined4 *)(iVar2 + 0x24) = DAT_00b6f9c0;
    *(undefined4 *)(iVar2 + 0x28) = DAT_00b6f9c4;
    *pfVar1 = DAT_00b6f99c;
    *(float *)(iVar2 + 0x14) = DAT_00b6f9a0;
    *(float *)(iVar2 + 0x18) = DAT_00b6f9a4;
  }
  else if (DAT_0097fb30 == '\x02') {
    fStack_3c = DAT_0097f678 - DAT_0097fb2c;
    DAT_00b6f9cc = DAT_0097fb2c;
    DAT_00b6f9d0 = DAT_0097fb28;
    fStack_38 = DAT_0097f674 - DAT_0097fb28;
    DAT_00b6f9d4 = DAT_0097fb24;
    fStack_34 = DAT_0097f670 - DAT_0097fb24;
    fStack_30 = fStack_3c;
    fStack_2c = fStack_38;
    fStack_28 = fStack_34;
    FUN_0059c910();
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_48 = 0;
    uStack_1c = 0x3f800000;
    uStack_44 = 0;
    uStack_40 = 0x3f800000;
    pfVar3 = (float *)FUN_0059c730(auStack_18,&uStack_48,&fStack_3c);
    fStack_30 = *pfVar3;
    fStack_2c = pfVar3[1];
    fStack_28 = pfVar3[2];
    FUN_0059c910();
    puVar4 = (undefined4 *)FUN_0059c730(auStack_c,&fStack_3c,&fStack_30);
    uStack_48 = *puVar4;
    uStack_44 = puVar4[1];
    uStack_40 = puVar4[2];
    FUN_0059c910();
    DAT_00b6f9ac = fStack_3c;
    DAT_00b6f9b0 = fStack_38;
    DAT_00b6f9b4 = fStack_34;
    DAT_00b6f9bc = uStack_48;
    DAT_00b6f9c0 = uStack_44;
    DAT_00b6f9c4 = uStack_40;
    DAT_00b6f99c = fStack_30;
    DAT_00b6f9a0 = fStack_2c;
    DAT_00b6f9a4 = fStack_28;
    *(float *)(iVar2 + 0x40) = DAT_00b6f9cc;
    *(float *)(iVar2 + 0x44) = DAT_00b6f9d0;
    *(float *)(iVar2 + 0x48) = DAT_00b6f9d4;
    *(float *)(iVar2 + 0x30) = DAT_00b6f9ac;
    *(float *)(iVar2 + 0x34) = DAT_00b6f9b0;
    *(float *)(iVar2 + 0x38) = DAT_00b6f9b4;
    *(undefined4 *)(iVar2 + 0x20) = DAT_00b6f9bc;
    *(undefined4 *)(iVar2 + 0x24) = DAT_00b6f9c0;
    *(undefined4 *)(iVar2 + 0x28) = DAT_00b6f9c4;
    *pfVar1 = DAT_00b6f99c;
    *(float *)(iVar2 + 0x14) = DAT_00b6f9a0;
    *(float *)(iVar2 + 0x18) = DAT_00b6f9a4;
  }
  if (DAT_00b6f03c == 0) {
    puVar4 = &DAT_00b6f02c;
  }
  else {
    puVar4 = (undefined4 *)(DAT_00b6f03c + 0x30);
  }
  _DAT_00b6f930 = *puVar4;
  _DAT_00b6f934 = puVar4[1];
  _DAT_00b6f938 = puVar4[2];
  FUN_005150e0(0,1);
  FUN_007f18a0(pfVar1);
  FUN_007f0910(iVar2);
  FUN_007f1170(iVar2);
  return;
}

