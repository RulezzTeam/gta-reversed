/*
 * Decompiled function
 * Entry address: 0x6feca0
 * Signature: undefined FUN_006feca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007fb230 @ 0x7fb230 | (global)
 * CALLEE: FUN_007fb020 @ 0x7fb020 | (global)
 * CALLEE: FUN_006feb70 @ 0x6feb70 | (global)
 * CALLEE: FUN_007f37c0 @ 0x7f37c0 | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: FUN_007f38a0 @ 0x7f38a0 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: char[12] | char[12
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc3ef84 | DAT_00c3ef84 | read | type:— | value:../../data/globals/DAT_00c3ef84/code.c | xrefs:../../data/globals/DAT_00c3ef84/references.md
 */

int FUN_006feca0(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char acStack_c [12];
  
  iVar2 = FUN_007fb230(param_2 * 8,0x10,0x20,0x504);
  if (iVar2 != 0) {
    if (*DAT_00c3ef84 != 0) {
      cVar1 = FUN_006feb70(param_1,param_2,*DAT_00c3ef84,0,iVar2);
      if ((cVar1 != '\0') && (iVar3 = FUN_007f37c0(iVar2), iVar3 != 0)) {
        acStack_c[1] = '\0';
        acStack_c[2] = '\0';
        acStack_c[3] = '\0';
        acStack_c[4] = '\0';
        acStack_c[5] = '\0';
        acStack_c[6] = '\0';
        acStack_c[7] = '\0';
        acStack_c[8] = '\0';
        acStack_c[0] = '\0';
        acStack_c[9] = '\0';
        acStack_c[10] = '\0';
        _strncpy(acStack_c,param_1,10);
        FUN_007f38a0(iVar3,acStack_c);
        *(undefined1 *)(iVar3 + 0x50) = 2;
        return iVar3;
      }
      FUN_007fb020(iVar2);
      return 0;
    }
    FUN_007fb020(iVar2);
  }
  return 0;
}

