/*
 * Decompiled function
 * Entry address: 0x5f6710
 * Signature: undefined FUN_005f6710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

int FUN_005f6710(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  int iStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083dedb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0061a5a0(0x40);
  iVar3 = 0;
  uStack_4 = 0;
  if (iVar1 != 0) {
    iVar3 = FUN_00632bd0();
  }
  uStack_4 = 0xffffffff;
  piVar4 = (int *)(in_ECX + 0x10);
  iStack_10 = 8;
  do {
    if ((int *)*piVar4 == (int *)0x0) {
      *(undefined4 *)((iVar3 - in_ECX) + (int)piVar4) = 0;
    }
    else {
      uVar2 = (**(code **)(*(int *)*piVar4 + 4))();
      *(undefined4 *)((iVar3 - in_ECX) + (int)piVar4) = uVar2;
    }
    piVar4 = piVar4 + 1;
    iStack_10 = iStack_10 + -1;
  } while (iStack_10 != 0);
  *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(in_ECX + 0x30);
  *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(in_ECX + 0xc);
  ExceptionList = pvStack_c;
  return iVar3;
}

