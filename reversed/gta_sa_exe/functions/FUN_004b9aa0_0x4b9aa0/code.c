/*
 * Decompiled function
 * Entry address: 0x4b9aa0
 * Signature: undefined FUN_004b9aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00602590 @ 0x602590 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_004b9aa0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083aa1b;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    ExceptionList = &pvStack_c;
    FUN_00602590(8,iVar1);
    iVar2 = FUN_0061a5a0(0x20);
    uStack_4 = 0;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0062f310(5000,0,0,0x41000000);
    }
    uStack_4 = 0xffffffff;
    in_ECX[9] = uVar3;
    FUN_00618970("CompSexyVhclResp",*in_ECX,iVar1,5000,0xffffffff,0,1,0x3e800000,500,3,0);
  }
  ExceptionList = pvStack_c;
  return;
}

