/*
 * Decompiled function
 * Entry address: 0x61bbe0
 * Signature: undefined FUN_0061bbe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_0061ac50 @ 0x61ac50 | (global)
 * TYPE: int * | int
 */

byte FUN_0061bbe0(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  if ((*(byte *)(in_ECX + 3) & 1) != 0) {
    return 1;
  }
  if ((char)in_ECX[0xb] != '\0') {
    if (*(char *)((int)in_ECX + 0x2d) != '\0') {
      in_ECX[9] = DAT_00b7cb84;
      *(undefined1 *)((int)in_ECX + 0x2d) = 0;
    }
    if ((uint)(in_ECX[10] + in_ECX[9]) <= DAT_00b7cb84) {
      (**(code **)(*in_ECX + 0x18))(param_1,0,0);
    }
  }
  if (in_ECX[2] == 0) {
    iVar1 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),in_ECX[5]);
    if (iVar1 == 0) {
      in_ECX[9] = DAT_00b7cb84;
      in_ECX[10] = in_ECX[8];
      *(undefined1 *)(in_ECX + 0xb) = 1;
      FUN_0061ac50(param_1);
    }
  }
  return *(byte *)(in_ECX + 3) & 1;
}

