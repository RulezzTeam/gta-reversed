/*
 * Decompiled function
 * Entry address: 0x7d0ae0
 * Signature: undefined FUN_007d0ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007dff00 @ 0x7dff00 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_007d0ae0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 auStack_40 [16];
  
  FUN_007dff00(param_1 + 0x1d);
  FUN_007dec70(param_1,param_1[0x2b]);
  FUN_007dec70(param_1,param_1[0x3b]);
  FUN_007dec70(param_1,param_1[0x3a]);
  FUN_007dec70(param_1,param_1[0x3c]);
  FUN_007dec70(param_1,param_1[0x3d]);
  FUN_007dec70(param_1,param_1[0x3e]);
  FUN_007dec70(param_1,param_1[0x3f]);
  FUN_007dec70(param_1,param_1[0x6c]);
  FUN_007dec70(param_1,param_1[0x6d]);
  FUN_007dec70(param_1,param_1[0x6e]);
  FUN_007dec70(param_1,param_1[0x6f]);
  FUN_007dec70(param_1,param_1[0x70]);
  uVar1 = param_1[0x10];
  uVar2 = param_1[0x12];
  puVar6 = param_1;
  puVar7 = auStack_40;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar3 = param_1[0x7c];
  uVar4 = param_1[0x11];
  puVar6 = param_1;
  for (iVar5 = 0x7d; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  param_1[0x11] = uVar4;
  param_1[0x10] = uVar1;
  puVar6 = auStack_40;
  puVar7 = param_1;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  param_1[0x12] = uVar2;
  param_1[0x7c] = uVar3;
  return;
}

