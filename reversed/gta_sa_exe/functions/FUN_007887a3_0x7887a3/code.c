/*
 * Decompiled function
 * Entry address: 0x7887a3
 * Signature: undefined FUN_007887a3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007887a3 @ 0x7887a3 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

int FUN_007887a3(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  if (param_3 != *(int *)(param_1 + 0x30)) {
    *(int *)(param_1 + 0x30) = param_3;
    *param_2 = *param_2 + 1;
    uVar2 = 0;
    if (*(int *)(param_1 + 0x14) != 0) {
      do {
        iVar1 = FUN_007887a3(*(undefined4 *)
                              (*(int *)(in_ECX + 0x18) +
                              *(int *)(*(int *)(param_1 + 0x18) + uVar2 * 4) * 4),param_2,param_3);
        if (iVar1 < 0) {
          return iVar1;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + 0x14));
    }
  }
  return 0;
}

