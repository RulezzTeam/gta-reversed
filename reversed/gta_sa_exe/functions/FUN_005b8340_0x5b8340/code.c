/*
 * Decompiled function
 * Entry address: 0x5b8340
 * Signature: undefined FUN_005b8340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x821195 | (global)
 * TYPE: byte * | byte
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

void FUN_005b8340(uint param_1)

{
  byte *pbVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  pvVar2 = operator_new(param_1 * 0x314);
  *in_ECX = pvVar2;
  pvVar2 = operator_new(param_1);
  in_ECX[1] = pvVar2;
  iVar3 = 0;
  *(undefined1 *)(in_ECX + 4) = 1;
  in_ECX[2] = param_1;
  in_ECX[3] = 0xffffffff;
  if (0 < (int)param_1) {
    do {
      *(byte *)(in_ECX[1] + iVar3) = *(byte *)(in_ECX[1] + iVar3) | 0x80;
      pbVar1 = (byte *)(in_ECX[1] + iVar3);
      iVar3 = iVar3 + 1;
      *pbVar1 = *pbVar1 & 0x80;
    } while (iVar3 < (int)param_1);
  }
  return;
}

