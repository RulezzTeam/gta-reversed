/*
 * Decompiled function
 * Entry address: 0x7aab77
 * Signature: undefined FUN_007aab77(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b3cdc @ 0x7b3cdc | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

int FUN_007aab77(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  
  iVar2 = FUN_007b3cdc(param_1 | param_2);
  if (-1 < iVar2) {
    if ((((param_1 | param_2) & 0x2000) != 0) && (0x1ff < (*(uint *)(in_ECX + 0x30) & 0xffff))) {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + param_3 * 4);
      iVar1 = *(int *)(iVar2 + 0xc);
      uVar3 = *(uint *)(iVar2 + 8) & 0x7ff;
      uVar4 = uVar3 | 0xb0000000;
      if (iVar1 != 0) {
        if (iVar1 == 1) {
          uVar4 = uVar3 | 0xb0550000;
        }
        else if (iVar1 == 2) {
          uVar4 = uVar3 | 0xb0aa0000;
        }
        else if (iVar1 == 3) {
          uVar4 = uVar3 | 0xb0ff0000;
        }
      }
      FUN_007b3cdc(uVar4);
    }
    iVar2 = 0;
  }
  return iVar2;
}

