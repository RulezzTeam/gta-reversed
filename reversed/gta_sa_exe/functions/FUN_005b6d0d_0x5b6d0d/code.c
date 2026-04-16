/*
 * Decompiled function
 * Entry address: 0x5b6d0d
 * Signature: undefined FUN_005b6d0d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_004c5940 @ 0x4c5940 | (global)
 * CALLEE: FUN_00405fb1 @ 0x405fb1 | (global)
 * CALLEE: FUN_005389b0 @ 0x5389b0 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 * TYPE: FILE * | FILE
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_005b6d0d(void)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  byte bVar9;
  int unaff_EBX;
  int unaff_EBP;
  undefined1 *in_stack_00000018;
  FILE *in_stack_0000001c;
  undefined1 in_stack_00000020;
  undefined1 in_stack_00000024;
  undefined1 in_stack_00000028;
  byte in_stack_000000ec;
  
  cVar3 = FUN_005389b0();
  if (cVar3 == '\0') {
    _fclose(in_stack_0000001c);
    return;
  }
  iVar7 = 0;
  bVar9 = (byte)unaff_EBX;
  if (in_stack_000000ec < 0x21) {
    iVar7 = 0;
    do {
      if (((&stack0x000000ec)[iVar7] == bVar9) || ((&stack0x000000ec)[iVar7] == 10)) break;
      pbVar4 = &stack0x000000ed + iVar7;
      iVar7 = iVar7 + 1;
    } while (*pbVar4 < 0x21);
  }
  cVar3 = (&stack0x000000ec)[iVar7];
  pbVar4 = &stack0x000000ec + iVar7;
  pbVar1 = pbVar4;
  iVar5 = iVar7;
  while ((cVar3 != '\n' && (bVar2 = *pbVar1, bVar2 != bVar9))) {
    if ((bVar2 == 0x2c) || (bVar2 == 0xd)) {
      *pbVar1 = 0x20;
    }
    cVar3 = (&stack0x000000ed)[iVar5];
    pbVar1 = &stack0x000000ed + iVar5;
    iVar5 = iVar5 + 1;
  }
  (&stack0x000000ec)[iVar5] = bVar9;
  bVar2 = *pbVar4;
  if ((((bVar2 != 0x23) && (bVar2 != bVar9)) && (unaff_EBP != unaff_EBX)) &&
     (((bVar2 != 0x65 || ((&stack0x000000ed)[iVar7] != 'n')) || ((&stack0x000000ee)[iVar7] != 'd')))
     ) {
    if (unaff_EBP == 1) {
      _sscanf((char *)&stack0x000000ec,"%d %d %d",&stack0x00000028,&stack0x00000020);
      *in_stack_00000018 = in_stack_00000020;
      bVar9 = *pbVar4;
      in_stack_00000018[-1] = in_stack_00000028;
      in_stack_00000018[1] = in_stack_00000024;
      in_stack_00000018[2] = 0xff;
      while (bVar9 != 0x23) {
        pbVar1 = pbVar4 + 1;
        pbVar4 = pbVar4 + 1;
        bVar9 = *pbVar1;
      }
    }
    else if (unaff_EBP == 2) {
      iVar7 = _sscanf((char *)&stack0x000000ec,"%s %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",
                      &stack0x000000ac,&stack0x0000002c,&stack0x00000030,&stack0x0000003c,
                      &stack0x00000040,&stack0x0000004c,&stack0x00000050,&stack0x0000005c,
                      &stack0x00000060,&stack0x0000006c,&stack0x00000070,&stack0x0000007c,
                      &stack0x00000080,&stack0x0000008c,&stack0x00000090,&stack0x0000009c);
      iVar5 = FUN_004c5940(&stack0x000000ac);
      bVar2 = (byte)((iVar7 + -1) / 2);
      *(byte *)(iVar5 + 0x2d0) = bVar2;
      if (bVar9 < bVar2) {
        puVar6 = (undefined1 *)(iVar5 + 0x2b8);
        puVar8 = &stack0x00000030;
        do {
          puVar6[-8] = puVar8[-4];
          *puVar6 = *puVar8;
          puVar6[8] = bVar9;
          puVar6[0x10] = bVar9;
          puVar8 = puVar8 + 0x10;
          puVar6 = puVar6 + 1;
        } while ((int)(puVar6 + (-0x2b8 - iVar5)) < (int)(uint)*(byte *)(iVar5 + 0x2d0));
      }
    }
    else if (unaff_EBP == 3) {
      iVar7 = _sscanf((char *)&stack0x000000ec,
                      "%s %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d"
                      ,&stack0x000000ac,&stack0x0000002c,&stack0x00000030,&stack0x00000034,
                      &stack0x00000038,&stack0x0000003c,&stack0x00000040,&stack0x00000044,
                      &stack0x00000048,&stack0x0000004c,&stack0x00000050,&stack0x00000054,
                      &stack0x00000058,&stack0x0000005c,&stack0x00000060,&stack0x00000064,
                      &stack0x00000068,&stack0x0000006c,&stack0x00000070,&stack0x00000074,
                      &stack0x00000078,&stack0x0000007c,&stack0x00000080,&stack0x00000084,
                      &stack0x00000088,&stack0x0000008c,&stack0x00000090,&stack0x00000094,
                      &stack0x00000098,&stack0x0000009c,&stack0x000000a0,&stack0x000000a4);
      iVar5 = FUN_004c5940(&stack0x000000ac);
      bVar2 = (byte)((int)(iVar7 + -1 + (iVar7 + -1 >> 0x1f & 3U)) >> 2);
      *(byte *)(iVar5 + 0x2d0) = bVar2;
      if (bVar9 < bVar2) {
        puVar6 = (undefined1 *)(iVar5 + 0x2b8);
        puVar8 = &stack0x00000030;
        do {
          puVar6[-8] = puVar8[-4];
          *puVar6 = *puVar8;
          puVar6[8] = puVar8[4];
          puVar6[0x10] = puVar8[8];
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 0x10;
        } while ((int)(puVar6 + (-0x2b8 - iVar5)) < (int)(uint)*(byte *)(iVar5 + 0x2d0));
      }
    }
  }
  FUN_00405fb1();
  return;
}

