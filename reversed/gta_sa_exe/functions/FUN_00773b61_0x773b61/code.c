/*
 * Decompiled function
 * Entry address: 0x773b61
 * Signature: undefined FUN_00773b61(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00766088 @ 0x766088 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_00773b61(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined1 auStack_20 [4];
  uint uStack_1c;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  uint uStack_8;
  
  iStack_14 = 0;
  uStack_8 = 0xffffffff;
  uStack_10 = 0;
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) != 3)) {
    iStack_14 = 0;
  }
  else {
    for (iStack_c = *(int *)(iVar1 + 0x1c); iStack_c != 0; iStack_c = *(int *)(iStack_c + 0xc)) {
      iVar1 = *(int *)(iStack_c + 8);
      if ((((iVar1 != 0) && (*(int *)(iVar1 + 4) == 5)) && (*(int *)(iVar1 + 0x10) == 2)) &&
         (param_1 != 0)) {
        iVar2 = param_1;
        do {
          if (*(int *)(iVar1 + 0x24) == *(int *)(*(int *)(iVar2 + 8) + 0x18)) break;
          iVar2 = *(int *)(iVar2 + 0xc);
        } while (iVar2 != 0);
        if ((iVar2 != 0) && (iVar2 = *(int *)(iVar1 + 0x18), *(int *)(iVar2 + 0x3c) != 0)) {
          uVar4 = 0;
          if ((*(int *)(iVar2 + 0x1c) != 0) &&
             (iVar3 = FUN_00766088(*(undefined4 *)(*(int *)(iVar2 + 0x1c) + 0x18),0,auStack_20),
             uVar4 = uStack_1c, iVar3 < 0)) {
            uVar4 = 0xffffffff;
          }
          if (((((uVar4 & 0xffff0000) == 0) ||
               ((uVar4 & 0xffff0000) == (*(uint *)(in_ECX + 0x10) & 0xffff0000))) &&
              (((uVar4 & 0xffff) == 0 || ((uVar4 & 0xffff) == (*(uint *)(in_ECX + 0x10) & 0xffff))))
              ) && ((uStack_8 == 0xffffffff || (uStack_8 < uVar4)))) {
            uStack_10 = *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x18);
            iStack_14 = iVar2;
            uStack_8 = uVar4;
          }
        }
      }
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = uStack_10;
    }
  }
  return iStack_14;
}

