/*
 * Decompiled function
 * Entry address: 0x145c20c
 * Signature: undefined FUN_0145c20c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145c14c @ 0x145c14c | (global)
 * CALLEE: ? @ (const, 0xdec9de22, 4) | (global)
 * CALLEE: _sprintf @ 0x1467f22 | (global)
 * CALLEE: ? @ (const, 0xd85b03d9, 4) | (global)
 * CALLEE: ? @ (const, 0x5e22d85f, 4) | (global)
 * CALLEE: ? @ (const, 0x7240774, 4) | (global)
 * CALLEE: ? @ (const, 0x7d9c9de, 4) | (global)
 * CALLEE: FUN_0145c1cc @ 0x145c1cc | (global)
 * CALLEE: FUN_0145c47c @ 0x145c47c | (global)
 * CALLEE: FUN_0145c1ec @ 0x145c1ec | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

void FUN_0145c20c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *_Format;
  int iVar3;
  int in_ECX;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  int iStack_108;
  char acStack_104 [256];
  
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(int *)(in_ECX + 0x1c) = param_2;
  *(int *)(in_ECX + 0x20) = param_2 + -4;
  uVar2 = FUN_0145c14c(&DAT_0041de34);
  uVar2 = (*(code *)0xdec9de22)(0,0,5000,uVar2);
  *(undefined4 *)(in_ECX + 0x24) = uVar2;
  uVar2 = FUN_0145c14c(&LAB_0041de44);
  uVar2 = (*(code *)0xdec9de22)(0,0,5000,uVar2);
  *(undefined4 *)(in_ECX + 0x28) = uVar2;
  for (iStack_10c = 0; iStack_10c < 4; iStack_10c = iStack_10c + 1) {
    _Format = (char *)FUN_0145c14c(&DAT_0041de5c,param_1,iStack_10c);
    _sprintf(acStack_104,_Format);
    uVar2 = (*(code *)0xd85b03d9)(0,0,acStack_104);
    *(undefined4 *)(in_ECX + 8 + iStack_10c * 4) = uVar2;
  }
  uVar2 = (*(code *)0x5e22d85f)(0xffffffff,0,0x8000004,0,param_2,param_1);
  *(undefined4 *)(in_ECX + 4) = uVar2;
  iStack_108 = (*(code *)0x7240774)();
  uVar2 = (*(code *)0x7d9c9de)(*(undefined4 *)(in_ECX + 4),0xf001f,0,0,0);
  *(undefined4 *)(in_ECX + 0x18) = uVar2;
  if (iStack_108 != 0xb7) {
    FUN_0145c1cc(8);
    uStack_114 = 0;
    uStack_110 = 0;
    FUN_0145c47c(0,&uStack_114,8);
  }
  iVar1 = *(int *)(in_ECX + 0x1c);
  iVar3 = FUN_0145c1ec();
  *(int *)(in_ECX + 0x20) = (iVar1 + -4) - iVar3;
  return;
}

