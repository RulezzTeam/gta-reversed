/*
 * Decompiled function
 * Entry address: 0x1569a30
 * Signature: undefined FUN_01569a30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01569a30(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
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
  uint uStack_24;
  uint uStack_20;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00837326;
  pvStack_c = ExceptionList;
  iVar2 = 0;
  ExceptionList = &pvStack_c;
  if (*(int *)(param_1 + 0x460) != 0) {
    uStack_20 = 0x1569a6e;
    ExceptionList = &pvStack_c;
    iVar1 = FUN_00600ee0();
    if (iVar1 == 0) {
      bVar7 = (in_NT & 1) != 0;
      bVar6 = (in_IF & 1) != 0;
      bVar5 = (in_TF & 1) != 0;
      bVar4 = (in_AF & 1) != 0;
      bVar11 = (in_ID & 1) != 0;
      bVar8 = (in_AC & 1) != 0;
      bVar10 = 0;
      bVar9 = 0;
      LOCK();
      UNLOCK();
      uStack_20 = 0x1569a8f;
      uStack_20 = FUN_0061a5a0();
      uStack_4 = 0;
      if (uStack_20 == 0) {
        uStack_24 = 0;
      }
      else {
        uStack_24 = (uint)(bVar7 & 1) * 0x4000 | (uint)(bVar6 & 1) * 0x200 |
                    (uint)(bVar5 & 1) * 0x100 | (uint)((int)uStack_20 < 0) * 0x80 |
                    (uint)(bVar4 & 1) * 0x10 | (uint)((POPCOUNT(uStack_20 & 0xff) & 1U) == 0) * 4 |
                    (uint)(bVar11 & 1) * 0x200000 | (uint)(bVar10 & 1) * 0x100000 |
                    (uint)(bVar9 & 1) * 0x80000 | (uint)(bVar8 & 1) * 0x40000;
        uStack_20 = FUN_00cb73e0(&DAT_0155ffc8,&uStack_24);
        LOCK();
        UNLOCK();
        uStack_24 = 0;
        uStack_24 = FUN_0063b8c0(param_1,0);
      }
      uStack_20 = 3;
      uStack_4 = 0xffffffff;
      FUN_00681af0();
    }
    else {
      *(byte *)(iVar1 + 0x30) = *(byte *)(iVar1 + 0x30) | 2;
    }
  }
  if (*(char *)(param_1 + 0x488) != '\0') {
    piVar3 = (int *)(param_1 + 0x464);
    do {
      if (*piVar3 != 0) {
        uStack_20 = 0x1569b0e;
        iVar1 = FUN_00600ee0();
        if (iVar1 == 0) {
          uStack_20 = 0x1569b1f;
          iVar1 = FUN_0061a5a0();
          uStack_4 = 1;
          if (iVar1 == 0) {
            uStack_24 = 0;
          }
          else {
            uStack_20 = 1;
            uStack_24 = 0;
            uStack_24 = FUN_0063b8c0(param_1,0);
          }
          uStack_20 = 3;
          uStack_4 = 0xffffffff;
          FUN_00681af0();
          _rand();
        }
        else {
          *(byte *)(iVar1 + 0x30) = *(byte *)(iVar1 + 0x30) | 2;
        }
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x488));
  }
  ExceptionList = pvStack_c;
  return;
}

