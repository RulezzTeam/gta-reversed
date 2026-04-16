/*
 * Decompiled function
 * Entry address: 0x5b1ab0
 * Signature: undefined FUN_005b1ab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005b1ab0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_00bc4058 == '\0') {
    DAT_00bc4058 = '\x01';
    iVar3 = 0;
    do {
      uVar1 = FUN_0053cf30(*(undefined4 *)((int)&PTR_s_cscopcarla92_008d0f68 + iVar3));
      *(undefined4 *)((int)&DAT_00bc4040 + iVar3) = uVar1;
      iVar3 = iVar3 + 4;
    } while (iVar3 < 0x18);
  }
  piVar2 = &DAT_00bc4040;
  do {
    if (*(int *)((&DAT_00a9b0c8)[param_1] + 4) == *piVar2) {
      FUN_00749b70(param_2,FUN_005b1a90,0);
      return;
    }
    piVar2 = piVar2 + 1;
  } while ((int)piVar2 < 0xbc4058);
  return;
}

