/*
 * Decompiled function
 * Entry address: 0x76eb84
 * Signature: undefined FUN_0076eb84(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00825c29 @ 0x825c29 | (global)
 * CALLEE: FUN_00825bd3 @ 0x825bd3 | (global)
 * CALLEE: FUN_0076e5a5 @ 0x76e5a5 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_0076eb84(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 auStack_1004 [4092];
  undefined4 uStack_8;
  
  uStack_8 = 0x76eb91;
  puVar2 = auStack_1004;
  iVar3 = 0xffe;
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x10) != 0) {
      iVar3 = FUN_00825c29(auStack_1004,0xffe,&DAT_0085c714,*(int *)(param_2 + 0x10));
      if (iVar3 < 0) {
        iVar3 = 0xffe;
      }
      puVar2 = auStack_1004 + iVar3;
      iVar3 = 0xffe - iVar3;
    }
    iVar1 = *(int *)(param_2 + 0x14);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    iVar1 = FUN_00825c29(puVar2,iVar3,"(%u): ",iVar1);
    if (iVar1 < 0) {
      iVar1 = iVar3;
    }
    puVar2 = puVar2 + iVar1;
    iVar3 = iVar3 - iVar1;
  }
  if (param_3 != 0) {
    iVar1 = FUN_00825c29(puVar2,iVar3,"error X%u: ",param_3);
    if (iVar1 < 0) {
      iVar1 = iVar3;
    }
    puVar2 = puVar2 + iVar1;
    iVar3 = iVar3 - iVar1;
  }
  iVar1 = FUN_00825bd3(puVar2,iVar3,param_4,&stack0x00000014);
  if (iVar1 < 0) {
    iVar1 = iVar3;
  }
  (puVar2 + iVar1)[1] = 0;
  puVar2[iVar1] = 10;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  FUN_0076e5a5(auStack_1004);
  return;
}

