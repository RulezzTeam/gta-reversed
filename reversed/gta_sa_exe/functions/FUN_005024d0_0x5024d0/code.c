/*
 * Decompiled function
 * Entry address: 0x5024d0
 * Signature: undefined FUN_005024d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: ov_open_callbacks @ 0x818074 | VORBISFILE.DLL
 * CALLEE: ov_info @ 0x81806e | VORBISFILE.DLL
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: void * | void
 * TYPE: int * | int
 */

undefined4 FUN_005024d0(void)

{
  void *pvVar1;
  int iVar2;
  int *in_ECX;
  
  pvVar1 = operator_new(0x2d0);
  in_ECX[6] = (int)pvVar1;
  iVar2 = ov_open_callbacks(in_ECX[8],pvVar1,0,0,in_ECX[2],in_ECX[3],in_ECX[4],in_ECX[5]);
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = ov_info(in_ECX[6],0xffffffff);
  in_ECX[9] = iVar2;
  *(undefined1 *)(in_ECX + 7) = 1;
  if (*(char *)((int)in_ECX + 0x1d) != '\0') {
    iVar2 = (**(code **)(*in_ECX + 8))();
    if (iVar2 < 7000) {
      *(undefined1 *)(in_ECX + 7) = 0;
      return 0;
    }
  }
  return 1;
}

