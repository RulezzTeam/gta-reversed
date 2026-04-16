/*
 * Decompiled function
 * Entry address: 0x6042b0
 * Signature: undefined FUN_006042b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: bool | bool
 */

void FUN_006042b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x47c) + 0xb4);
  bVar3 = false;
  iVar5 = 0;
  if (param_3 < 1) {
    return;
  }
LAB_006042e0:
  if (bVar3) {
    return;
  }
  iVar2 = *(int *)(in_ECX + 0xc034 + *(int *)(param_2 + iVar5 * 4) * 4);
  iVar5 = iVar5 + 1;
  if (iVar1 == -2) {
    bVar3 = false;
    iVar4 = 0;
    do {
      if (*(int *)(iVar2 * 0x3c + 0xd4ec + in_ECX + iVar4 * 4) != 200) goto LAB_00604387;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 6);
  }
  else if (iVar1 == -1) {
    if (*(char *)(param_1 + 0x484) == '\x02') {
      bVar3 = false;
      iVar4 = 0;
      do {
        if (*(int *)(iVar2 * 0x3c + 0xcb50 + in_ECX + iVar4 * 4) != 200) goto LAB_00604387;
        iVar4 = iVar4 + 1;
      } while (iVar4 < 6);
    }
    else {
      bVar3 = false;
      iVar4 = 0;
      do {
        if (*(int *)(iVar2 * 0x3c + 0xc1b4 + in_ECX + iVar4 * 4) != 200) goto LAB_00604387;
        iVar4 = iVar4 + 1;
      } while (iVar4 < 6);
    }
  }
  else {
    bVar3 = false;
    iVar4 = 0;
    do {
      if (*(int *)((iVar1 * 0x29 + iVar2) * 0x3c + 4 + in_ECX + iVar4 * 4) != 200)
      goto LAB_00604387;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 6);
  }
  goto LAB_00604389;
LAB_00604387:
  bVar3 = true;
LAB_00604389:
  if (param_3 <= iVar5) {
    return;
  }
  goto LAB_006042e0;
}

