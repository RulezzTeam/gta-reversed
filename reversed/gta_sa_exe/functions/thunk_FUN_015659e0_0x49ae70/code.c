/*
 * Decompiled function
 * Entry address: 0x49ae70
 * Signature: undefined thunk_FUN_015659e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: FUN_0082244b @ 0x82244b | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 */

undefined4 thunk_FUN_015659e0(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  pcVar1 = (char *)FUN_00536f80(param_1);
  do {
    if (pcVar1 == (char *)0x0) {
      return 0;
    }
    if ((*pcVar1 != '#') && (*pcVar1 != '\0')) {
      iVar2 = _strncmp(pcVar1,"section",7);
      if (iVar2 == 0) {
        iVar3 = iVar3 + 1;
        FUN_0082244b(pcVar1,&DAT_0085a510);
        pcVar1 = (char *)FUN_0082244b(0,&DAT_0085a510);
        if ((iVar3 == 1) && (iVar2 = __stricmp(param_2,pcVar1), iVar2 == 0)) {
          return 1;
        }
      }
      else if ((((*pcVar1 == 'e') && (pcVar1[1] == 'n')) && (pcVar1[2] == 'd')) &&
              (iVar3 = iVar3 + -1, iVar3 < 0)) {
        return 0;
      }
    }
    pcVar1 = (char *)FUN_00536f80(param_1);
  } while( true );
}

