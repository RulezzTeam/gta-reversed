/*
 * Decompiled function
 * Entry address: 0x61f810
 * Signature: undefined FUN_0061f810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_0061f810(char param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 8) == '\0') {
    if ((param_1 != '\0') && (*(char *)(in_ECX + 10) == '\0')) {
      *(int *)(in_ECX + 0x20) = DAT_00b7cb84 - *(int *)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 10) = 1;
    }
    if (param_2 != 0) {
      piVar1 = (int *)(in_ECX + 0x10);
      if (param_2 != *(int *)(in_ECX + 0x10)) {
        if (*(int *)(in_ECX + 0x10) != 0) {
          FUN_00571a00(piVar1);
        }
        *piVar1 = param_2;
        FUN_00571b70(piVar1);
      }
    }
    if (param_3 != (undefined4 *)0x0) {
      *(undefined4 *)(in_ECX + 0x14) = *param_3;
      *(undefined4 *)(in_ECX + 0x18) = param_3[1];
      *(undefined4 *)(in_ECX + 0x1c) = param_3[2];
    }
    return 0;
  }
  return 1;
}

