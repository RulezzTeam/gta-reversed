/*
 * Decompiled function
 * Entry address: 0x793eb2
 * Signature: undefined FUN_00793eb2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00782811 @ 0x782811 | (global)
 * CALLEE: FUN_0079280e @ 0x79280e | (global)
 * CALLEE: FUN_0079279c @ 0x79279c | (global)
 * CALLEE: FUN_00782878 @ 0x782878 | (global)
 * CALLEE: FUN_00792c08 @ 0x792c08 | (global)
 * CALLEE: FUN_00793eb2 @ 0x793eb2 | (global)
 * CALLEE: FUN_00792897 @ 0x792897 | (global)
 * TYPE: bool | bool
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00793eb2(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  bool bVar8;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_2c [16];
  undefined4 uStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (param_3 == 0) {
    if (param_1 == (undefined1 *)0x0) {
      if (param_2 != (undefined1 *)0x0) {
        return 0;
      }
      return 1;
    }
  }
  else if (param_1 == (undefined1 *)0x0) {
    return 1;
  }
  if (param_2 == (undefined1 *)0x0) {
    return 0;
  }
  FUN_00782811();
  FUN_00782811();
  puVar7 = param_1;
  if (*(int *)(param_1 + 4) != 8) {
    uStack_40 = 4;
    uStack_38 = 1;
    uStack_34 = FUN_0079280e(param_1);
    puVar7 = auStack_50;
    if ((param_3 != 0) && (iVar3 = FUN_0079279c(param_1), iVar3 != 0)) {
      uStack_40 = 1;
    }
  }
  puVar5 = param_2;
  if (*(int *)(param_2 + 4) != 8) {
    uStack_1c = 4;
    uStack_14 = 1;
    uStack_10 = FUN_0079280e(param_2);
    puVar5 = auStack_2c;
    if ((param_3 != 0) && (iVar3 = FUN_0079279c(param_2), iVar3 != 0)) {
      uStack_1c = 1;
    }
  }
  iVar3 = *(int *)(puVar7 + 0x10);
  if ((iVar3 != 4) && (iVar1 = *(int *)(puVar5 + 0x10), iVar1 != 4)) {
    if (iVar3 == 0) {
joined_r0x0079407f:
      if (iVar1 == 3) goto LAB_0079412a;
    }
    else if (iVar3 == 1) {
      if (iVar1 != 0) {
        if (iVar1 == 1) {
LAB_0079406b:
          if (*(uint *)(puVar7 + 0x1c) <= *(uint *)(puVar5 + 0x1c)) goto LAB_00793fa2;
        }
        else {
          if (iVar1 != 2) goto joined_r0x0079407f;
          uVar2 = *(uint *)(puVar5 + 0x18);
          if (((uVar2 != 1) || (*(uint *)(puVar7 + 0x1c) <= *(uint *)(puVar5 + 0x1c))) &&
             ((iVar3 = *(int *)(puVar5 + 0x1c), iVar3 != 1 || (*(uint *)(puVar7 + 0x1c) <= uVar2))))
          {
            if ((uVar2 != 1) && (iVar3 != 1)) {
              bVar8 = uVar2 * iVar3 - *(int *)(puVar7 + 0x1c) == 0;
              goto LAB_0079410a;
            }
            goto LAB_00793fa2;
          }
        }
        goto LAB_0079412a;
      }
    }
    else if (iVar3 == 2) {
      if (iVar1 != 0) {
        if (iVar1 == 1) {
          uVar2 = *(uint *)(puVar7 + 0x18);
          if (((uVar2 != 1) || (*(uint *)(puVar7 + 0x1c) <= *(uint *)(puVar5 + 0x1c))) &&
             ((iVar3 = *(int *)(puVar7 + 0x1c), iVar3 != 1 || (uVar2 <= *(uint *)(puVar5 + 0x1c)))))
          {
            if ((uVar2 != 1) && (iVar3 != 1)) {
              bVar8 = uVar2 * iVar3 - *(int *)(puVar5 + 0x1c) == 0;
              goto LAB_0079410a;
            }
            goto LAB_00793fa2;
          }
        }
        else {
          if (iVar1 != 2) goto joined_r0x0079407f;
          if (*(uint *)(puVar7 + 0x18) <= *(uint *)(puVar5 + 0x18)) goto LAB_0079406b;
        }
        goto LAB_0079412a;
      }
    }
    else if (iVar3 == 3) {
      if (iVar1 != 3) goto LAB_0079412a;
      iVar3 = *(int *)(puVar5 + 0x14);
      if (iVar3 != 0xd) {
        if (iVar3 == 0xf) {
          iVar3 = *(int *)(puVar7 + 0x14);
          if (((iVar3 == 0xf) || (iVar3 == 0x10)) || ((iVar3 == 0x11 || (iVar3 == 0x12))))
          goto LAB_00793fa2;
          bVar8 = iVar3 == 0x13;
        }
        else if (iVar3 == 0x14) {
          iVar3 = *(int *)(puVar7 + 0x14);
          if ((((iVar3 == 0x14) || (iVar3 == 0x15)) || (iVar3 == 0x16)) || (iVar3 == 0x17))
          goto LAB_00793fa2;
          bVar8 = iVar3 == 0x18;
        }
        else {
          bVar8 = *(int *)(puVar7 + 0x14) == iVar3;
        }
LAB_0079410a:
        if (!bVar8) goto LAB_0079412a;
      }
    }
LAB_00793fa2:
    uVar6 = 1;
    goto LAB_00793fa4;
  }
  uVar4 = *(int *)(puVar7 + 0x1c) * *(int *)(puVar7 + 0x18);
  uVar2 = *(int *)(puVar5 + 0x1c) * *(int *)(puVar5 + 0x18);
  if (param_3 == 0) {
    if ((iVar3 == *(int *)(puVar5 + 0x10)) && (uVar4 - uVar2 == 0)) {
      uVar2 = 0;
      if (uVar4 != 0) {
        do {
          iVar3 = FUN_00792c08(param_1,uVar2,auStack_50);
          if (((iVar3 < 0) || (iVar3 = FUN_00792c08(param_2,uVar2,auStack_2c), iVar3 < 0)) ||
             (iVar3 = FUN_00792897(auStack_50,auStack_2c), iVar3 == 0)) goto LAB_0079412a;
          uVar2 = uVar2 + 1;
        } while (uVar2 < uVar4);
      }
      goto LAB_007941d8;
    }
  }
  else if (uVar4 < uVar2 || uVar4 - uVar2 == 0) {
    uVar2 = 0;
    if (uVar4 != 0) {
      do {
        iVar3 = FUN_00792c08(param_1,uVar2,auStack_50);
        if (((iVar3 < 0) || (iVar3 = FUN_00792c08(param_2,uVar2,auStack_2c), iVar3 < 0)) ||
           (iVar3 = FUN_00793eb2(auStack_50,auStack_2c,1), iVar3 == 0)) goto LAB_0079412a;
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar4);
    }
LAB_007941d8:
    uVar6 = 1;
    goto LAB_00793fa4;
  }
LAB_0079412a:
  uVar6 = 0;
LAB_00793fa4:
  FUN_00782878();
  FUN_00782878();
  return uVar6;
}

