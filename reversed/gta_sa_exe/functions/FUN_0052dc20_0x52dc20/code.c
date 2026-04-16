/*
 * Decompiled function
 * Entry address: 0x52dc20
 * Signature: undefined FUN_0052dc20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * TYPE: int | int
 */

void FUN_0052dc20(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = FUN_0053fb70(param_2), iVar1 != 0)) {
    switch(param_1) {
    case 5:
      *(undefined2 *)(iVar1 + 0xb2) = 0;
      break;
    case 6:
      *(undefined2 *)(iVar1 + 0xb6) = 0;
      break;
    case 7:
      *(undefined2 *)(iVar1 + 0xb0) = 0;
      break;
    case 8:
      *(undefined2 *)(iVar1 + 0xb4) = 0;
      break;
    case 9:
      *(undefined2 *)(iVar1 + 0xc2) = 0;
      break;
    case 10:
      *(undefined2 *)(iVar1 + 0xcc) = 0;
      break;
    case 0xb:
      *(undefined2 *)(iVar1 + 0xce) = 0;
      break;
    case 0xc:
      if (param_2 == 1) {
        *(undefined2 *)(iVar1 + 0xc0) = 0;
      }
      break;
    case 0xd:
      *(undefined2 *)(iVar1 + 0xb8) = 0;
      break;
    case 0xe:
      *(undefined2 *)(iVar1 + 0xbe) = 0;
      break;
    case 0xf:
      *(undefined2 *)(iVar1 + 0xba) = 0;
      break;
    case 0x10:
      *(undefined2 *)(iVar1 + 0xbc) = 0;
    }
    if ((DAT_00c9214c != 0x3427) || (DAT_00c92150 != 0x1190)) {
      switch(param_1) {
      case 1:
        goto switchD_0052dce4_caseD_2;
      case 2:
        goto switchD_0052dce4_caseD_3;
      case 3:
        goto switchD_0052dce4_caseD_4;
      case 4:
        goto switchD_0052dce4_caseD_1;
      default:
        goto LAB_0052dd29;
      }
    }
    switch(param_1) {
    case 1:
switchD_0052dce4_caseD_1:
      *(undefined2 *)(iVar1 + 0xc6) = 0;
      return;
    case 2:
switchD_0052dce4_caseD_2:
      *(undefined2 *)(iVar1 + 0xca) = 0;
      break;
    case 3:
switchD_0052dce4_caseD_3:
      *(undefined2 *)(iVar1 + 200) = 0;
      return;
    case 4:
switchD_0052dce4_caseD_4:
      *(undefined2 *)(iVar1 + 0xc4) = 0;
      return;
    }
  }
LAB_0052dd29:
  return;
}

