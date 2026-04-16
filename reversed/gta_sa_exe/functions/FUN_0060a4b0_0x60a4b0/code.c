/*
 * Decompiled function
 * Entry address: 0x60a4b0
 * Signature: undefined FUN_0060a4b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f69b0 @ 0x5f69b0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_0060a4b0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar2 = FUN_005f69b0(iVar3);
    if ((iVar2 != 0) && (*(char *)(iVar2 + 0x484) != '\x02')) {
      uVar1 = *(uint *)(iVar2 + 0x1c);
      *(uint *)(iVar2 + 0x1c) = uVar1 | 0x80;
      if ((*(uint *)(iVar2 + 0x46c) & 0x100) == 0) {
        *(uint *)(iVar2 + 0x1c) = uVar1 | 0x81;
      }
      *(uint *)(iVar2 + 0x474) =
           *(uint *)(iVar2 + 0x474) ^
           ((uint)(byte)(&DAT_00c0bc08)[iVar3] << 0xe ^ *(uint *)(iVar2 + 0x474)) & 0x4000;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 7);
  return;
}

