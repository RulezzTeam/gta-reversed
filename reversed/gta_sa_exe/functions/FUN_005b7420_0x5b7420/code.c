/*
 * Decompiled function
 * Entry address: 0x5b7420
 * Signature: undefined FUN_005b7420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_004c67a0 @ 0x4c67a0 | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: FUN_004c4b40 @ 0x4c4b40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004c4bc0 @ 0x4c4bc0 | (global)
 * CALLEE: FUN_00608790 @ 0x608790 | (global)
 * CALLEE: FUN_006088d0 @ 0x6088d0 | (global)
 * CALLEE: FUN_004d3a20 @ 0x4d3a20 | (global)
 * CALLEE: FUN_005b6d40 @ 0x5b6d40 | (global)
 * CALLEE: FUN_004e3c60 @ 0x4e3c60 | (global)
 * CALLEE: FUN_004e3cd0 @ 0x4e3cd0 | (global)
 * TYPE: char[4] | char[4
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2[2] | undefined2[2
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 | undefined1
 * TYPE: char * | char
 * TYPE: bool | bool
 */

undefined4 FUN_005b7420(char *param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  byte *pbVar10;
  undefined4 unaff_EBX;
  int iVar11;
  bool bVar12;
  undefined4 uStack_128;
  char acStack_124 [4];
  undefined2 auStack_120 [2];
  undefined2 auStack_11c [2];
  undefined1 auStack_118 [4];
  undefined1 auStack_114 [12];
  undefined1 auStack_108 [4];
  undefined1 auStack_104 [20];
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [16];
  undefined1 auStack_dc [4];
  undefined1 auStack_d8 [20];
  byte abStack_c4 [24];
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [20];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [56];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [60];
  
  iVar2 = DAT_00b4ea28;
  uStack_128 = 0xffffffff;
  _sscanf(param_1,"%d %s %s %s %s %s %x %x %s %d %d %s %s %s",&uStack_128,auStack_104,auStack_90,
          auStack_a8,auStack_d8,abStack_c4 + 4,auStack_118,auStack_11c,auStack_114,auStack_120,
          acStack_124,auStack_ec,auStack_78,auStack_3c);
  piVar5 = (int *)FUN_004c67a0(uStack_128);
  iVar6 = FUN_0053cf30(auStack_104);
  piVar5[1] = iVar6;
  FUN_004c4b40(auStack_90);
  (**(code **)(*piVar5 + 0x30))(auStack_114);
  FUN_004c4bc0(&DAT_00968df0,0);
  iVar6 = FUN_00608790(auStack_ac);
  piVar5[10] = iVar6;
  iVar6 = FUN_006088d0(auStack_dc);
  piVar5[0xb] = iVar6;
  iVar11 = 0;
  iVar6 = iVar2;
  if (0 < DAT_00b4ea28) {
    do {
      pbVar7 = (byte *)FUN_004d3a20(iVar11);
      pbVar10 = abStack_c4;
      do {
        bVar1 = *pbVar10;
        bVar12 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_005b7548:
          iVar8 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
          goto LAB_005b754d;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar10[1];
        bVar12 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_005b7548;
        pbVar10 = pbVar10 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar8 = 0;
LAB_005b754d:
      iVar6 = iVar11;
    } while ((iVar8 != 0) && (iVar11 = iVar11 + 1, iVar6 = iVar2, iVar11 < DAT_00b4ea28));
  }
  piVar5[9] = iVar6;
  *(undefined2 *)(piVar5 + 0xc) = auStack_11c[0];
  *(undefined2 *)((int)piVar5 + 0x32) = auStack_120[0];
  *(char *)((int)piVar5 + 0x39) = (char)uStack_128 + '\x01';
  *(char *)(piVar5 + 0xe) = acStack_124[0] + '\x01';
  uVar3 = FUN_005b6d40(auStack_108);
  *(undefined1 *)((int)piVar5 + 0x3a) = uVar3;
  uVar9 = FUN_004e3c60(auStack_f0);
  *(short *)(piVar5 + 0xf) = (short)uVar9;
  uVar4 = FUN_004e3cd0(auStack_7c,uVar9);
  *(undefined2 *)((int)piVar5 + 0x3e) = uVar4;
  uVar4 = FUN_004e3cd0(auStack_40,uVar9);
  *(undefined2 *)(piVar5 + 0x10) = uVar4;
  *(undefined2 *)((int)piVar5 + 0x42) = *(undefined2 *)((int)piVar5 + 0x3e);
  return unaff_EBX;
}

