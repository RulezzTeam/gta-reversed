/*
 * Decompiled function
 * Entry address: 0x5dedc0
 * Signature: undefined FUN_005dedc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_005dedc0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 0x748) < DAT_00b7cb84) || (param_3 != '\0')) {
    piVar1 = (int *)(in_ECX + 0x738);
    *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) & 0xfffffff7 | 4;
    *(undefined4 *)(in_ECX + 0x73c) = param_1;
    if (*piVar1 != 0) {
      FUN_00571a00(piVar1);
    }
    *piVar1 = 0;
    *(undefined4 *)(in_ECX + 0x748) = 0;
    if (((*(int *)(in_ECX + 0x530) != 0x32) && (*(int *)(in_ECX + 0x530) != 0x3a)) &&
       ((*(uint *)(in_ECX + 0x46c) & 0x4000000) == 0)) {
      *(uint *)(in_ECX + 0x528) = *(uint *)(in_ECX + 0x528) & 0xfffffffd;
    }
  }
  return;
}

