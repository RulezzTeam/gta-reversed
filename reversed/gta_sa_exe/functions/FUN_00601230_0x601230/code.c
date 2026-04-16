/*
 * Decompiled function
 * Entry address: 0x601230
 * Signature: undefined FUN_00601230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00691fc0 @ 0x691fc0 | (global)
 * CALLEE: FUN_00681b60 @ 0x681b60 | (global)
 * CALLEE: FUN_0061e190 @ 0x61e190 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00601230(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083e7ab;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_00681810(1);
  if (iVar1 == 0) goto LAB_006012b9;
  piVar2 = (int *)FUN_00681810(1);
  iVar1 = (**(code **)(*piVar2 + 0x10))();
  if ((iVar1 != 0x19f) || (iVar1 = FUN_00681810(1), iVar1 == 0)) goto LAB_006012b9;
  iVar1 = FUN_00681810(1);
  if (iVar1 == 0) {
LAB_006012ad:
    iVar1 = 0;
  }
  else {
    piVar2 = (int *)FUN_00681810(1);
    iVar1 = (**(code **)(*piVar2 + 0x10))();
    if (iVar1 != 0x19f) goto LAB_006012ad;
    iVar1 = FUN_00681810(1);
  }
  if (*(char *)(iVar1 + 0x24) == '\x04') {
    ExceptionList = pvStack_c;
    return;
  }
LAB_006012b9:
  iVar1 = FUN_0061a5a0(0x28);
  uStack_4 = 0;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00691fc0(2,param_1,0xffffffff);
  }
  uStack_4 = 0xffffffff;
  FUN_00681b60(uVar3,1);
  iVar1 = FUN_00681810(0);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00681810(0);
    iVar1 = (**(code **)(*piVar2 + 0x10))();
    if ((iVar1 == 0x3f9) && (iVar1 = FUN_00681810(0), iVar1 != 0)) {
      iVar1 = FUN_00681810(0);
      if (iVar1 != 0) {
        piVar2 = (int *)FUN_00681810(0);
        iVar1 = (**(code **)(*piVar2 + 0x10))();
        if (iVar1 == 0x3f9) {
          FUN_00681810(0);
        }
      }
      FUN_0061e190(*in_ECX);
    }
  }
  piVar2 = (int *)FUN_00681810(1);
  (**(code **)(*piVar2 + 0x1c))(*in_ECX);
  ExceptionList = pvStack_c;
  return;
}

