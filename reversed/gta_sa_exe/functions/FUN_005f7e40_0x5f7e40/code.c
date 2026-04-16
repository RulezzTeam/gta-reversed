/*
 * Decompiled function
 * Entry address: 0x5f7e40
 * Signature: undefined FUN_005f7e40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

uint FUN_005f7e40(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_00c09948;
  while ((((&DAT_00c098e0)[iVar2] == '\0' || (param_1 == 0)) || (*piVar1 != param_1))) {
    piVar1 = piVar1 + 0xb5;
    iVar2 = iVar2 + 1;
    if (0xc0afe7 < (int)piVar1) {
      return (uint)piVar1 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

