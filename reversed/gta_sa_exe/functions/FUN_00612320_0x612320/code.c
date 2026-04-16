/*
 * Decompiled function
 * Entry address: 0x612320
 * Signature: undefined FUN_00612320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00534250 @ 0x534250 | (global)
 * CALLEE: FUN_00568b80 @ 0x568b80 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

bool FUN_00612320(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  iVar1 = param_1;
  puVar2 = (undefined4 *)FUN_00534250(auStack_c);
  uStack_18 = *puVar2;
  uStack_14 = puVar2[1];
  uStack_10 = puVar2[2];
  FUN_00568b80(&uStack_18,
               *(undefined4 *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar1 + 0x22)] + 0x14) + 0x24),0,
               &param_1,2,0,0,1,1,0,0);
  return (short)param_1 == 0;
}

