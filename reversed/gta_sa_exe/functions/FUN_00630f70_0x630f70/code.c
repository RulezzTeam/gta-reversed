/*
 * Decompiled function
 * Entry address: 0x630f70
 * Signature: undefined FUN_00630f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005dec00 @ 0x5dec00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005a81b0 @ 0x5a81b0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00630f70(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  FUN_005dec00(1);
  (**(code **)(*param_1 + 0x5c))();
  *(undefined4 *)(in_ECX + 0xc) = DAT_00b7cb84;
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 8);
  *(undefined1 *)(in_ECX + 0x14) = 1;
  piVar1 = (int *)FUN_0056e210(0xffffffff);
  if (param_1 == piVar1) {
    iVar2 = FUN_005a81b0();
    if (iVar2 == 0x37) {
      uVar3 = FUN_004d4610(param_1[6],0x4c,10,0x40800000);
      *(undefined4 *)(in_ECX + 0x18) = uVar3;
      return;
    }
  }
  uVar3 = FUN_004d4610(param_1[6],0,10,0x40800000);
  *(undefined4 *)(in_ECX + 0x18) = uVar3;
  return;
}

