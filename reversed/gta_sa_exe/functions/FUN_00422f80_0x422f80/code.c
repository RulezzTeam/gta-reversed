/*
 * Decompiled function
 * Entry address: 0x422f80
 * Signature: undefined FUN_00422f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00422e10 @ 0x422e10 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: float | float
 */

float10 FUN_00422f80(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  float fStack_8;
  float fStack_4;
  
  fStack_8 = 0.0;
  puVar2 = &DAT_008a5b2c;
  do {
    cVar1 = FUN_00422e10(param_1,*puVar2,param_2,&fStack_4);
    if (cVar1 != '\0') {
      if (puVar2 == &DAT_008a5b2c) {
        return (float10)100000.0;
      }
      if (fStack_8 <= fStack_4) {
        fStack_8 = fStack_4;
      }
    }
    puVar2 = puVar2 + 1;
  } while ((int)puVar2 < 0x8a5b44);
  return (float10)fStack_8;
}

