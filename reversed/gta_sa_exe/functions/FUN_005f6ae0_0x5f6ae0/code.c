/*
 * Decompiled function
 * Entry address: 0x5f6ae0
 * Signature: undefined FUN_005f6ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00600b50 @ 0x600b50 | (global)
 * TYPE: char | char
 * TYPE: int * | int
 * TYPE: undefined * | undefined
 */

void FUN_005f6ae0(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined *in_ECX;
  
  *(int *)(in_ECX + param_2 * 4 + 4) = param_1;
  FUN_00571b70(in_ECX + param_2 * 4 + 4);
  if ((in_ECX != &DAT_00c09928) && (param_1 != 0)) {
    piVar2 = &DAT_00c0992c;
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while ((int)piVar2 < 0xc09948);
  }
  cVar1 = FUN_005df8f0();
  if (cVar1 == '\0') {
    FUN_00600b50(0);
  }
  return;
}

