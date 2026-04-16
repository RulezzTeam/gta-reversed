/*
 * Decompiled function
 * Entry address: 0x644360
 * Signature: undefined FUN_00644360(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_0040228c @ 0x642510 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: char | char
 */

undefined4 FUN_00644360(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 unaff_retaddr;
  
  if (*(char *)(in_ECX + 0x1c) != '\0') {
    if (*(char *)(in_ECX + 0x1d) != '\0') {
      *(uint *)(in_ECX + 0x14) = DAT_00b7cb84;
      *(undefined1 *)(in_ECX + 0x1d) = 0;
    }
    if ((uint)(*(int *)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14)) <= DAT_00b7cb84) {
      iVar3 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
      if ((iVar3 == 0x2c5) && (piVar1 = *(int **)(in_ECX + 0xc), piVar1 != (int *)0x0)) {
        if (piVar1[0x118] == 0) {
          uVar4 = thunk_FUN_0040228c(0x2c2,param_1);
          return uVar4;
        }
        cVar2 = (**(code **)(*piVar1 + 0xe4))(0);
        if (cVar2 == '\0') {
          cVar2 = (**(code **)(**(int **)(in_ECX + 0xc) + 0xe8))(unaff_retaddr);
          if (cVar2 == '\0') {
            uVar4 = *(undefined4 *)(in_ECX + 8);
            FUN_005effe0(0x15b,0,0x3f800000,0,0,0);
            return uVar4;
          }
        }
        uVar4 = thunk_FUN_0040228c(0x2c2,unaff_retaddr);
        return uVar4;
      }
    }
  }
  iVar3 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar3 == 0x2c5) {
    uVar4 = *(undefined4 *)(in_ECX + 8);
    FUN_005effe0(0xe3,0,0x3f800000,0,0,0);
    return uVar4;
  }
  return *(undefined4 *)(in_ECX + 8);
}

