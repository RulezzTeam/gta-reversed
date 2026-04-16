/*
 * Decompiled function
 * Entry address: 0x4e4760
 * Signature: undefined FUN_004e4760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 */

int FUN_004e4760(undefined2 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d9c10(0,1);
  switch(param_1) {
  case 0:
    goto switchD_004e4776_caseD_0;
  case 1:
    return iVar1 + 2;
  case 2:
    return iVar1 + 4;
  case 3:
    return iVar1 + 6;
  case 4:
    return iVar1 + 8;
  default:
    iVar1 = iVar1 + 10;
switchD_004e4776_caseD_0:
    return iVar1;
  case 6:
    return iVar1 + 0xc;
  case 7:
    return iVar1 + 0xe;
  case 8:
    return iVar1 + 0x10;
  case 9:
    return iVar1 + 0x12;
  }
}

