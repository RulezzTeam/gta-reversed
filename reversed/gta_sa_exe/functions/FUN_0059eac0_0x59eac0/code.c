/*
 * Decompiled function
 * Entry address: 0x59eac0
 * Signature: undefined FUN_0059eac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005a2070 @ 0x5a2070 | (global)
 * CALLEE: FUN_0046ff20 @ 0x46ff20 | (global)
 * TYPE: int | int
 */

int FUN_0059eac0(void)

{
  int iVar1;
  int in_ECX;
  
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) | 0x2000;
  iVar1 = FUN_005a2070();
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffdfff;
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0046ff20(iVar1,1,0);
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffff7e;
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(in_ECX + 0x30);
  *(undefined4 *)(in_ECX + 0x30) = 0;
  return iVar1;
}

