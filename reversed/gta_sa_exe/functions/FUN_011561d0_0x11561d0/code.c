/*
 * Decompiled function
 * Entry address: 0x11561d0
 * Signature: undefined FUN_011561d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: FUN_0115b470 @ 0x115b470 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: FUN_011563e0 @ 0x11563e0 | (global)
 * CALLEE: FUN_01156440 @ 0x1156440 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: char | char
 */

float10 FUN_011561d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  size_t sVar2;
  size_t sVar3;
  uint uStack_418;
  int iStack_410;
  char acStack_40c [512];
  char acStack_20c [512];
  int iStack_c;
  int iStack_8;
  
  FUN_0115b460(acStack_40c,param_1);
  FUN_0115b470(acStack_40c,param_2);
  FUN_0115b460(acStack_20c,param_3);
  FUN_0115b470(acStack_20c,param_4);
  iStack_410 = 0;
  iStack_c = 0;
  while( true ) {
    sVar2 = _strlen(acStack_40c);
    if ((int)sVar2 <= iStack_c) break;
    cVar1 = FUN_011563e0(acStack_40c[iStack_c]);
    if (cVar1 != '\0') {
      acStack_40c[iStack_410] = cVar1;
      iStack_410 = iStack_410 + 1;
    }
    iStack_c = iStack_c + 1;
  }
  acStack_40c[iStack_410] = '\0';
  iStack_410 = 0;
  iStack_c = 0;
  while( true ) {
    sVar2 = _strlen(acStack_20c);
    if ((int)sVar2 <= iStack_c) break;
    cVar1 = FUN_011563e0(acStack_20c[iStack_c]);
    if (cVar1 != '\0') {
      acStack_20c[iStack_410] = cVar1;
      iStack_410 = iStack_410 + 1;
    }
    iStack_c = iStack_c + 1;
  }
  acStack_20c[iStack_410] = '\0';
  iStack_8 = FUN_01156440(acStack_40c,acStack_20c);
  sVar2 = _strlen(acStack_40c);
  sVar3 = _strlen(acStack_20c);
  if (sVar2 < sVar3) {
    uStack_418 = _strlen(acStack_40c);
  }
  else {
    uStack_418 = _strlen(acStack_20c);
  }
  return (float10)iStack_8 / (float10)uStack_418;
}

