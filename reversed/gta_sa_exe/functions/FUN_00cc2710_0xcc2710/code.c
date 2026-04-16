/*
 * Decompiled function
 * Entry address: 0xcc2710
 * Signature: undefined FUN_00cc2710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc09f0 @ 0xcc09f0 | (global)
 * CALLEE: FUN_0113f660 @ 0x113f660 | (global)
 * CALLEE: FUN_0113f1c0 @ 0x113f1c0 | (global)
 * CALLEE: FUN_00cc25e0 @ 0xcc25e0 | (global)
 * CALLEE: FUN_0113f420 @ 0x113f420 | (global)
 * TYPE: char * | char
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00cc2710(void)

{
  char *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *in_ECX;
  
  pcVar1 = (char *)FUN_00cc09f0(*in_ECX);
  if (*pcVar1 == '\0') {
    puVar3 = (undefined4 *)FUN_0113f1c0(*in_ECX);
    pcVar1 = (char *)FUN_00cc09f0(*puVar3);
    if (*pcVar1 == '\0') {
      puVar3 = (undefined4 *)FUN_0113f1c0(*in_ECX);
      iVar4 = FUN_00cc25e0(*puVar3);
      *in_ECX = iVar4;
    }
    else {
      while( true ) {
        piVar2 = (int *)FUN_0113f420(*in_ECX);
        iVar4 = *piVar2;
        pcVar1 = (char *)FUN_00cc09f0(iVar4);
        if (*pcVar1 != '\0') break;
        piVar2 = (int *)FUN_0113f1c0(iVar4);
        if (*in_ECX != *piVar2) break;
        *in_ECX = iVar4;
      }
      pcVar1 = (char *)FUN_00cc09f0(iVar4);
      if (*pcVar1 == '\0') {
        *in_ECX = iVar4;
      }
    }
  }
  else {
    piVar2 = (int *)FUN_0113f660(*in_ECX);
    *in_ECX = *piVar2;
  }
  return;
}

