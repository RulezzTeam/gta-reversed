/*
 * Decompiled function
 * Entry address: 0x4b1db0
 * Signature: undefined FUN_004b1db0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

bool FUN_004b1db0(int param_1)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_005df8f0();
  if (((((cVar2 == '\0') && ((*(uint *)(param_1 + 0x478) & 0x20000) != 0)) &&
       ((*(uint *)(param_1 + 0x46c) & 0x100) != 0)) &&
      ((*(char *)(param_1 + 0x484) != '\x02' ||
       ((*(int *)(param_1 + 0x58c) != 0 && (*(int *)(*(int *)(param_1 + 0x58c) + 0x590) != 5))))))
     && ((iVar1 = *(int *)(*(int *)(param_1 + 0x58c) + 0x590), iVar1 != 9 && (iVar1 != 2)))) {
    cVar2 = FUN_005e0170();
    return cVar2 != '\0';
  }
  return false;
}

