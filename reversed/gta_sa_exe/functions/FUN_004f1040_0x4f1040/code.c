/*
 * Decompiled function
 * Entry address: 0x4f1040
 * Signature: undefined FUN_004f1040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004eeaa0 @ 0x4eeaa0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_004f1040(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 8);
  if (((piVar1 != (int *)0x0) && (*(char *)(in_ECX + 0x62) != '\0')) &&
     (*(char *)(in_ECX + 0x38) == '\0')) {
    if (*(char *)(in_ECX + 0x61) != '\0') {
      (**(code **)(*piVar1 + 0x3c))(piVar1,0xffffd8f0);
      cVar3 = FUN_004eeaa0(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x34),0xfffffffe,0);
      if (cVar3 == '\0') {
        piVar1 = *(int **)(in_ECX + 8);
        iVar2 = *piVar1;
        uVar4 = FUN_00821b40();
        (**(code **)(iVar2 + 0x3c))(piVar1,uVar4);
      }
    }
    (**(code **)(**(int **)(in_ECX + 8) + 0x30))
              (*(int **)(in_ECX + 8),0,0,*(char *)(in_ECX + 0x44) != '\0');
    *(undefined4 *)(in_ECX + 0x70) = DAT_00b7cb84;
    *(undefined1 *)(in_ECX + 0x62) = 0;
  }
  return;
}

