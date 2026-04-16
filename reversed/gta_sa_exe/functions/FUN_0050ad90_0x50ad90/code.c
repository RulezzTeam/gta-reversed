/*
 * Decompiled function
 * Entry address: 0x50ad90
 * Signature: undefined FUN_0050ad90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x0050adb7) */

undefined4 FUN_0050ad90(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = (uint)*(byte *)(in_ECX + 0x59) * 0x238 + in_ECX;
  if (*(short *)(iVar1 + 0x180) == 0x11) {
    return *(undefined4 *)(iVar1 + 0x184);
  }
  iVar1 = (*(byte *)(in_ECX + 0x59) + 1 & 0x80000001) * 0x238 + in_ECX;
  if (*(short *)(iVar1 + 0x180) != 0x11) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x184);
}

