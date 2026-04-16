/*
 * Decompiled function
 * Entry address: 0x5075b0
 * Signature: undefined FUN_005075b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00542260 @ 0x542260 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_005075b0(void)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0083c623;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  in_ECX[4] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x27] = 0;
  *(undefined1 *)((int)in_ECX + 0x7e) = 0;
  in_ECX[0x24] = 0;
  *(undefined1 *)(in_ECX + 0x1f) = 0;
  *(undefined1 *)((int)in_ECX + 0x7d) = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  uStack_4 = 0;
  *in_ECX = &PTR_LAB_00862e5c;
  *(undefined1 *)(in_ECX + 0x29) = 0;
  pvVar1 = operator_new(0x138);
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  if (pvVar1 != (void *)0x0) {
    uVar2 = FUN_00542260();
    in_ECX[0x28] = uVar2;
    ExceptionList = pvStack_c;
    return;
  }
  in_ECX[0x28] = 0;
  ExceptionList = pvStack_c;
  return;
}

