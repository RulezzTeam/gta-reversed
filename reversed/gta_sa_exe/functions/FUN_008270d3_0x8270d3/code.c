/*
 * Decompiled function
 * Entry address: 0x8270d3
 * Signature: undefined FUN_008270d3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

int FUN_008270d3(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int *in_ECX;
  
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX + in_EAX;
  if (-1 < iVar1) {
    iVar2 = iVar2 + *(int *)(*(int *)(iVar1 + in_EAX) + in_ECX[2]) + iVar1;
  }
  return iVar2;
}

