/*
 * Decompiled function
 * Entry address: 0x4b98e0
 * Signature: undefined FUN_004b98e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00684290 @ 0x684290 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_004b98e0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083a9db;
  pvStack_c = ExceptionList;
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x10);
    uVar1 = *(undefined1 *)(param_1 + 0xc);
    if (iVar2 != 0) {
      ExceptionList = &pvStack_c;
      iVar3 = FUN_00600ee0(0x4b4);
      if (iVar3 == 0) {
        FUN_00407180(3,7);
        iVar3 = FUN_0061a5a0(0x78);
        uStack_4 = 0;
        if (iVar3 != 0) {
          uVar4 = FUN_00684290("EventChatPartnerResponse",iVar2,uVar1,0x3f000000,4,1,0,0,0,0);
          *(undefined4 *)(in_ECX + 0x24) = uVar4;
          ExceptionList = pvStack_c;
          return;
        }
        *(undefined4 *)(in_ECX + 0x24) = 0;
        ExceptionList = pvStack_c;
        return;
      }
    }
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  ExceptionList = pvStack_c;
  return;
}

