/*
 * Decompiled function
 * Entry address: 0x6fe060
 * Signature: undefined FUN_006fe060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: FUN_006fe020 @ 0x6fe020 | (global)
 * CALLEE: FUN_006fde50 @ 0x6fde50 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

int * FUN_006fe060(int *param_1,undefined4 param_2)

{
  char *_Str2;
  int iVar1;
  
  if ((*param_1 != 0) && (_Str2 = (char *)(*param_1 + 0x10), _Str2 != (char *)0x0)) {
    iVar1 = __stricmp("carplate",_Str2);
    if (iVar1 == 0) {
      DAT_00c3ef7c = param_1;
      FUN_006fe020(param_1,param_2,DAT_00c3ef80);
      return param_1;
    }
    iVar1 = __stricmp("carpback",_Str2);
    if (iVar1 == 0) {
      FUN_006fde50(param_1,DAT_00c3ef80);
    }
  }
  return param_1;
}

