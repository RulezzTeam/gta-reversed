/*
 * Decompiled function
 * Entry address: 0x620660
 * Signature: undefined FUN_00620660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 */

void FUN_00620660(int param_1,int param_2,undefined1 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 8);
  *(undefined1 *)(in_ECX + 0x18) = param_3;
  if (param_2 != *(int *)(in_ECX + 8)) {
    if (*(int *)(in_ECX + 8) != 0) {
      FUN_00571a00(piVar1);
    }
    *piVar1 = param_2;
    if (param_2 != 0) {
      FUN_00571b70(piVar1);
    }
  }
  if (*(char *)(in_ECX + 0x19) != '\0') {
    *(undefined1 *)(in_ECX + 0x19) = 0;
  }
  if ((*(int *)(in_ECX + 0xc) != 0) && (*(short *)(*(int *)(in_ECX + 0xc) + 0x2c) != 0x15)) {
    FUN_004cebe0(&LAB_004d1390,0);
    uVar2 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,0x15,0x40800000);
    *(undefined4 *)(in_ECX + 0xc) = uVar2;
    FUN_004cebe0(&LAB_00620480,in_ECX);
    iVar3 = _rand();
    *(float *)(*(int *)(in_ECX + 0xc) + 0x24) = (float)iVar3 * 3.051851e-05 * 0.3 + 0.8;
    *(int *)(in_ECX + 0x14) = DAT_00b7cb84 - *(int *)(in_ECX + 0x10);
    _rand();
    iVar3 = FUN_00821b40();
    *(int *)(in_ECX + 0x10) = 1000 - iVar3;
    return;
  }
  _rand();
  iVar3 = FUN_00821b40();
  *(int *)(in_ECX + 0x10) = 1000 - iVar3;
  return;
}

