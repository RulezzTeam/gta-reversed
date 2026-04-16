/*
 * Decompiled function
 * Entry address: 0x64ac00
 * Signature: undefined FUN_0064ac00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0064e740 @ 0x64e740 | (global)
 * CALLEE: FUN_006e3b00 @ 0x6e3b00 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

void FUN_0064ac00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined1 auStack_c [8];
  float fStack_4;
  
  FUN_0064e740(auStack_c,*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x20));
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = param_1 + 4;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x14) + 0x30;
  }
  fStack_4 = fStack_4 - *(float *)(iVar1 + 8);
  if (fStack_4 < 0.0) {
    fStack_4 = 0.0;
  }
  if ((*(int *)(in_ECX + 0x20) == 10) || (*(int *)(in_ECX + 0x20) == 0xb)) {
    uVar3 = 0x161;
    if (fStack_4 <= 4.4) {
      uVar3 = 0x15f;
    }
  }
  else if (fStack_4 <= 4.4) {
    uVar3 = 0x160;
  }
  else {
    uVar3 = 0x162;
  }
  uVar2 = FUN_006e3b00(uVar3);
  uVar3 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),uVar2,uVar3,0x40800000);
  *(undefined4 *)(in_ECX + 0xc) = uVar3;
  FUN_004cebe0(&LAB_00645e40,in_ECX);
  return;
}

