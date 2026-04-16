/*
 * Decompiled function
 * Entry address: 0x6d3650
 * Signature: undefined FUN_006d3650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_00732250 @ 0x732250 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_006d3650(int param_1)

{
  uint uVar1;
  int in_ECX;
  int iStack_8;
  int iStack_4;
  
  iStack_8 = param_1;
  iStack_4 = 0;
  FUN_00749b70(*(undefined4 *)(in_ECX + 0x18),FUN_006d3370,&iStack_8);
  if (iStack_4 != 0) {
    uVar1 = FUN_00732250(iStack_4);
    return uVar1;
  }
  if (param_1 == 0xf) {
    if ((*(uint *)(in_ECX + 0x38c) & 0x80000) != 0) {
      return (uint)DAT_008cd760;
    }
  }
  else if (param_1 == 0x10) {
    if ((*(uint *)(in_ECX + 0x38c) & 0x20000) != 0) {
      return (uint)DAT_008cd76c;
    }
  }
  else if ((param_1 == 0x11) && ((*(byte *)(in_ECX + 0x42e) & 0x10) != 0)) {
    return (uint)DAT_008cd770;
  }
  return 0xffffffff;
}

