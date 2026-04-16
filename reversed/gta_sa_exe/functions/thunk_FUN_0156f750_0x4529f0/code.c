/*
 * Decompiled function
 * Entry address: 0x4529f0
 * Signature: undefined thunk_FUN_0156f750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: FUN_00452820 @ 0x452820 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 */

void thunk_FUN_0156f750(undefined4 param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  
  FUN_007ec9d0();
  FUN_007ec9d0(param_1);
  FUN_007ec9d0(param_1,in_ECX + 0x11e4 + param_2 * 4,4);
  FUN_007ec9d0(param_1,in_ECX + 0x1304 + param_2 * 4,4);
  piVar1 = (int *)(in_ECX + 0x1424 + param_2 * 4);
  FUN_007ec9d0(param_1,piVar1,4);
  if (*(int *)(in_ECX + 0xfa4 + param_2 * 4) == 0) {
    uVar4 = FUN_0072f420();
    *(undefined4 *)(in_ECX + 0x804 + param_2 * 4) = uVar4;
  }
  else {
    uVar4 = FUN_0072f420();
    *(undefined4 *)(in_ECX + 0x804 + param_2 * 4) = uVar4;
    FUN_007ec9d0();
  }
  if (*(int *)(in_ECX + 0x1304 + param_2 * 4) == 0) {
    *(undefined4 *)(in_ECX + 0x924 + param_2 * 4) = 0;
  }
  else {
    uVar4 = FUN_0072f420();
    *(undefined4 *)(in_ECX + 0x924 + param_2 * 4) = uVar4;
    FUN_007ec9d0();
  }
  if (*piVar1 != 0) {
    uVar4 = FUN_0072f420();
    *(undefined4 *)(in_ECX + 0xa44 + param_2 * 4) = uVar4;
    return;
  }
  *(undefined4 *)(in_ECX + 0xa44 + param_2 * 4) = 0;
  *(undefined4 *)(in_ECX + 0xda4 + param_2 * 4) = 0;
  *(undefined4 *)(in_ECX + 0xb64 + param_2 * 4) = 0;
  *(undefined4 *)(in_ECX + 0xc84 + param_2 * 4) = 0;
  iVar6 = 0;
  if (0 < *(int *)(in_ECX + 0xfa4 + param_2 * 4)) {
    iVar7 = 0;
    do {
      iVar3 = *(int *)(in_ECX + 0x804 + param_2 * 4);
      bVar2 = *(byte *)(iVar7 + 0x19 + iVar3);
      *(byte *)(iVar3 + iVar7 + 0x19) = bVar2 ^ (*(byte *)(iVar7 + 0x18 + iVar3) >> 5 ^ bVar2) & 1;
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x1c;
    } while (iVar6 < *(int *)(in_ECX + 0xfa4 + param_2 * 4));
  }
  iVar6 = 0;
  if (0 < *(int *)(in_ECX + 0x3568)) {
    iVar7 = in_ECX + 0x3584;
    do {
      FUN_00452820(*(undefined4 *)(iVar7 + -0x18),*(undefined4 *)(iVar7 + -0x14),
                   *(undefined4 *)(iVar7 + -0x10),*(undefined4 *)(iVar7 + -0xc),
                   *(undefined4 *)(iVar7 + -8));
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x1c;
    } while (iVar6 < *(int *)(in_ECX + 0x3568));
  }
  puVar5 = (undefined4 *)(in_ECX + 0x1544 + param_2 * 0x40);
  iVar6 = 0x10;
  do {
    puVar5[0x400] = 0xffffffff;
    *puVar5 = 0xffffffff;
    puVar5 = puVar5 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}

