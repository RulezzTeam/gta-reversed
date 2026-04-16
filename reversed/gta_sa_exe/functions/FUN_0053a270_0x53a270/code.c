/*
 * Decompiled function
 * Entry address: 0x53a270
 * Signature: undefined FUN_0053a270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005393f0 @ 0x5393f0 | (global)
 * CALLEE: FUN_006c22c0 @ 0x6c22c0 | (global)
 * CALLEE: FUN_006c22a0 @ 0x6c22a0 | (global)
 * CALLEE: FUN_00539e50 @ 0x539e50 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00539360 @ 0x539360 | (global)
 * CALLEE: FUN_00483720 @ 0x483720 | (global)
 * TYPE: char | char
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

undefined4
FUN_0053a270(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,char param_5,
            int param_6)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_2 != 0) {
    bVar2 = *(byte *)(param_2 + 0x36) & 7;
    if (bVar2 == 3) {
      pbVar4 = *(byte **)(param_2 + 0x730);
      if (pbVar4 != (byte *)0x0) {
        *pbVar4 = *pbVar4 & 0xfd;
        FUN_005393f0();
      }
    }
    else if (bVar2 == 2) {
      pbVar4 = *(byte **)(param_2 + 0x490);
      if (pbVar4 != (byte *)0x0) {
        *pbVar4 = *pbVar4 & 0xfd;
        FUN_005393f0();
      }
      if ((*(int *)(param_2 + 0x590) == 0) && (uVar3 = FUN_006c22c0(), 0xe0 < uVar3)) {
        FUN_006c22a0(0xd7);
      }
    }
  }
  pbVar4 = (byte *)FUN_00539e50(1);
  if (pbVar4 == (byte *)0x0) {
    return 0xffffffff;
  }
  bVar2 = *pbVar4;
  *pbVar4 = bVar2 | 7;
  *(undefined4 *)(pbVar4 + 4) = *param_1;
  *(undefined4 *)(pbVar4 + 8) = param_1[1];
  uVar7 = param_1[2];
  *pbVar4 = bVar2 & 0xf7 | 0x17;
  *(undefined4 *)(pbVar4 + 0xc) = uVar7;
  iVar5 = (int)param_5;
  if (DAT_00b728e0 <= param_5) {
    iVar5 = DAT_00b728e0;
  }
  pbVar1 = pbVar4 + 0x10;
  pbVar4[0x20] = (byte)iVar5;
  if (*(int *)(pbVar4 + 0x10) != 0) {
    FUN_00571a00(pbVar1);
  }
  *(int *)pbVar1 = param_2;
  if (param_2 != 0) {
    FUN_00571b70(pbVar1);
  }
  pbVar1 = pbVar4 + 0x14;
  if (*(int *)(pbVar4 + 0x14) != 0) {
    FUN_00571a00(pbVar1);
  }
  pbVar1[0] = 0;
  pbVar1[1] = 0;
  pbVar1[2] = 0;
  pbVar1[3] = 0;
  *(float *)(pbVar4 + 0x1c) = (float)param_6;
  if (param_2 != 0) {
    bVar2 = *(byte *)(param_2 + 0x36) & 7;
    uStack_4 = 0;
    uStack_8 = 0;
    uStack_c = 0;
    if (bVar2 == 3) {
      *(byte **)(param_2 + 0x730) = pbVar4;
      if (*(int *)(param_2 + 0x14) == 0) {
        puVar6 = (undefined4 *)(param_2 + 4);
      }
      else {
        puVar6 = (undefined4 *)(*(int *)(param_2 + 0x14) + 0x30);
      }
      uStack_c = *puVar6;
      uStack_8 = puVar6[1];
      uStack_4 = puVar6[2];
      param_1 = &uStack_c;
    }
    else {
      if (bVar2 != 2) goto LAB_0053a41b;
      *(byte **)(param_2 + 0x490) = pbVar4;
      if (*(int *)(param_2 + 0x14) == 0) {
        puVar6 = (undefined4 *)(param_2 + 4);
      }
      else {
        puVar6 = (undefined4 *)(*(int *)(param_2 + 0x14) + 0x30);
      }
      uStack_c = *puVar6;
      uStack_8 = puVar6[1];
      uStack_4 = puVar6[2];
      param_1 = &uStack_c;
    }
  }
  FUN_00539360(param_1,0);
LAB_0053a41b:
  uVar7 = FUN_00483720(((int)pbVar4 - in_ECX) / 0x28,5);
  return uVar7;
}

