/*
 * Decompiled function
 * Entry address: 0x6e8580
 * Signature: undefined FUN_006e8580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008219f0 @ 0x8219f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006e5bb0 @ 0x6e5bb0 | (global)
 * CALLEE: FUN_006e5e90 @ 0x6e5e90 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: ushort * | ushort
 */

bool FUN_006e8580(float param_1,float param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  byte bVar1;
  ushort uVar2;
  ushort *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  
  FUN_008219f0((double)(param_1 * 0.002 + 6.0));
  iVar5 = FUN_00821b40();
  FUN_008219f0((double)(param_2 * 0.002 + 6.0));
  iVar6 = FUN_00821b40();
  if ((((iVar5 < 0) || (0xb < iVar5)) || (iVar6 < 0)) || (0xb < iVar6)) {
    *param_4 = 0;
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0x3f800000;
    }
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = 0;
    }
    return true;
  }
  uVar2 = *(ushort *)((int)&DAT_00c21b70 + (iVar6 + iVar5 * 0xc) * 2);
  uVar7 = (uint)uVar2;
  fVar8 = param_2;
  switch(uVar2 >> 0xe) {
  case 0:
    goto switchD_006e8605_caseD_0;
  case 1:
    cVar4 = FUN_006e5bb0(&DAT_00c21c90 + (uVar7 & 0x3fff) * 5,param_1,param_2,param_3,param_4,
                         param_5,param_6);
    return cVar4 != '\0';
  case 2:
    cVar4 = FUN_006e5e90(&DAT_00c22854 + (uVar7 & 0x3fff) * 4,param_1,param_2,param_3,param_4,
                         param_5,param_6);
    return cVar4 != '\0';
  case 3:
    fVar8 = (float)(uVar7 & 0x3fff);
  default:
    bVar1 = (&DAT_00c215f9)[(int)fVar8 * 2];
    puVar3 = (ushort *)(&DAT_00c215f8 + (int)fVar8 * 2);
    while ((bVar1 & 0xc0) != 0) {
      uVar2 = *puVar3;
      if (uVar2 >> 0xe == 1) {
        cVar4 = FUN_006e5bb0(&DAT_00c21c90 + (uVar2 & 0x3fff) * 5,param_1,param_2,param_3,param_4,
                             param_5,param_6);
LAB_006e8713:
        if (cVar4 != '\0') {
          return true;
        }
      }
      else if (uVar2 >> 0xe == 2) {
        cVar4 = FUN_006e5e90(&DAT_00c22854 + (uVar2 & 0x3fff) * 4,param_1,param_2,param_3,param_4);
        goto LAB_006e8713;
      }
      bVar1 = *(byte *)((int)puVar3 + 3);
      puVar3 = puVar3 + 1;
    }
switchD_006e8605_caseD_0:
    return false;
  }
}

