/*
 * Decompiled function
 * Entry address: 0x5b4c80
 * Signature: undefined FUN_005b4c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_0071dcd0 @ 0x71dcd0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: char * | char
 */

void FUN_005b4c80(char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  _sscanf(param_1,"%f %f %f %f %f %f %f %f %f %d ",&uStack_c,&uStack_8,&fStack_4,&uStack_10,
          &uStack_14,&fStack_1c,&uStack_18,&uStack_20,&uStack_24,&uStack_28);
  fStack_4 = fStack_1c * 0.5 + fStack_4;
  uStack_2c = 0;
  pcVar1 = param_2 + 1;
  pcVar3 = param_2;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  if (((param_2[(int)(pcVar3 + (-7 - (int)pcVar1))] == 'i') &&
      (param_2[(int)(pcVar3 + (-6 - (int)pcVar1))] == 'n')) &&
     (param_2[(int)(pcVar3 + (-5 - (int)pcVar1))] == 't')) {
    uStack_2c = 1;
  }
  FUN_0071dcd0(uStack_c,uStack_8,fStack_4,uStack_10,uStack_14,fStack_1c,uStack_18,uStack_20,
               uStack_24,uStack_28,uStack_2c);
  return;
}

