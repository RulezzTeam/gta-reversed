/*
 * Decompiled function
 * Entry address: 0x522c80
 * Signature: undefined FUN_00522c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050a200 @ 0x50a200 | (global)
 * CALLEE: FUN_0050a160 @ 0x50a160 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: thunk_FUN_00403961 @ 0x50a280 | (global)
 * CALLEE: FUN_0051d3e0 @ 0x51d3e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 */

undefined2 FUN_00522c80(void)

{
  float fVar1;
  undefined4 uVar2;
  int in_ECX;
  
  FUN_0050a200();
  if (*(float *)(in_ECX + 0x28) < (float)*(int *)(in_ECX + 0x94)) {
    fVar1 = (float)DAT_00b7cb84;
    if (DAT_00b7cb84 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(undefined **)(in_ECX + 0x98) = &DAT_00b6f19c + (uint)DAT_00b6f081 * 0x238;
    if (*(uint *)(in_ECX + 0x30) < DAT_00b7cb4c - 1U) {
      DAT_00c0b184 = DAT_00c0b184 | 1;
      FUN_0050a160(0);
      *(float *)(in_ECX + 0x2c) = fVar1;
      uVar2 = FUN_0056e210(0xffffffff);
      thunk_FUN_00403961(uVar2);
      *(undefined1 *)(in_ECX + 0x78) = 1;
    }
    *(int *)(in_ECX + 0x30) = DAT_00b7cb4c;
    FUN_0051d3e0();
    DAT_00b6ec40 = *(undefined4 *)(in_ECX + 0x30);
    return 1;
  }
  return 0;
}

