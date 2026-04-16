/*
 * Decompiled function
 * Entry address: 0x5b9340
 * Signature: undefined FUN_005b9340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_005b9340(ushort param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  if ((param_1 <= *(ushort *)(in_ECX + 0x8c)) && (param_1 != 0)) {
    iVar1 = 0;
    do {
      uVar2 = (uint)*(ushort *)(in_ECX + 0x90 + iVar1 * 2);
      if (uVar2 == 0) {
        *(ushort *)(in_ECX + 0x90 + iVar1 * 2) = param_1;
        *(short *)(in_ECX + 0x8c) = *(short *)(in_ECX + 0x8c) - param_1;
        return iVar1;
      }
      iVar1 = iVar1 + uVar2;
    } while (iVar1 < 0x40);
  }
  return 0xffff;
}

