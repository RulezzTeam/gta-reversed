/*
 * Decompiled function
 * Entry address: 0x80c520
 * Signature: undefined FUN_0080c520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0080c5a0 @ 0x80c5a0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00801b80 @ 0x801b80 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_0080c520(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(param_1 + 0x4000);
  if (iVar1 != 0) {
    if (0 < DAT_008e26e0) {
      iVar3 = DAT_008e26e0 + -1;
      puVar4 = (undefined4 *)(iVar1 + 0x1c);
      iVar2 = 0x10;
      do {
        FUN_0080c5a0(param_1,*puVar4,iVar3);
        puVar4 = puVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(param_1 + 0x4004),iVar1);
  }
  *(undefined4 *)(param_1 + 0x4000) = 0;
  FUN_00801b80();
  return;
}

