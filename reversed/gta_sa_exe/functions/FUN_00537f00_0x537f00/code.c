/*
 * Decompiled function
 * Entry address: 0x537f00
 * Signature: undefined FUN_00537f00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void FUN_00537f00(void)

{
  byte *pbVar1;
  byte bVar2;
  int in_EAX;
  int in_ECX;
  int iVar3;
  uint uVar4;
  undefined4 *unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined2 uStack00000034;
  undefined2 uStack00000036;
  undefined2 uStack00000038;
  undefined1 uStack0000003a;
  byte in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_0000005c;
  uint uStack00000060;
  
  puVar5 = (undefined4 *)&stack0x0000000c;
  for (; in_ECX != 0; in_ECX = in_ECX + -1) {
    *puVar5 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    puVar5 = puVar5 + 1;
  }
  unaff_EBX[6] = in_stack_00000024;
  unaff_EBX[7] = in_stack_00000028;
  unaff_EBX[8] = in_stack_0000002c;
  unaff_EBX[9] = in_stack_00000030;
  bVar2 = *(byte *)((int)unaff_EBX + 0x29);
  puVar5 = (undefined4 *)&stack0x0000000c;
  puVar6 = unaff_EBX;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  uStack00000060 = in_EAX - 0x4c;
  *(byte *)((int)unaff_EBX + 0x29) = bVar2 ^ (in_stack_0000003c >> 1 ^ bVar2) & 1;
  if (uStack00000060 != 0) {
    iVar3 = FUN_0072f420(in_EAX + -0x1c,0);
    unaff_EBX[0xb] = iVar3;
    puVar5 = (undefined4 *)(in_stack_0000005c + 0x4c);
    puVar6 = (undefined4 *)(iVar3 + 0x30);
    for (uVar4 = uStack00000060 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uStack00000060 = uStack00000060 & 3; uStack00000060 != 0;
        uStack00000060 = uStack00000060 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    *(undefined2 *)unaff_EBX[0xb] = uStack00000034;
    *(undefined2 *)(unaff_EBX[0xb] + 2) = uStack00000036;
    *(undefined1 *)(unaff_EBX[0xb] + 6) = uStack0000003a;
    *(undefined2 *)(unaff_EBX[0xb] + 4) = uStack00000038;
    *(byte *)(unaff_EBX[0xb] + 7) = *(byte *)(unaff_EBX[0xb] + 7) & 0xfe;
    *(byte *)(unaff_EBX[0xb] + 7) = *(byte *)(unaff_EBX[0xb] + 7) & 0xfb;
    pbVar1 = (byte *)(unaff_EBX[0xb] + 7);
    *pbVar1 = *pbVar1 ^ (in_stack_0000003c >> 2 ^ *(byte *)(unaff_EBX[0xb] + 7)) & 2;
    if (in_stack_00000040 == 0) {
      *(undefined4 *)(unaff_EBX[0xb] + 8) = 0;
    }
    else {
      *(int *)(unaff_EBX[0xb] + 8) = in_stack_00000040 + -0x38 + iVar3;
    }
    if (in_stack_00000044 == 0) {
      *(undefined4 *)(unaff_EBX[0xb] + 0xc) = 0;
    }
    else {
      *(int *)(unaff_EBX[0xb] + 0xc) = in_stack_00000044 + -0x38 + iVar3;
    }
    if (in_stack_00000048 == 0) {
      *(undefined4 *)(unaff_EBX[0xb] + 0x10) = 0;
    }
    else {
      *(int *)(unaff_EBX[0xb] + 0x10) = in_stack_00000048 + -0x38 + iVar3;
    }
    if (in_stack_0000004c == 0) {
      *(undefined4 *)(unaff_EBX[0xb] + 0x14) = 0;
    }
    else {
      *(int *)(unaff_EBX[0xb] + 0x14) = in_stack_0000004c + -0x38 + iVar3;
    }
    if (in_stack_00000050 == 0) {
      *(undefined4 *)(unaff_EBX[0xb] + 0x18) = 0;
    }
    else {
      *(int *)(unaff_EBX[0xb] + 0x18) = in_stack_00000050 + -0x38 + iVar3;
    }
    *(undefined4 *)(unaff_EBX[0xb] + 0x1c) = 0;
    *(byte *)(unaff_EBX[0xb] + 7) = *(byte *)(unaff_EBX[0xb] + 7) & 0xfb;
    *(undefined4 *)(unaff_EBX[0xb] + 0x28) = 0;
    *(undefined4 *)(unaff_EBX[0xb] + 0x2c) = 0;
    *(undefined4 *)(unaff_EBX[0xb] + 0x24) = 0;
    *(byte *)((int)unaff_EBX + 0x29) = *(byte *)((int)unaff_EBX + 0x29) | 2;
  }
  return;
}

