/*
 * Decompiled function
 * Entry address: 0x4bbb90
 * Signature: undefined FUN_004bbb90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a360 @ 0x61a360 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00655020 @ 0x655020 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_004bbb90(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083aecb;
  pvStack_c = ExceptionList;
  iVar4 = *(int *)(param_1 + 0x14);
  if ((((iVar4 != 0) && ((*(uint *)(*in_ECX + 0x46c) & 0x100) == 0)) &&
      (iVar1 = *(int *)(param_1 + 0x18), iVar1 != 1)) && (param_3 != 0)) {
    ExceptionList = &pvStack_c;
    cVar2 = FUN_0061a360(param_3);
    if (cVar2 != '\0') {
      iVar3 = FUN_0061a5a0(0x54);
      uStack_4 = 0;
      if (iVar3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_00655020(iVar1,param_3 + 0xc,iVar4);
      }
      in_ECX[9] = iVar4;
    }
  }
  ExceptionList = pvStack_c;
  return;
}

