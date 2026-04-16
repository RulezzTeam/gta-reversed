/*
 * Decompiled function
 * Entry address: 0x539f00
 * Signature: undefined FUN_00539f00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e8580 @ 0x6e8580 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_00539360 @ 0x539360 | (global)
 * TYPE: byte * | byte
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

byte * FUN_00539f00(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,
                   undefined4 param_5,int param_6,undefined4 param_7,char param_8)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  byte *in_ECX;
  byte *pbVar6;
  byte *pbStack_4;
  
  pbStack_4 = in_ECX;
  cVar3 = FUN_006e8580(param_1,param_2,param_3,&pbStack_4,0,0);
  if ((cVar3 != '\0') && (param_3 < (float)pbStack_4)) {
    return (byte *)0x0;
  }
  iVar4 = 0;
  pbVar6 = in_ECX;
  do {
    if ((*pbVar6 & 3) == 0) {
      pbVar6 = in_ECX + iVar4 * 0x28;
      if (pbVar6 != (byte *)0x0) {
        *(undefined4 *)(pbVar6 + 4) = param_1;
        *(undefined4 *)(pbVar6 + 8) = param_2;
        *pbVar6 = *pbVar6 & 0xfd | 0x15;
        *(float *)(pbVar6 + 0xc) = param_3;
        _rand();
        uVar5 = FUN_00821b40();
        pbVar1 = pbVar6 + 0x10;
        *(undefined4 *)(pbVar6 + 0x18) = uVar5;
        if (*(int *)(pbVar6 + 0x10) != 0) {
          FUN_00571a00(pbVar1);
        }
        bVar2 = *pbVar6;
        pbVar1[0] = 0;
        pbVar1[1] = 0;
        pbVar1[2] = 0;
        pbVar1[3] = 0;
        pbVar1 = pbVar6 + 0x14;
        *pbVar6 = bVar2 & 0xf7;
        if (*(int *)pbVar1 != 0) {
          FUN_00571a00(pbVar1);
        }
        *(int *)pbVar1 = param_6;
        iVar4 = (int)param_8;
        if (DAT_00b728e0 <= param_8) {
          iVar4 = DAT_00b728e0;
        }
        pbVar6[0x20] = (byte)iVar4;
        pbVar6[0x1c] = 0;
        pbVar6[0x1d] = 0;
        pbVar6[0x1e] = 0x80;
        pbVar6[0x1f] = 0x3f;
        if (param_6 != 0) {
          FUN_00571b70(pbVar1);
        }
        FUN_00539360(pbVar6 + 4,0);
      }
      return pbVar6;
    }
    iVar4 = iVar4 + 1;
    pbVar6 = pbVar6 + 0x28;
  } while (iVar4 < 0x3c);
  return (byte *)0x0;
}

