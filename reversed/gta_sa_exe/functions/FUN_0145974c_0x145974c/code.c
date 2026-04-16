/*
 * Decompiled function
 * Entry address: 0x145974c
 * Signature: undefined FUN_0145974c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146382c @ 0x146382c | (global)
 * CALLEE: FUN_0145849c @ 0x145849c | (global)
 * CALLEE: FUN_014680bf @ 0x14680bf | (global)
 * CALLEE: _fgets @ 0x1468d82 | (global)
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: _fclose @ 0x1467fdc | (global)
 * CALLEE: FUN_0145c14c @ 0x145c14c | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: FILE * | FILE
 */

undefined4 FUN_0145974c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  size_t sVar3;
  undefined4 uStack_210;
  char acStack_20c [516];
  FILE *pFStack_8;
  
  uVar1 = FUN_0146382c(param_2);
  FUN_0145849c(uStack_210,param_1,0x41dac8,uVar1);
  pFStack_8 = (FILE *)FUN_014680bf(param_2,0x41dad0);
  if (pFStack_8 == (FILE *)0x0) {
    uVar1 = FUN_0145c14c(0x41dadc);
    FUN_0145849c(uStack_210,param_1,uVar1);
    uVar1 = 0;
  }
  else {
    while( true ) {
      pcVar2 = _fgets(acStack_20c,0x200,pFStack_8);
      if (pcVar2 == (char *)0x0) break;
      sVar3 = _strlen(acStack_20c);
      if (acStack_20c[sVar3 - 1] == '\n') {
        sVar3 = _strlen(acStack_20c);
        acStack_20c[sVar3 - 1] = '\0';
      }
      FUN_0145849c(uStack_210,param_1,0x41dad4,acStack_20c);
    }
    _fclose(pFStack_8);
    uVar1 = 1;
  }
  return uVar1;
}

