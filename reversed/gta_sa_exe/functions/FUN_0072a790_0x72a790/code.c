/*
 * Decompiled function
 * Entry address: 0x72a790
 * Signature: undefined FUN_0072a790(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0072a640 @ 0x72a640 | (global)
 * TYPE: char * | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0072a790(void)

{
  char *pcVar1;
  undefined1 auStack_c [12];
  
  FUN_0056e010(auStack_c,0xffffffff);
  FUN_0072a640(auStack_c);
  switch(DAT_00c81314) {
  default:
    pcVar1 = &DAT_008d5eb0;
    break;
  case 1:
    pcVar1 = &DAT_008d5ef0;
    break;
  case 2:
    pcVar1 = &DAT_008d5f30;
    break;
  case 3:
    pcVar1 = &DAT_008d5f70;
    break;
  case 4:
    pcVar1 = &DAT_008d5fb0;
  }
  DAT_00c81318 = 0xffff;
  _DAT_00c81320 = (short)*pcVar1;
  _DAT_00c8131c = (short)*pcVar1;
  return;
}

