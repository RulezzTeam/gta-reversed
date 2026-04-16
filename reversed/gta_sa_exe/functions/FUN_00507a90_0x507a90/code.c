/*
 * Decompiled function
 * Entry address: 0x507a90
 * Signature: undefined FUN_00507a90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f0000 @ 0x4f0000 | (global)
 * CALLEE: FUN_004e8350 @ 0x4e8350 | (global)
 * CALLEE: FUN_004e9820 @ 0x4e9820 | (global)
 * CALLEE: FUN_004d8f60 @ 0x4d8f60 | (global)
 * CALLEE: FUN_004eb9a0 @ 0x4eb9a0 | (global)
 * CALLEE: FUN_004d9870 @ 0x4d9870 | (global)
 * CALLEE: FUN_004d6cf0 @ 0x4d6cf0 | (global)
 * CALLEE: FUN_00507220 @ 0x507220 | (global)
 * CALLEE: FUN_004d6d60 @ 0x4d6d60 | (global)
 * CALLEE: FUN_004dbeb0 @ 0x4dbeb0 | (global)
 * CALLEE: FUN_004dbe80 @ 0x4dbe80 | (global)
 * CALLEE: FUN_004dbfb0 @ 0x4dbfb0 | (global)
 * CALLEE: FUN_004da320 @ 0x4da320 | (global)
 * CALLEE: FUN_004e7f80 @ 0x4e7f80 | (global)
 * CALLEE: FUN_004d6ca0 @ 0x4d6ca0 | (global)
 * CALLEE: FUN_004dd4a0 @ 0x4dd4a0 | (global)
 * CALLEE: FUN_004dd440 @ 0x4dd440 | (global)
 * CALLEE: FUN_004ec150 @ 0x4ec150 | (global)
 * CALLEE: FUN_00503490 @ 0x503490 | (global)
 * CALLEE: thunk_FUN_005052b8 @ 0x5052b0 | (global)
 * CALLEE: FUN_004e37b0 @ 0x4e37b0 | (global)
 * CALLEE: FUN_004e6e90 @ 0x4e6e90 | (global)
 * CALLEE: FUN_004ef4d0 @ 0x4ef4d0 | (global)
 * CALLEE: FUN_004ef510 @ 0x4ef510 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 */

void FUN_00507a90(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *in_ECX;
  
  FUN_004f0000();
  cVar1 = FUN_004e8350();
  if (cVar1 == '\0') {
    cVar1 = FUN_004d6cf0();
    if (cVar1 == '\0') {
      cVar1 = FUN_004dbeb0();
      if (cVar1 != '\0') {
        FUN_004dbe80();
        cVar1 = FUN_004dbeb0();
        while (cVar1 != '\0') {
          uVar2 = FUN_004d8f60();
          FUN_004dbfb0(uVar2);
          FUN_004d9870();
          cVar1 = FUN_004dbeb0();
        }
      }
    }
    else {
      FUN_00507220(1);
      FUN_004d6d60();
    }
  }
  else {
    FUN_004e9820(0,1);
    cVar1 = FUN_004e8350();
    while (cVar1 != '\0') {
      uVar2 = FUN_004d8f60();
      FUN_004eb9a0(uVar2);
      FUN_004d9870();
      cVar1 = FUN_004e8350();
    }
  }
  FUN_004da320();
  FUN_004e7f80();
  FUN_004d6ca0();
  FUN_004dd4a0(0x24,0,0x3f800000);
  FUN_004dd4a0(0x23,0,0x3f800000);
  FUN_004dd440();
  FUN_004ec150();
  if (*(int *)(in_ECX + 0x1e34) != 0) {
    FUN_00503490();
  }
  thunk_FUN_005052b8();
  FUN_004e37b0();
  FUN_004e6e90();
  FUN_004ef4d0();
  FUN_004f0000();
  FUN_004ef510(1);
  in_ECX[2] = 0xff;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return;
}

