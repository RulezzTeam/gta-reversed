/*
 * Decompiled function
 * Entry address: 0x4cad9d
 * Signature: undefined FUN_004cad9d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004caae0 @ 0x4caae0 | (global)
 * CALLEE: FUN_004ca5a0 @ 0x4ca5a0 | (global)
 * TYPE: int | int
 */

undefined4 FUN_004cad9d(void)

{
  int in_EAX;
  int iVar1;
  int in_ECX;
  
  switch(*(undefined1 *)(in_ECX + 0x20)) {
  case 0:
  case 4:
    switch(*(undefined1 *)(in_EAX + 0x20)) {
    case 0:
    case 2:
    case 4:
    case 5:
      goto switchD_004cadc6_caseD_2;
    case 1:
      goto switchD_004cadc6_caseD_1;
    default:
      goto switchD_004cadc6_caseD_3;
    }
  default:
    goto switchD_004cadc6_caseD_1;
  case 2:
  case 5:
    break;
  }
  switch(*(undefined1 *)(in_EAX + 0x20)) {
  case 0:
  case 4:
  case 5:
    FUN_004ca5a0();
    break;
  case 1:
    goto switchD_004cadc6_caseD_1;
  case 2:
switchD_004cadc6_caseD_2:
    iVar1 = FUN_004caae0();
    if (iVar1 == 0) {
switchD_004cadc6_caseD_1:
      return 0;
    }
  }
switchD_004cadc6_caseD_3:
  return 1;
}

