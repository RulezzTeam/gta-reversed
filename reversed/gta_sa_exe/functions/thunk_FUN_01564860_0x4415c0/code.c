/*
 * Decompiled function
 * Entry address: 0x4415c0
 * Signature: undefined thunk_FUN_01564860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00601070 @ 0x601070 | (global)
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int thunk_FUN_01564860(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte in_AF;
  byte bVar4;
  byte in_TF;
  byte bVar5;
  byte in_IF;
  byte bVar6;
  byte in_NT;
  byte bVar7;
  byte in_AC;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte in_ID;
  byte bVar11;
  uint uStack_8;
  int iStack_4;
  
  if (DAT_00b72914 == 0) {
    if (DAT_00b6f079 != '\0') {
      return 0;
    }
    bVar7 = (byte)thunk_FUN_0040222e & 0x1f;
    iVar3 = *(int *)(DAT_015604e8 >> bVar7 | DAT_015604e8 << 0x20 - bVar7);
    bVar7 = (in_NT & 1) != 0;
    bVar6 = (in_IF & 1) != 0;
    bVar5 = (in_TF & 1) != 0;
    bVar4 = (in_AF & 1) != 0;
    bVar11 = (in_ID & 1) != 0;
    bVar8 = (in_AC & 1) != 0;
    bVar10 = 0;
    bVar9 = 0;
    if ((iVar3 != 1) && (iVar3 != 4)) {
      return 0;
    }
    iStack_4 = 0;
    uStack_8 = 0xffffffff;
    iVar3 = FUN_0056e0d0();
    if (iVar3 != 0) {
      iStack_4 = 0;
      uStack_8 = 0xffffffff;
      iVar3 = FUN_0056e0d0();
      if (*(int *)(iVar3 + 0x594) != 9) {
        iStack_4 = 0;
        uStack_8 = 0xffffffff;
        iVar3 = FUN_0056e0d0();
        if (*(int *)(iVar3 + 0x594) != 0) {
          iStack_4 = 0;
          uStack_8 = 0xffffffff;
          iVar3 = FUN_0056e0d0();
          if (*(int *)(iVar3 + 0x594) != 1) {
            iStack_4 = 0;
            uStack_8 = 0xffffffff;
            iStack_4 = FUN_0056e0d0();
            uVar1 = *(uint *)(iStack_4 + 0x594);
            uVar2 = uVar1 - 2;
            if (uVar2 != 0) {
              uStack_8 = (uint)(bVar7 & 1) * 0x4000 | (uint)SBORROW4(uVar1,2) * 0x800 |
                         (uint)(bVar6 & 1) * 0x200 | (uint)(bVar5 & 1) * 0x100 |
                         (uint)((int)uVar2 < 0) * 0x80 | (uint)(bVar4 & 1) * 0x10 |
                         (uint)((POPCOUNT(uVar2 & 0xff) & 1U) == 0) * 4 | (uint)(uVar1 < 2) |
                         (uint)(bVar11 & 1) * 0x200000 | (uint)(bVar10 & 1) * 0x100000 |
                         (uint)(bVar9 & 1) * 0x80000 | (uint)(bVar8 & 1) * 0x40000;
              FUN_00cb73e0(&DAT_0155ff50,&uStack_8);
              LOCK();
              UNLOCK();
              LOCK();
              UNLOCK();
              return iStack_4;
            }
          }
        }
      }
      if (DAT_0096a898 == 0) {
        return 1;
      }
      iStack_4 = 0;
      uStack_8 = 0xffffffff;
      iVar3 = FUN_0056e0d0();
      if (DAT_0096a898 == iVar3) {
        return 1;
      }
    }
    if (DAT_0096a8a0 == 4) {
      iStack_4 = 0xffffffff;
      uStack_8 = 0x1564985;
      FUN_0056e210();
      iStack_4 = 0x1564993;
      iVar3 = FUN_00601070();
      if (iVar3 != 0) {
        return 1;
      }
    }
  }
  return 0;
}

