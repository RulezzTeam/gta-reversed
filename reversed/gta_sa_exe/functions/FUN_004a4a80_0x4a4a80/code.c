/*
 * Decompiled function
 * Entry address: 0x4a4a80
 * Signature: undefined FUN_004a4a80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_004a4a80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 *param_6)

{
  int *piVar1;
  int *in_ECX;
  int iVar2;
  
  *param_6 = 0xff;
  param_6[1] = 0xff;
  param_6[2] = 0xff;
  param_6[3] = 0xff;
  *(undefined4 *)(param_6 + 0xc) = 0x3dcccccd;
  *(undefined4 *)(param_6 + 0x10) = 0x3dcccccd;
  *(undefined4 *)(param_6 + 8) = 0;
  *(undefined4 *)(param_6 + 0x14) = 0;
  *(undefined4 *)(param_6 + 0x18) = 0;
  *(undefined4 *)(param_6 + 0x1c) = 0x3f000000;
  *(undefined4 *)(param_6 + 0x20) = 0xbf000000;
  *(undefined4 *)(param_6 + 0x24) = 0x3f000000;
  *(undefined4 *)(param_6 + 0x28) = 0xbf000000;
  param_6[0x36] = 0;
  param_6[0x37] = 0;
  param_6[0x78] = 0;
  param_6[0x34] = 0;
  *(undefined4 *)(param_6 + 0x2c) = 0;
  param_6[0x79] = 0;
  param_6[0x7a] = 0;
  param_6[0x7b] = 0xff;
  iVar2 = (int)*(char *)((int)in_ECX + 9);
  if (iVar2 < *in_ECX) {
    do {
      piVar1 = *(int **)(in_ECX[1] + iVar2 * 4);
      if ((*(ushort *)(piVar1 + 1) & 0xc000) != 0) {
        (**(code **)(*piVar1 + 8))(param_1,param_2,param_3,param_4,param_5,param_6);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *in_ECX);
  }
  return;
}

