/*
 * Decompiled function
 * Entry address: 0x6110e0
 * Signature: undefined FUN_006110e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 */

bool FUN_006110e0(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == (char *)0x0) {
    return true;
  }
  iVar2 = *(int *)((&DAT_00a9b0c8)[param_1] + 0x28);
  iVar1 = __stricmp(param_2,"COPSIT");
  if (((iVar1 == 0) || (iVar1 = __stricmp(param_2,"COPLOOK"), iVar1 == 0)) ||
     (iVar1 = __stricmp(param_2,"BROWSE"), iVar1 == 0)) {
    return iVar2 == 6;
  }
  if (iVar2 == 6) {
switchD_0061116d_caseD_d:
    return false;
  }
  iVar2 = __stricmp(param_2,"DANCER");
  if (iVar2 == 0) {
    switch(param_1) {
    case 0xc:
    case 0x14:
    case 0x16:
    case 0x28:
    case 0x2e:
    case 0x38:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x5b:
    case 0x5d:
    case 0x62:
    case 0x65:
      goto switchD_0061116d_caseD_c;
    default:
      goto switchD_0061116d_caseD_d;
    }
  }
  iVar2 = __stricmp(param_2,"BARGUY");
  if (((iVar2 == 0) || (iVar2 = __stricmp(param_2,"PEDROUL"), iVar2 == 0)) ||
     ((iVar2 = __stricmp(param_2,"PEDCARD"), iVar2 == 0 ||
      (iVar2 = __stricmp(param_2,"PEDSLOT"), iVar2 == 0)))) {
    switch(param_1) {
    case 0x1b:
    case 0x23:
    case 0x32:
    case 0x45:
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4d:
    case 0x86:
    case 0x87:
    case 0x88:
    case 0x89:
    case 0x8e:
    case 0x99:
    case 0xaa:
    case 0xda:
    case 0xe1:
    case 0xe2:
    case 0xe5:
    case 0xe6:
    case 0xe8:
    case 0xe9:
    case 0xec:
    case 0xef:
      goto switchD_0061116d_caseD_d;
    }
  }
  else {
    iVar2 = __stricmp(param_2,"STRIPW");
    if (iVar2 == 0) {
      switch(param_1) {
      case 0x57:
      case 0xf4:
      case 0xf6:
      case 0x100:
      case 0x101:
        goto switchD_0061116d_caseD_c;
      default:
        goto switchD_0061116d_caseD_d;
      }
    }
    iVar2 = __stricmp(param_2,"STRIPM");
    if (iVar2 == 0) {
      return *(int *)((&DAT_00a9b0c8)[param_1] + 0x28) != 5;
    }
  }
switchD_0061116d_caseD_c:
  return true;
}

