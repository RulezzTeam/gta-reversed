/*
 * Decompiled function
 * Entry address: 0x56e870
 * Signature: undefined FUN_0056e870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_00566c10 @ 0x566c10 | (global)
 * CALLEE: FUN_00401cec @ 0x401cec | (global)
 * CALLEE: FUN_005668f0 @ 0x5668f0 | (global)
 * CALLEE: thunk_FUN_01568bc0 @ 0x45b160 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_0056e870(char param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar2 = FUN_00609560();
  iVar1 = in_ECX[1];
  if (param_1 != '\0') {
    *(byte *)(iVar1 + 0x1e) = *(byte *)(iVar1 + 0x1e) | 4;
    FUN_00566c10();
    FUN_00401cec();
    return;
  }
  *(byte *)(iVar1 + 0x1e) = *(byte *)(iVar1 + 0x1e) & 0xfb;
  *(byte *)(iVar2 + 0x10e) = *(byte *)(iVar2 + 0x10e) & 0xdf;
  *(uint *)(*in_ECX + 0x40) = *(uint *)(*in_ECX + 0x40) & 0xffbfffff;
  *(uint *)(*in_ECX + 0x40) = *(uint *)(*in_ECX + 0x40) & 0xfffbffff;
  *(uint *)(*in_ECX + 0x40) = *(uint *)(*in_ECX + 0x40) & 0xfff7ffff;
  *(uint *)(*in_ECX + 0x40) = *(uint *)(*in_ECX + 0x40) & 0xff7fffff;
  *(uint *)(*in_ECX + 0x40) = *(uint *)(*in_ECX + 0x40) & 0xffefffff;
  *(uint *)(*in_ECX + 0x40) = *(uint *)(*in_ECX + 0x40) & 0xffdfffff;
  *(uint *)(*(int *)(*in_ECX + 0x480) + 0x34) = *(uint *)(*(int *)(*in_ECX + 0x480) + 0x34) | 0x10;
  FUN_005668f0(1);
  thunk_FUN_01568bc0();
  return;
}

