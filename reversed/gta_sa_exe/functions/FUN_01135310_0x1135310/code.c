/*
 * Decompiled function
 * Entry address: 0x1135310
 * Signature: undefined FUN_01135310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155765a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557786, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557632, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_01135310(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 auStack_c [4];
  int iStack_8;
  
  iStack_8 = *(int *)(in_ECX + 0x804);
  if (iStack_8 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = (*DAT_0155765a)(param_1,0x40000000,0,0,2,0,0);
    if (iVar1 == -1) {
      uVar2 = 0;
    }
    else {
      (*DAT_01557786)(iVar1,iStack_8 + 0xc,*(undefined4 *)(iStack_8 + 8),auStack_c,0);
      (*DAT_01557632)(iVar1);
      uVar2 = 1;
    }
  }
  return uVar2;
}

