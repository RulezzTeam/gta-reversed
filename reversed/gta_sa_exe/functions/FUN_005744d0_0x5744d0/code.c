/*
 * Decompiled function
 * Entry address: 0x5744d0
 * Signature: undefined FUN_005744d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f8a90 @ 0x7f8a90 | (global)
 * CALLEE: FUN_00745c70 @ 0x745c70 | (global)
 * CALLEE: FUN_0057c520 @ 0x57c520 | (global)
 * CALLEE: FUN_00585b20 @ 0x585b20 | (global)
 * CALLEE: FUN_00541d70 @ 0x541d70 | (global)
 * CALLEE: FUN_00507040 @ 0x507040 | (global)
 * CALLEE: FUN_005387d0 @ 0x5387d0 | (global)
 * CALLEE: FUN_00619140 @ 0x619140 | (global)
 * CALLEE: FUN_00561af0 @ 0x561af0 | (global)
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 */

void FUN_005744d0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 uVar5;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xea) = 0;
  *(undefined4 *)(in_ECX + 0x1b1c) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined1 *)(in_ECX + 0x15f) = 0;
  if (*(char *)(in_ECX + 0x1ade) != '\0') {
    FUN_007f8a90(*(undefined4 *)(in_ECX + 200));
    FUN_00745c70(*(undefined4 *)(in_ECX + 0xd4));
    *(undefined1 *)(in_ECX + 0x1ade) = 0;
  }
  FUN_0057c520();
  fVar1 = *(float *)(in_ECX + 0x6c) - 1100.0;
  *(undefined1 *)(in_ECX + 0xb8) = 0;
  *(undefined1 *)(in_ECX + 8) = 3;
  fVar2 = *(float *)(in_ECX + 0x6c) + 1100.0;
  *(undefined4 *)(in_ECX + 100) = 0x44898000;
  fVar3 = *(float *)(in_ECX + 0x68) - 1100.0;
  fVar4 = *(float *)(in_ECX + 0x68) + 1100.0;
  if (0.0 < fVar3) {
    *(float *)(in_ECX + 0x68) = *(float *)(in_ECX + 0x68) - fVar3;
  }
  if (fVar4 < 640.0) {
    *(float *)(in_ECX + 0x68) = (640.0 - fVar4) + *(float *)(in_ECX + 0x68);
  }
  if (0.0 < fVar1) {
    *(float *)(in_ECX + 0x6c) = *(float *)(in_ECX + 0x6c) - fVar1;
  }
  if (fVar2 < 448.0) {
    *(float *)(in_ECX + 0x6c) = (448.0 - fVar2) + *(float *)(in_ECX + 0x6c);
  }
  FUN_00585b20();
  FUN_00541d70();
  if (*(char *)(in_ECX + 0xf4) == '\0') {
    *(undefined1 *)(in_ECX + 0x15d) = 0x2a;
    *(undefined1 *)(in_ECX + 0x78) = 1;
    *(undefined4 *)(in_ECX + 0x1af8) = 0;
    *(undefined4 *)(in_ECX + 0x1afc) = 0;
    *(undefined1 *)(in_ECX + 0xb8) = 0;
  }
  uVar5 = FUN_00507040();
  *(undefined1 *)(in_ECX + 0x52) = uVar5;
  *(undefined1 *)(in_ECX + 0x30) = 0x9d;
  FUN_005387d0(&DAT_00858b54);
  FUN_00619140();
  FUN_00561af0();
  return;
}

