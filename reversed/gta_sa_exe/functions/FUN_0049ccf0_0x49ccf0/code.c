/*
 * Decompiled function
 * Entry address: 0x49ccf0
 * Signature: undefined FUN_0049ccf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 */

uint FUN_0049ccf0(void)

{
  uint uVar1;
  int iVar2;
  int *unaff_ESI;
  
  uVar1 = (**(code **)(*unaff_ESI + 0x24))();
  if (uVar1 != 1) {
    return uVar1 & 0xffffff00;
  }
  if ((*(ushort *)((int)unaff_ESI + 0x12) & 0x7800) == 0x3000) {
    iVar2 = (**(code **)(*unaff_ESI + 4))();
    if ((*(byte *)(iVar2 + 0x13) & 0x80) == 0) {
      return 1;
    }
  }
  return 0;
}

