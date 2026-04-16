/*
 * Decompiled function
 * Entry address: 0x46af50
 * Signature: undefined thunk_FUN_0156b440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00464080 @ 0x464080 | (global)
 * CALLEE: FUN_00463d50 @ 0x463d50 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_006913a0 @ 0x6913a0 | (global)
 * CALLEE: FUN_00691470 @ 0x691470 | (global)
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: FUN_00681b60 @ 0x681b60 | (global)
 * CALLEE: FUN_00608540 @ 0x608540 | (global)
 * CALLEE: FUN_006083e0 @ 0x6083e0 | (global)
 * CALLEE: FUN_00691270 @ 0x691270 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: bool | bool
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_0156b440(void)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 unaff_EBP;
  char *pcVar9;
  undefined4 uVar10;
  char *pcVar11;
  byte in_AF;
  bool bVar12;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 *puStack_80;
  char *pcStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_5c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  char acStack_38 [12];
  undefined1 auStack_2c [4];
  char acStack_28 [20];
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_00837e91;
  pvStack_c = ExceptionList;
  uStack_74 = 7;
  uStack_78 = 0x156b465;
  ExceptionList = &pvStack_c;
  FUN_00464080();
  uVar4 = (undefined1)DAT_00a43c90;
  cVar3 = (char)DAT_00a43c8c;
  if (*(char *)(DAT_00b7449c[1] + (DAT_00a43c7c >> 8)) == (char)DAT_00a43c7c) {
    iVar6 = (DAT_00a43c7c >> 8) * 0x19c + *DAT_00b7449c;
  }
  else {
    iVar6 = 0;
  }
  uStack_44 = DAT_00a43c80;
  uStack_48 = DAT_00a43c88;
  uStack_3c = DAT_00a43c88;
  uStack_40 = DAT_00a43c84;
  uStack_78 = 0x18;
  pcStack_7c = acStack_28;
  iStack_5c = CONCAT31(iStack_5c._1_3_,(char)DAT_00a43c8c);
  puStack_80 = (undefined4 *)0x156b4ea;
  FUN_00463d50();
  uStack_78 = 0x10;
  pcStack_7c = acStack_38;
  puStack_80 = (undefined4 *)0x156b4f8;
  FUN_00463d50();
  bVar2 = false;
  iVar8 = 5;
  bVar12 = true;
  pcVar9 = acStack_28;
  pcVar11 = "NULL";
  do {
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    bVar12 = *pcVar9 == *pcVar11;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  } while (bVar12);
  if (bVar12) {
LAB_0156b522:
    bVar2 = true;
  }
  else {
    iVar8 = 5;
    bVar12 = true;
    pcVar9 = acStack_38;
    pcVar11 = "NULL";
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      bVar12 = *pcVar9 == *pcVar11;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    } while (bVar12);
    if (bVar12) goto LAB_0156b522;
  }
  uStack_78 = 1;
  pcStack_7c = (char *)0x156b52d;
  FUN_00464080();
  uVar10 = 0x10;
  if (DAT_00a43c78 == 0) {
    uVar10 = 0x18;
  }
  pcStack_7c = (char *)0x3c;
  puStack_80 = (undefined4 *)0x156b547;
  iVar8 = FUN_0061a5a0();
  if (bVar2) {
    pvStack_c = (void *)0x0;
    if (iVar8 != 0) {
      pcStack_7c = (char *)(~DAT_01560560 ^ thunk_FUN_0040222e);
      in_NT = (in_NT & 1) != 0;
      in_IF = (in_IF & 1) != 0;
      in_TF = (in_TF & 1) != 0;
      in_AF = (in_AF & 1) != 0;
      in_ID = (in_ID & 1) != 0;
      in_AC = (in_AC & 1) != 0;
      in_VIP = 0;
      in_VIF = 0;
      LOCK();
      UNLOCK();
      puStack_80 = (undefined4 *)0x0;
      puVar7 = (undefined4 *)FUN_006913a0(unaff_EBP,&uStack_48,uVar4,iVar6,0xbf);
      goto LAB_0156b5cc;
    }
  }
  else {
    pvStack_c = (void *)0x1;
    if (iVar8 != 0) {
      puStack_80 = &uStack_3c;
      pcStack_7c = (char *)uVar10;
      puVar7 = (undefined4 *)FUN_00691470(unaff_EBP,&uStack_48,uVar4,iVar6,auStack_2c);
      goto LAB_0156b5cc;
    }
  }
  puVar7 = (undefined4 *)0x0;
LAB_0156b5cc:
  puVar5 = puStack_4;
  pvStack_c = (void *)0xffffffff;
  if (iStack_5c == -1) {
    if (puStack_4 == (undefined4 *)0x70a) {
      pcStack_7c = (char *)0x14;
      puStack_80 = (undefined4 *)0x156b675;
      puStack_4 = (undefined4 *)FUN_0061a5a0();
      pvStack_c = (void *)0x2;
      if (puStack_4 != (undefined4 *)0x0) {
        puStack_80 = (undefined4 *)0x4;
        pcStack_7c = (char *)puVar7;
        FUN_00691270(1);
      }
      LOCK();
      UNLOCK();
      return;
    }
  }
  else {
    pcStack_7c = (char *)(int)iStack_5c._1_3_;
    if (*(char *)(DAT_00b74490[1] + (int)pcStack_7c) == cVar3) {
      pcStack_7c = (char *)((int)pcStack_7c * 0x7c4 + *DAT_00b74490);
      iVar6 = (int)pcStack_7c;
    }
    else {
      iVar6 = 0;
    }
    uVar1 = (int)puStack_4 - 0x70a;
    if (uVar1 == 0) {
      pcStack_7c = (char *)(DAT_01560564 + 0x2a09f1);
      LOCK();
      UNLOCK();
    }
    else {
      puStack_80 = (undefined4 *)
                   ((uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)puStack_4,0x70a) * 0x800 |
                    (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                    (uint)((int)uVar1 < 0) * 0x80 | (uint)(uVar1 == 0) * 0x40 |
                    (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(uVar1 & 0xff) & 1U) == 0) * 4 |
                    (uint)(puStack_4 < (undefined4 *)0x70a) | (uint)(in_ID & 1) * 0x200000 |
                    (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                   (uint)(in_AC & 1) * 0x40000);
      pcStack_7c = (char *)FUN_00cb73e0(&DAT_01560028,&puStack_80);
      LOCK();
      UNLOCK();
    }
    puStack_80 = puVar7;
    FUN_00681b60();
    pcStack_7c = (char *)0x156b650;
    FUN_00608540();
    puStack_80 = puVar5;
    pcStack_7c = (char *)puVar7;
    FUN_006083e0(iVar6);
  }
  ExceptionList = pvStack_14;
  return;
}

