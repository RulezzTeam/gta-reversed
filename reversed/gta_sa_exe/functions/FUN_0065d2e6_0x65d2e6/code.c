/*
 * Decompiled function
 * Entry address: 0x65d2e6
 * Signature: undefined FUN_0065d2e6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00668c70 @ 0x668c70 | (global)
 * CALLEE: FUN_0063cc30 @ 0x63cc30 | (global)
 * CALLEE: FUN_0063b7d0 @ 0x63b7d0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_0066f450 @ 0x66f450 | (global)
 * CALLEE: FUN_0065c900 @ 0x65c900 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_0065d2e6(int param_1,int param_2)

{
  undefined1 uVar1;
  void *in_EAX;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  void *unaff_ESI;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00844257;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 < 0x391) {
    if (param_1 == 0x390) {
      ExceptionList = &pvStack_c;
      puVar3 = (undefined4 *)FUN_0061a5a0(0x28);
      uStack_4 = 1;
      if (puVar3 != (undefined4 *)0x0) {
        uVar1 = FUN_00407180(0,8);
        FUN_0066f450(7,uVar1,0,0x3f000000);
        *puVar3 = &PTR_FUN_0086f690;
        ExceptionList = unaff_ESI;
        return puVar3;
      }
    }
    else if (param_1 == 0x2be) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x20);
      uStack_4 = 3;
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)FUN_0063b7d0(*(undefined4 *)(in_ECX + 0x50));
        ExceptionList = pvStack_c;
        return puVar3;
      }
    }
    else if (param_1 == 0x2d4) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x2c);
      uStack_4 = 2;
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)FUN_0063cc30(*(undefined4 *)(param_2 + 0x58c),0,1,3,0x42200000);
        ExceptionList = pvStack_c;
        return puVar3;
      }
    }
    else if (param_1 == 0x385) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x38);
      uStack_4 = 4;
      if (iVar2 != 0) {
        iVar2 = *(int *)(in_ECX + 0x50);
        if (*(int *)(iVar2 + 0x14) == 0) {
          iVar4 = iVar2 + 4;
        }
        else {
          iVar4 = *(int *)(iVar2 + 0x14) + 0x30;
        }
        puVar3 = (undefined4 *)
                 FUN_00668c70(6,iVar4,iVar2,0,0,0,
                              *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar2 + 0x22)] + 0x14)
                                        + 0x24) + 0.35,0x40800000);
        ExceptionList = pvStack_c;
        return puVar3;
      }
    }
  }
  else if (param_1 == 0x3a0) {
    iVar2 = FUN_0061a5a0(0x54);
    uStack_4 = 0;
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)
               FUN_0065c900(*(undefined4 *)(in_ECX + 0xc),*(undefined1 *)(in_ECX + 0x24),
                            *(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x1c),
                            *(undefined4 *)(in_ECX + 0x44),*(undefined4 *)(in_ECX + 0x48),
                            *(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c));
      ExceptionList = pvStack_c;
      return puVar3;
    }
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

