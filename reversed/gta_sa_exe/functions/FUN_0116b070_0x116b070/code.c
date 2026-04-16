/*
 * Decompiled function
 * Entry address: 0x116b070
 * Signature: undefined FUN_0116b070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01134db0 @ 0x1134db0 | (global)
 * CALLEE: ? @ (ram, 0x1557676, 4) | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: ? @ (ram, 0x1557742, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557732, 4) | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: ? @ (ram, 0x155772e, 4) | (global)
 * CALLEE: FUN_0116b030 @ 0x116b030 | (global)
 * CALLEE: FUN_0116b2e0 @ 0x116b2e0 | (global)
 * CALLEE: FUN_0116b050 @ 0x116b050 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_0116b070(undefined4 param_1,int param_2)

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
  uVar2 = FUN_01134db0(&DAT_01548570);
  uVar2 = (*DAT_01557676)(0,0,5000,uVar2);
  *(undefined4 *)(in_ECX + 0x24) = uVar2;
  uVar2 = FUN_01134db0(&DAT_01548580);
  uVar2 = (*DAT_01557676)(0,0,5000,uVar2);
  *(undefined4 *)(in_ECX + 0x28) = uVar2;
  for (iStack_10c = 0; iStack_10c < 4; iStack_10c = iStack_10c + 1) {
    _Format = (char *)FUN_01134db0(&DAT_01548598,param_1,iStack_10c);
    _sprintf(acStack_104,_Format);
    uVar2 = (*DAT_01557742)(0,0,acStack_104);
    *(undefined4 *)(in_ECX + 8 + iStack_10c * 4) = uVar2;
  }
  uVar2 = (*DAT_01557732)(0xffffffff,0,0x8000004,0,param_2,param_1);
  *(undefined4 *)(in_ECX + 4) = uVar2;
  iStack_108 = (*DAT_0155764e)();
  uVar2 = (*DAT_0155772e)(*(undefined4 *)(in_ECX + 4),0xf001f,0,0,0);
  *(undefined4 *)(in_ECX + 0x18) = uVar2;
  if (iStack_108 != 0xb7) {
    FUN_0116b030(8);
    uStack_114 = 0;
    uStack_110 = 0;
    FUN_0116b2e0(0,&uStack_114,8);
  }
  iVar1 = *(int *)(in_ECX + 0x1c);
  iVar3 = FUN_0116b050();
  *(int *)(in_ECX + 0x20) = (iVar1 + -4) - iVar3;
  return;
}

