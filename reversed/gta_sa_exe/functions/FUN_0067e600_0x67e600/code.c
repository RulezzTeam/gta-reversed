/*
 * Decompiled function
 * Entry address: 0x67e600
 * Signature: undefined FUN_0067e600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00732ac0 @ 0x732ac0 | (global)
 * CALLEE: FUN_004c4bb0 @ 0x4c4bb0 | (global)
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_007c7550 @ 0x7c7550 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_0074a310 @ 0x74a310 | (global)
 * CALLEE: FUN_004aa3f0 @ 0x4aa3f0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0061a3a0 @ 0x61a3a0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_0067e600(void)

{
  int iVar1;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00846458;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_008705c4;
  uStack_4 = 0;
  if (in_ECX[0x10] != 0) {
    FUN_00732ac0(in_ECX[0x10]);
    FUN_004c4bb0();
    iVar1 = FUN_00734820(in_ECX[0x10]);
    if (iVar1 != 0) {
      iVar1 = FUN_007c7550(*(undefined4 *)(iVar1 + 0x18));
      if (iVar1 != 0) {
        FUN_00749b70(in_ECX[0x10],&LAB_00734b90,0);
      }
    }
    FUN_0074a310(in_ECX[0x10]);
    in_ECX[0x10] = 0;
  }
  if (in_ECX[0x19] != 0) {
    FUN_004aa3f0();
    in_ECX[0x19] = 0;
  }
  if (in_ECX[0x1a] != 0) {
    FUN_004aa3f0();
    in_ECX[0x1a] = 0;
  }
  if (in_ECX[0x18] != 0) {
    FUN_00571a00(in_ECX + 0x18);
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3a0();
  ExceptionList = pvStack_c;
  return;
}

