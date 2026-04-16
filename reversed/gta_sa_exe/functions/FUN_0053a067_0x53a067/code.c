/*
 * Decompiled function
 * Entry address: 0x53a067
 * Signature: undefined FUN_0053a067(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_004012d0 @ 0x5e3960 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00532010 @ 0x532010 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00539360 @ 0x539360 | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

byte * FUN_0053a067(void)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  byte bVar6;
  int in_EAX;
  int iVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  byte *unaff_ESI;
  int unaff_EDI;
  int in_stack_00000010;
  int in_stack_0000001c;
  byte in_stack_00000020;
  
  if (in_EAX != 0) {
    return (byte *)0x0;
  }
  cVar5 = thunk_FUN_004012d0();
  if (cVar5 == '\0') {
    return (byte *)0x0;
  }
  if ((*(uint *)(unaff_EDI + 0x40) & 0x80000) != 0) {
    return (byte *)0x0;
  }
  iVar7 = 0;
  pbVar9 = unaff_ESI;
  while ((*pbVar9 & 3) != 0) {
    iVar7 = iVar7 + 1;
    pbVar9 = pbVar9 + 0x28;
    if (0x3b < iVar7) {
      return (byte *)0x0;
    }
  }
  pbVar9 = unaff_ESI + iVar7 * 0x28;
  if (pbVar9 != (byte *)0x0) {
    bVar6 = *(byte *)(unaff_EDI + 0x36) & 7;
    if (bVar6 == 3) {
      *(byte **)(unaff_EDI + 0x730) = pbVar9;
      FUN_0056e210(0xffffffff);
      if (in_stack_00000010 != 0) {
        if (*(int *)(unaff_EDI + 0x598) == 6) {
          FUN_00532010(0xe);
        }
        else {
          FUN_00532010(0xd);
        }
      }
    }
    else if (bVar6 == 2) {
      *(byte **)(unaff_EDI + 0x490) = pbVar9;
      if (in_stack_00000010 != 0) {
        FUN_00532010(0xf);
      }
    }
    else if (bVar6 == 4) {
      *(byte **)(unaff_EDI + 0x164) = pbVar9;
    }
    if (*(int *)(unaff_EDI + 0x14) == 0) {
      puVar8 = (undefined4 *)(unaff_EDI + 4);
    }
    else {
      puVar8 = (undefined4 *)(*(int *)(unaff_EDI + 0x14) + 0x30);
    }
    uVar2 = *puVar8;
    uVar3 = puVar8[1];
    uVar4 = puVar8[2];
    *pbVar9 = *pbVar9 & 0xf5 | 0x11;
    *(undefined4 *)(pbVar9 + 4) = uVar2;
    *(undefined4 *)(pbVar9 + 8) = uVar3;
    *(undefined4 *)(pbVar9 + 0xc) = uVar4;
    pbVar9[0x1c] = 0;
    pbVar9[0x1d] = 0;
    pbVar9[0x1e] = 0x80;
    pbVar9[0x1f] = 0x3f;
    if (((*(byte *)(unaff_EDI + 0x36) & 7) == 3) && (cVar5 = FUN_005df8f0(), cVar5 != '\0')) {
      *(int *)(pbVar9 + 0x18) = DAT_00b7cb84 + 0x91d;
    }
    else if ((*(byte *)(unaff_EDI + 0x36) & 7) == 2) {
      iVar7 = FUN_00407180(0,1000);
      *(int *)(pbVar9 + 0x18) = iVar7 + 3000 + DAT_00b7cb84;
    }
    else {
      iVar7 = FUN_00407180(0,1000);
      *(int *)(pbVar9 + 0x18) = iVar7 + DAT_00b7cb84 + in_stack_0000001c;
    }
    pbVar1 = pbVar9 + 0x10;
    if (*(int *)(pbVar9 + 0x10) != 0) {
      FUN_00571a00(pbVar1);
    }
    *(int *)pbVar1 = unaff_EDI;
    FUN_00571b70(pbVar1);
    pbVar1 = pbVar9 + 0x14;
    if (*(int *)(pbVar9 + 0x14) != 0) {
      FUN_00571a00(pbVar1);
    }
    *(int *)pbVar1 = in_stack_00000010;
    if (in_stack_00000010 != 0) {
      FUN_00571b70(pbVar1);
    }
    *pbVar9 = *pbVar9 | 4;
    if (DAT_00b728e0 <= (char)in_stack_00000020) {
      in_stack_00000020 = (byte)DAT_00b728e0;
    }
    pbVar9[0x20] = in_stack_00000020;
    FUN_00539360(pbVar9 + 4,0);
    return pbVar9;
  }
  return (byte *)0x0;
}

