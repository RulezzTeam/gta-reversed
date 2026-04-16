/*
 * Decompiled function
 * Entry address: 0x5b13f0
 * Signature: undefined FUN_005b13f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005619d0 @ 0x5619d0 | (global)
 * CALLEE: thunk_FUN_015629d0 @ 0x40b080 | (global)
 * CALLEE: FUN_00532350 @ 0x532350 | (global)
 * CALLEE: FUN_00407ac0 @ 0x407ac0 | (global)
 * CALLEE: FUN_0053c810 @ 0x53c810 | (global)
 * CALLEE: FUN_005b05a0 @ 0x5b05a0 | (global)
 * CALLEE: FUN_00561a00 @ 0x561a00 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 */

void FUN_005b13f0(char *param_1)

{
  char cVar1;
  int iVar2;
  
  FUN_005619d0();
  DAT_00b5f852 = 1;
  DAT_00b5f854 = 0;
  if (DAT_00bc4005 == '\0') {
    thunk_FUN_015629d0();
  }
  *(undefined4 *)(DAT_00b5f848 + 8) = 0;
  FUN_00532350("ANIM\\CUTS.IMG");
  FUN_00407ac0();
  FUN_0053c810(1);
  iVar2 = (int)s__00bc3f0c - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar2] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  FUN_005b05a0();
  FUN_00561a00();
  return;
}

