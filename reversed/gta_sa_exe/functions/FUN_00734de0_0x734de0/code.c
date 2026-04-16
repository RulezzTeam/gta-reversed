/*
 * Decompiled function
 * Entry address: 0x734de0
 * Signature: undefined FUN_00734de0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0074e420 @ 0x74e420 | (global)
 * CALLEE: FUN_0074da20 @ 0x74da20 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00734de0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uStack_4;
  
  uStack_4 = (uint)*(ushort *)(*(int *)(param_1 + 0x54) + 4);
  uVar1 = 0;
  if (uStack_4 != 0) {
    piVar3 = (int *)(*(int *)(param_1 + 0x54) + 0x18);
    do {
      if (*piVar3 == param_2) {
        iVar2 = FUN_0074e420((int *)(param_1 + 0x20),*piVar3);
        FUN_0074da20(*piVar3);
        *(int *)(*(int *)(param_1 + 0x20) + iVar2 * 4) = param_3;
        *piVar3 = param_3;
        *(short *)(param_3 + 0x18) = *(short *)(param_3 + 0x18) + 1;
        uVar1 = 1;
      }
      piVar3 = piVar3 + 3;
      uStack_4 = uStack_4 - 1;
    } while (uStack_4 != 0);
  }
  return uVar1;
}

