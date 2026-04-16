/*
 * Decompiled function
 * Entry address: 0x7887fd
 * Signature: undefined FUN_007887fd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007887a3 @ 0x7887a3 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

int FUN_007887fd(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  
  iVar2 = FUN_007887a3(param_1,param_2,param_4);
  uVar4 = 0;
  if (-1 < iVar2) {
    if (*(int *)(in_ECX + 0xc) != 0) {
      do {
        iVar2 = *(int *)(*(int *)(in_ECX + 0x18) + uVar4 * 4);
        uVar3 = 0;
        if ((*(int *)(iVar2 + 0x24) == 0) && (*(int *)(iVar2 + 0x14) != 0)) {
          do {
            iVar1 = *(int *)(*(int *)(in_ECX + 0x18) +
                            *(int *)(*(int *)(iVar2 + 0x18) + uVar3 * 4) * 4);
            if (param_4 == *(int *)(iVar2 + 0x30)) {
              if (*(int *)(iVar1 + 0x24) != 0) {
                *param_3 = *param_3 + -0x10000;
              }
            }
            else if (param_4 == *(int *)(iVar1 + 0x30)) {
              *param_3 = *param_3 + 0x10000;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(iVar2 + 0x14));
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(in_ECX + 0xc));
    }
    iVar2 = 0;
  }
  return iVar2;
}

