/*
 * Decompiled function
 * Entry address: 0x493000
 * Signature: undefined thunk_FUN_015692c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00483720 @ 0x483720 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: uint | uint
 */

void thunk_FUN_015692c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                       undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                       undefined4 param_9)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  if (DAT_00a94d68 != '\0') {
    uVar3 = 0;
    do {
      if (0x3df < uVar3) break;
      pcVar1 = &DAT_00a94de4 + uVar3;
      uVar3 = uVar3 + 0x7c;
      iVar4 = iVar4 + 1;
    } while (*pcVar1 != '\0');
  }
  iVar5 = iVar4 * 0x7c;
  (&DAT_00a94d69)[iVar5] = 0;
  (&DAT_00a94d6b)[iVar5] = 0x80;
  (&DAT_00a94d68)[iVar5] = 1;
  (&DAT_00a94d6a)[iVar5] = 1;
  (&DAT_00a94d70)[iVar4 * 0x1f] = param_1;
  (&DAT_00a94d74)[iVar4 * 0x1f] = param_2;
  (&DAT_00a94d78)[iVar4 * 0x1f] = param_3;
  (&DAT_00a94d7c)[iVar4 * 0x1f] = param_5;
  (&DAT_00a94d80)[iVar4 * 0x1f] = param_6;
  (&DAT_00a94d84)[iVar4 * 0x1f] = param_7;
  (&DAT_00a94d8c)[iVar4 * 0x1f] = param_9;
  (&DAT_00a94d88)[iVar4 * 0x1f] = param_8;
  (&DAT_00a94d90)[iVar4 * 0x1f] = 0;
  (&DAT_00a94d94)[iVar4 * 0x1f] = 0;
  (&DAT_00a94d98)[iVar4 * 0x1f] = 0;
  (&DAT_00a94d9c)[iVar4 * 0x1f] = 0;
  (&DAT_00a94da0)[iVar4 * 0x1f] = 0;
  (&DAT_00a94da4)[iVar4 * 0x1f] = 0;
  (&DAT_00a94da8)[iVar4 * 0x1f] = 0;
  if ((&DAT_00a94db0)[iVar4 * 0x1f] != 0) {
    FUN_00571a00(&DAT_00a94db0 + iVar4 * 0x1f);
  }
  (&DAT_00a94db0)[iVar4 * 0x1f] = 0;
  piVar2 = &DAT_00a94dac + iVar4 * 0x1f;
  if ((&DAT_00a94dac)[iVar4 * 0x1f] != 0) {
    FUN_00571a00(piVar2);
  }
  *piVar2 = param_4;
  if (param_4 != 0) {
    FUN_00571b70(piVar2);
  }
  if ((&DAT_00a94db4)[iVar4 * 0x1f] != 0) {
    FUN_00571a00(&DAT_00a94db4 + iVar4 * 0x1f);
  }
  (&DAT_00a94db4)[iVar4 * 0x1f] = 0;
  if ((&DAT_00a94db8)[iVar4 * 0x1f] != 0) {
    FUN_00571a00(&DAT_00a94db8 + iVar4 * 0x1f);
  }
  (&DAT_00a94db8)[iVar4 * 0x1f] = 0;
  if ((&DAT_00a94dbc)[iVar4 * 0x1f] != 0) {
    FUN_00571a00(&DAT_00a94dbc + iVar4 * 0x1f);
  }
  DAT_00a90830 = DAT_00a90830 + 1;
  (&DAT_00a94dbc)[iVar4 * 0x1f] = 0;
  FUN_00483720(iVar4,2);
  return;
}

