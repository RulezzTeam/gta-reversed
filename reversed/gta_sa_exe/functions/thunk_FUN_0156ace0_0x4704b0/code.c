/*
 * Decompiled function
 * Entry address: 0x4704b0
 * Signature: undefined thunk_FUN_0156ace0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ushort * | ushort
 */

void thunk_FUN_0156ace0(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  ushort *puVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = -1;
  puVar2 = (ushort *)(in_ECX + 8);
  do {
    if (((*(int *)(puVar2 + -4) == param_1) && (*puVar2 == param_2)) &&
       (*(int *)(puVar2 + -2) == param_3)) {
      return;
    }
    if (*puVar2 == 0) {
      iVar4 = iVar3;
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 6;
  } while (iVar3 < 0x4b);
  if (iVar4 != -1) {
    piVar1 = (int *)(in_ECX + iVar4 * 0xc);
    *piVar1 = param_1;
    *(undefined2 *)(piVar1 + 2) = (undefined2)param_2;
    piVar1[1] = param_3;
  }
  return;
}

