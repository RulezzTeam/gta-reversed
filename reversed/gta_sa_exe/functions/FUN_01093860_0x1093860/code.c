/*
 * Decompiled function
 * Entry address: 0x1093860
 * Signature: undefined FUN_01093860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x15576e6, 4) | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_01093490 @ 0x1093490 | (global)
 * CALLEE: ? @ (ram, 0x1557642, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557632, 4) | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4
FUN_01093860(undefined1 *param_1,void *param_2,size_t param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_5c;
  char cStack_5b;
  undefined1 uStack_5a;
  undefined1 uStack_59;
  undefined1 uStack_54;
  undefined1 uStack_53;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined1 uStack_47;
  int iStack_44;
  undefined1 auStack_2c [36];
  int iStack_8;
  
  iVar1 = (*DAT_015576e6)(0,1,0,0,0);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    _memset(&uStack_5c,0,0x50);
    uStack_5c = 2;
    uStack_5a = *param_1;
    uStack_54 = param_1[4];
    uStack_53 = param_1[8];
    uStack_50 = param_5;
    uStack_4c = param_4;
    uStack_48 = 0xe;
    uStack_47 = (undefined1)param_3;
    uStack_59 = 0x48;
    iStack_44 = iVar1;
    _memcpy(auStack_2c,param_2,param_3);
    iStack_8 = FUN_01093490(&uStack_5c);
    if (iStack_8 == 0) {
      (*DAT_01557642)(iVar1,0xffffffff);
    }
    if (cStack_5b == '\x01') {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
    (*DAT_01557632)(iVar1);
  }
  return uVar2;
}

