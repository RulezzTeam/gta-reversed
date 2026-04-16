/*
 * Decompiled function
 * Entry address: 0x43c190
 * Signature: undefined thunk_FUN_015668b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0043ac40 @ 0x43ac40 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_00541200 @ 0x541200 | (global)
 * CALLEE: FUN_005411d0 @ 0x5411d0 | (global)
 * CALLEE: FUN_0069dd30 @ 0x69dd30 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0069f1e0 @ 0x69f1e0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: thunk_FUN_01561cc0 @ 0x43a810 | (global)
 * CALLEE: FUN_0069f0b0 @ 0x69f0b0 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 * | undefined2
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_015668b0(void)

{
  short sVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int in_ECX;
  char *pcVar5;
  char *pcVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  
  if ((*(int *)(in_ECX + 8) == 0) || (*(char *)(in_ECX + 0x18) == '\0')) {
LAB_01566d39:
    *(undefined4 *)(in_ECX + 0x14) = 0;
    return;
  }
  LOCK();
  UNLOCK();
  cVar2 = FUN_0043ac40(FUN_005674e0 ^ _DAT_01560514);
  if (cVar2 == '\0') goto LAB_01566d39;
  if (DAT_00b7cb84 <= *(int *)(in_ECX + 0x10) + 10000U) {
    if (*(int *)(in_ECX + 0x14) != 1) {
LAB_01566948:
      if ((*(int *)(in_ECX + 0xc) + 400U < DAT_00b7cb84) &&
         (((iVar11 = *(int *)(in_ECX + 0x14), iVar11 == 2 || (iVar11 == 3)) || (iVar11 == 0)))) {
        LOCK();
        UNLOCK();
        FUN_0053fb70(thunk_FUN_0040a41c ^ _DAT_01560518);
        cVar2 = FUN_00541200();
        if ((cVar2 == '\0') || ((short)(&DAT_0096957a)[*(int *)(in_ECX + 4) * 0xc] < 0)) {
          FUN_0053fb70(0);
          LOCK();
          UNLOCK();
          return;
        }
        if (*(char *)(in_ECX + 0x19) == '\0') {
          FUN_0069dd30();
          pcVar5 = &DAT_00969570 + *(int *)(in_ECX + 4) * 0x18;
          pcVar6 = s__00b71670;
          do {
            cVar2 = *pcVar5;
            pcVar5 = pcVar5 + 1;
            *pcVar6 = cVar2;
            pcVar6 = pcVar6 + 1;
          } while (cVar2 != '\0');
          puVar7 = (undefined2 *)0xb7166f;
          do {
            pcVar5 = (char *)((int)puVar7 + 1);
            puVar7 = (undefined2 *)((int)puVar7 + 1);
          } while (*pcVar5 != '\0');
          *puVar7 = 0x4e;
          uVar3 = FUN_006a0050(s__00b71670,4000,3,1);
          FUN_0069f1e0(uVar3);
        }
        if (0 < (int)(&DAT_00969584)[*(int *)(in_ECX + 4) * 6]) {
          iVar11 = DAT_0156051c + FUN_0060e530;
          LOCK();
          UNLOCK();
          uVar10 = 0;
          uVar9 = 0;
          uVar8 = 0x3f800000;
          uVar4 = (&DAT_00969584)[*(int *)(in_ECX + 4) * 6] & 0xffff;
          uVar3 = 0;
          FUN_0056e210(0xffffffff,uVar4,0,0x3f800000,0,0,iVar11);
          FUN_005effe0(uVar4,uVar3,uVar8,uVar9,uVar10,iVar11);
        }
        if ((int)(&DAT_00969584)[*(int *)(in_ECX + 4) * 6] < 0) {
          uVar3 = FUN_0056e210(0xffffffff);
          thunk_FUN_01561cc0(-(&DAT_00969584)[*(int *)(in_ECX + 4) * 6],uVar3);
        }
        sVar1 = (&DAT_0096957a)[*(int *)(in_ECX + 4) * 0xc];
        *(int *)(in_ECX + 4) = (int)sVar1;
        *(uint *)(in_ECX + 0xc) = DAT_00b7cb84;
        if (*(char *)(in_ECX + 0x19) == '\0') {
          uVar3 = FUN_006a0050(&DAT_00969570 + sVar1 * 0x18,4000,1,1);
          FUN_0069f0b0(uVar3);
        }
        *(undefined4 *)(in_ECX + 0x14) = 1;
      }
      goto LAB_01566d0f;
    }
    if (DAT_00b7cb84 <= *(int *)(in_ECX + 0xc) + 4000U) {
      FUN_0053fb70(0);
      cVar2 = FUN_00541200();
      if (cVar2 == '\0') {
        FUN_0053fb70(0);
        cVar2 = FUN_005411d0();
        if (cVar2 == '\0') goto LAB_01566948;
      }
    }
  }
  if (*(char *)(in_ECX + 0x19) == '\0') {
    FUN_0069dd30();
    uVar3 = FUN_006a0050(&DAT_00969570 + *(int *)(in_ECX + 4) * 0x18,4000,1,1);
    FUN_0069f1e0(uVar3);
  }
  if (0 < (int)(&DAT_0096957c)[*(int *)(in_ECX + 4) * 6]) {
    LOCK();
    UNLOCK();
    FUN_005effe0(*(undefined2 *)(&DAT_0096957c + *(int *)(in_ECX + 4) * 6),0,
                 DAT_0156052c + -0x809a416,0,0,0);
  }
  if ((int)(&DAT_0096957c)[*(int *)(in_ECX + 4) * 6] < 0) {
    thunk_FUN_01561cc0(-(&DAT_0096957c)[*(int *)(in_ECX + 4) * 6],*(undefined4 *)(in_ECX + 8));
  }
  *(undefined4 *)(in_ECX + 0x14) = 2;
  *(uint *)(in_ECX + 0xc) = DAT_00b7cb84;
LAB_01566d0f:
  *(uint *)(in_ECX + 0x10) = DAT_00b7cb84;
  if (*(int *)(in_ECX + 0x14) != 2) {
    return;
  }
  if (DAT_00b7cb84 <= *(int *)(in_ECX + 0xc) + 4000U) {
    return;
  }
  *(undefined4 *)(in_ECX + 0x14) = 3;
  return;
}

