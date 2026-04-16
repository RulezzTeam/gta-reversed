/*
 * Decompiled function
 * Entry address: 0x7a0837
 * Signature: undefined FUN_007a0837(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_007a0837(int param_1,uint param_2,uint param_3,int param_4,int param_5,undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uStack_8;
  
  uStack_8 = 0;
  *param_6 = 0;
  for (; param_2 < param_3; param_2 = param_2 + 1) {
    iVar1 = *(int *)(param_1 + param_2 * 4);
    uVar4 = 0;
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
      do {
        iVar2 = *(int *)(*(int *)(iVar1 + 8) + uVar4 * 4);
        iVar3 = *(int *)(*(int *)(in_ECX + 0x14) + iVar2 * 4);
        if ((iVar2 == param_4) || (*(int *)(iVar3 + 0x24) == param_4)) {
          *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(param_5 + 8);
          *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_5 + 0xc);
          *param_6 = 1;
          uStack_8 = param_2;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(iVar1 + 4));
    }
  }
  return uStack_8;
}

