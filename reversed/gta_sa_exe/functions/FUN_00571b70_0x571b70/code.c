/*
 * Decompiled function
 * Entry address: 0x571b70
 * Signature: undefined FUN_00571b70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a90 @ 0x571a90 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00571b70(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  piVar2 = DAT_00b74490;
  if ((((*(byte *)(in_ECX + 0x36) & 7) == 1) && ((*(uint *)(in_ECX + 0x1c) & 0x4400000) == 0)) &&
     (*(char *)(in_ECX + 0x2e) == '\0')) {
    return;
  }
  for (puVar3 = *(undefined4 **)(in_ECX + 0x24); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)*puVar3) {
    if (puVar3[1] == param_1) {
      return;
    }
  }
  puVar3 = DAT_00ba1768;
  if (DAT_00ba1768 != (undefined4 *)0x0) goto LAB_00571c97;
  iVar5 = DAT_00b74490[2];
  if (iVar5 == 0) {
LAB_00571c0e:
    piVar2 = DAT_00b74494;
    iVar5 = DAT_00b74494[2];
    if (iVar5 != 0) {
      iVar4 = iVar5 * 0xa18;
      do {
        iVar1 = iVar5 + -1;
        iVar5 = iVar5 + -1;
        iVar4 = iVar4 + -0xa18;
        if (((-1 < *(char *)(iVar1 + piVar2[1])) && (*piVar2 + iVar4 != 0)) &&
           (FUN_00571a90(), puVar3 = DAT_00ba1768, DAT_00ba1768 != (undefined4 *)0x0))
        goto LAB_00571c90;
      } while (iVar5 != 0);
      if (puVar3 != (undefined4 *)0x0) goto LAB_00571c90;
    }
    piVar2 = DAT_00b7449c;
    iVar5 = DAT_00b7449c[2];
    if (iVar5 != 0) {
      iVar4 = iVar5 * 0x19c;
      do {
        iVar1 = iVar5 + -1;
        iVar5 = iVar5 + -1;
        iVar4 = iVar4 + -0x19c;
        if (((-1 < *(char *)(iVar1 + piVar2[1])) && (*piVar2 + iVar4 != 0)) &&
           (FUN_00571a90(), puVar3 = DAT_00ba1768, DAT_00ba1768 != (undefined4 *)0x0)) break;
      } while (iVar5 != 0);
    }
  }
  else {
    iVar4 = iVar5 * 0x7c4;
    do {
      iVar1 = iVar5 + -1;
      iVar5 = iVar5 + -1;
      iVar4 = iVar4 + -0x7c4;
      if (((-1 < *(char *)(iVar1 + piVar2[1])) && (*piVar2 + iVar4 != 0)) &&
         (FUN_00571a90(), puVar3 = DAT_00ba1768, DAT_00ba1768 != (undefined4 *)0x0))
      goto LAB_00571c90;
    } while (iVar5 != 0);
    if (puVar3 == (undefined4 *)0x0) goto LAB_00571c0e;
  }
LAB_00571c90:
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
LAB_00571c97:
  DAT_00ba1768 = (undefined4 *)*puVar3;
  *puVar3 = *(undefined4 *)(in_ECX + 0x24);
  *(undefined4 **)(in_ECX + 0x24) = puVar3;
  puVar3[1] = param_1;
  return;
}

