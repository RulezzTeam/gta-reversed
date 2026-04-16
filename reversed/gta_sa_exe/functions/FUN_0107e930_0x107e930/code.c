/*
 * Decompiled function
 * Entry address: 0x107e930
 * Signature: undefined FUN_0107e930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01134db0 @ 0x1134db0 | (global)
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: FUN_0115c9b8 @ 0x115c9b8 | (global)
 * CALLEE: ? @ (ram, 0x1557836, 4) | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: FUN_0115b470 @ 0x115b470 | (global)
 * CALLEE: _fclose @ 0x115c668 | (global)
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined4 | undefined4
 * TYPE: FILE * | FILE
 */

undefined4 FUN_0107e930(int param_1)

{
  undefined4 uVar1;
  size_t sVar2;
  char acStack_10c [260];
  FILE *pFStack_8;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_01134db0(&DAT_0153ddd0);
    FUN_0115b460(param_1,uVar1);
    pFStack_8 = (FILE *)FUN_0115c9b8(param_1,&DAT_0153dde8);
    if (pFStack_8 == (FILE *)0x0) {
      (*DAT_01557836)(0x100,acStack_10c);
      sVar2 = _strlen(acStack_10c);
      if (acStack_10c[sVar2 - 1] != '\\') {
        FUN_0115b470(acStack_10c,&DAT_0153ddec);
      }
      FUN_0115b470(acStack_10c,s_AnalysisLog_sr0_0153ddf0);
      FUN_0115b460(param_1,acStack_10c);
      pFStack_8 = (FILE *)FUN_0115c9b8(param_1,&DAT_0153de00);
    }
    if (pFStack_8 == (FILE *)0x0) {
      uVar1 = 0;
    }
    else {
      _fclose(pFStack_8);
      uVar1 = 1;
    }
  }
  return uVar1;
}

