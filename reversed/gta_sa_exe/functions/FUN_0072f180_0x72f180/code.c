/*
 * Decompiled function
 * Entry address: 0x72f180
 * Signature: undefined FUN_0072f180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072ed80 @ 0x72ed80 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_0072f180(int param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  
  *in_ECX = param_1;
  param_1 = param_1 + param_2 + -0x10;
  in_ECX[1] = param_1;
  in_ECX[0x10] = 0;
  *(undefined1 *)(in_ECX + 0xf) = 1;
  in_ECX[0x11] = -1;
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined2 *)(in_ECX[1] + 6) = 0xffff;
  *(undefined4 *)in_ECX[1] = 0;
  *(int *)(in_ECX[1] + 0xc) = *in_ECX;
  *(int *)*in_ECX = param_2 + -0x20;
  *(undefined1 *)(*in_ECX + 4) = 0;
  *(undefined4 *)(*in_ECX + 0xc) = 0;
  in_ECX[0xd] = (int)(in_ECX + 2);
  in_ECX[8] = 0x7fffffff;
  in_ECX[6] = (int)(in_ECX + 8);
  iVar2 = *in_ECX;
  *(int *)(iVar2 + 0x10) = in_ECX[6];
  *(int *)(in_ECX[6] + 0x14) = iVar2;
  *(int **)(iVar2 + 0x14) = in_ECX + 2;
  in_ECX[6] = iVar2;
  if (param_3 != '\0') {
    in_ECX[0xe] = 0;
    iVar2 = FUN_0072ed80(0xf00);
    in_ECX[0xe] = iVar2;
    iVar4 = 0xb4;
    iVar2 = 0x20;
    do {
      iVar3 = in_ECX[0xe] + iVar4 + -0xb4;
      *(int *)(iVar3 + 0x10) = iVar3 + 0x18;
      *(int *)(iVar3 + 0x2c) = iVar3;
      *(undefined4 *)(iVar3 + 0x34) = 0;
      *(undefined4 *)(iVar3 + 0x38) = 0;
      *(int *)(iVar3 + 0x30) = iVar2 + -0x10;
      iVar3 = iVar4 + -0x78 + in_ECX[0xe];
      *(int *)(iVar3 + 0x30) = iVar2;
      *(int *)(iVar3 + 0x2c) = iVar3;
      *(undefined4 *)(iVar3 + 0x34) = 0;
      *(undefined4 *)(iVar3 + 0x38) = 0;
      *(int *)(iVar3 + 0x10) = iVar3 + 0x18;
      iVar3 = iVar4 + -0x3c + in_ECX[0xe];
      *(int *)(iVar3 + 0x10) = iVar3 + 0x18;
      *(int *)(iVar3 + 0x2c) = iVar3;
      *(undefined4 *)(iVar3 + 0x34) = 0;
      *(undefined4 *)(iVar3 + 0x38) = 0;
      *(int *)(iVar3 + 0x30) = iVar2 + 0x10;
      iVar3 = in_ECX[0xe] + iVar4;
      *(int *)(iVar3 + 0x10) = iVar3 + 0x18;
      *(int *)(iVar3 + 0x2c) = iVar3;
      *(undefined4 *)(iVar3 + 0x34) = 0;
      *(undefined4 *)(iVar3 + 0x38) = 0;
      *(int *)(iVar3 + 0x30) = iVar2 + 0x20;
      iVar3 = iVar4 + 0x3c + in_ECX[0xe];
      *(int *)(iVar3 + 0x10) = iVar3 + 0x18;
      *(int *)(iVar3 + 0x2c) = iVar3;
      *(undefined4 *)(iVar3 + 0x34) = 0;
      *(undefined4 *)(iVar3 + 0x38) = 0;
      *(int *)(iVar3 + 0x30) = iVar2 + 0x30;
      iVar3 = iVar4 + 0x78 + in_ECX[0xe];
      *(int *)(iVar3 + 0x10) = iVar3 + 0x18;
      *(int *)(iVar3 + 0x2c) = iVar3;
      *(undefined4 *)(iVar3 + 0x34) = 0;
      *(undefined4 *)(iVar3 + 0x38) = 0;
      *(int *)(iVar3 + 0x30) = iVar2 + 0x40;
      iVar3 = iVar4 + 0xb4 + in_ECX[0xe];
      *(int *)(iVar3 + 0x10) = iVar3 + 0x18;
      *(int *)(iVar3 + 0x30) = iVar2 + 0x50;
      *(int *)(iVar3 + 0x2c) = iVar3;
      *(undefined4 *)(iVar3 + 0x34) = 0;
      *(undefined4 *)(iVar3 + 0x38) = 0;
      iVar1 = iVar4 + 0xf0 + in_ECX[0xe];
      *(int *)(iVar1 + 0x10) = iVar1 + 0x18;
      iVar3 = iVar2 + 0x60;
      iVar2 = iVar2 + 0x80;
      iVar4 = iVar4 + 0x1e0;
      *(int *)(iVar1 + 0x2c) = iVar1;
      *(int *)(iVar1 + 0x30) = iVar3;
      *(undefined4 *)(iVar1 + 0x34) = 0;
      *(undefined4 *)(iVar1 + 0x38) = 0;
    } while (iVar2 < 0x420);
  }
  return;
}

