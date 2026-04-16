/*
 * Decompiled function
 * Entry address: 0x12a3ec0
 * Signature: undefined FUN_012a3ec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a3d80 @ 0x12a3d80 | (global)
 * CALLEE: FUN_0108a750 @ 0x108a750 | (global)
 * CALLEE: FUN_0108a710 @ 0x108a710 | (global)
 * CALLEE: FUN_012a3990 @ 0x12a3990 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_012a3ec0(int param_1,int param_2,void *param_3,uint *param_4)

{
  int iVar1;
  int *piVar2;
  void *_Src;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar1 = FUN_012a3d80();
  if (param_1 < iVar1) {
    FUN_0108a750(0);
    iVar1 = FUN_0108a710();
    if (param_2 < iVar1) {
      if (param_4 == (uint *)0x0) {
        uStack_c = 1;
      }
      else if (param_3 == (void *)0x0) {
        uStack_c = 1;
      }
      else {
        uStack_c = 0;
        iVar1 = param_2;
        FUN_0108a750(param_1);
        piVar2 = (int *)FUN_0108a750(iVar1);
        uStack_10 = (uint)*(ushort *)(*piVar2 + 4);
        if ((int)*param_4 < (int)uStack_10) {
          uStack_c = 0xb;
          uStack_10 = *param_4;
          iVar1 = param_2;
          FUN_0108a750(param_1);
          piVar2 = (int *)FUN_0108a750(iVar1);
          *param_4 = (uint)*(ushort *)(*piVar2 + 4);
        }
        FUN_0108a750(param_1);
        FUN_0108a750(param_2);
        _Src = (void *)FUN_012a3990();
        if (_Src == (void *)0x0) {
          uStack_c = 8;
        }
        else {
          _memcpy(param_3,_Src,uStack_10);
          *param_4 = uStack_10;
        }
      }
    }
    else {
      uStack_c = 10;
    }
  }
  else {
    uStack_c = 9;
  }
  return uStack_c;
}

