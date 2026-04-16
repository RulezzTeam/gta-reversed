/*
 * Decompiled function
 * Entry address: 0x4b9be0
 * Signature: undefined FUN_004b9be0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005ee190 @ 0x5ee190 | (global)
 * CALLEE: FUN_005ebb00 @ 0x5ebb00 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006321f0 @ 0x6321f0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_004b9be0(int *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083aa5b;
  pvStack_c = ExceptionList;
  iVar1 = param_1[5];
  iVar2 = param_1[6];
  ExceptionList = &pvStack_c;
  iVar4 = (**(code **)(*param_1 + 4))();
  if ((iVar4 == 0x1b) && (iVar2 == 0)) {
    ExceptionList = pvStack_c;
    return;
  }
  if (*(short *)((int)param_1 + 0xe) != 200) {
    if (*(short *)((int)param_1 + 0xe) != 0xe9) {
      ExceptionList = pvStack_c;
      return;
    }
    iVar4 = iVar1;
    iVar6 = iVar2;
    FUN_005ee190(iVar1,iVar2);
    cVar3 = FUN_005ebb00(iVar4,iVar6);
    if (cVar3 != '\0') {
      iVar4 = FUN_0061a5a0(0x24);
      uStack_4 = 0;
      if (iVar4 != 0) {
        uVar5 = FUN_006321f0(iVar1,iVar2);
        *(undefined4 *)(in_ECX + 0x24) = uVar5;
        ExceptionList = pvStack_c;
        return;
      }
      *(undefined4 *)(in_ECX + 0x24) = 0;
      ExceptionList = pvStack_c;
      return;
    }
  }
  *(undefined4 *)(in_ECX + 0x24) = 0;
  ExceptionList = pvStack_c;
  return;
}

