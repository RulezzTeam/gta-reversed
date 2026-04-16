/*
 * Decompiled function
 * Entry address: 0x537ce0
 * Signature: undefined FUN_00537ce0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01566620 @ 0x40faf0 | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: FUN_00537510 @ 0x537510 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 * TYPE: uint | uint
 */

void FUN_00537ce0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 auStack_58 [6];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  byte bStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  thunk_FUN_01566620();
  puVar6 = param_1;
  puVar7 = auStack_58;
  for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  param_3[6] = uStack_40;
  param_3[7] = uStack_3c;
  param_3[8] = uStack_38;
  param_3[9] = uStack_34;
  puVar6 = auStack_58;
  puVar7 = param_3;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar5 = param_2 - 0x58;
  *(byte *)((int)param_3 + 0x29) =
       *(byte *)((int)param_3 + 0x29) ^ (bStack_28 >> 1 ^ *(byte *)((int)param_3 + 0x29)) & 1;
  if (uVar5 == 0) {
    return;
  }
  iVar2 = FUN_0072f420(param_2 + -0x28,0);
  param_3[0xb] = iVar2;
  puVar6 = param_1 + 0x16;
  puVar7 = (undefined4 *)(iVar2 + 0x30);
  for (uVar3 = uVar5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  *(undefined2 *)param_3[0xb] = uStack_30;
  *(undefined2 *)(param_3[0xb] + 2) = uStack_2e;
  *(undefined1 *)(param_3[0xb] + 6) = uStack_2a;
  *(undefined2 *)(param_3[0xb] + 4) = uStack_2c;
  *(byte *)(param_3[0xb] + 7) = *(byte *)(param_3[0xb] + 7) & 0xfe;
  bVar4 = *(byte *)(param_3[0xb] + 7);
  *(byte *)(param_3[0xb] + 7) = bVar4 ^ (bStack_28 >> 2 ^ bVar4) & 2;
  *(int *)(param_3[0xb] + 0x20) = iStack_c;
  if (iStack_24 == 0) {
    *(undefined4 *)(param_3[0xb] + 8) = 0;
  }
  else {
    *(int *)(param_3[0xb] + 8) = iStack_24 + -0x44 + iVar2;
  }
  if (iStack_20 == 0) {
    *(undefined4 *)(param_3[0xb] + 0xc) = 0;
  }
  else {
    *(int *)(param_3[0xb] + 0xc) = iStack_20 + -0x44 + iVar2;
  }
  if (iStack_1c == 0) {
    *(undefined4 *)(param_3[0xb] + 0x10) = 0;
  }
  else {
    *(int *)(param_3[0xb] + 0x10) = iStack_1c + -0x44 + iVar2;
  }
  if (iStack_18 == 0) {
    *(undefined4 *)(param_3[0xb] + 0x14) = 0;
  }
  else {
    *(int *)(param_3[0xb] + 0x14) = iStack_18 + -0x44 + iVar2;
  }
  if (iStack_14 == 0) {
    *(undefined4 *)(param_3[0xb] + 0x18) = 0;
  }
  else {
    *(int *)(param_3[0xb] + 0x18) = iStack_14 + -0x44 + iVar2;
  }
  if (iStack_8 == 0) {
    *(undefined4 *)(param_3[0xb] + 0x28) = 0;
  }
  else {
    *(int *)(param_3[0xb] + 0x28) = iStack_8 + -0x44 + iVar2;
  }
  if (iStack_4 == 0) {
    *(undefined4 *)(param_3[0xb] + 0x2c) = 0;
  }
  else {
    *(int *)(param_3[0xb] + 0x2c) = iStack_4 + -0x44 + iVar2;
    if ((iStack_8 != 0) && (0 < iStack_c)) {
      iVar2 = param_3[0xb];
      bVar4 = *(byte *)(iVar2 + 7) | 4;
      goto LAB_00537eae;
    }
  }
  iVar2 = param_3[0xb];
  bVar4 = *(byte *)(iVar2 + 7) & 0xfb;
LAB_00537eae:
  *(byte *)(iVar2 + 7) = bVar4;
  iVar2 = param_3[0xb];
  if ((*(byte *)(iVar2 + 7) & 4) == 0) {
    *(undefined4 *)(iVar2 + 0x24) = 0;
  }
  else {
    uVar1 = FUN_00537510();
    *(undefined4 *)(iVar2 + 0x24) = uVar1;
  }
  *(undefined4 *)(param_3[0xb] + 0x1c) = 0;
  *(byte *)((int)param_3 + 0x29) = *(byte *)((int)param_3 + 0x29) | 2;
  return;
}

