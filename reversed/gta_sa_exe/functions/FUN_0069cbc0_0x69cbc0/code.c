/*
 * Decompiled function
 * Entry address: 0x69cbc0
 * Signature: undefined FUN_0069cbc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

void FUN_0069cbc0(undefined4 param_1)

{
  int *in_ECX;
  
  if ((char)in_ECX[4] == '\0') {
    in_ECX[2] = DAT_00b7cb84;
    in_ECX[3] = 0;
    *(undefined1 *)(in_ECX + 4) = 1;
    if ((char)in_ECX[4] == '\0') {
      return;
    }
  }
  if (*(char *)((int)in_ECX + 0x11) != '\0') {
    in_ECX[2] = DAT_00b7cb84;
    *(undefined1 *)((int)in_ECX + 0x11) = 0;
  }
  if ((uint)(in_ECX[3] + in_ECX[2]) <= DAT_00b7cb84) {
    in_ECX[2] = DAT_00b7cb84;
    in_ECX[3] = 5000;
    *(undefined1 *)(in_ECX + 4) = 1;
    (**(code **)(*in_ECX + 4))(param_1);
  }
  return;
}

