/*
 * Decompiled function
 * Entry address: 0x634370
 * Signature: undefined FUN_00634370(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00617e00 @ 0x617e00 | (global)
 * CALLEE: FUN_00617e20 @ 0x617e20 | (global)
 * CALLEE: FUN_00617e50 @ 0x617e50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00634370(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x28);
  if (*(int *)(in_ECX + 0x28) != 0) {
    FUN_00571a00(piVar1);
  }
  *piVar1 = param_2;
  if (param_2 == 0) {
    *(undefined1 *)(in_ECX + 0x40) = 0;
  }
  else {
    FUN_00571b70(piVar1);
    *(undefined1 *)(in_ECX + 0x40) = 1;
  }
  *(undefined4 *)(in_ECX + 0x2c) = param_3;
  *(undefined4 *)(in_ECX + 0x30) = param_4;
  *(undefined4 *)(in_ECX + 0x34) = param_5;
  *(undefined4 *)(in_ECX + 0x38) = param_6;
  *(undefined4 *)(in_ECX + 0x3c) = param_7;
  *(int *)(in_ECX + 0xc) = param_8;
  param_8 = DAT_00b7cb84 + param_8;
  *(int *)(in_ECX + 0x48) = DAT_00b7cb84 + 999999;
  *(undefined4 *)(in_ECX + 0x4c) = 0x3f800000;
  *(int *)(in_ECX + 0x50) = param_8;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00617e00(*piVar1);
    FUN_00617e20(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),
                 *(undefined4 *)(in_ECX + 0x34),*(undefined4 *)(in_ECX + 0x38));
    FUN_00617e50(1);
  }
  return;
}

