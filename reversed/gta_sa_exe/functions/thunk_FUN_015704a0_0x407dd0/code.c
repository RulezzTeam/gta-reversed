/*
 * Decompiled function
 * Entry address: 0x407dd0
 * Signature: undefined thunk_FUN_015704a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015642e0 @ 0x406f50 | (global)
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 thunk_FUN_015704a0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack_18;
  uint uStack_14;
  
  iVar3 = DAT_00c0bc68;
  if (DAT_00c0bc68 == 0) {
    return 0;
  }
  if (DAT_00969159 != '\0') {
    uVar5 = thunk_FUN_015642e0();
    return uVar5;
  }
  if (DAT_0096917b != '\0') {
    uVar5 = thunk_FUN_015642e0();
    return uVar5;
  }
  if (DAT_0096915e == '\0') {
    if (DAT_0096915f != '\0') {
      uVar5 = thunk_FUN_015642e0();
      return uVar5;
    }
    if (DAT_0096915c == '\0') {
      if (DAT_00969176 != '\0') {
        uVar5 = thunk_FUN_015642e0();
        return uVar5;
      }
      uStack_18 = (*(byte *)(DAT_00c0bc68 + 0xf) & 0x1f) + (DAT_00c0bc70 + DAT_00c0bc74 * 2) * 0x14;
      pcVar8 = &DAT_00c0bc78 + uStack_18 * 0x12;
      uVar6 = 0;
      do {
        if (*pcVar8 != '\0') {
          uStack_14 = param_1;
          uStack_18 = uVar6;
          uStack_18 = thunk_FUN_015642e0();
          if ((char)uStack_18 != '\0') {
            return 1;
          }
        }
        uVar7 = uVar6 + 1;
        pcVar8 = pcVar8 + 1;
        uVar2 = uVar6 - 0x11;
        uVar6 = uVar7;
      } while ((int)uVar7 < 0x12);
      uStack_14 = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(uVar7,0x12) * 0x800 |
                  (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                  (uint)((int)uVar2 < 0) * 0x80 | (uint)(uVar2 == 0) * 0x40 |
                  (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(uVar2 & 0xff) & 1U) == 0) * 4 |
                  (uint)(uVar7 < 0x12) | (uint)(in_ID & 1) * 0x200000 |
                  (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                  (uint)(in_AC & 1) * 0x40000;
      uVar6 = FUN_00cb73e0(&DAT_015600d0,&uStack_18);
      do {
        if (*(char *)((uVar6 - 0x12) + iVar3) != '\0') {
          uStack_14 = param_1;
          uStack_18 = uVar6;
          cVar4 = thunk_FUN_015642e0();
          if (cVar4 != '\0') {
            return 1;
          }
        }
        iVar1 = uVar6 - 0x11;
        uVar6 = uVar6 + 1;
      } while (iVar1 < 10);
      return 0;
    }
    uVar5 = thunk_FUN_015642e0();
    return uVar5;
  }
  uVar5 = thunk_FUN_015642e0();
  return uVar5;
}

