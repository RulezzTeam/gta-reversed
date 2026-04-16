/*
 * Decompiled function
 * Entry address: 0x532b70
 * Signature: undefined FUN_00532b70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0046a760 @ 0x46a760 | (global)
 * CALLEE: FUN_0049d5a0 @ 0x49d5a0 | (global)
 * CALLEE: FUN_004c4c70 @ 0x4c4c70 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 */

undefined4 FUN_00532b70(void)

{
  short sVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  int in_ECX;
  int iVar7;
  
  sVar1 = *(short *)(in_ECX + 0x22);
  uVar4 = (uint)sVar1;
  uVar6 = *(ushort *)((&DAT_00a9b0c8)[uVar4] + 0x12) & 0x7800;
  if ((((((((uVar6 != 0x800) && (uVar6 != 0x1000)) &&
          ((*(ushort *)((&DAT_00a9b0c8)[uVar4] + 0x12) & 0x7800) != 0x4800)) &&
         (((uVar4 != DAT_008cd598 && (uVar4 != DAT_008cd59c)) &&
          ((uVar4 != DAT_008cd5a0 && ((uVar4 != DAT_008cd5a4 && (uVar4 != DAT_008cd5ac)))))))) &&
        (sVar1 != 0x159)) &&
       (((((sVar1 != 0x156 && (sVar1 != 0x158)) && (uVar4 != DAT_008cd638)) &&
         ((uVar4 != DAT_008cd6e0 && (uVar4 != DAT_008cd71c)))) &&
        ((uVar4 != DAT_008cd700 && ((uVar4 != DAT_008cd740 && (uVar4 != DAT_008cd6fc)))))))) &&
      ((uVar4 != DAT_008cd718 &&
       ((uVar4 != DAT_008cd75c && (cVar3 = FUN_0046a760(), cVar3 == '\0')))))) &&
     ((((*(byte *)(in_ECX + 0x36) & 7) != 4 || ((*(byte *)(in_ECX + 0x140) & 1) == 0)) &&
      ((((cVar3 = FUN_0049d5a0((int)*(short *)(in_ECX + 0x22)), cVar3 == '\0' &&
         (uVar4 = (uint)*(short *)(in_ECX + 0x22), uVar4 != DAT_008cd518)) &&
        (uVar4 != DAT_008cd51c)) && ((uVar4 != DAT_008cd520 && (uVar4 != DAT_008cd524)))))))) {
    iVar2 = (&DAT_00a9b0c8)[uVar4];
    iVar7 = 0;
    if (*(char *)(iVar2 + 0xd) != '\0') {
      do {
        iVar5 = FUN_004c4c70(iVar7);
        if (*(char *)(iVar5 + 0xc) == '\0') {
          return 1;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)*(byte *)(iVar2 + 0xd));
    }
    return 0;
  }
  return 1;
}

