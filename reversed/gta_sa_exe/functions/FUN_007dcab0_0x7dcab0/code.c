/*
 * Decompiled function
 * Entry address: 0x7dcab0
 * Signature: undefined FUN_007dcab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007debd0 @ 0x7debd0 | (global)
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007dec70 @ 0x7dec70 | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

uint FUN_007dcab0(undefined4 param_1,byte *param_2,int *param_3)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  
  bVar6 = false;
  *param_3 = 0;
  if (param_2 != (byte *)0x0) {
    uVar8 = 0xffffffff;
    pbVar7 = param_2;
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      bVar3 = *pbVar7;
      pbVar7 = pbVar7 + 1;
    } while (bVar3 != 0);
    uVar9 = ~uVar8 - 1;
    if (uVar9 != 0) {
      pbVar7 = (byte *)FUN_007debd0(param_1,~uVar8 + 1);
      *param_3 = (int)pbVar7;
      bVar3 = *param_2;
      while (bVar3 != 0) {
        bVar3 = *param_2;
        if (((char)bVar3 < ' ') || (('~' < (char)bVar3 && (bVar3 < 0xa1)))) {
          FUN_007d3510(param_1,s_invalid_character_in_keyword_008e0160);
          *pbVar7 = 0x20;
        }
        else {
          *pbVar7 = bVar3;
        }
        pbVar1 = param_2 + 1;
        param_2 = param_2 + 1;
        pbVar7 = pbVar7 + 1;
        bVar3 = *pbVar1;
      }
      *pbVar7 = 0;
      pcVar11 = (char *)(*param_3 + -1 + uVar9);
      if (*(char *)(*param_3 + -1 + uVar9) == ' ') {
        FUN_007d3510(param_1,s_trailing_spaces_removed_from_key_008e0138);
        cVar4 = *pcVar11;
        while (cVar4 == ' ') {
          *pcVar11 = '\0';
          pcVar10 = pcVar11 + -1;
          pcVar11 = pcVar11 + -1;
          uVar9 = uVar9 - 1;
          cVar4 = *pcVar10;
        }
      }
      pcVar11 = (char *)*param_3;
      if (*pcVar11 == ' ') {
        FUN_007d3510(param_1,s_leading_spaces_removed_from_keyw_008e0114);
        cVar4 = *pcVar11;
        while (cVar4 == ' ') {
          pcVar10 = pcVar11 + 1;
          pcVar11 = pcVar11 + 1;
          uVar9 = uVar9 - 1;
          cVar4 = *pcVar10;
        }
      }
      pcVar10 = (char *)*param_3;
      bVar5 = false;
      cVar4 = *pcVar11;
      while (cVar4 != '\0') {
        if (cVar4 == ' ') {
          if (bVar5) {
            uVar9 = uVar9 - 1;
            bVar6 = true;
            bVar5 = true;
          }
          else {
            *pcVar10 = ' ';
            pcVar10 = pcVar10 + 1;
            bVar5 = true;
          }
        }
        else {
          *pcVar10 = cVar4;
          pcVar10 = pcVar10 + 1;
          bVar5 = false;
        }
        pcVar2 = pcVar11 + 1;
        pcVar11 = pcVar11 + 1;
        cVar4 = *pcVar2;
      }
      *pcVar10 = '\0';
      if (bVar6) {
        FUN_007d3510(param_1,s_extra_interior_spaces_removed_fr_008e00e8);
      }
      if (uVar9 != 0) {
        if (0x4f < uVar9) {
          FUN_007d3510(param_1,s_keyword_length_must_be_1___79_ch_008e00a8);
          param_3[0x4f] = 0;
          uVar9 = 0x4f;
        }
        return uVar9;
      }
      FUN_007dec70(param_1,*param_3);
      *param_3 = 0;
      FUN_007d3510(param_1,s_Zero_length_keyword_008e00d4);
      return 0;
    }
  }
  FUN_007d3510(param_1,s_zero_length_keyword_008e0094);
  return 0;
}

