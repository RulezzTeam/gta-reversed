/*
 * Decompiled function
 * Entry address: 0x637970
 * Signature: undefined FUN_00637970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00630f70 @ 0x630f70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00637970(undefined4 param_1)

{
  int *in_ECX;
  
  if (in_ECX[6] == 0) {
    FUN_00630f70(param_1);
  }
  if ((char)in_ECX[5] != '\0') {
    if (*(char *)((int)in_ECX + 0x15) != '\0') {
      in_ECX[3] = DAT_00b7cb84;
      *(undefined1 *)((int)in_ECX + 0x15) = 0;
    }
    if ((uint)(in_ECX[4] + in_ECX[3]) <= DAT_00b7cb84) {
      (**(code **)(*in_ECX + 0x18))(param_1,0,0);
      return 1;
    }
  }
  return 0;
}

