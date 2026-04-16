/*
 * Decompiled function
 * Entry address: 0x146132c
 * Signature: undefined FUN_0146132c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: FUN_0146359c @ 0x146359c | (global)
 * CALLEE: FUN_0146824c @ 0x146824c | (global)
 * CALLEE: FUN_01463a2c @ 0x1463a2c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: int * | int
 */

undefined4 FUN_0146132c(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_ECX;
  int iStack_1c;
  undefined4 uStack_10;
  
  bVar1 = false;
  _memset(&DAT_00426f88,0,0x400);
  iVar2 = FUN_0146359c(0x40adc0,in_ECX,&DAT_00426f88,0x400,0);
  if (iVar2 == 0) {
    uStack_10 = 0;
    if (*param_2 < 0x10ea) {
      uStack_10 = 4;
    }
    else {
      *param_2 = 0x10ea;
    }
    FUN_0146824c(param_1,&DAT_00426f8c,*param_2 << 3);
    for (iStack_1c = 0; iStack_1c < 0x10ea; iStack_1c = iStack_1c + 1) {
      if ((iStack_1c == 0) && (*(int *)(param_1 + 4) != 0)) {
        bVar1 = true;
      }
      if (bVar1) {
        iVar2 = param_1 + 4 + iStack_1c * 8;
        *(uint *)(param_1 + 4 + iStack_1c * 8) =
             (uint)*(byte *)(iVar2 + 1) * 0x1194 + (uint)*(byte *)(iVar2 + 2) * 0x4b + -0x96 +
             (uint)*(byte *)(iVar2 + 3);
      }
      else {
        uVar3 = FUN_01463a2c(*(undefined4 *)(param_1 + 4 + iStack_1c * 8));
        *(undefined4 *)(param_1 + 4 + iStack_1c * 8) = uVar3;
      }
    }
  }
  else {
    uStack_10 = 1;
  }
  return uStack_10;
}

