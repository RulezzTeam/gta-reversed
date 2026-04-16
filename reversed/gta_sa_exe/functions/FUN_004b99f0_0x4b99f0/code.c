/*
 * Decompiled function
 * Entry address: 0x4b99f0
 * Signature: undefined FUN_004b99f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0065fed0 @ 0x65fed0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_004b99f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083a9fb;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    if (*(short *)(param_1 + 0xe) == 200) {
      *(undefined4 *)(in_ECX + 0x24) = 0;
    }
    else if (*(short *)(param_1 + 0xe) == 0x4bc) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x2c);
      uStack_4 = 0;
      if (iVar2 != 0) {
        uVar3 = FUN_0065fed0(iVar1,0,10000,30000);
        *(undefined4 *)(in_ECX + 0x24) = uVar3;
        ExceptionList = pvStack_c;
        return;
      }
      *(undefined4 *)(in_ECX + 0x24) = 0;
      ExceptionList = pvStack_c;
      return;
    }
  }
  return;
}

