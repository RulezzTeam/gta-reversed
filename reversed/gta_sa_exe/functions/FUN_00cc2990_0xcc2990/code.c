/*
 * Decompiled function
 * Entry address: 0xcc2990
 * Signature: undefined FUN_00cc2990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc09f0 @ 0xcc09f0 | (global)
 * CALLEE: FUN_0113f660 @ 0x113f660 | (global)
 * CALLEE: FUN_00cc2620 @ 0xcc2620 | (global)
 * CALLEE: FUN_0113f420 @ 0x113f420 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00cc2990(void)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  
  pcVar1 = (char *)FUN_00cc09f0(*in_ECX);
  if (*pcVar1 == '\0') {
    puVar2 = (undefined4 *)FUN_0113f660(*in_ECX);
    pcVar1 = (char *)FUN_00cc09f0(*puVar2);
    if (*pcVar1 == '\0') {
      puVar2 = (undefined4 *)FUN_0113f660(*in_ECX);
      iVar3 = FUN_00cc2620(*puVar2);
      *in_ECX = iVar3;
    }
    else {
      while( true ) {
        piVar4 = (int *)FUN_0113f420(*in_ECX);
        iVar3 = *piVar4;
        pcVar1 = (char *)FUN_00cc09f0(iVar3);
        if ((*pcVar1 != '\0') || (piVar4 = (int *)FUN_0113f660(iVar3), *in_ECX != *piVar4)) break;
        *in_ECX = iVar3;
      }
      *in_ECX = iVar3;
    }
  }
  return;
}

