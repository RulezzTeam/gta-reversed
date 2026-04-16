/*
 * Decompiled function
 * Entry address: 0x7d4720
 * Signature: undefined FUN_007d4720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d33d0 @ 0x7d33d0 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * CALLEE: thunk_FUN_007dec70 @ 0x7d2e00 | (global)
 * CALLEE: FUN_007e1230 @ 0x7e1230 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

void FUN_007d4720(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 auStack_40 [16];
  
  if (param_2 != 0) {
    FUN_007d33d0(param_1,param_2);
  }
  if (param_3 != 0) {
    FUN_007d33d0(param_1,param_3);
  }
  FUN_007dec70(param_1,param_1[0x2b]);
  FUN_007dec70(param_1,param_1[0x3b]);
  FUN_007dec70(param_1,param_1[0x3a]);
  FUN_007dec70(param_1,param_1[0x68]);
  FUN_007dec70(param_1,param_1[0x69]);
  FUN_007dec70(param_1,param_1[0x59]);
  FUN_007dec70(param_1,param_1[0x5a]);
  FUN_007dec70(param_1,param_1[0x5b]);
  if ((param_1[0x71] & 0x1000) != 0) {
    thunk_FUN_007dec70(param_1,param_1[0x45]);
  }
  uVar1 = param_1[0x71];
  param_1[0x71] = uVar1 & 0xffffefff;
  if ((uVar1 & 0x2000) != 0) {
    FUN_007dec70(param_1,param_1[0x62]);
  }
  uVar1 = param_1[0x71];
  param_1[0x71] = uVar1 & 0xffffdfff;
  if ((uVar1 & 8) != 0) {
    FUN_007dec70(param_1,param_1[0x6a]);
  }
  param_1[0x71] = param_1[0x71] & 0xfffffff7;
  if (param_1[0x5c] != 0) {
    iVar6 = 1 << (8U - (char)param_1[0x56] & 0x1f);
    iVar8 = 0;
    if (0 < iVar6) {
      do {
        FUN_007dec70(param_1,*(undefined4 *)(param_1[0x5c] + iVar8 * 4));
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar6);
    }
    FUN_007dec70(param_1,param_1[0x5c]);
  }
  if (param_1[0x5d] != 0) {
    iVar6 = 1 << (8U - (char)param_1[0x56] & 0x1f);
    iVar8 = 0;
    if (0 < iVar6) {
      do {
        FUN_007dec70(param_1,*(undefined4 *)(param_1[0x5d] + iVar8 * 4));
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar6);
    }
    FUN_007dec70(param_1,param_1[0x5d]);
  }
  if (param_1[0x5e] != 0) {
    iVar6 = 1 << (8U - (char)param_1[0x56] & 0x1f);
    iVar8 = 0;
    if (0 < iVar6) {
      do {
        FUN_007dec70(param_1,*(undefined4 *)(param_1[0x5e] + iVar8 * 4));
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar6);
    }
    FUN_007dec70(param_1,param_1[0x5e]);
  }
  FUN_007e1230(param_1 + 0x1d);
  uVar2 = param_1[0x7c];
  uVar3 = param_1[0x10];
  uVar4 = param_1[0x12];
  puVar7 = param_1;
  puVar9 = auStack_40;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  uVar5 = param_1[0x11];
  puVar7 = param_1;
  for (iVar6 = 0x7d; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  param_1[0x11] = uVar5;
  param_1[0x7c] = uVar2;
  puVar7 = auStack_40;
  puVar9 = param_1;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  param_1[0x12] = uVar4;
  param_1[0x10] = uVar3;
  return;
}

