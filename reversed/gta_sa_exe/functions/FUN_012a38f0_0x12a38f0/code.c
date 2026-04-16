/*
 * Decompiled function
 * Entry address: 0x12a38f0
 * Signature: undefined FUN_012a38f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x115cedd | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_012a3960 @ 0x12a3960 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: ushort | ushort
 * TYPE: int | int
 */

void FUN_012a38f0(void *param_1,ushort param_2,int param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  *(ushort *)(in_ECX + 1) = param_2;
  pvVar1 = operator_new((uint)param_2);
  *in_ECX = pvVar1;
  _memcpy((void *)*in_ECX,param_1,(uint)*(ushort *)(in_ECX + 1));
  if (param_3 == 0) {
    uVar2 = FUN_012a3960();
    in_ECX[2] = uVar2;
  }
  else {
    in_ECX[2] = param_3;
  }
  return;
}

