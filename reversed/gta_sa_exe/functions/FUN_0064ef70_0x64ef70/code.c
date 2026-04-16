/*
 * Decompiled function
 * Entry address: 0x64ef70
 * Signature: undefined FUN_0064ef70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 */

undefined1 FUN_0064ef70(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  
  uVar2 = 0;
  if ((*(int *)(param_1 + 0x590) == 9) ||
     ((*(uint *)(*(int *)(param_1 + 900) + 0xcc) >> 9 & 1) != 0)) {
    switch(param_2) {
    case 8:
    case 10:
    case 0x12:
switchD_0064efb7_caseD_a:
      iVar3 = *(int *)(param_1 + 0x460);
      break;
    case 9:
    case 0xb:
switchD_0064efb7_caseD_8:
      iVar3 = *(int *)(param_1 + 0x464);
      break;
    default:
      goto switchD_0064efb7_default;
    }
  }
  else {
    cVar1 = *(char *)(*(int *)(param_1 + 900) + 0xde);
    if ((cVar1 == '\x0f') || (cVar1 == '\x10')) {
      if (param_2 == 8) {
        return 0;
      }
      if (param_2 != 10) {
        return 0;
      }
      iVar3 = *(int *)(param_1 + 0x460);
    }
    else {
      switch(param_2) {
      case 8:
        goto switchD_0064efb7_caseD_8;
      case 9:
        iVar3 = *(int *)(param_1 + 0x46c);
        break;
      case 10:
        goto switchD_0064efb7_caseD_a;
      case 0xb:
        iVar3 = *(int *)(param_1 + 0x468);
        break;
      default:
        goto switchD_0064efb7_default;
      }
    }
  }
  if (iVar3 != 0) {
    uVar2 = 1;
  }
switchD_0064efb7_default:
  return uVar2;
}

