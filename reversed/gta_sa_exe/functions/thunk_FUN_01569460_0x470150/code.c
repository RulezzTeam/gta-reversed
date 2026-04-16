/*
 * Decompiled function
 * Entry address: 0x470150
 * Signature: undefined thunk_FUN_01569460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00464080 @ 0x464080 | (global)
 * CALLEE: FUN_00463d50 @ 0x463d50 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: FUN_0061a990 @ 0x61a990 | (global)
 * CALLEE: FUN_00691270 @ 0x691270 | (global)
 * CALLEE: FUN_00465c20 @ 0x465c20 | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: uint3 | uint3
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: undefined3 | undefined3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01569460(void)

{
  uint3 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined3 uVar5;
  int unaff_EBX;
  uint uVar6;
  byte in_AF;
  bool bVar7;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  int unaff_retaddr;
  int iStack_6c;
  int iStack_68;
  undefined1 *puStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  char cVar8;
  undefined4 uStack_48;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [24];
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00838121;
  pvStack_c = ExceptionList;
  uStack_5c = 1;
  bVar7 = true;
  uStack_60 = 0x156948c;
  ExceptionList = &pvStack_c;
  FUN_00464080();
  uVar2 = DAT_00a43c78;
  uStack_60 = 0x18;
  puStack_64 = auStack_28;
  iStack_68 = 0x15694a3;
  FUN_00463d50();
  uStack_60 = 0x10;
  puStack_64 = auStack_38;
  iStack_68 = 0x15694b1;
  FUN_00463d50();
  if (unaff_retaddr < 0x88b) {
    if (unaff_retaddr == 0x88a) {
      uStack_60 = DAT_01560540 - thunk_FUN_0040113d;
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
      puStack_64 = (undefined1 *)0x15694ea;
      FUN_00464080();
      bVar7 = DAT_00a43c90 != 0;
      unaff_EBX = CONCAT13(DAT_00a43c94 != 0,(int3)unaff_EBX);
      goto LAB_01569513;
    }
    if (unaff_retaddr != 0x605) {
      if (unaff_retaddr != 0x812) goto LAB_01569513;
      bVar7 = false;
    }
  }
  else if (unaff_retaddr != 0xa1a) goto LAB_01569513;
  uStack_60 = 6;
  puStack_64 = (undefined1 *)0x1569513;
  FUN_00464080();
LAB_01569513:
  iVar4 = _DAT_00a43c8c;
  uVar3 = DAT_00a43c78;
  uVar6 = 0x10;
  if ((DAT_00a43c7c != 0) || ((0 < _DAT_00a43c8c && (DAT_00a43c88 == 0)))) {
    uVar6 = 0x12;
  }
  if (DAT_00a43c80 != 0) {
    uVar6 = uVar6 | 0x40;
  }
  if (DAT_00a43c84 != 0) {
    uVar6 = uVar6 | 0x80;
  }
  if (DAT_00a43c88 == 0) {
    uVar6 = uVar6 | 8;
  }
  if (unaff_retaddr == 0xa1a) {
    uVar6 = uVar6 | 0x400;
  }
  uVar1 = (uint3)uStack_48 >> 8;
  uStack_48 = (uint)uVar1 << 8;
  if (-1 < DAT_008d2e98) {
    uStack_48 = CONCAT31(uVar1,1);
  }
  uStack_60 = 100;
  puStack_64 = (undefined1 *)0x1569590;
  uStack_60 = FUN_0061a5a0();
  cVar8 = (char)((uint)unaff_EBX >> 0x18);
  if (iVar4 < 1) {
    puStack_8 = (undefined1 *)0x1;
    if (uStack_60 == 0) {
      uVar3 = 0;
    }
    else {
      uVar5 = (undefined3)((uint)extraout_ECX >> 8);
      puStack_64 = (undefined1 *)CONCAT31(uVar5,cVar8 != '\0');
      uStack_60 = ~DAT_01560548 ^ thunk_FUN_00403907;
      LOCK();
      UNLOCK();
      iStack_68 = uStack_48;
      iStack_6c = CONCAT31(uVar5,!bVar7);
      uVar3 = FUN_0061a990(auStack_28,auStack_38,uVar6,uVar3,0xffffffff);
    }
  }
  else {
    puStack_8 = (undefined1 *)0x0;
    if (uStack_60 != 0) {
      puStack_64 = (undefined1 *)
                   ((uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 |
                    (uint)(in_TF & 1) * 0x100 | (uint)(unaff_EBX < 0) * 0x80 |
                    (uint)(cVar8 == '\0') * 0x40 | (uint)(in_AF & 1) * 0x10 |
                    (uint)((POPCOUNT(cVar8) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000 |
                    (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                   (uint)(in_AC & 1) * 0x40000);
      iStack_68 = 0x471803e0;
      iStack_6c = DAT_01560544 + -0xc755917;
      LOCK();
      UNLOCK();
      FUN_00cb73e0(&DAT_0155ffbc,&iStack_6c);
      return;
    }
    uVar3 = 0;
  }
  puStack_8 = (undefined1 *)0xffffffff;
  if (unaff_retaddr == 0xa1a) {
    uStack_60 = 0x14;
    puStack_64 = (undefined1 *)0x15696c4;
    iVar4 = FUN_0061a5a0();
    puStack_8 = (undefined1 *)0x2;
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
      puStack_64 = (undefined1 *)0x4;
      iStack_68 = 1;
      iStack_6c = 0x15696e3;
      uStack_60 = uVar3;
      uVar3 = FUN_00691270();
    }
  }
  puStack_8 = (undefined1 *)0xffffffff;
  iStack_68 = uVar2;
  iStack_6c = 0x15696fb;
  puStack_64 = (undefined1 *)uVar3;
  FUN_00465c20();
  ExceptionList = pvStack_10;
  return;
}

