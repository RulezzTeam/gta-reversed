/*
 * Decompiled function
 * Entry address: 0x4d6510
 * Signature: undefined FUN_004d6510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d5f50 @ 0x4d5f50 | (global)
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_007c7550 @ 0x7c7550 | (global)
 * CALLEE: FUN_007c77e0 @ 0x7c77e0 | (global)
 * CALLEE: FUN_004cf140 @ 0x4cf140 | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_00735360 @ 0x735360 | (global)
 * CALLEE: FUN_004cf190 @ 0x4cf190 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte * | byte
 */

void FUN_004d6510(void)

{
  int iVar1;
  byte *pbVar2;
  int in_EAX;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iStack_318;
  undefined4 *puStack_314;
  undefined4 uStack_308;
  undefined4 auStack_304 [192];
  
  FUN_004d5f50();
  iVar1 = *(int *)(DAT_00b5f878 + in_EAX);
  iVar3 = FUN_00734820();
  uVar4 = FUN_007c7550(*(undefined4 *)(iVar3 + 0x18));
  iVar3 = FUN_007c77e0(uVar4);
  FUN_004cf140(iVar3);
  iVar5 = FUN_00734a40();
  uStack_308 = 0;
  puVar6 = auStack_304;
  for (iVar7 = 0xbf; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  FUN_00735360();
  iVar7 = 0;
  if (0 < iVar3) {
    puStack_314 = &uStack_308;
    iStack_318 = 0;
    puVar6 = (undefined4 *)(*(int *)(iVar1 + 0x10) + 0x14);
    do {
      uVar4 = *(undefined4 *)(iStack_318 + *(int *)(iVar5 + 0x10));
      puVar6[-1] = *(int *)(*(int *)(iVar5 + 0x20) + 0x24) * iVar7 + 0x4c + *(int *)(iVar5 + 0x20);
      *puVar6 = uVar4;
      puVar6[-4] = *puStack_314;
      puVar6[-3] = puStack_314[1];
      puVar6[-2] = puStack_314[2];
      iStack_318 = iStack_318 + 0x10;
      iVar7 = iVar7 + 1;
      puStack_314 = puStack_314 + 3;
      puVar6 = puVar6 + 6;
    } while (iVar7 < iVar3);
  }
  FUN_004cf190(&LAB_004d6500,0);
  pbVar2 = *(byte **)(iVar1 + 0x10);
  *pbVar2 = *pbVar2 | 8;
  return;
}

