/*
 * Decompiled function
 * Entry address: 0x4b24d0
 * Signature: undefined FUN_004b24d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f69a0 @ 0x5f69a0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005f69b0 @ 0x5f69b0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_004b24d0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_005f69a0();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_005df8f0();
    if ((char)uVar2 != '\0') {
      iVar4 = 0;
      while( true ) {
        iVar3 = FUN_005f69b0(iVar4);
        uVar2 = 0;
        if ((iVar3 != 0) &&
           (uVar2 = CONCAT31((int3)((uint)iVar3 >> 8),*(char *)(iVar3 + 0x2f)),
           *(char *)(iVar3 + 0x2f) != *(char *)(iVar1 + 0x2f))) break;
        iVar4 = iVar4 + 1;
        if (6 < iVar4) {
          return CONCAT31((int3)(uVar2 >> 8),1);
        }
      }
    }
  }
  return uVar2 & 0xffffff00;
}

