/*
 * Decompiled function
 * Entry address: 0x600600
 * Signature: undefined FUN_00600600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 */

void FUN_00600600(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = in_ECX + 0x30;
  do {
    if (*(int *)(in_ECX + iVar4 * 4) == -1) {
      iVar2 = 0;
      do {
        if (*(char *)(in_ECX + 0x18 + iVar4 * 4 + iVar2) != '\0') goto LAB_0060069b;
        iVar2 = iVar2 + 1;
      } while (iVar2 < 4);
      iVar2 = 0;
      while (*(char *)(iVar3 + iVar2) == '\0') {
        iVar2 = iVar2 + 1;
        if (1 < iVar2) {
          if (iVar4 != -1) {
            *(undefined4 *)(in_ECX + iVar4 * 4) = param_1;
            uVar1 = FUN_00821b40();
            *(undefined1 *)(in_ECX + 0x18 + iVar4 * 4) = uVar1;
            uVar1 = FUN_00821b40();
            *(undefined1 *)(in_ECX + 0x19 + iVar4 * 4) = uVar1;
            uVar1 = FUN_00821b40();
            *(undefined1 *)(in_ECX + 0x1a + iVar4 * 4) = uVar1;
            uVar1 = FUN_00821b40();
            *(undefined1 *)(in_ECX + 0x1b + iVar4 * 4) = uVar1;
            *(bool *)(in_ECX + 0x30 + iVar4 * 2) = *param_3 != 0;
            *(bool *)(in_ECX + 0x31 + iVar4 * 2) = param_3[1] != 0;
          }
          return;
        }
      }
    }
LAB_0060069b:
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 2;
    if (5 < iVar4) {
      return;
    }
  } while( true );
}

