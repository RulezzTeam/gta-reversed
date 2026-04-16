/*
 * Decompiled function
 * Entry address: 0x4b96d0
 * Signature: undefined FUN_004b96d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a360 @ 0x61a360 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_00602350 @ 0x602350 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006541b0 @ 0x6541b0 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: char | char
 */

void FUN_004b96d0(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083a99b;
  pvStack_c = ExceptionList;
  iVar4 = *(int *)(param_1 + 0x14);
  if ((((iVar4 != 0) && ((*(uint *)(*in_ECX + 0x46c) & 0x100) == 0)) && (param_3 != 0)) &&
     (ExceptionList = &pvStack_c, cVar1 = FUN_0061a360(param_3), cVar1 != '\0')) {
    iVar5 = *(int *)(param_1 + 0x18);
    if (iVar5 != 1) {
      iVar3 = FUN_005f7e80(*in_ECX);
      if (iVar3 != 0) {
        iVar5 = 6;
      }
      uVar2 = FUN_00602350();
      iVar3 = FUN_0061a5a0(0x58);
      uStack_4 = 0;
      if (iVar3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_006541b0(iVar5,param_3 + 0xc,iVar4,uVar2,0);
      }
      in_ECX[9] = iVar4;
    }
  }
  ExceptionList = pvStack_c;
  return;
}

