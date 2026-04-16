/*
 * Decompiled function
 * Entry address: 0x12461a0
 * Signature: undefined FUN_012461a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012446f0 @ 0x12446f0 | (global)
 * CALLEE: FUN_0113f660 @ 0x113f660 | (global)
 * CALLEE: FUN_0113f1c0 @ 0x113f1c0 | (global)
 * CALLEE: FUN_01246080 @ 0x1246080 | (global)
 * CALLEE: FUN_0113f420 @ 0x113f420 | (global)
 * TYPE: int * | int
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 */

void FUN_012461a0(void)

{
  char *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *in_ECX;
  
  pcVar1 = (char *)FUN_012446f0(*in_ECX);
  if (*pcVar1 == '\0') {
    puVar3 = (undefined4 *)FUN_0113f1c0(*in_ECX);
    pcVar1 = (char *)FUN_012446f0(*puVar3);
    if (*pcVar1 == '\0') {
      puVar3 = (undefined4 *)FUN_0113f1c0(*in_ECX);
      iVar4 = FUN_01246080(*puVar3);
      *in_ECX = iVar4;
    }
    else {
      while( true ) {
        piVar2 = (int *)FUN_0113f420(*in_ECX);
        iVar4 = *piVar2;
        pcVar1 = (char *)FUN_012446f0(iVar4);
        if (*pcVar1 != '\0') break;
        piVar2 = (int *)FUN_0113f1c0(iVar4);
        if (*in_ECX != *piVar2) break;
        *in_ECX = iVar4;
      }
      pcVar1 = (char *)FUN_012446f0(iVar4);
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

