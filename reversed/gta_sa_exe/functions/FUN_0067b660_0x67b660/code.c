/*
 * Decompiled function
 * Entry address: 0x67b660
 * Signature: undefined FUN_0067b660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00458a80 @ 0x458a80 | (global)
 * CALLEE: FUN_00456f20 @ 0x456f20 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0067b660(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((char)in_ECX[2] == '\0') {
    iVar3 = *(int *)(param_1 + 0x14);
    iVar1 = iVar3 + 0x30;
    if (iVar3 == 0) {
      iVar1 = param_1 + 4;
      iVar2 = param_1 + 4;
      puVar4 = (undefined4 *)(param_1 + 4);
    }
    else {
      iVar2 = iVar3 + 0x30;
      puVar4 = (undefined4 *)(iVar3 + 0x30);
    }
    FUN_00458a80(*puVar4,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar1 + 8),&uStack_c,&uStack_8,
                 &uStack_4);
    FUN_00456f20(uStack_c,uStack_8,uStack_4,0x172,5,0,0,1,0);
  }
  (**(code **)(*in_ECX + 0x18))(param_1,1,0);
  *(undefined1 *)((int)in_ECX + 0xd) = 0;
  *(undefined1 *)((int)in_ECX + 0xe) = 0;
  in_ECX[4] = 0;
  return;
}

