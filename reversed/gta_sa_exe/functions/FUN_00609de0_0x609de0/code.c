/*
 * Decompiled function
 * Entry address: 0x609de0
 * Signature: undefined FUN_00609de0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f7f40 @ 0x5f7f40 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: float10 | float10
 */

float10 FUN_00609de0(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  float10 fVar4;
  float fStack_4;
  
  fStack_4 = 0.1;
  bVar1 = *(byte *)(param_1 + 0x36) & 7;
  if (bVar1 == 2) {
    return (float10)0.1;
  }
  if (bVar1 == 3) {
    if (*(char *)(param_1 + 0x484) == '\x02') {
      fStack_4 = 0.25;
    }
    if (*(int *)(param_1 + 0x598) == 8) {
      fStack_4 = 0.06;
    }
    cVar2 = FUN_005f7f40();
    if (cVar2 != '\0') {
      fStack_4 = 0.05;
    }
    iVar3 = FUN_00681740(1000);
    if ((iVar3 == 0) && (iVar3 = FUN_00681740(0x44d), iVar3 == 0)) {
      fVar4 = (float10)fStack_4;
    }
    else {
      fVar4 = (float10)0.8;
    }
    if ((*(uint *)(param_1 + 0x470) & 0x20000000) == 0) {
      return fVar4;
    }
    return (float10)1.0;
  }
  if (((bVar1 == 4) && (*(char *)(param_1 + 0x13c) != '\x02')) &&
     (*(char *)(param_1 + 0x13c) != '\x06')) {
    return (float10)0.0;
  }
  return (float10)0.1;
}

