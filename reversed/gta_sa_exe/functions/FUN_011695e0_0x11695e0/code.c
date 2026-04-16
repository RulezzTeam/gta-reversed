/*
 * Decompiled function
 * Entry address: 0x11695e0
 * Signature: undefined FUN_011695e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01169680 @ 0x1169680 | (global)
 * CALLEE: FUN_01134cb0 @ 0x1134cb0 | (global)
 * CALLEE: _strcmp @ 0x115ce50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: char * | char
 * TYPE: int | int
 */

char * FUN_011695e0(undefined4 param_1,undefined1 *param_2)

{
  char *_Str2;
  int iVar1;
  char *pcStack_88;
  undefined1 auStack_84 [128];
  
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  pcStack_88 = (char *)FUN_01169680(param_1,0);
  if (pcStack_88 != (char *)0x0) {
    _Str2 = (char *)FUN_01134cb0(&DAT_01547344,auStack_84,0x80);
    iVar1 = _strcmp(pcStack_88,_Str2);
    if (iVar1 == 0) {
      if (param_2 != (undefined1 *)0x0) {
        *param_2 = 1;
      }
      pcStack_88 = (char *)FUN_01169680(param_1,1);
    }
  }
  return pcStack_88;
}

