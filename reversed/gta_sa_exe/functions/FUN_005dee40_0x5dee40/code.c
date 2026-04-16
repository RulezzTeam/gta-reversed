/*
 * Decompiled function
 * Entry address: 0x5dee40
 * Signature: undefined FUN_005dee40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 */

void FUN_005dee40(int param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 0x748) < DAT_00b7cb84) || (param_3 != '\0')) {
    piVar1 = (int *)(in_ECX + 0x738);
    *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) & 0xfffffff7 | 4;
    if (*piVar1 != 0) {
      FUN_00571a00(piVar1);
    }
    *piVar1 = param_1;
    FUN_00571b70(piVar1);
    *(undefined4 *)(in_ECX + 0x73c) = 0x497423f0;
    *(undefined4 *)(in_ECX + 0x748) = 0;
    if (((*(int *)(in_ECX + 0x530) != 0x32) && (*(int *)(in_ECX + 0x530) != 0x3a)) &&
       ((*(uint *)(in_ECX + 0x46c) & 0x4000000) == 0)) {
      *(uint *)(in_ECX + 0x528) = *(uint *)(in_ECX + 0x528) & 0xfffffffd;
    }
  }
  return;
}

