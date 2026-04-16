/*
 * Decompiled function
 * Entry address: 0x42fbc0
 * Signature: undefined thunk_FUN_01570100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0042b7d0 @ 0x42b7d0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: thunk_FUN_0156a4a0 @ 0x42f870 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 thunk_FUN_01570100(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  
  uVar4 = param_4;
  uVar3 = param_3;
  uVar2 = param_2;
  if ((&DAT_008e4cd0)[param_1 * 0x14] == '\x01') {
    iVar6 = FUN_0042b7d0(param_1,param_2,param_3,param_4);
    if (iVar6 != 0) {
      iVar1 = DAT_015605d4 + 0x2990f5;
      LOCK();
      UNLOCK();
      *(undefined4 *)(iVar6 + 0x3ec) = uVar2;
      *(undefined4 *)(iVar6 + 0x3f0) = uVar3;
      *(undefined4 *)(iVar6 + 0x3f4) = uVar4;
      cVar5 = thunk_FUN_0156a4a0(iVar6,&param_2,0,iVar1);
      *(char *)(iVar6 + 0x3ba) = (cVar5 != '\0') + '\b';
      return 1;
    }
  }
  return 0;
}

