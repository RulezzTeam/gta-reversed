/*
 * Decompiled function
 * Entry address: 0x4bb130
 * Signature: undefined FUN_004bb130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00684190 @ 0x684190 | (global)
 * CALLEE: FUN_00684210 @ 0x684210 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_004bb130(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ad56;
  pvStack_c = ExceptionList;
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
    return;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x74);
    uStack_4 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_00684190("CompPartnerTaskResp",*(undefined4 *)(param_1 + 0x10),
                           *(undefined1 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),0,0,0);
      goto LAB_004bb25b;
    }
  }
  else {
    if (iVar1 < 1) {
      return;
    }
    if (6 < iVar1) {
      return;
    }
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x78);
    uStack_4 = 1;
    if (iVar1 != 0) {
      uVar2 = FUN_00684210("CompPartnerTaskResp",*(undefined4 *)(param_1 + 0x10),
                           *(undefined1 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                           *(int *)(param_1 + 0xc) + -1,0,0,0);
      goto LAB_004bb25b;
    }
  }
  uVar2 = 0;
LAB_004bb25b:
  *(undefined4 *)(in_ECX + 0x24) = uVar2;
  ExceptionList = pvStack_c;
  return;
}

