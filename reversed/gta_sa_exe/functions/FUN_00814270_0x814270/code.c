/*
 * Decompiled function
 * Entry address: 0x814270
 * Signature: undefined FUN_00814270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fde70 @ 0x7fde70 | (global)
 * CALLEE: FUN_004c9f70 @ 0x4c9f70 | (global)
 * CALLEE: FUN_007fc340 @ 0x7fc340 | (global)
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_007fa390 @ 0x7fa390 | (global)
 * CALLEE: FUN_007f2070 @ 0x7f2070 | (global)
 * CALLEE: FUN_007f18b0 @ 0x7f18b0 | (global)
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc97b24 | DAT_00c97b24 | read | type:— | value:../../data/globals/DAT_00c97b24/code.c | xrefs:../../data/globals/DAT_00c97b24/references.md
 */

undefined4 FUN_00814270(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [64];
  undefined1 auStack_40 [64];
  
  FUN_007fde70(param_1,param_2);
  iVar1 = FUN_004c9f70(*param_1);
  if (iVar1 != 0) {
    FUN_007fc340(param_2,0x18,3);
    FUN_007fc340(param_2,0xb,0x30000);
    pfVar2 = (float *)FUN_007f0990(*(undefined4 *)(*DAT_00c97b24 + 4));
    fStack_c0 = -*pfVar2;
    fStack_bc = -pfVar2[1];
    fStack_b8 = -pfVar2[2];
    fStack_b0 = pfVar2[4];
    fStack_ac = pfVar2[5];
    fStack_a8 = pfVar2[6];
    fStack_a0 = pfVar2[8];
    fStack_9c = pfVar2[9];
    fStack_98 = pfVar2[10];
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_b4 = 0;
    uStack_a4 = 0;
    uStack_94 = 0;
    uStack_84 = 0x3f800000;
    FUN_007fa390(param_2 + 0x10,&fStack_c0);
    return 1;
  }
  FUN_007fc340(param_2,0x18,2);
  FUN_007fc340(param_2,0xb,0x10000);
  if (param_3 != 0) {
    uVar3 = FUN_007f0990(*(undefined4 *)(*DAT_00c97b24 + 4));
    uVar4 = FUN_007f0990(param_3);
    FUN_007f2070(auStack_80,uVar4);
    FUN_007f18b0(&fStack_c0,auStack_80,uVar3);
    fStack_c0 = -fStack_c0;
    fStack_bc = -fStack_bc;
    fStack_b8 = -fStack_b8;
    uStack_b4 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    FUN_007f18b0(auStack_40,&fStack_c0,&DAT_00885608);
    FUN_007fa390(param_2 + 0x10,auStack_40);
    return 1;
  }
  FUN_007fa390(param_2 + 0x10,&DAT_00885608);
  return 1;
}

