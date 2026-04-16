/*
 * Decompiled function
 * Entry address: 0x5b3680
 * Signature: undefined FUN_005b3680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strrchr @ 0x821490 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_0053ded0 @ 0x53ded0 | (global)
 * TYPE: char * | char
 */

void FUN_005b3680(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = _strrchr(param_1,0x5c);
  if (pcVar1 != (char *)0x0) {
    param_1 = pcVar1 + 1;
  }
  FUN_00821bb5(s__00b71670,"Loading %s",param_1);
  FUN_0053ded0("Loading the Game",s__00b71670,0);
  return;
}

