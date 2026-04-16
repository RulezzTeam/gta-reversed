/*
 * Decompiled function
 * Entry address: 0x1462a7c
 * Signature: undefined FUN_01462a7c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01461adc @ 0x1461adc | (global)
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: ? @ (const, 0x9090d6eb, 4) | (global)
 * CALLEE: FUN_0146824c @ 0x146824c | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: void * | void
 */

int FUN_01462a7c(void *param_1,void *param_2,void *param_3)

{
  int in_ECX;
  undefined1 auStack_448 [4];
  int iStack_444;
  char cStack_43d;
  undefined1 auStack_43c [8];
  int iStack_434;
  undefined1 auStack_38 [6];
  char cStack_32;
  char cStack_31;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [4];
  undefined1 *puStack_c;
  int iStack_8;
  
  iStack_444 = 1;
  iStack_8 = FUN_01461adc(*(undefined4 *)(in_ECX + 0x130));
  if (iStack_8 == 0) {
    iStack_444 = 1;
  }
  else {
    _memset(auStack_38,0,8);
    cStack_43d = (*(code *)0x9090d6eb)(iStack_8,0x41018,0,0,auStack_38,8,auStack_448,0);
    if (cStack_43d != '\0') {
      _memset(auStack_43c,0,0x400);
      cStack_43d = (*(code *)0x9090d6eb)(iStack_8,0x4100c,0,0,auStack_43c,0x400,auStack_448,0);
      if (cStack_43d != '\0') {
        for (puStack_c = auStack_43c + iStack_434;
            (puStack_c[1] != cStack_32 || (puStack_c[2] != cStack_31));
            puStack_c = auStack_43c + *(int *)(puStack_c + 8)) {
          if (*(int *)(puStack_c + 8) == 0) goto LAB_01462bce;
        }
        iStack_444 = 0;
        FUN_0146824c(auStack_30,puStack_c + 0xc,0x24);
      }
    }
LAB_01462bce:
    if (iStack_444 == 0) {
      _memset(param_1,0,9);
      _memset(param_2,0,0x11);
      _memset(param_3,0,5);
      FUN_0146824c(param_1,auStack_28,8);
      FUN_0146824c(param_2,auStack_20,0x10);
      FUN_0146824c(param_3,auStack_10,4);
    }
  }
  return iStack_444;
}

