/*
 * Decompiled function
 * Entry address: 0x64ae90
 * Signature: undefined FUN_0064ae90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e3b00 @ 0x6e3b00 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0064ae90(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uVar2;
  
  if ((*(int *)(in_ECX + 0x14) == 10) || (*(int *)(in_ECX + 0x14) == 0xb)) {
    uVar2 = 0x15f;
    if (*(float *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x14) + 8) <= 0.0) {
      uVar2 = 0x161;
    }
  }
  else if (0.0 <= *(float *)(*(int *)(*(int *)(in_ECX + 0x10) + 0x14) + 8)) {
    uVar2 = 0x162;
  }
  else {
    uVar2 = 0x160;
  }
  uVar1 = FUN_006e3b00(uVar2);
  uVar2 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),uVar1,uVar2,0x41000000);
  *(undefined4 *)(in_ECX + 0xc) = uVar2;
  FUN_004cebe0(&LAB_006462f0,in_ECX);
  return;
}

