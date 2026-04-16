/*
 * Decompiled function
 * Entry address: 0x69dd50
 * Signature: undefined FUN_0069dd50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: undefined4 * | undefined4
 */

void FUN_0069dd50(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  short sVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  uVar3 = 0;
  if (DAT_00c1a570 != 0) {
    do {
      if (0x13 < uVar3) break;
      uVar2 = (uint)uVar3;
      if ((((((&DAT_00c1a574)[uVar2 * 8] == param_2) && ((&DAT_00c1a578)[uVar2 * 8] == param_3)) &&
           ((&DAT_00c1a57c)[uVar2 * 8] == param_4)) &&
          (((&DAT_00c1a580)[uVar2 * 8] == param_5 && ((&DAT_00c1a584)[uVar2 * 8] == param_6)))) &&
         (((&DAT_00c1a588)[uVar2 * 8] == param_7 &&
          (((&DAT_00c1a570)[uVar2 * 8] == param_1 && ((&DAT_00c1a58c)[uVar2 * 8] == param_8)))))) {
        return;
      }
      uVar3 = uVar3 + 1;
    } while ((&DAT_00c1a570)[(uint)uVar3 * 8] != 0);
    if (uVar3 != 0) {
      sVar1 = uVar3 - 1;
      if (uVar3 == 0x14) {
        sVar1 = 0x12;
      }
      if (-1 < sVar1) {
        uVar2 = (uint)(ushort)(sVar1 + 1);
        puVar6 = &DAT_00c1a590 + sVar1 * 8;
        do {
          uVar2 = uVar2 - 1;
          puVar5 = puVar6 + -8;
          puVar7 = puVar6;
          for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar7 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar7 = puVar7 + 1;
          }
          puVar6 = puVar6 + -8;
        } while (uVar2 != 0);
      }
    }
  }
  DAT_00c1a58c = param_8;
  DAT_00c1a588 = param_7;
  DAT_00c1a584 = param_6;
  DAT_00c1a580 = param_5;
  DAT_00c1a57c = param_4;
  DAT_00c1a578 = param_3;
  DAT_00c1a574 = param_2;
  DAT_00c1a570 = param_1;
  return;
}

