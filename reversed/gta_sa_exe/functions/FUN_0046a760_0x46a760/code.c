/*
 * Decompiled function
 * Entry address: 0x46a760
 * Signature: undefined FUN_0046a760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ushort | ushort
 */

uint FUN_0046a760(uint param_1)

{
  ushort uVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 0x36) & 7) == 4) {
    iVar2 = (**(code **)(*(int *)(&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 4))();
    param_1 = 0;
    if (iVar2 != 0) {
      uVar1 = *(ushort *)(iVar2 + 0x12) & 0x7800;
      if ((uVar1 != 0x2000) && (uVar1 != 0x2800)) {
        return 0;
      }
      return 1;
    }
  }
  return param_1 & 0xffffff00;
}

