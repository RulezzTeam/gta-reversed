/*
 * Decompiled function
 * Entry address: 0x507cb0
 * Signature: undefined FUN_00507cb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004e8350 @ 0x4e8350 | (global)
 * CALLEE: FUN_004e9820 @ 0x4e9820 | (global)
 * CALLEE: FUN_004d6cf0 @ 0x4d6cf0 | (global)
 * CALLEE: FUN_00507220 @ 0x507220 | (global)
 * CALLEE: FUN_004dbeb0 @ 0x4dbeb0 | (global)
 * CALLEE: FUN_004dbe80 @ 0x4dbe80 | (global)
 * CALLEE: FUN_004da320 @ 0x4da320 | (global)
 * CALLEE: FUN_004e7f80 @ 0x4e7f80 | (global)
 * CALLEE: FUN_004dd4a0 @ 0x4dd4a0 | (global)
 * CALLEE: FUN_004dd440 @ 0x4dd440 | (global)
 * CALLEE: FUN_004ec150 @ 0x4ec150 | (global)
 * CALLEE: thunk_FUN_005052b8 @ 0x5052b0 | (global)
 * CALLEE: FUN_004e37b0 @ 0x4e37b0 | (global)
 * CALLEE: FUN_00506c50 @ 0x506c50 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_004ef4d0 @ 0x4ef4d0 | (global)
 * CALLEE: FUN_004efaa0 @ 0x4efaa0 | (global)
 * CALLEE: FUN_004d97a0 @ 0x4d97a0 | (global)
 * CALLEE: _free @ 0x8213ae | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_00507cb0(void)

{
  void *_Memory;
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_004e8350();
  if (cVar1 == '\0') {
    cVar1 = FUN_004d6cf0();
    if (cVar1 == '\0') {
      cVar1 = FUN_004dbeb0();
      if (cVar1 != '\0') {
        FUN_004dbe80();
      }
    }
    else {
      FUN_00507220(1);
    }
  }
  else {
    FUN_004e9820(0,1);
  }
  FUN_004da320();
  FUN_004e7f80();
  FUN_004dd4a0(0x24,0,0x3f800000);
  FUN_004dd4a0(0x23,0,0x3f800000);
  FUN_004dd440();
  FUN_004ec150();
  thunk_FUN_005052b8();
  FUN_004e37b0();
  _Memory = *(void **)(in_ECX + 0x1e34);
  if (_Memory != (void *)0x0) {
    FUN_00506c50();
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  }
  FUN_004ef4d0();
  FUN_004efaa0();
  FUN_004d97a0();
                    /* WARNING: Subroutine does not return */
  _free(DAT_00bd00f8);
}

