/*
 * Decompiled function
 * Entry address: 0x1245660
 * Signature: undefined FUN_01245660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012446f0 @ 0x12446f0 | (global)
 * CALLEE: FUN_0113f660 @ 0x113f660 | (global)
 * CALLEE: FUN_012460c0 @ 0x12460c0 | (global)
 * CALLEE: FUN_0113f420 @ 0x113f420 | (global)
 * TYPE: int * | int
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 */

void FUN_01245660(void)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  
  pcVar1 = (char *)FUN_012446f0(*in_ECX);
  if (*pcVar1 == '\0') {
    puVar2 = (undefined4 *)FUN_0113f660(*in_ECX);
    pcVar1 = (char *)FUN_012446f0(*puVar2);
    if (*pcVar1 == '\0') {
      puVar2 = (undefined4 *)FUN_0113f660(*in_ECX);
      iVar3 = FUN_012460c0(*puVar2);
      *in_ECX = iVar3;
    }
    else {
      while( true ) {
        piVar4 = (int *)FUN_0113f420(*in_ECX);
        iVar3 = *piVar4;
        pcVar1 = (char *)FUN_012446f0(iVar3);
        if ((*pcVar1 != '\0') || (piVar4 = (int *)FUN_0113f660(iVar3), *in_ECX != *piVar4)) break;
        *in_ECX = iVar3;
      }
      *in_ECX = iVar3;
    }
  }
  return;
}

