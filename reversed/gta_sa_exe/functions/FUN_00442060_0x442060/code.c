/*
 * Decompiled function
 * Entry address: 0x442060
 * Signature: undefined FUN_00442060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050bf00 @ 0x50bf00 | (global)
 * CALLEE: thunk_FUN_0040116d @ 0x50ac20 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0055cfc0 @ 0x55cfc0 | (global)
 * CALLEE: FUN_00609ff0 @ 0x609ff0 | (global)
 * CALLEE: thunk_FUN_00401190 @ 0x71d780 | (global)
 * CALLEE: FUN_0060a070 @ 0x60a070 | (global)
 * CALLEE: FUN_0060a530 @ 0x60a530 | (global)
 * CALLEE: FUN_005393f0 @ 0x5393f0 | (global)
 * CALLEE: FUN_004e2a70 @ 0x4e2a70 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: thunk_FUN_00562390 @ 0x562400 | (global)
 * CALLEE: FUN_005ded50 @ 0x5ded50 | (global)
 * CALLEE: FUN_0056e870 @ 0x56e870 | (global)
 * CALLEE: FUN_00609c80 @ 0x609c80 | (global)
 * CALLEE: FUN_0060cd20 @ 0x60cd20 | (global)
 * CALLEE: FUN_006089b0 @ 0x6089b0 | (global)
 * CALLEE: thunk_FUN_015649a0 @ 0x423f00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * CALLEE: FUN_00486b00 @ 0x486b00 | (global)
 * CALLEE: FUN_0056a0d0 @ 0x56a0d0 | (global)
 * CALLEE: thunk_FUN_00403866 @ 0x5dfd60 | (global)
 * CALLEE: FUN_004094b0 @ 0x4094b0 | (global)
 * CALLEE: FUN_0050bd40 @ 0x50bd40 | (global)
 * CALLEE: FUN_0050bab0 @ 0x50bab0 | (global)
 * CALLEE: FUN_00571ad0 @ 0x571ad0 | (global)
 * CALLEE: thunk_FUN_01569150 @ 0x449e60 | (global)
 * CALLEE: FUN_0055a070 @ 0x55a070 | (global)
 * CALLEE: thunk_FUN_015623f0 @ 0x49ae30 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: byte * | byte
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00442060(int *param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  byte bVar1;
  byte *pbVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 unaff_retaddr;
  undefined4 uStack_8;
  float fStack_4;
  
  if (DAT_0096a8a0 == 2) {
    FUN_0050bf00(0,0,0);
    thunk_FUN_0040116d(0x3f000000,1);
  }
  DAT_0096a8a0 = 0;
  iVar4 = FUN_0053fb70(0);
  *(byte *)(iVar4 + 0x10f) = *(byte *)(iVar4 + 0x10f) & 0xfe;
  if ((float)param_1[0x150] < 0.0 != ((float)param_1[0x150] == 0.0)) {
    FUN_0055cfc0();
  }
  iVar4 = FUN_00609ff0();
  bVar1 = *(byte *)(iVar4 + 0x14f);
  param_1[0x10] = param_1[0x10] & 0xdfffffff;
  param_1[0x152] = 0;
  param_1[0x150] = (int)(float)bVar1;
  param_1[7] = param_1[7] | 0x80;
  param_1[0x1d4] = 0;
  param_1[0x11b] = param_1[0x11b] & 0xefffffff;
  *(undefined1 *)(param_1[0x120] + 0x40) = 0;
  *(undefined1 *)(param_1[0x120] + 0x41) = 0;
  thunk_FUN_00401190();
  *(undefined1 *)(param_1[0x120] + 0x42) = 0;
  FUN_0060a070();
  FUN_0060a530();
  pbVar2 = (byte *)param_1[0x1cc];
  if (pbVar2 != (byte *)0x0) {
    *pbVar2 = *pbVar2 & 0xfd;
    FUN_005393f0();
    param_1[0x1cc] = 0;
  }
  FUN_004e2a70();
  piVar5 = param_1 + 0x163;
  param_1[0x11b] = param_1[0x11b] & 0xfffffeff;
  if (*piVar5 != 0) {
    FUN_00571a00(piVar5);
  }
  *piVar5 = 0;
  thunk_FUN_00562390();
  FUN_005ded50();
  FUN_0056e870(0,0x461c4000);
  param_1[7] = param_1[7] & 0xfffff7ff;
  FUN_00609c80();
  FUN_0060cd20(0);
  iVar4 = FUN_006089b0(param_1[0x166]);
  piVar5 = param_1 + 0x138;
  iVar4 = iVar4 - (int)piVar5;
  iVar6 = 5;
  do {
    *piVar5 = *(int *)(iVar4 + (int)piVar5);
    piVar5 = piVar5 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  thunk_FUN_015649a0();
  uStack_8 = param_3;
  fStack_4 = param_4 + 1.0;
  (**(code **)(*param_1 + 0x38))(param_2,param_3,fStack_4,0);
  fVar3 = (float)(uint)bVar1 * 0.017453292;
  param_1[0x11] = 0;
  param_1[0x156] = (int)fVar3;
  param_1[0x157] = (int)fVar3;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  if (param_1[5] == 0) {
    param_1[4] = (int)fVar3;
  }
  else {
    FUN_0059b020(fVar3);
  }
  FUN_00486b00(&uStack_8,param_1);
  FUN_0056a0d0(&uStack_8,0x457a0000,1);
  thunk_FUN_00403866();
  *(undefined1 *)((int)param_1 + 0x2f) = 0;
  param_1[0x1e3] = 0;
  DAT_0096a7c4 = 0;
  DAT_00b72914 = 0;
  DAT_00c0fcb6 = 0;
  FUN_004094b0(0);
  FUN_0050bd40();
  FUN_0050bab0();
  FUN_00571ad0();
  thunk_FUN_01569150();
  FUN_0055a070(0xb0,0);
  thunk_FUN_015623f0();
  FUN_00563280(param_1);
  FUN_00563220(param_1);
  FUN_00589070();
  FUN_0040a560(&uStack_8);
  DAT_00c402d3 = 0;
  FUN_0055ff20(0);
  FUN_007010f0();
  if (*(int *)(*(int *)(param_1[0x120] + 4) + 0x24) == 0) {
    FUN_005a8390(param_1);
  }
  else {
    FUN_005a8050(0,0,0x11);
    FUN_005a82c0(param_1,0);
  }
  FUN_005083c0(1,uStack_8,fStack_4,unaff_retaddr);
  FUN_00507400(1);
  thunk_FUN_00406b2a();
  _DAT_00b6f10c = 0x47c34ff3;
  return;
}

