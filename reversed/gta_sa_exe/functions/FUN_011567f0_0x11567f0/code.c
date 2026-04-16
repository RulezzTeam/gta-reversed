/*
 * Decompiled function
 * Entry address: 0x11567f0
 * Signature: undefined FUN_011567f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011355d0 @ 0x11355d0 | (global)
 * CALLEE: FUN_01135460 @ 0x1135460 | (global)
 * CALLEE: FUN_01135610 @ 0x1135610 | (global)
 * CALLEE: _strncpy @ 0x115d310 | (global)
 * CALLEE: _strrchr @ 0x115b5f0 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_011567f0(char *param_1,size_t param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  void *pvStack_10;
  undefined1 *puStack_c;
  int iStack_8;
  
  iStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1c86;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_011355d0(&DAT_014bee88);
  iStack_8 = 0;
  FUN_011355d0(&DAT_014bfbd0);
  iStack_8._0_1_ = 1;
  iVar1 = FUN_01135460();
  if (iVar1 == 0) {
    iStack_8 = (uint)iStack_8._1_3_ << 8;
    FUN_01135610();
    iStack_8 = 0xffffffff;
    FUN_01135610();
    uVar2 = 0;
  }
  else {
    pcVar3 = (char *)FUN_01135460();
    if (pcVar3 == (char *)0x0) {
      iStack_8 = (uint)iStack_8._1_3_ << 8;
      FUN_01135610();
      iStack_8 = 0xffffffff;
      FUN_01135610();
      uVar2 = 0;
    }
    else {
      _strncpy(param_1,pcVar3,param_2);
      pcVar3 = _strrchr(param_1,0x5c);
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
      }
      iStack_8 = (uint)iStack_8._1_3_ << 8;
      FUN_01135610();
      iStack_8 = 0xffffffff;
      FUN_01135610();
      uVar2 = 1;
    }
  }
  ExceptionList = pvStack_10;
  return uVar2;
}

