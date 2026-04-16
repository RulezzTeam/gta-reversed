/*
 * Decompiled function
 * Entry address: 0x676880
 * Signature: undefined FUN_00676880(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00675e20 @ 0x675e20 | (global)
 * CALLEE: FUN_00675c30 @ 0x675c30 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_005980f0 @ 0x5980f0 | (global)
 * CALLEE: FUN_0061ab70 @ 0x61ab70 | (global)
 * CALLEE: FUN_00676010 @ 0x676010 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_0061a8b0 @ 0x61a8b0 | (global)
 * CALLEE: FUN_00594b90 @ 0x594b90 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_00676880(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  void *pvVar6;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00845ee9;
  pvStack_c = ExceptionList;
  if (*(int *)(in_ECX + 0xc) == 0) {
    return 0;
  }
  ExceptionList = &pvStack_c;
  iVar3 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar3 == 0x579) {
    cVar2 = **(char **)(in_ECX + 0xc);
    if (cVar2 == '\x03') {
      iVar3 = FUN_0061a5a0(0x30);
      uStack_4 = 0;
      if (iVar3 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      pvVar6 = (void *)(uint)*(byte *)(in_ECX + 0x18);
      uVar4 = FUN_00675e20(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0xc),0);
      ExceptionList = pvVar6;
      return uVar4;
    }
    if (cVar2 == '\x04') {
      iVar3 = FUN_0061a5a0(0x30);
      uStack_4 = 1;
      if (iVar3 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      pvVar6 = (void *)(uint)*(byte *)(in_ECX + 0x18);
      uVar4 = FUN_00675e20(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0xc),1);
      ExceptionList = pvVar6;
      return uVar4;
    }
    if (cVar2 == '\x01') {
      iVar3 = FUN_0061a5a0(0x2c);
      uStack_4 = 2;
      if (iVar3 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      uVar4 = FUN_00675c30(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0xc),
                           *(undefined1 *)(in_ECX + 0x18));
      ExceptionList = pvStack_c;
      return uVar4;
    }
    if (cVar2 == '\x02') {
      iVar3 = FUN_0061a5a0(0x20);
      uStack_4 = 3;
      if (iVar3 == 0) {
        ExceptionList = pvStack_c;
        return 0;
      }
      uVar4 = FUN_0062f310(&DAT_0098967f,0,0,0x41000000);
      ExceptionList = pvStack_c;
      return uVar4;
    }
    if (cVar2 == '\x05') {
      cVar2 = FUN_005980f0(0);
      if (cVar2 != '\0') {
        param_1 = 0x40800000;
        if (*(char *)(in_ECX + 0x18) != '\0') {
          param_1 = 0x447a0000;
        }
        iVar3 = FUN_0061a5a0(0x34);
        uStack_4 = 4;
        if (iVar3 == 0) {
          ExceptionList = pvStack_c;
          return 0;
        }
        uVar4 = FUN_0061ab70(0x54,0x15a,param_1,0x40800000,*(undefined4 *)(in_ECX + 0x14),0);
        ExceptionList = pvStack_c;
        return uVar4;
      }
    }
    else {
      if (cVar2 == '\x06') {
        iVar3 = FUN_0061a5a0(0x38);
        uStack_4 = 5;
        if (iVar3 == 0) {
          ExceptionList = pvStack_c;
          return 0;
        }
        uVar4 = FUN_00676010(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0xc),
                             *(undefined1 *)(in_ECX + 0x18));
        ExceptionList = pvStack_c;
        return uVar4;
      }
      if (cVar2 == '\a') {
        cVar2 = FUN_005980f0(2);
        if (cVar2 != '\0') {
          iVar3 = FUN_0061a5a0(0x20);
          uStack_4 = 6;
          if (iVar3 == 0) {
            ExceptionList = pvStack_c;
            return 0;
          }
          uVar4 = FUN_0062f310(5000,0,0,0x41000000);
          ExceptionList = pvStack_c;
          return uVar4;
        }
      }
      else if (cVar2 == '\b') {
        cVar2 = FUN_005980f0(1);
        if (cVar2 != '\0') {
          FUN_005effe0(0xbc,0,0x3f800000,0,0,0);
          iVar3 = FUN_0061a5a0(0x20);
          uStack_4 = 7;
          if (iVar3 == 0) {
            ExceptionList = pvStack_c;
            return 0;
          }
          uVar4 = FUN_0061a8b0(0x56,0x145,0x40800000,0);
          ExceptionList = pvStack_c;
          return uVar4;
        }
      }
      else if (cVar2 == '\t') {
        cVar2 = FUN_005980f0(1);
        if (cVar2 != '\0') {
          iVar3 = FUN_00594b90(0);
          piVar1 = *(int **)(*(int *)(iVar3 + 0x47c) + 0x14);
          iVar3 = (**(code **)(*piVar1 + 0x10))();
          if (iVar3 == 0x57d) {
            *(undefined1 *)(piVar1 + 3) = 1;
            FUN_005effe0(0xbd,0,0x3f800000,0,0,0);
            iVar3 = FUN_0061a5a0(0x40);
            uStack_4 = 8;
            if (iVar3 == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = FUN_00632bd0();
            }
            uStack_4 = 0xffffffff;
            iVar3 = FUN_0061a5a0(0x20);
            uStack_4 = 9;
            if (iVar3 == 0) {
              uStack_4 = 0xffffffff;
              FUN_00632d10(0);
              ExceptionList = pvStack_c;
              return uVar4;
            }
            uVar5 = FUN_0061a8b0(0x56,0x146,0x40800000,0);
            uStack_4 = 0xffffffff;
            FUN_00632d10(uVar5);
            ExceptionList = pvStack_c;
            return uVar4;
          }
        }
      }
      else if (cVar2 == '\n') {
        iVar3 = FUN_0061a5a0(0x20);
        uStack_4 = 10;
        if (iVar3 == 0) {
          ExceptionList = pvStack_c;
          return 0;
        }
        uVar4 = FUN_0062f310(0,1,0,0x41000000);
        ExceptionList = pvStack_c;
        return uVar4;
      }
    }
  }
  if (*(int *)(*(int *)(in_ECX + 0xc) + 0x1c) != 0) {
    *(undefined4 *)(param_1 + 0x128) = 0;
  }
  ExceptionList = pvStack_c;
  return 0;
}

