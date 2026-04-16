/*
 * Decompiled function
 * Entry address: 0x7a3a3f
 * Signature: undefined FUN_007a3a3f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b3be1 @ 0x7b3be1 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007affb1 @ 0x7affb1 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

int FUN_007a3a3f(uint param_1)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  int *piVar5;
  uint uVar6;
  undefined4 uStack_c;
  uint uStack_8;
  
  puVar1 = (uint *)in_ECX[0x26];
  piVar2 = (int *)puVar1[2];
  uVar6 = *puVar1 & 0xffffff;
  piVar5 = (int *)(-(uint)(uVar6 != puVar1[1]) & (uint)(piVar2 + uVar6));
  piVar3 = (int *)(-(uint)(uVar6 * 2 < puVar1[1]) & (uint)(piVar2 + uVar6 * 2));
  iVar4 = FUN_007b3be1(param_1);
  if (-1 < iVar4) {
    param_1 = (uint)*(byte *)(*(int *)(in_ECX[5] + *piVar2 * 4) + 0x51);
    uStack_8 = param_1 | 0xb0000000;
    iVar4 = (**(code **)(*in_ECX + 0x54))(uStack_8,0xf0000);
    if (-1 < iVar4) {
      if (piVar5 != (int *)0x0) {
        iVar4 = (**(code **)(*in_ECX + 100))
                          (*(undefined4 *)(in_ECX[5] + *piVar5 * 4),&uStack_8,&param_1);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (**(code **)(*in_ECX + 0x68))(piVar5,uVar6,0xf0000,&uStack_c);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (**(code **)(*in_ECX + 0x58))(uStack_8,uStack_c,param_1);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      if (piVar3 != (int *)0x0) {
        iVar4 = (**(code **)(*in_ECX + 100))
                          (*(undefined4 *)(in_ECX[5] + *piVar3 * 4),&uStack_8,&param_1);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (**(code **)(*in_ECX + 0x68))(piVar3,uVar6,0xf0000,&uStack_c);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (**(code **)(*in_ECX + 0x58))(uStack_8,uStack_c,param_1);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      iVar4 = (**(code **)(*in_ECX + 0x50))();
      if ((-1 < iVar4) && (iVar4 = FUN_007affb1(), -1 < iVar4)) {
        iVar4 = 0;
      }
    }
  }
  return iVar4;
}

