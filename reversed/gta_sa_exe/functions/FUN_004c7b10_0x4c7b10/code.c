/*
 * Decompiled function
 * Entry address: 0x4c7b10
 * Signature: undefined FUN_004c7b10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004c7b10(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x3c);
  if (iVar1 == 6) {
    FUN_00749b70(*(undefined4 *)(in_ECX + 0x1c),FUN_004c7aa0,0);
    return;
  }
  if ((iVar1 == 8) || (iVar1 == 4)) {
    FUN_00749b70(*(undefined4 *)(in_ECX + 0x1c),FUN_004c7930,0);
    return;
  }
  uVar2 = *(undefined4 *)(in_ECX + 0x1c);
  if (iVar1 == 5) {
    FUN_00749b70(uVar2,FUN_004c79a0,uVar2);
    return;
  }
  if (iVar1 == 3) {
    FUN_00749b70(uVar2,FUN_004c7870,uVar2);
    return;
  }
  FUN_00749b70(uVar2,FUN_004c77e0,uVar2);
  return;
}

