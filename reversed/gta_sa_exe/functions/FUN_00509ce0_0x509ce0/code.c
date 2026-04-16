/*
 * Decompiled function
 * Entry address: 0x509ce0
 * Signature: undefined FUN_00509ce0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_00509ce0(void)

{
  undefined4 *puVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  uStack_18 = 0;
  puVar1 = (undefined4 *)(in_ECX + 0x1b4);
  uStack_14 = 0;
  *puVar1 = 0;
  uStack_10 = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1b8) = 0;
  *(undefined4 *)(in_ECX + 0x1bc) = 0x3f800000;
  pfVar2 = (float *)(in_ECX + 400);
  FUN_0059c910();
  if ((*pfVar2 == 0.0) && (*(float *)(in_ECX + 0x194) == 0.0)) {
    *pfVar2 = 0.0001;
    *(undefined4 *)(in_ECX + 0x194) = 0x38d1b717;
  }
  puVar3 = (undefined4 *)FUN_0059c730(auStack_c,pfVar2,puVar1);
  uStack_18 = *puVar3;
  uStack_14 = puVar3[1];
  uStack_10 = puVar3[2];
  FUN_0059c910();
  puVar3 = (undefined4 *)FUN_0059c730(auStack_c,&uStack_18,pfVar2);
  *puVar1 = *puVar3;
  *(undefined4 *)(in_ECX + 0x1b8) = puVar3[1];
  *(undefined4 *)(in_ECX + 0x1bc) = puVar3[2];
  return;
}

