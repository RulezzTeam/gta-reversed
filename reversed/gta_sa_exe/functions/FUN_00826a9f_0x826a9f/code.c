/*
 * Decompiled function
 * Entry address: 0x826a9f
 * Signature: undefined FUN_00826a9f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00825d50 @ 0x825d50 | (global)
 * CALLEE: _isdigit @ 0x822789 | (global)
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: int | int
 */

void FUN_00826a9f(char *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = FUN_00825d50((int)*param_1);
  bVar4 = iVar3 == 0x65;
  while (!bVar4) {
    param_1 = param_1 + 1;
    iVar3 = _isdigit((int)*param_1);
    bVar4 = iVar3 == 0;
  }
  cVar2 = *param_1;
  *param_1 = DAT_008e37d4;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}

