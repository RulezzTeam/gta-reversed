/*
 * Decompiled function
 * Entry address: 0x148655c
 * Signature: undefined FUN_0148655c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1001119c, 4) | (global)
 * TYPE: char * | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_0148655c(char *param_1,char param_2)

{
  char *pcVar1;
  char *pcStack_8;
  
  pcStack_8 = (char *)0x0;
  if (param_1 == (char *)0x0) {
    pcVar1 = (char *)0x0;
  }
  else {
    for (; (pcVar1 = pcStack_8, *param_1 != '\0' && (pcVar1 = param_1, *param_1 != param_2));
        param_1 = (char *)(*_DAT_1001119c)(param_1)) {
    }
  }
  return pcVar1;
}

