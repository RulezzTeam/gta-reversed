/*
 * Decompiled function
 * Entry address: 0x1095130
 * Signature: undefined FUN_01095130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_01095290 @ 0x1095290 | (global)
 * CALLEE: ? @ (ram, 0x155783a, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: _strncpy @ 0x115d310 | (global)
 * TYPE: byte | byte
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 */

undefined4 FUN_01095130(void *param_1,size_t param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int in_ECX;
  uint uStack_6c;
  undefined2 uStack_64;
  byte bStack_62;
  undefined1 uStack_61;
  undefined1 uStack_60;
  undefined1 uStack_5f;
  undefined1 uStack_5e;
  byte bStack_5d;
  undefined1 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [20];
  undefined1 auStack_34 [36];
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  
  uStack_10 = 0;
  _memset(&uStack_64,0,0x50);
  uStack_64 = 0x2c;
  uStack_61 = 0;
  uStack_60 = 0;
  uStack_5f = 0;
  uStack_5e = (undefined1)param_2;
  uStack_50 = param_3;
  uStack_4c = 0x30;
  bStack_5d = 0x18;
  uStack_5c = 1;
  uStack_58 = param_4;
  uStack_54 = 1000;
  _memcpy(auStack_48,param_1,param_2);
  iStack_8 = FUN_01095290(*(undefined4 *)(in_ECX + 0x130));
  if (iStack_8 == 0) {
    uVar1 = 1;
  }
  else {
    iStack_c = (*DAT_0155783a)(iStack_8,0x4d014,&uStack_64,0x50,&uStack_64,0x50,&uStack_10,0);
    if (iStack_c == 0) {
      *(undefined4 *)(in_ECX + 4) = 2;
      uVar1 = (*DAT_0155764e)();
      *(undefined4 *)(in_ECX + 8) = uVar1;
      _strncpy((char *)(in_ECX + 0xc),s_DeviceIoControl_0153fe18,0x20);
      uVar1 = 1;
    }
    else if (bStack_62 == 0) {
      uVar1 = 0;
    }
    else {
      *(undefined4 *)(in_ECX + 4) = 1;
      if (bStack_5d < 0x20) {
        uStack_6c = (uint)bStack_5d;
      }
      else {
        uStack_6c = 0x20;
      }
      *(uint *)(in_ECX + 0xc) = uStack_6c;
      *(uint *)(in_ECX + 8) = (uint)bStack_62;
      _memcpy((void *)(in_ECX + 0x10),auStack_34,*(size_t *)(in_ECX + 0xc));
      uVar1 = 1;
    }
  }
  return uVar1;
}

