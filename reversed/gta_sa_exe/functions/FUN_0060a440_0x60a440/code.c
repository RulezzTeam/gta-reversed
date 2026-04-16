/*
 * Decompiled function
 * Entry address: 0x60a440
 * Signature: undefined FUN_0060a440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f69b0 @ 0x5f69b0 | (global)
 * TYPE: int | int
 */

void FUN_0060a440(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_005f69b0(iVar2);
    if ((iVar1 != 0) && (*(char *)(iVar1 + 0x484) != '\x02')) {
      *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xffffff7e;
      (&DAT_00c0bc08)[iVar2] = (byte)(*(uint *)(iVar1 + 0x474) >> 0xe) & 1;
      *(uint *)(iVar1 + 0x474) = *(uint *)(iVar1 + 0x474) | 0x4000;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 7);
  return;
}

