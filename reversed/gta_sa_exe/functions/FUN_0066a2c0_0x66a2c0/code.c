/*
 * Decompiled function
 * Entry address: 0x66a2c0
 * Signature: undefined FUN_0066a2c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006181a0 @ 0x6181a0 | (global)
 * CALLEE: FUN_00618280 @ 0x618280 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0066a2c0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
  if (iVar2 == 0xcb) {
    uVar3 = (**(code **)(*in_ECX + 0x24))(param_1);
    return uVar3;
  }
  if ((*(byte *)(in_ECX + 0x17) & 1) != 0) {
    cVar1 = FUN_006181a0(param_1);
    if (cVar1 != '\0') {
      FUN_00618280(param_1,0xfa);
    }
  }
  *(uint *)(param_1 + 0x478) = *(uint *)(param_1 + 0x478) & 0xffffffbf;
  return 0;
}

