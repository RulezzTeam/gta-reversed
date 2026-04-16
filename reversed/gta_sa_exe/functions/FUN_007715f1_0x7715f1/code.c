/*
 * Decompiled function
 * Entry address: 0x7715f1
 * Signature: undefined FUN_007715f1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00780e8c @ 0x780e8c | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_007715f1(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *in_ECX;
  uint uVar4;
  undefined4 *puVar5;
  int *piStack_8;
  
  piStack_8 = in_ECX;
  iVar1 = FUN_00780e8c(in_ECX[0x17] << 2,&piStack_8);
  if (-1 < iVar1) {
    uVar2 = (**(code **)(*piStack_8 + 0x10))(piStack_8);
    puVar5 = (undefined4 *)in_ECX[0x16];
    puVar3 = (undefined4 *)(**(code **)(*piStack_8 + 0xc))(piStack_8);
    for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar3 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar3 = puVar3 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    *param_1 = piStack_8;
    iVar1 = 0;
  }
  return iVar1;
}

