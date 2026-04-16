/*
 * Decompiled function
 * Entry address: 0x4bbe30
 * Signature: undefined FUN_004bbe30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00692390 @ 0x692390 | (global)
 * CALLEE: FUN_006010a0 @ 0x6010a0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00691fc0 @ 0x691fc0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int * | int
 * TYPE: short | short
 */

void FUN_004bbe30(int *param_1,undefined4 param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  void *unaff_EDI;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083af3b;
  pvStack_c = ExceptionList;
  sVar1 = *(short *)((int)param_1 + 0xe);
  ExceptionList = &pvStack_c;
  iVar2 = (**(code **)(*param_1 + 0x28))();
  if (iVar2 == 0) {
    ExceptionList = pvStack_c;
    return;
  }
  if (sVar1 != 200) {
    if (sVar1 != 0x137) {
      ExceptionList = pvStack_c;
      return;
    }
    if (((param_3 == (int *)0x0) || (iVar2 = (**(code **)(*param_3 + 0x10))(), iVar2 != 0x19f)) ||
       (*(short *)((int)param_3 + 0xe) < 0)) {
      iVar2 = FUN_006010a0(1);
      if ((iVar2 == 0) || (iVar2 = FUN_006010a0(1), *(short *)(iVar2 + 0xe) < 0)) {
        iVar2 = FUN_0061a5a0(0x28);
        uStack_4 = 0;
        if (iVar2 == 0) {
          in_ECX[9] = 0;
          ExceptionList = pvStack_c;
          return;
        }
        uVar3 = FUN_00407180(3000,5000,1000);
        uVar3 = FUN_00691fc0(1,uVar3);
        in_ECX[9] = uVar3;
        ExceptionList = unaff_EDI;
        return;
      }
      uVar3 = *in_ECX;
      FUN_006010a0(1);
    }
    else {
      uVar3 = *in_ECX;
    }
    FUN_00692390(uVar3);
  }
  in_ECX[9] = 0;
  ExceptionList = pvStack_c;
  return;
}

