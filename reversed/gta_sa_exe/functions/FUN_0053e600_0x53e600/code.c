/*
 * Decompiled function
 * Entry address: 0x53e600
 * Signature: undefined FUN_0053e600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0040116d @ 0x50ac20 | (global)
 * CALLEE: FUN_0050b5d0 @ 0x50b5d0 | (global)
 * CALLEE: FUN_0050b6d0 @ 0x50b6d0 | (global)
 * CALLEE: FUN_0050bf00 @ 0x50bf00 | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053e600(void)

{
  uint uVar1;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  byte bStack_15;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((DAT_00b7cb49 == '\0') && (DAT_00b7cb48 == '\0')) {
    if (DAT_00c16edc == '\x01') {
      _DAT_00c16ee0 = DAT_00b7cb84;
      DAT_00c16edc = '\0';
    }
    if (DAT_00c16edd == '\x01') {
      if (DAT_008d2bd4 < (uint)(DAT_00b7cb84 - _DAT_00c16ee0)) {
        DAT_00c16edd = '\0';
        thunk_FUN_0040116d(0x40400000,1);
        FUN_0050b5d0();
        FUN_0050b6d0();
      }
      else {
        FUN_0050bf00(0,0,0);
        thunk_FUN_0040116d(0,0);
        FUN_0050b5d0();
      }
    }
    if (DAT_00c3efab != 0) {
      uVar1 = (uint)DAT_00c3efab;
      if ((DAT_00b6f07d == '\0') && (uVar1 != 0)) {
        uStack_18 = (undefined1)
                    ((ulonglong)(DAT_00c3efa8 * uVar1) / (ulonglong)(longlong)(int)uVar1);
        uStack_17 = (undefined1)
                    ((ulonglong)(DAT_00c3efa9 * uVar1) / (ulonglong)(longlong)(int)uVar1);
        uStack_16 = (undefined1)
                    ((ulonglong)(DAT_00c3efaa * uVar1) / (ulonglong)(longlong)(int)uVar1);
        bStack_15 = DAT_00c3efab;
      }
      else {
        bStack_15 = 0;
        uStack_16 = 0;
        uStack_17 = 0;
        uStack_18 = 0;
      }
      fStack_8 = (float)(DAT_00c17044 + 5);
      iStack_14 = DAT_00c17048 + 5;
      fStack_4 = (float)iStack_14;
      uStack_10 = 0xc0a00000;
      uStack_c = 0xc0a00000;
      thunk_FUN_00409737(&uStack_10,&uStack_18);
    }
  }
  return;
}

