/*
 * Decompiled function
 * Entry address: 0x5efca0
 * Signature: undefined FUN_005efca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006f9f60 @ 0x6f9f60 | (global)
 * CALLEE: FUN_004af460 @ 0x4af460 | (global)
 * CALLEE: FUN_005ebd70 @ 0x5ebd70 | (global)
 * CALLEE: FUN_005ef980 @ 0x5ef980 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

undefined4 FUN_005efca0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  iVar2 = FUN_006f9f60(param_2);
  if ((iVar2 < 0) && (cVar1 = FUN_004af460(param_3,param_2), cVar1 == '\0')) {
    return 0;
  }
  cVar1 = FUN_005ebd70(param_1,param_2,param_3);
  if ((cVar1 == '\0') && (*(char *)(param_2 + 0xc) == '\x03')) {
    switch(*(undefined1 *)(param_2 + 0x34)) {
    case 0:
      iVar2 = in_ECX + 0x10;
      break;
    case 1:
      uVar3 = FUN_005ef980(param_1,param_2,param_3,param_4);
      return uVar3;
    case 2:
      uVar3 = FUN_005ef980(param_1,param_2,param_3,param_4,in_ECX + 0x20);
      return uVar3;
    case 3:
      uVar3 = FUN_005ef980(param_1,param_2,param_3,param_4,in_ECX + 0x30);
      return uVar3;
    case 4:
      iVar2 = in_ECX + 0x40;
      break;
    case 5:
      uVar3 = FUN_005ef980(param_1,param_2,param_3,param_4,in_ECX + 0x50);
      return uVar3;
    case 6:
      uVar3 = FUN_005ef980(param_1,param_2,param_3,param_4,in_ECX + 0x60);
      return uVar3;
    case 7:
      iVar2 = in_ECX + 0x70;
      break;
    case 8:
      uVar3 = FUN_005ef980(param_1,param_2,param_3,param_4,in_ECX + 0x80);
      return uVar3;
    case 9:
      uVar3 = FUN_005ef980(param_1,param_2,param_3,param_4,in_ECX + 0x90);
      return uVar3;
    default:
      goto switchD_005efcfe_default;
    }
    uVar3 = FUN_005ef980(param_1,param_2,param_3,param_4,iVar2);
    return uVar3;
  }
switchD_005efcfe_default:
  return 0;
}

