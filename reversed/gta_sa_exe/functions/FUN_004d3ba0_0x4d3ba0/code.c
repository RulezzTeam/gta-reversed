/*
 * Decompiled function
 * Entry address: 0x4d3ba0
 * Signature: undefined FUN_004d3ba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: undefined * | undefined
 * TYPE: void * | void
 */

char * FUN_004d3ba0(char *param_1,char *param_2,undefined4 param_3,uint param_4,undefined *param_5)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined *puVar4;
  void *pvVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  
  pcVar6 = s_default_008aa5a8 + DAT_00b4ea28 * 0x30;
  cVar2 = s_default_008aa5a8[DAT_00b4ea28 * 0x30];
  iVar3 = DAT_00b4ea28;
  while (cVar2 != '\0') {
    pcVar1 = pcVar6 + 0x30;
    pcVar6 = pcVar6 + 0x30;
    iVar3 = iVar3 + 1;
    cVar2 = *pcVar1;
  }
  iVar8 = (int)(s_default_008aa5a8 + iVar3 * 0x30) - (int)param_1;
  DAT_00b4ea28 = iVar3;
  do {
    cVar2 = *param_1;
    param_1[iVar8] = cVar2;
    param_1 = param_1 + 1;
  } while (cVar2 != '\0');
  iVar8 = iVar3 * 0x30 - (int)param_2;
  do {
    cVar2 = *param_2;
    param_2[(int)&PTR_FUN_008aa5b8 + iVar8] = cVar2;
    param_2 = param_2 + 1;
  } while (cVar2 != '\0');
  (&DAT_008aa5c8)[iVar3 * 0xc] = param_3;
  (&DAT_008aa5cc)[iVar3 * 0xc] = param_4;
  (&PTR_DAT_008aa5d4)[iVar3 * 0xc] = param_5;
  puVar4 = operator_new(param_4 * 4);
  (&PTR_PTR_008aa5d0)[iVar3 * 0xc] = puVar4;
  pvVar5 = operator_new(param_4 * 0x18);
  if (param_4 != 0) {
    uVar7 = 0;
    do {
      *(void **)((&PTR_PTR_008aa5d0)[iVar3 * 0xc] + uVar7 * 4) = pvVar5;
      iVar8 = uVar7 * 4;
      uVar7 = uVar7 + 1;
      pvVar5 = (void *)((int)pvVar5 + 0x18);
      **(undefined1 **)((&PTR_PTR_008aa5d0)[iVar3 * 0xc] + iVar8) = 0;
    } while (uVar7 < param_4);
  }
  DAT_00b4ea28 = DAT_00b4ea28 + 1;
  if (DAT_00b4ea28 < 0x91) {
    s_default_008aa5a8[DAT_00b4ea28 * 0x30] = '\0';
  }
  return s_default_008aa5a8 + iVar3 * 0x30;
}

