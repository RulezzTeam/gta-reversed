/*
 * Decompiled function
 * Entry address: 0x5d7db0
 * Signature: undefined FUN_005d7db0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00812140 @ 0x812140 | (global)
 * CALLEE: FUN_005d9570 @ 0x5d9570 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_005d7db0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar2 = FUN_00812140(param_1);
  if (iVar2 == 2) {
    iVar2 = FUN_005d9570(DAT_008d12c4 + param_1);
    if (iVar2 != 0) {
      iVar1 = *(int *)(*(int *)(DAT_00c9ab74 + param_1) + 4);
      *(int *)(iVar2 + 8) = iVar1;
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x51) = 0x11;
        *(undefined1 *)(iVar1 + 0x50) = 2;
      }
    }
  }
  iVar2 = *(int *)(DAT_008d12c4 + param_1);
  uVar3 = 0;
  if ((((iVar2 != 0) && ((float)*(byte *)(iVar2 + 4) * 0.003921569 != 0.0)) && (iVar2 != 0)) &&
     (*(int *)(iVar2 + 8) != 0)) {
    uVar3 = 1;
  }
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffff8 | uVar3;
  return param_1;
}

