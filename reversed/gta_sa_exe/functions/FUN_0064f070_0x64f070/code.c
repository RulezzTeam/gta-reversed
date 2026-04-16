/*
 * Decompiled function
 * Entry address: 0x64f070
 * Signature: undefined FUN_0064f070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0064f070(int param_1,undefined4 param_2)

{
  if ((*(int *)(param_1 + 0x590) != 9) &&
     ((*(uint *)(*(int *)(param_1 + 900) + 0xcc) >> 9 & 1) == 0)) {
    switch(param_2) {
    case 8:
      goto switchD_0064f0a1_caseD_8;
    case 9:
      return *(undefined4 *)(param_1 + 0x46c);
    case 10:
switchD_0064f0a1_caseD_a:
      return *(undefined4 *)(param_1 + 0x460);
    case 0xb:
      return *(undefined4 *)(param_1 + 0x468);
    default:
      goto switchD_0064f0a1_default;
    }
  }
  switch(param_2) {
  case 8:
  case 10:
  case 0x12:
    goto switchD_0064f0a1_caseD_a;
  case 9:
  case 0xb:
switchD_0064f0a1_caseD_8:
    return *(undefined4 *)(param_1 + 0x464);
  default:
switchD_0064f0a1_default:
    return 0;
  }
}

