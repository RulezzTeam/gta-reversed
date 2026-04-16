/*
 * Decompiled function
 * Entry address: 0x65be80
 * Signature: undefined FUN_0065be80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_0061a8b0 @ 0x61a8b0 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_00630f20 @ 0x630f20 | (global)
 * CALLEE: FUN_0065be00 @ 0x65be00 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * CALLEE: FUN_0066f450 @ 0x66f450 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined4 * FUN_0065be80(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  void *unaff_ESI;
  void *pvVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00844012;
  pvStack_c = ExceptionList;
  if (param_1 < 0x2cb) {
    if (param_1 == 0x2ca) {
      ExceptionList = &pvStack_c;
      puVar2 = (undefined4 *)FUN_0061a5a0(0x14);
      uStack_4 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0061a3b0();
        *puVar2 = &PTR_FUN_00858eb0;
        puVar2[3] = 0;
        *(undefined1 *)(puVar2 + 4) = 0;
        *(undefined1 *)((int)puVar2 + 0x11) = 1;
        ExceptionList = pvStack_c;
        return puVar2;
      }
    }
    else if (param_1 == 0xcb) {
      ExceptionList = &pvStack_c;
      FUN_0065be00(param_2);
      iVar1 = FUN_0061a5a0(0x20);
      uStack_4 = 2;
      if (iVar1 != 0) {
        puVar2 = (undefined4 *)FUN_0062f310(0,0,0,0x41000000);
        ExceptionList = pvStack_c;
        return puVar2;
      }
    }
    else if ((param_1 == 0xf4) && (*(int *)(in_ECX + 0x30) == 6)) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x40);
      uStack_4 = 3;
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)FUN_00632bd0();
      }
      uStack_4 = 0xffffffff;
      iVar1 = FUN_0061a5a0(0x20);
      uStack_4 = 4;
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_0061a8b0(0,0xa5,0x40800000,0);
      }
      uStack_4 = 0xffffffff;
      FUN_00632d10(uVar3);
      iVar1 = FUN_0061a5a0(0x1c);
      uStack_4 = 5;
      if (iVar1 != 0) {
        uVar3 = FUN_00630f20(2000);
        puStack_8 = (undefined1 *)0xffffffff;
        FUN_00632d10(uVar3);
        ExceptionList = unaff_ESI;
        return puVar2;
      }
      uStack_4 = 0xffffffff;
      FUN_00632d10(0);
      ExceptionList = pvStack_c;
      return puVar2;
    }
  }
  else if (param_1 == 0x390) {
    ExceptionList = &pvStack_c;
    puVar2 = (undefined4 *)FUN_0061a5a0(0x28);
    uStack_4 = 1;
    if (puVar2 != (undefined4 *)0x0) {
      pvVar4 = (void *)0x0;
      FUN_0066f450(*(undefined4 *)(in_ECX + 0x30),*(undefined1 *)(in_ECX + 0x40),0,0x3f000000);
      *puVar2 = &PTR_FUN_0086f690;
      ExceptionList = pvVar4;
      return puVar2;
    }
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

