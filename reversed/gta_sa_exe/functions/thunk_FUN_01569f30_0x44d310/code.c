/*
 * Decompiled function
 * Entry address: 0x44d310
 * Signature: undefined thunk_FUN_01569f30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: bool | bool
 */

undefined4 thunk_FUN_01569f30(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  uint *puVar3;
  int iVar4;
  bool bVar5;
  
  do {
    iVar2 = param_1;
    param_1 = 0;
    iVar4 = 0;
    if ((*(byte *)(iVar2 + 0x18) & 0xf) == 0) {
      return 1;
    }
    puVar3 = (uint *)(*(int *)(&DAT_0096fa94 + (uint)*(ushort *)(iVar2 + 0x12) * 4) +
                     *(short *)(iVar2 + 0x10) * 4);
    do {
      iVar1 = *(int *)(in_ECX + 0x804 + (*puVar3 & 0xffff) * 4);
      if ((((iVar1 != 0) && (iVar1 = (*puVar3 >> 0x10) * 0x1c + iVar1, iVar1 != 0)) &&
          (iVar1 != param_2)) &&
         (((*(byte *)(iVar1 + 0x1a) >> 4 == 0 || (10 < *(byte *)(iVar1 + 0x1a) >> 4)) &&
          (bVar5 = param_1 != 0, param_1 = iVar1, bVar5)))) {
        return 0;
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar4 < (int)(*(byte *)(iVar2 + 0x18) & 0xf));
    param_2 = iVar2;
    if (param_1 == 0) {
      return 1;
    }
  } while( true );
}

