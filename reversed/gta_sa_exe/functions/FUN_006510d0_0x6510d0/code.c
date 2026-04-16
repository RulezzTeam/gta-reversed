/*
 * Decompiled function
 * Entry address: 0x6510d0
 * Signature: undefined FUN_006510d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00463830 @ 0x463830 | (global)
 * CALLEE: FUN_006d5400 @ 0x6d5400 | (global)
 * CALLEE: FUN_006d2370 @ 0x6d2370 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00601bc0 @ 0x601bc0 | (global)
 * CALLEE: FUN_005f7f40 @ 0x5f7f40 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f7db0 @ 0x5f7db0 | (global)
 * CALLEE: FUN_006d1d90 @ 0x6d1d90 | (global)
 * CALLEE: FUN_006d1dd0 @ 0x6d1dd0 | (global)
 * CALLEE: FUN_006509b0 @ 0x6509b0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_006510d0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if ((((*(int *)(param_1 + 0x594) != 4) && (*(int *)(param_1 + 0x594) != 3)) &&
      ((*(int *)(param_1 + 0x590) == 0 || (*(int *)(param_1 + 0x590) == 9)))) &&
     (((((*(char *)(param_1 + 0x4a4) == '\x01' || (*(char *)(param_1 + 0x4a4) == '\x03')) ||
        (*(int *)(param_2 + 0x58c) == param_1)) &&
       ((cVar1 = FUN_00463830(param_1), cVar1 == '\0' && (cVar1 = FUN_006d5400(), cVar1 != '\0'))))
      && (cVar1 = FUN_006d2370(), cVar1 == '\0')))) {
    if (*(int *)(param_1 + 0x460) != 0) {
      if (*(char *)(*(int *)(param_1 + 0x460) + 0x484) == '\x02') {
        return 0;
      }
      cVar1 = FUN_005df8f0();
      if (cVar1 != '\0') {
        return 0;
      }
      cVar1 = FUN_00601bc0(*(undefined4 *)(param_1 + 0x460));
      if (cVar1 != '\0') {
        return 0;
      }
      cVar1 = FUN_005f7f40(param_2,*(undefined4 *)(param_1 + 0x460));
      if (cVar1 != '\0') {
        return 0;
      }
    }
    iVar2 = FUN_005f7e80(param_2);
    if ((iVar2 != 0) && (cVar1 = FUN_005f7db0(param_1), cVar1 != '\0')) {
      return 0;
    }
    if ((((*(int *)(param_1 + 0x490) == 0) && (600.0 < *(float *)(param_1 + 0x4c0))) &&
        (cVar1 = FUN_006d1d90(), cVar1 == '\0')) &&
       ((cVar1 = FUN_006d1dd0(), cVar1 == '\0' && (cVar1 = FUN_006509b0(param_1), cVar1 != '\0'))))
    {
      return 1;
    }
  }
  return 0;
}

