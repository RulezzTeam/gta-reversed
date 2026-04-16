/*
 * Decompiled function
 * Entry address: 0x4bbc30
 * Signature: undefined FUN_004bbc30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_004bbc30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083aeeb;
  pvStack_c = ExceptionList;
  if ((((*(uint *)(*in_ECX + 0x46c) & 0x100) != 0) &&
      (iVar1 = *(int *)(*in_ECX + 0x58c), iVar1 != 0)) && (iVar1 == *(int *)(param_1 + 0xc))) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x34);
    uStack_4 = 0;
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      uVar4 = 0;
      uVar3 = 1;
      uVar2 = FUN_00407180(100,400,1,0);
      iVar1 = FUN_0063b8c0(*(undefined4 *)(*in_ECX + 0x58c),0,uVar2,uVar3,uVar4);
    }
    in_ECX[9] = iVar1;
  }
  ExceptionList = pvStack_c;
  return;
}

