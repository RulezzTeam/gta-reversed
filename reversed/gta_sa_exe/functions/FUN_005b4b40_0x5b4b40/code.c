/*
 * Decompiled function
 * Entry address: 0x5b4b40
 * Signature: undefined FUN_005b4b40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_0072dc10 @ 0x72dc10 | (global)
 * CALLEE: FUN_0072df70 @ 0x72df70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_005b4b40(char *param_1)

{
  int iVar1;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  uStack_20 = 0;
  iVar1 = _sscanf(param_1,"%f %f %f %f %f %f %f %f %f %d %f %f %f %f",auStack_c,auStack_8,auStack_4,
                  &uStack_24,&uStack_28,&uStack_2c,&uStack_30,&uStack_34,&uStack_38,&uStack_3c,
                  &uStack_14,&uStack_18,&uStack_1c,&uStack_10);
  if (iVar1 == 0xe) {
    FUN_0072dc10(auStack_c,uStack_24,uStack_28,uStack_2c,uStack_30,uStack_34,uStack_38,uStack_3c,
                 uStack_10,uStack_14,uStack_18,uStack_1c);
    return;
  }
  _sscanf(param_1,"%f %f %f %f %f %f %f %f %f %d %d",auStack_c,auStack_8,auStack_4,&uStack_24,
          &uStack_28,&uStack_2c,&uStack_30,&uStack_34,&uStack_38,&uStack_3c,&uStack_20);
  FUN_0072df70(auStack_c,uStack_24,uStack_28,uStack_2c,uStack_30,uStack_34,uStack_38,uStack_3c,
               uStack_20);
  return;
}

