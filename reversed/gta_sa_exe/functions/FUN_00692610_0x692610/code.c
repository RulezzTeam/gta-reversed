/*
 * Decompiled function
 * Entry address: 0x692610
 * Signature: undefined FUN_00692610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_00692610(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  
  cVar2 = FUN_005df8f0();
  if ((cVar2 == '\0') || (*(int *)(param_1 + 0x534) < 6)) {
    uVar1 = *(undefined4 *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1);
    uVar3 = FUN_005e6580();
    piVar4 = (int *)FUN_00743c60(uVar1,uVar3);
    if ((*piVar4 == 0) ||
       (((*piVar4 == 5 || (*(int *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1) == 0x29))
        || (((uint)piVar4[6] >> 0xd & 1) != 0)))) {
      return 1;
    }
  }
  return 0;
}

