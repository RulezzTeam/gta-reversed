/*
 * Decompiled function
 * Entry address: 0x641536
 * Signature: undefined FUN_00641536(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0062fa00 @ 0x62fa00 | (global)
 * CALLEE: FUN_00678130 @ 0x678130 | (global)
 * CALLEE: thunk_FUN_01562630 @ 0x48e750 | (global)
 * CALLEE: FUN_0063bb60 @ 0x63bb60 | (global)
 * CALLEE: FUN_00646990 @ 0x646990 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_006464f0 @ 0x6464f0 | (global)
 * CALLEE: FUN_005ff940 @ 0x5ff940 | (global)
 * CALLEE: FUN_00646b70 @ 0x646b70 | (global)
 * CALLEE: FUN_00647710 @ 0x647710 | (global)
 * CALLEE: FUN_0064be40 @ 0x64be40 | (global)
 * CALLEE: FUN_006471d0 @ 0x6471d0 | (global)
 * CALLEE: FUN_006478b0 @ 0x6478b0 | (global)
 * CALLEE: FUN_00648490 @ 0x648490 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_00641536(int param_1)

{
  char cVar1;
  void *in_EAX;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  void *pvVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008420e0;
  ExceptionList = &pvStack_c;
  pvStack_c = in_EAX;
  if (param_1 < 0x32b) {
    if (param_1 == 0x32a) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x14);
      uStack_4 = 1;
      if (iVar2 != 0) {
        uVar3 = FUN_00646b70(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),0);
        ExceptionList = pvStack_c;
        return uVar3;
      }
    }
    else if (param_1 < 0x2cd) {
      if (param_1 == 0x2cc) {
        ExceptionList = &pvStack_c;
        iVar2 = FUN_0061a5a0(0x14);
        uStack_4 = 0xe;
        if (iVar2 != 0) {
          uVar3 = FUN_0063bb60(*(undefined4 *)(in_ECX + 0xc),0);
          ExceptionList = pvStack_c;
          return uVar3;
        }
      }
      else if (param_1 == 0xca) {
        ExceptionList = &pvStack_c;
        iVar2 = FUN_0061a5a0(0x18);
        uStack_4 = 0xf;
        if (iVar2 != 0) {
          uVar3 = thunk_FUN_01562630(0xffffffff);
          ExceptionList = pvStack_c;
          return uVar3;
        }
      }
      else if (param_1 == 0xce) {
        ExceptionList = &pvStack_c;
        iVar2 = FUN_0061a5a0(0xc);
        uStack_4 = 0xd;
        if (iVar2 != 0) {
          uVar3 = FUN_00678130();
          ExceptionList = pvStack_c;
          return uVar3;
        }
      }
      else if (param_1 == 0xd4) {
        ExceptionList = &pvStack_c;
        iVar2 = FUN_0061a5a0(0x28);
        uStack_4 = 0xc;
        if (iVar2 != 0) {
          uVar3 = FUN_0062fa00(0,*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),
                               *(undefined4 *)(in_ECX + 0x2c));
          ExceptionList = pvStack_c;
          return uVar3;
        }
      }
    }
    else if (param_1 == 0x2cf) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x70);
      uStack_4 = 0;
      if (iVar2 != 0) {
        uVar3 = FUN_005ff940(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x14));
        ExceptionList = pvStack_c;
        return uVar3;
      }
    }
    else if (param_1 == 0x326) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x1c);
      uStack_4 = 9;
      if (iVar2 != 0) {
        pvVar4 = *(void **)(in_ECX + 0x10);
        uVar3 = FUN_006464f0(*(undefined4 *)(in_ECX + 0xc),pvVar4,*(undefined4 *)(in_ECX + 0x1c));
        ExceptionList = pvVar4;
        return uVar3;
      }
    }
    else if (param_1 == 0x329) {
      if (*(char *)(in_ECX + 0x1a) == '\0') {
        if (*(char *)(in_ECX + 0x18) == '\0') {
          ExceptionList = &pvStack_c;
          iVar2 = FUN_0061a5a0(0x14);
          uStack_4 = 5;
          if (iVar2 != 0) {
            uVar3 = FUN_00646990(*(undefined4 *)(in_ECX + 0xc),2);
            ExceptionList = pvStack_c;
            return uVar3;
          }
        }
        else {
          ExceptionList = &pvStack_c;
          cVar1 = FUN_005df8f0();
          if (cVar1 == '\0') {
            iVar2 = FUN_0061a5a0(0x14);
            uStack_4 = 4;
            if (iVar2 != 0) {
              uVar3 = FUN_00646990(*(undefined4 *)(in_ECX + 0xc),1);
              ExceptionList = pvStack_c;
              return uVar3;
            }
          }
          else {
            iVar2 = FUN_0061a5a0(0x14);
            uStack_4 = 3;
            if (iVar2 != 0) {
              uVar3 = FUN_00646990(*(undefined4 *)(in_ECX + 0xc),0);
              ExceptionList = pvStack_c;
              return uVar3;
            }
          }
        }
      }
      else {
        ExceptionList = &pvStack_c;
        iVar2 = FUN_0061a5a0(0x14);
        uStack_4 = 2;
        if (iVar2 != 0) {
          uVar3 = FUN_00646990(*(undefined4 *)(in_ECX + 0xc),2);
          ExceptionList = pvStack_c;
          return uVar3;
        }
      }
    }
  }
  else if (param_1 < 0x331) {
    if (param_1 == 0x330) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x18);
      uStack_4 = 10;
      if (iVar2 != 0) {
        pvVar4 = *(void **)(in_ECX + 0x10);
        uVar3 = FUN_006478b0(*(undefined4 *)(in_ECX + 0xc),pvVar4,*(undefined1 *)(in_ECX + 0x18));
        ExceptionList = pvVar4;
        return uVar3;
      }
    }
    else if (param_1 == 0x32d) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x20);
      uStack_4 = 7;
      if (iVar2 != 0) {
        uVar3 = FUN_006471d0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                             *(undefined4 *)(in_ECX + 0x1c));
        ExceptionList = pvStack_c;
        return uVar3;
      }
    }
    else if (param_1 == 0x32e) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x24);
      uStack_4 = 8;
      if (iVar2 != 0) {
        uVar3 = FUN_0064be40(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                             *(undefined4 *)(in_ECX + 0x1c));
        ExceptionList = pvStack_c;
        return uVar3;
      }
    }
    else if (param_1 == 0x32f) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x10);
      uStack_4 = 6;
      if (iVar2 != 0) {
        uVar3 = FUN_00647710(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10));
        ExceptionList = pvStack_c;
        return uVar3;
      }
    }
  }
  else if (param_1 == 0x337) {
    iVar2 = FUN_0061a5a0(0x1c);
    uStack_4 = 0xb;
    if (iVar2 != 0) {
      uVar3 = FUN_00648490(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),1);
      ExceptionList = pvStack_c;
      return uVar3;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

