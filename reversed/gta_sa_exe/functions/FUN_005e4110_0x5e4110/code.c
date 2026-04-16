/*
 * Decompiled function
 * Entry address: 0x5e4110
 * Signature: undefined FUN_005e4110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_00601640 @ 0x601640 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_005e4110(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x598) != 0) && (*(int *)(in_ECX + 0x598) != 1)) {
    iVar2 = FUN_00681740(0x2c0);
    if (iVar2 == 0) goto LAB_005e4147;
  }
  FUN_00601640(1);
LAB_005e4147:
  FUN_00563280();
  if (*(int *)(in_ECX + 0x14) == 0) {
    *(undefined4 *)(in_ECX + 4) = param_1;
    *(undefined4 *)(in_ECX + 8) = param_2;
    *(undefined4 *)(in_ECX + 0xc) = param_3;
  }
  else {
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x30) = param_1;
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x34) = param_2;
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x38) = param_3;
  }
  piVar1 = (int *)(in_ECX + 0xdc);
  *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) & 0xfffffffe;
  if (*piVar1 != 0) {
    FUN_00571a00(piVar1);
  }
  *piVar1 = 0;
  FUN_00563220();
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  return;
}

