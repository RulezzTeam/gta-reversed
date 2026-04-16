/*
 * Decompiled function
 * Entry address: 0xcc3940
 * Signature: undefined FUN_00cc3940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte * | byte
 * TYPE: void * | void
 * TYPE: ushort | ushort
 */

undefined4 FUN_00cc3940(int param_1,int param_2,void *param_3,size_t param_4,int param_5)

{
  undefined4 uVar1;
  byte *pbVar2;
  ushort uVar3;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  
  if ((((param_1 == 0) || (param_3 == (void *)0x0)) || (param_5 == 0)) || (8 < param_5)) {
    uVar1 = 0;
  }
  else {
    iStack_c = 0;
    iStack_10 = 0;
    iStack_18 = 0;
    _memset(param_3,0,param_4);
    while (iStack_10 < param_2) {
      pbVar2 = (byte *)(param_1 + iStack_10);
      iStack_10 = iStack_10 + 1;
      uVar3 = CONCAT11(*(undefined1 *)((int)param_3 + iStack_18 + 1),
                       *(undefined1 *)((int)param_3 + iStack_18)) |
              (ushort)*pbVar2 << ((byte)iStack_c & 0x1f);
      *(char *)((int)param_3 + iStack_18 + 1) = (char)(uVar3 >> 8);
      *(char *)((int)param_3 + iStack_18) = (char)uVar3;
      iStack_c = iStack_c + param_5;
      if (7 < iStack_c) {
        iStack_18 = iStack_18 + 1;
        iStack_c = iStack_c + -8;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}

