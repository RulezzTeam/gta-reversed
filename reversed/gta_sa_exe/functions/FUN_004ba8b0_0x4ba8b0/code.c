/*
 * Decompiled function
 * Entry address: 0x4ba8b0
 * Signature: undefined FUN_004ba8b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b9ff0 @ 0x4b9ff0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00630040 @ 0x630040 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_004ba8b0(int param_1,void *param_2,undefined4 param_3)

{
  int iVar1;
  int *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083abcb;
  pvStack_c = ExceptionList;
  if (*(int *)(param_1 + 0xc) != 0) {
    ExceptionList = &pvStack_c;
    *(uint *)(*in_ECX + 0x40) = *(uint *)(*in_ECX + 0x40) | 0x20000000;
    *(undefined4 *)(*in_ECX + 0x540) = 0;
    if ((((*(uint *)(*in_ECX + 0x46c) & 0x100) != 0) &&
        (iVar1 = *(int *)(*in_ECX + 0x58c), iVar1 != 0)) &&
       ((*(int *)(iVar1 + 0x590) == 9 || (*(int *)(iVar1 + 0x594) == 2)))) {
      FUN_004b9ff0(param_1,param_2,param_3);
      ExceptionList = param_2;
      return;
    }
    iVar1 = FUN_0061a5a0(0x28);
    uStack_4 = 0;
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00630040(0x33,0,0xf,0x40800000,0,0,0,0,0);
    }
    in_ECX[9] = iVar1;
  }
  ExceptionList = pvStack_c;
  return;
}

