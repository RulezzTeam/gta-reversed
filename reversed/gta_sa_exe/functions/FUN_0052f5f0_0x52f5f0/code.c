/*
 * Decompiled function
 * Entry address: 0x52f5f0
 * Signature: undefined FUN_0052f5f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: bool | bool
 */

void FUN_0052f5f0(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  iVar3 = 0;
  iVar4 = 1;
  iVar5 = param_1 * 4;
  do {
    iVar1 = *(int *)(in_ECX + 0xb74 + param_1 * 0x20);
    bVar2 = false;
    if (*(int *)(in_ECX + 0xb8c + param_1 * 0x20) != iVar4 &&
        (*(int *)(in_ECX + 0xb84 + param_1 * 0x20) != iVar4 &&
        (*(int *)(in_ECX + 0xb7c + param_1 * 0x20) != iVar4 && iVar1 != iVar4))) {
      if ((iVar4 < iVar1) && (iVar1 != 0)) {
        bVar2 = true;
        iVar3 = 0;
      }
      iVar1 = *(int *)(in_ECX + 0xb7c + param_1 * 0x20);
      if ((iVar4 < iVar1) && (iVar1 != 0)) {
        if (bVar2) {
          if (*(int *)(in_ECX + 0xb74 + (iVar5 + iVar3) * 8) <= iVar1) goto LAB_0052f672;
        }
        else {
          bVar2 = true;
        }
        iVar3 = 1;
      }
LAB_0052f672:
      iVar1 = *(int *)(in_ECX + 0xb84 + param_1 * 0x20);
      if ((iVar4 < iVar1) && (iVar1 != 0)) {
        if (bVar2) {
          if (*(int *)(in_ECX + 0xb74 + (iVar5 + iVar3) * 8) <= iVar1) goto LAB_0052f69a;
        }
        else {
          bVar2 = true;
        }
        iVar3 = 2;
      }
LAB_0052f69a:
      iVar1 = *(int *)(in_ECX + 0xb8c + param_1 * 0x20);
      if ((iVar4 < iVar1) && (iVar1 != 0)) {
        if (bVar2) {
          if (iVar1 < *(int *)(in_ECX + 0xb74 + (iVar5 + iVar3) * 8)) {
            iVar3 = 3;
          }
          goto LAB_0052f6be;
        }
        iVar3 = 3;
      }
      else {
LAB_0052f6be:
        if (!bVar2) goto LAB_0052f6cc;
      }
      *(int *)(in_ECX + 0xb74 + (iVar5 + iVar3) * 8) = iVar4;
    }
LAB_0052f6cc:
    iVar4 = iVar4 + 1;
    if (4 < iVar4) {
      return;
    }
  } while( true );
}

