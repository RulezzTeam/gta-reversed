/*
 * Decompiled function
 * Entry address: 0x6d24f0
 * Signature: undefined FUN_006d24f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: thunk_FUN_0156cc60 @ 0x447b80 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

void FUN_006d24f0(void)

{
  byte bVar1;
  undefined4 uVar2;
  int in_ECX;
  
  bVar1 = *(byte *)(in_ECX + 0x4a8);
  if ((bVar1 & 7) == 1) {
    *(byte *)(in_ECX + 0x4a8) = bVar1 & 0xfc | 4;
    *(undefined2 *)(in_ECX + 0x4de) = 7000;
    uVar2 = FUN_0056e210(0xffffffff);
    *(undefined4 *)(in_ECX + 0x4e0) = uVar2;
    thunk_FUN_0156cc60("GA_12",0xffffffff,3000,0xffffffff);
    return;
  }
  if ((bVar1 & 7) == 2) {
    *(byte *)(in_ECX + 0x4a8) = bVar1 & 0xfd | 5;
    thunk_FUN_0156cc60("GA_12",0xffffffff,3000,0xffffffff);
  }
  return;
}

