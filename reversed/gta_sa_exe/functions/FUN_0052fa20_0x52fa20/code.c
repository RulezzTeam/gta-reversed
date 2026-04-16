/*
 * Decompiled function
 * Entry address: 0x52fa20
 * Signature: undefined FUN_0052fa20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_0052fa20(int param_1,int param_2,int param_3)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xd30 + param_2 * 8) == param_1) {
    *(undefined2 *)(param_3 + 0x26) = 0xff;
  }
  if (*(int *)(in_ECX + 0xcf0 + param_2 * 8) == param_1) {
    *(undefined2 *)(param_3 + 0x1c) = 0xff;
  }
  if (*(int *)(in_ECX + 0xd70 + param_2 * 8) == param_1) {
    *(undefined2 *)(param_3 + 8) = 0xff;
  }
  if (*(int *)(in_ECX + 0xbd0 + param_2 * 8) == param_1) {
    *(undefined2 *)(param_3 + 10) = 0xff;
  }
  if (*(int *)(in_ECX + 0xbb0 + param_2 * 8) == param_1) {
    *(undefined2 *)(param_3 + 0xe) = 0xff;
  }
  if (*(int *)(in_ECX + 0xd10 + param_2 * 8) == param_1) {
    *(undefined2 *)(param_3 + 0x20) = 0xff;
  }
  if (*(int *)(in_ECX + 0xd50 + param_2 * 8) == param_1) {
    *(undefined2 *)(param_3 + 0x24) = 0xff;
  }
  if ((DAT_00ba6818 == '\x01') && (*(int *)(in_ECX + 0x10f0 + param_2 * 8) == param_1)) {
    *(undefined2 *)(param_3 + 8) = 0xff;
  }
  return;
}

