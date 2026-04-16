/*
 * Decompiled function
 * Entry address: 0x638d36
 * Signature: undefined FUN_00638d36(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_00633250 @ 0x633250 | (global)
 * CALLEE: FUN_006332c0 @ 0x6332c0 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_005ee190 @ 0x5ee190 | (global)
 * CALLEE: FUN_005ec980 @ 0x5ec980 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_00638d36(int param_1,undefined4 param_2)

{
  void *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 uVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00841227;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 < 0xfa) {
    if (param_1 == 0xf9) {
      ExceptionList = &pvStack_c;
      if (*(int *)(in_ECX + 0x10) != 0) {
        ExceptionList = &pvStack_c;
        FUN_00571a00((undefined4 *)(in_ECX + 0x10));
        *(undefined4 *)(in_ECX + 0x10) = 0;
      }
      *(undefined1 *)(in_ECX + 0x14) = 0;
      *(undefined4 *)(in_ECX + 0x18) = 0;
      puVar2 = (undefined4 *)FUN_0061a5a0(0x10);
      uStack_4 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        uVar3 = *(undefined4 *)(in_ECX + 0xc);
        FUN_0061a3b0();
        *puVar2 = &PTR_FUN_0086e2dc;
        puVar2[3] = uVar3;
        ExceptionList = pvStack_c;
        return puVar2;
      }
    }
    else if (param_1 == 0xf7) {
      if (*(char *)(in_ECX + 0x14) == '\0') {
        ExceptionList = &pvStack_c;
        FUN_00681740(0xf6);
        iVar1 = FUN_0061a5a0(0x14);
        uStack_4 = 4;
      }
      else {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(0x14);
        uStack_4 = 3;
      }
      if (iVar1 != 0) {
        puVar2 = (undefined4 *)
                 FUN_006332c0(*(undefined1 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18));
        ExceptionList = pvStack_c;
        return puVar2;
      }
    }
    else if (param_1 == 0xf8) {
      if (*(char *)(in_ECX + 0x14) == '\0') {
        ExceptionList = &pvStack_c;
        FUN_00681740(0xf6);
        iVar1 = FUN_0061a5a0(0x14);
        uStack_4 = 2;
      }
      else {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(0x14);
        uStack_4 = 1;
      }
      if (iVar1 != 0) {
        puVar2 = (undefined4 *)
                 FUN_00633250(*(undefined1 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18));
        ExceptionList = pvStack_c;
        return puVar2;
      }
    }
  }
  else if (param_1 == 0x516) {
    uVar3 = *(undefined4 *)(in_ECX + 0xc);
    FUN_005ee190(param_2,uVar3);
    FUN_005ec980(param_2,uVar3);
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

