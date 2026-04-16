/*
 * Decompiled function
 * Entry address: 0x64be40
 * Signature: undefined FUN_0064be40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_0064be40(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00843078;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0061a390();
  in_ECX[6] = param_2;
  piVar1 = in_ECX + 4;
  uStack_4 = 0;
  *in_ECX = &PTR_FUN_0086ee70;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[3] = 0;
  *piVar1 = param_1;
  in_ECX[5] = 0;
  *(undefined1 *)(in_ECX + 7) = 0;
  *(undefined1 *)((int)in_ECX + 0x1d) = 0;
  in_ECX[8] = param_3;
  if (param_1 != 0) {
    FUN_00571b70(piVar1);
    iVar2 = *piVar1;
    in_ECX[5] = SQRT(*(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x4c) +
                     *(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x48) +
                     *(float *)(iVar2 + 0x44) * *(float *)(iVar2 + 0x44));
  }
  ExceptionList = pvStack_c;
  return;
}

