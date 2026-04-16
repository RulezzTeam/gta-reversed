/*
 * Decompiled function
 * Entry address: 0x634050
 * Signature: undefined FUN_00634050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00617e00 @ 0x617e00 | (global)
 * CALLEE: FUN_00617e20 @ 0x617e20 | (global)
 * CALLEE: FUN_00617e50 @ 0x617e50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_00634050(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined1 param_9,
                 undefined4 param_10,int param_11)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x28);
  if (*(int *)(in_ECX + 0x28) != 0) {
    FUN_00571a00(piVar1);
  }
  *piVar1 = param_3;
  if (param_3 == 0) {
    *(undefined1 *)(in_ECX + 0x40) = 0;
  }
  else {
    FUN_00571b70(piVar1);
    *(undefined1 *)(in_ECX + 0x40) = 1;
  }
  *(undefined4 *)(in_ECX + 0x2c) = param_5;
  *(undefined4 *)(in_ECX + 0x30) = param_6;
  *(undefined4 *)(in_ECX + 0x34) = param_7;
  *(undefined4 *)(in_ECX + 0x38) = param_8;
  *(undefined1 *)(in_ECX + 0x58) = param_9;
  *(int *)(in_ECX + 8) = param_4;
  *(undefined4 *)(in_ECX + 0x3c) = param_10;
  *(int *)(in_ECX + 0xc) = param_11;
  iVar2 = DAT_00b7cb84;
  *(int *)(in_ECX + 0x48) = param_4 + DAT_00b7cb84;
  *(undefined4 *)(in_ECX + 0x4c) = 0x3f800000;
  *(int *)(in_ECX + 0x50) = iVar2 + param_11;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00617e00(*piVar1);
    FUN_00617e20(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),
                 *(undefined4 *)(in_ECX + 0x34),*(undefined4 *)(in_ECX + 0x38));
    FUN_00617e50(1);
  }
  return;
}

