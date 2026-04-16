/*
 * Decompiled function
 * Entry address: 0x7279b0
 * Signature: undefined FUN_007279b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_007279b0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < param_1) {
    puVar3 = &DAT_00c8046c;
    do {
      puVar3[-1] = *(undefined4 *)(param_2 + iVar4 * 8);
      uVar1 = *(undefined4 *)(param_2 + 4 + iVar4 * 8);
      puVar3[1] = param_3;
      uVar2 = DAT_00c80464;
      *puVar3 = uVar1;
      puVar3[2] = uVar2;
      puVar3[3] = 0;
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 7;
    } while (iVar4 < param_1);
  }
  return;
}

