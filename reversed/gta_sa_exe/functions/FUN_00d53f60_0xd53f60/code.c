/*
 * Decompiled function
 * Entry address: 0xd53f60
 * Signature: undefined FUN_00d53f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0107ebd0 @ 0x107ebd0 | (global)
 * CALLEE: ? @ 0x17259872 | (global)
 * CALLEE: ? @ 0x17259a32 | (global)
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: ushort | ushort
 */

/* WARNING: Instruction at (ram,0x00d53fb3) overlaps instruction at (ram,0x00d53fb0)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00d53fe8) */
/* WARNING: Removing unreachable block (ram,0x00d541a8) */

int * FUN_00d53f60(undefined4 param_1,int *param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint unaff_EDI;
  undefined2 in_SS;
  byte bVar6;
  byte bVar7;
  byte in_AF;
  byte bVar8;
  byte bVar9;
  char in_SF;
  byte bVar10;
  byte in_TF;
  byte bVar11;
  byte in_IF;
  byte bVar12;
  char in_OF;
  byte bVar13;
  byte in_NT;
  byte bVar14;
  byte in_AC;
  byte bVar15;
  byte in_VIF;
  byte bVar16;
  byte in_VIP;
  byte bVar17;
  byte in_ID;
  byte bVar18;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  ushort uStack_16;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  if (in_OF != in_SF) {
    uStack_8 = 4;
    uStack_10 = 0xd54158;
    piStack_14 = (int *)FUN_0107ebd0();
    bVar13 = SBORROW4((int)piStack_14,(int)param_2);
    uVar3 = (int)piStack_14 - (int)param_2;
    bVar10 = (int)uVar3 < 0;
    bVar9 = uVar3 == 0;
    bVar7 = (POPCOUNT(uVar3 & 0xff) & 1U) == 0;
    uStack_10 = 0xb9f;
    if (piStack_14 < param_2) {
      return piStack_14;
    }
    uStack_16 = (ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 | (ushort)(in_VIF & 1) * 8
                | (ushort)(in_AC & 1) * 4;
    bVar14 = (in_NT & 1) != 0;
    bVar12 = (in_IF & 1) != 0;
    bVar11 = (in_TF & 1) != 0;
    bVar8 = (in_AF & 1) != 0;
    bVar6 = 0;
    bVar18 = (in_ID & 1) != 0;
    bVar15 = (in_AC & 1) != 0;
    bVar17 = 0;
    bVar16 = 0;
    _uStack_18 = CONCAT22(uStack_16,in_SS);
    puVar5 = &uStack_1c;
    uStack_1c = 0xd54195;
    func_0x17259a32();
    *puVar5 = (uint)(bVar14 & 1) * 0x4000 | (uint)(bVar13 & 1) * 0x800 | (uint)(bVar12 & 1) * 0x200
              | (uint)(bVar11 & 1) * 0x100 | (uint)(bVar10 & 1) * 0x80 | (uint)(bVar9 & 1) * 0x40 |
              (uint)(bVar8 & 1) * 0x10 | (uint)(bVar7 & 1) * 4 | (uint)(bVar6 & 1) |
              (uint)(bVar18 & 1) * 0x200000 | (uint)(bVar17 & 1) * 0x100000 |
              (uint)(bVar16 & 1) * 0x80000 | (uint)(bVar15 & 1) * 0x40000;
    uVar3 = puVar5[1];
    puVar5[1] = 0xc1414ccc;
    *puVar5 = 0x10040;
    puVar5[-1] = uVar3;
    piVar2 = (int *)0xd54148;
    puVar1 = puVar5 + 1;
    *puVar1 = *puVar1 >> 0x10 | *puVar1 << 0x10;
    puVar5[-2] = unaff_EDI;
    do {
      puVar5[1] = puVar5[1] + *piVar2;
      piVar2 = piVar2 + 1;
      *(short *)puVar5 = (short)*puVar5 + -1;
    } while ((short)*puVar5 != 0);
    *(byte *)(puVar5 + 1) = (byte)puVar5[1] & 0xfe;
    puVar1 = puVar5 + 1;
    uVar3 = *puVar1;
    *puVar1 = *puVar1 - 0xe42;
    if (uVar3 < 0xe42) {
      puVar5[2] = puVar5[2] + 0xc5c505;
      puVar5[2] = puVar5[2] + 0xf72c3;
      return (int *)puVar5[-1];
    }
    return piVar2;
  }
  uStack_8 = 4;
  uStack_10 = 0xd53f96;
  piStack_14 = (int *)FUN_0107ebd0();
  bVar13 = SBORROW4((int)piStack_14,(int)param_2);
  uVar3 = (int)piStack_14 - (int)param_2;
  bVar10 = (int)uVar3 < 0;
  bVar9 = uVar3 == 0;
  bVar7 = (POPCOUNT(uVar3 & 0xff) & 1U) == 0;
  uStack_10 = 0xe13;
  if (piStack_14 < param_2) {
    return piStack_14;
  }
  uStack_16 = (ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 | (ushort)(in_VIF & 1) * 8 |
              (ushort)(in_AC & 1) * 4;
  bVar14 = (in_NT & 1) != 0;
  bVar12 = (in_IF & 1) != 0;
  bVar11 = (in_TF & 1) != 0;
  bVar8 = (in_AF & 1) != 0;
  bVar6 = 0;
  bVar18 = (in_ID & 1) != 0;
  bVar15 = (in_AC & 1) != 0;
  bVar17 = 0;
  bVar16 = 0;
  _uStack_18 = CONCAT22(uStack_16,in_SS);
  puVar4 = &uStack_1c;
  uStack_1c = 0xd53fd5;
  func_0x17259872();
  *puVar4 = (uint)(bVar14 & 1) * 0x4000 | (uint)(bVar13 & 1) * 0x800 | (uint)(bVar12 & 1) * 0x200 |
            (uint)(bVar11 & 1) * 0x100 | (uint)(bVar10 & 1) * 0x80 | (uint)(bVar9 & 1) * 0x40 |
            (uint)(bVar8 & 1) * 0x10 | (uint)(bVar7 & 1) * 4 | (uint)(bVar6 & 1) |
            (uint)(bVar18 & 1) * 0x200000 | (uint)(bVar17 & 1) * 0x100000 |
            (uint)(bVar16 & 1) * 0x80000 | (uint)(bVar15 & 1) * 0x40000;
  uVar3 = puVar4[1];
  puVar4[1] = 0x429f0dd1;
  *puVar4 = 0x4f;
  puVar4[-1] = uVar3;
  piVar2 = (int *)0xd53f88;
  puVar1 = puVar4 + 1;
  *puVar1 = *puVar1 >> 0x10 | *puVar1 << 0x10;
  puVar4[-2] = unaff_EDI;
  do {
    puVar4[1] = puVar4[1] + *piVar2;
    piVar2 = piVar2 + 1;
    *(short *)puVar4 = (short)*puVar4 + -1;
  } while ((short)*puVar4 != 0);
  *(byte *)(puVar4 + 1) = (byte)puVar4[1] | 1;
  if ((int)puVar4[1] < 0x4ee) {
    puVar4[2] = puVar4[2] + 0xcc4091;
    puVar4[2] = puVar4[2] + 0x8f4c3;
    return (int *)puVar4[-1];
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

