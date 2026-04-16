/*
 * Decompiled function
 * Entry address: 0x4e95e0
 * Signature: undefined FUN_004e95e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Removing unreachable block (ram,0x004e9698) */

int FUN_004e95e0(char param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = (int)param_1;
  iVar6 = *(int *)(param_2 + iVar4 * 8);
  if (iVar6 == 0x782) {
    return -1;
  }
  iVar6 = *(int *)(param_2 + 4 + iVar4 * 8) - iVar6;
  iVar7 = iVar6 + 1;
  iVar6 = FUN_004d9c10(0,iVar6);
  _param_1 = 0;
  if (iVar7 < 1) {
    return -1;
  }
  iVar5 = (*(int *)(&DAT_008c8cb4 + iVar4 * 8) - *(int *)(&DAT_008c8cb0 + iVar4 * 8)) + -1;
  do {
    iVar1 = (_param_1 + iVar6) % iVar7 + *(int *)(param_2 + iVar4 * 8);
    iVar2 = 0;
    while( true ) {
      iVar3 = 0xf;
      if (iVar5 < 0x10) {
        iVar3 = iVar5;
      }
      if (iVar3 <= iVar2) {
        return iVar1;
      }
      if (iVar1 == (&DAT_00b61d78)[iVar4 * 0xf + iVar2]) break;
      iVar2 = iVar2 + 1;
    }
    _param_1 = _param_1 + 1;
    if (iVar7 <= _param_1) {
      return -1;
    }
  } while( true );
}

