/*
 * Decompiled function
 * Entry address: 0x565510
 * Signature: undefined FUN_00565510(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00409721 @ 0x544280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00565510(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_retaddr;
  
  piVar2 = DAT_00b74490;
  iVar5 = DAT_00b74490[2];
  if (iVar5 != 0) {
    iVar3 = iVar5 * 0x7c4;
    do {
      iVar1 = iVar5 + -1;
      iVar5 = iVar5 + -1;
      iVar3 = iVar3 + -0x7c4;
      if (((-1 < *(char *)(iVar1 + piVar2[1])) &&
          (piVar4 = (int *)(*piVar2 + iVar3), piVar4 != (int *)0x0)) && (piVar4 != param_1)) {
        thunk_FUN_00409721(param_1);
        if ((int *)piVar4[0x15a] == param_1) {
          piVar4[0x15a] = 0;
        }
      }
    } while (iVar5 != 0);
  }
  piVar2 = DAT_00b74494;
  iVar5 = DAT_00b74494[2];
  if (iVar5 != 0) {
    iVar3 = iVar5 * 0xa18;
    do {
      iVar1 = iVar5 + -1;
      iVar5 = iVar5 + -1;
      iVar3 = iVar3 + -0xa18;
      if (((-1 < *(char *)(iVar1 + piVar2[1])) &&
          (piVar4 = (int *)(*piVar2 + iVar3), piVar4 != (int *)0x0)) && (piVar4 != param_1)) {
        thunk_FUN_00409721(param_1);
        (**(code **)(*piVar4 + 0xa0))(unaff_retaddr);
      }
    } while (iVar5 != 0);
  }
  piVar2 = DAT_00b7449c;
  iVar5 = DAT_00b7449c[2];
  if (iVar5 != 0) {
    iVar3 = iVar5 * 0x19c;
    do {
      iVar1 = iVar5 + -1;
      iVar5 = iVar5 + -1;
      iVar3 = iVar3 + -0x19c;
      if (((-1 < *(char *)(iVar1 + piVar2[1])) &&
          (piVar4 = (int *)(*piVar2 + iVar3), piVar4 != (int *)0x0)) && (piVar4 != param_1)) {
        thunk_FUN_00409721(param_1);
      }
    } while (iVar5 != 0);
  }
  return;
}

