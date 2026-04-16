/*
 * Decompiled function
 * Entry address: 0x507080
 * Signature: undefined FUN_00507080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004dbe80 @ 0x4dbe80 | (global)
 * CALLEE: FUN_004dbeb0 @ 0x4dbeb0 | (global)
 * CALLEE: FUN_004d8f60 @ 0x4d8f60 | (global)
 * CALLEE: FUN_004dbfb0 @ 0x4dbfb0 | (global)
 * CALLEE: FUN_004d9870 @ 0x4d9870 | (global)
 * CALLEE: FUN_004e9800 @ 0x4e9800 | (global)
 * CALLEE: FUN_004eb3c0 @ 0x4eb3c0 | (global)
 * CALLEE: thunk_FUN_00405b0e @ 0x4f4ed0 | (global)
 * CALLEE: thunk_FUN_004eb557 @ 0x4eb550 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

void FUN_00507080(char param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *in_ECX;
  
  FUN_004dbe80();
  if (param_1 == '\0') {
    if (*in_ECX == '\0') {
      return;
    }
    in_ECX[1] = '\x01';
  }
  else {
    cVar1 = FUN_004dbeb0();
    while (cVar1 != '\0') {
      uVar2 = FUN_004d8f60();
      FUN_004dbfb0(uVar2);
      FUN_004d9870();
      cVar1 = FUN_004dbeb0();
    }
    if (-1 < in_ECX[2]) {
      cVar1 = FUN_004e9800();
      if (cVar1 != '\0') {
        FUN_004eb3c0(in_ECX[2],0,0,0);
      }
      in_ECX[2] = -1;
      *in_ECX = '\0';
      return;
    }
    cVar1 = FUN_004e9800();
    if (cVar1 != '\0') {
      uVar2 = thunk_FUN_00405b0e();
      thunk_FUN_004eb557(uVar2);
      *in_ECX = '\0';
      return;
    }
  }
  *in_ECX = '\0';
  return;
}

