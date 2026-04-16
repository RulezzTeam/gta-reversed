/*
 * Decompiled function
 * Entry address: 0x406a20
 * Signature: undefined thunk_FUN_0156c2c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x85809c | (global)
 * CALLEE: FUN_01141980 @ 0x1141980 | (global)
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FID_conflict:_wprintf @ 0x821982 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: uint | uint
 * TYPE: undefined * | undefined
 */

/* WARNING: Instruction at (ram,0x0156c395) overlaps instruction at (ram,0x0156c394)
    */

undefined4 thunk_FUN_0156c2c0(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char *_Format;
  DWORD DVar10;
  undefined4 uVar11;
  undefined4 unaff_ESI;
  byte in_AF;
  byte bVar12;
  byte in_TF;
  byte bVar13;
  byte in_IF;
  byte bVar14;
  bool bVar15;
  byte in_NT;
  byte bVar16;
  byte in_AC;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte in_ID;
  byte bVar20;
  undefined *puStack_28;
  
  puVar1 = (uint *)(param_1 * 0x30 + DAT_008e3ffc);
  uVar2 = (&DAT_008e4010)[param_3 >> 0x18];
  DAT_008e4898 = param_4 + param_3;
  puVar1[6] = uVar2;
  SetLastError(0);
  if (DAT_008e3fe4 != 0) {
    if ((puVar1[1] == 0) && (*(char *)((int)puVar1 + 0xe) == '\0')) {
      puVar1[4] = 0;
      *puVar1 = param_3 & 0xffffff;
      puVar1[1] = param_4;
      puVar1[2] = param_2;
      *(undefined1 *)((int)puVar1 + 0xd) = 0;
      *(int *)(DAT_008e3fec + *(int *)(DAT_01560578 ^ 0xffed9f81) * 4) = param_1;
      bVar15 = SCARRY4(DAT_008e3ff4,1);
      uVar8 = DAT_008e3ff4 + 1;
      DAT_008e3ff4 = (int)uVar8 % DAT_008e3ff8;
      uVar2 = (uint)((in_NT & 1) != 0);
      uVar3 = (uint)((in_IF & 1) != 0);
      uVar4 = (uint)((in_TF & 1) != 0);
      uVar5 = (uint)((in_AF & 1) != 0);
      uVar6 = (uint)((in_ID & 1) != 0);
      uVar7 = (uint)((in_AC & 1) != 0);
      puStack_28 = (undefined *)
                   (uVar2 * 0x4000 | (uint)bVar15 * 0x800 | uVar3 * 0x200 | uVar4 * 0x100 |
                    (uint)((int)uVar8 < 0) * 0x80 | (uint)(uVar8 == 0) * 0x40 | uVar5 * 0x10 |
                    (uint)((POPCOUNT(uVar8 & 0xff) & 1U) == 0) * 4 | uVar6 * 0x200000 |
                   uVar7 * 0x40000);
      bVar16 = uVar2 != 0;
      bVar14 = uVar3 != 0;
      bVar13 = uVar4 != 0;
      bVar12 = uVar5 != 0;
      bVar20 = uVar6 != 0;
      bVar17 = uVar7 != 0;
      bVar19 = 0;
      bVar18 = 0;
      iVar9 = FUN_01141980();
      if (iVar9 != 0) {
        return 1;
      }
      puStack_28 = (undefined *)
                   ((uint)(bVar16 & 1) * 0x4000 | (uint)(bVar14 & 1) * 0x200 |
                    (uint)(bVar13 & 1) * 0x100 | 0x40 | (uint)(bVar12 & 1) * 0x10 | 4 |
                    (uint)(bVar20 & 1) * 0x200000 | (uint)(bVar19 & 1) * 0x100000 |
                    (uint)(bVar18 & 1) * 0x80000 | (uint)(bVar17 & 1) * 0x40000);
      _Format = (char *)FUN_00cb73e0(0x156004c,&puStack_28);
      LOCK();
      UNLOCK();
      puStack_28 = (undefined *)0x156c3b6;
      FID_conflict__wprintf(_Format);
      return 1;
    }
    return 0;
  }
  if (DAT_008e3fe8 == 0) {
    puStack_28 = (undefined *)0x156c441;
    FUN_01141980();
    puStack_28 = (undefined *)0x0;
    uVar11 = FUN_01141980(&DAT_0040101d,uVar2,unaff_ESI,param_4 << 0xb,&stack0xfffffff0);
    return uVar11;
  }
  *(uint *)(param_1 * 0x30 + 0x24 + DAT_008e3ffc) = (param_3 & 0xffffff) << 0xb;
  LOCK();
  puStack_28 = &DAT_00401015;
  UNLOCK();
  iVar9 = FUN_01141980();
  if ((iVar9 == 0) && (DVar10 = GetLastError(), DVar10 != 0x3e5)) {
    return 0;
  }
  return 1;
}

