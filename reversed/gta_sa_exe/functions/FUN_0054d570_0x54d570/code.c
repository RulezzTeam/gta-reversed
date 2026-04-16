/*
 * Decompiled function
 * Entry address: 0x54d570
 * Signature: undefined FUN_0054d570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: thunk_FUN_004067d8 @ 0x546ff0 | (global)
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 */

int FUN_0054d570(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  byte bVar4;
  undefined4 *puVar5;
  
  if (param_1 == 0) {
    return 0;
  }
  piVar1 = (int *)(in_ECX + 0xfc);
  *piVar1 = param_1;
  FUN_00571b70(piVar1);
  *(undefined4 *)(in_ECX + 0x100) = param_2;
  *(undefined4 *)(in_ECX + 0x104) = param_3;
  *(undefined4 *)(in_ECX + 0x108) = param_4;
  uVar2 = *(uint *)(in_ECX + 0x40);
  uVar3 = uVar2 >> 6 & 1;
  if (uVar3 == 0) {
    *(undefined4 *)(in_ECX + 0x10c) = param_5;
    *(undefined4 *)(in_ECX + 0x110) = param_6;
    *(undefined4 *)(in_ECX + 0x114) = param_7;
  }
  else {
    if (*(int *)(in_ECX + 0x14) == 0) {
      puVar5 = (undefined4 *)(in_ECX + 4);
    }
    else {
      puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x14) + 0x30);
    }
    *(undefined4 *)(in_ECX + 0x10c) = *puVar5;
    *(undefined4 *)(in_ECX + 0x110) = puVar5[1];
    *(undefined4 *)(in_ECX + 0x114) = puVar5[2];
  }
  *(undefined4 *)(in_ECX + 0x124) = 0;
  *(undefined4 *)(in_ECX + 0x118) = 0;
  *(undefined4 *)(in_ECX + 0x11c) = 0;
  *(undefined4 *)(in_ECX + 0x120) = 0;
  *(int *)(in_ECX + 0x128) = *piVar1;
  if ((uVar2 & 4) != 0) {
    *(uint *)(in_ECX + 0x40) = uVar2 & 0xfffffff7;
    thunk_FUN_004067d8();
    return param_1;
  }
  bVar4 = *(byte *)(param_1 + 0x36) & 7;
  if ((((1 < bVar4) && (bVar4 < 5)) && ((*(byte *)(param_1 + 0x40) & 4) != 0)) &&
     (((*(byte *)(in_ECX + 0x36) & 7) == 4 && (uVar3 == 0)))) {
    *(uint *)(in_ECX + 0x40) = uVar2 | 4;
    *(undefined4 *)(in_ECX + 0x8c) = 0x47c34ff3;
    *(undefined4 *)(in_ECX + 0x90) = 0x47c34ff3;
  }
  thunk_FUN_004067d8();
  return param_1;
}

