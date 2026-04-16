/*
 * Decompiled function
 * Entry address: 0x674c30
 * Signature: undefined FUN_00674c30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00669f60 @ 0x669f60 | (global)
 * CALLEE: FUN_00645700 @ 0x645700 | (global)
 * CALLEE: FUN_00674560 @ 0x674560 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_00671cb0 @ 0x671cb0 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 */

int * FUN_00674c30(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  undefined1 auStack_c [12];
  
  iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
  if (iVar2 == 0x2c0) {
LAB_00674d74:
    return (int *)in_ECX[2];
  }
  iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
  if (iVar2 == 0x2cf) goto LAB_00674d74;
  piVar3 = (int *)in_ECX[2];
  if ((*(byte *)(in_ECX + 9) & 2) != 0) {
    iVar2 = (**(code **)(*piVar3 + 0x10))();
    if (iVar2 == 900) {
      *(undefined2 *)(in_ECX + 7) = 0xffff;
      *(undefined2 *)(in_ECX + 6) = 0xffff;
      *(byte *)(in_ECX + 9) = *(byte *)(in_ECX + 9) & 0xfd;
      piVar3 = (int *)(**(code **)(*in_ECX + 0x24))(param_1);
      return piVar3;
    }
  }
  if ((*(byte *)(in_ECX + 9) & 4) != 0) {
    iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
    if (iVar2 == 900) {
      *(byte *)(in_ECX + 9) = *(byte *)(in_ECX + 9) & 0xfb;
      FUN_00669f60(param_1,auStack_c,in_ECX + 7);
      FUN_00645700(auStack_c,0x3f000000,0);
      piVar3 = (int *)in_ECX[2];
      goto LAB_00674d01;
    }
  }
  FUN_00674560(param_1);
  (**(code **)(*in_ECX + 0x30))(param_1);
LAB_00674d01:
  iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))();
  if ((iVar2 == 900) && (*(int *)(in_ECX[2] + 8) = in_ECX[3], in_ECX[3] < 5)) {
    FUN_005effe0(0x2d,0,0x3dcccccd,0,0,0);
  }
  if (0x1e < *(int *)(*(int *)(param_1 + 0x47c) + 0x274)) {
    cVar1 = (**(code **)(*(int *)in_ECX[2] + 0x18))(param_1,1,0);
    if (cVar1 != '\0') {
      piVar3 = (int *)FUN_00671cb0(param_1,0x1a5);
    }
  }
  return piVar3;
}

