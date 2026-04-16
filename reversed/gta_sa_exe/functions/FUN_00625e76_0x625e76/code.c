/*
 * Decompiled function
 * Entry address: 0x625e76
 * Signature: undefined FUN_00625e76(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_0062f370 @ 0x62f370 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_01562630 @ 0x48e750 | (global)
 * CALLEE: FUN_0062f360 @ 0x62f360 | (global)
 * CALLEE: thunk_FUN_0156ae30 @ 0x463540 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_00640430 @ 0x640430 | (global)
 * CALLEE: FUN_005ff940 @ 0x5ff940 | (global)
 * CALLEE: FUN_00621190 @ 0x621190 | (global)
 * CALLEE: FUN_00621000 @ 0x621000 | (global)
 * CALLEE: FUN_00621c00 @ 0x621c00 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * CALLEE: FUN_005f69a0 @ 0x5f69a0 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00660a30 @ 0x660a30 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

int FUN_00625e76(int param_1,int param_2)

{
  void *in_EAX;
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083fdc1;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 < 0x2d0) {
    if (param_1 == 0x2cf) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x70);
      uStack_4 = 6;
      if (iVar1 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      iVar1 = FUN_005ff940(*(undefined4 *)(param_2 + 0x58c),2000);
      ExceptionList = pvStack_c;
      return iVar1;
    }
    if (param_1 < 0xcc) {
      if (param_1 == 0xcb) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(0x20);
        uStack_4 = 4;
        if (iVar1 == 0) {
          ExceptionList = pvStack_c;
          return 0;
        }
        iVar1 = FUN_0062f310(0,0,0,0x41000000);
        ExceptionList = pvStack_c;
        return iVar1;
      }
      if (param_1 == 200) {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(8);
        uStack_4 = 0xb;
        if (iVar1 == 0) {
          ExceptionList = pvStack_c;
          return 0;
        }
        iVar1 = thunk_FUN_0156ae30();
        ExceptionList = pvStack_c;
        return iVar1;
      }
      if (param_1 != 0xca) {
        ExceptionList = in_EAX;
        return 0;
      }
      ExceptionList = &pvStack_c;
      FUN_0062f310(0,0,0,0x41000000);
      uStack_4 = 8;
      FUN_0062f370(param_2);
      if (((*(byte *)(in_ECX + 0xc) & 0x20) == 0) || ((*(byte *)(in_ECX + 0xc) & 0x40) == 0)) {
        iVar1 = FUN_0061a5a0(0x18);
        uStack_4 = CONCAT31(uStack_4._1_3_,10);
        if (iVar1 != 0) {
          iVar1 = thunk_FUN_01562630(2000);
          goto LAB_00625f47;
        }
      }
      else {
        iVar1 = FUN_0061a5a0(0x18);
        uStack_4 = CONCAT31(uStack_4._1_3_,9);
        if (iVar1 != 0) {
          iVar1 = thunk_FUN_01562630(10000);
          goto LAB_00625f47;
        }
      }
      iVar1 = 0;
LAB_00625f47:
      uStack_4 = 0xffffffff;
      FUN_0062f360();
      ExceptionList = pvStack_c;
      return iVar1;
    }
    if (param_1 != 0x2bf) {
      if (param_1 != 0x2c0) {
        ExceptionList = in_EAX;
        return 0;
      }
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x34);
      uStack_4 = 0;
      if (iVar1 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      iVar1 = FUN_0063b8c0(*(undefined4 *)(param_2 + 0x58c),0,0,1,1);
      ExceptionList = pvStack_c;
      return iVar1;
    }
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x54);
    uStack_4 = 1;
    if (iVar1 != 0) {
      iVar1 = FUN_00640430(*(undefined4 *)(in_ECX + 0x10),0);
      goto LAB_0062611f;
    }
  }
  else {
    if (0x3eb < param_1) {
      if (param_1 != 0x4ba) {
        if (param_1 != 0x516) {
          ExceptionList = in_EAX;
          return 0;
        }
        *(uint *)(param_2 + 0x474) = *(uint *)(param_2 + 0x474) & 0xffbfffff;
        ExceptionList = in_EAX;
        return 0;
      }
      iVar1 = *(int *)(in_ECX + 0x10);
      iVar2 = FUN_0056e210(0);
      if (iVar1 == iVar2) {
        uVar3 = 0x103;
      }
      else {
        iVar1 = FUN_005f7e80(iVar1);
        if (iVar1 != 0) {
          FUN_005f7e80(*(undefined4 *)(in_ECX + 0x10));
          iVar1 = FUN_005f69a0();
          iVar2 = FUN_0056e210(0);
          if (iVar1 == iVar2) goto LAB_00626204;
        }
        uVar3 = 0x102;
      }
      FUN_005effe0(uVar3,0,0x3f800000,0,0,0);
LAB_00626204:
      uVar3 = FUN_00407180(0,0x5dc);
      iVar1 = FUN_0061a5a0(0x18);
      uStack_4 = 7;
      if (iVar1 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      iVar1 = FUN_00660a30(*(undefined4 *)(in_ECX + 0x10),uVar3,1);
      ExceptionList = pvStack_c;
      return iVar1;
    }
    if (param_1 == 0x3eb) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x20);
      uStack_4 = 5;
      if (iVar1 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      iVar1 = FUN_00621c00(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x58c),0,0,0);
      ExceptionList = pvStack_c;
      return iVar1;
    }
    if (param_1 != 0x3e9) {
      if (param_1 != 0x3ea) {
        ExceptionList = in_EAX;
        return 0;
      }
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x5c);
      uStack_4 = 3;
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_00621190(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x14),
                             *(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c),
                             (int)*(char *)(in_ECX + 0x20));
      }
      *(byte *)(iVar1 + 0x35) = *(byte *)(in_ECX + 0xc) >> 4 & 1;
      *(byte *)(in_ECX + 0xc) = *(byte *)(in_ECX + 0xc) & 0xef;
      *(undefined4 *)(in_ECX + 0x2c) = DAT_00b7cb84;
      *(undefined4 *)(in_ECX + 0x30) = 2000;
      *(undefined1 *)(in_ECX + 0x34) = 1;
      ExceptionList = pvStack_c;
      return iVar1;
    }
    ExceptionList = &pvStack_c;
    iVar1 = FUN_0061a5a0(0x38);
    uStack_4 = 2;
    if (iVar1 != 0) {
      iVar1 = FUN_00621000(*(undefined4 *)(in_ECX + 0x10));
      goto LAB_0062611f;
    }
  }
  iVar1 = 0;
LAB_0062611f:
  *(undefined4 *)(in_ECX + 0x2c) = DAT_00b7cb84;
  *(undefined4 *)(in_ECX + 0x30) = 2000;
  *(undefined1 *)(in_ECX + 0x34) = 1;
  ExceptionList = pvStack_c;
  return iVar1;
}

