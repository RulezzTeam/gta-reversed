/*
 * Decompiled function
 * Entry address: 0x5b4530
 * Signature: undefined FUN_005b4530(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_004471e0 @ 0x4471e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_005b4530(char *param_1)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 auStack_8 [8];
  
  iVar1 = _sscanf(param_1,"%f %f %f %f %f %f %f %f %d %d %s",&uStack_c,&uStack_10,&uStack_14,
                  &uStack_18,&uStack_1c,&uStack_20,&uStack_24,&uStack_28,&uStack_30,&uStack_2c,
                  auStack_8);
  if (iVar1 == 0xb) {
    FUN_004471e0(uStack_c,uStack_10,uStack_14,uStack_18,uStack_1c,uStack_20,uStack_24,uStack_28,
                 uStack_2c,0,auStack_8,uStack_30);
  }
  return;
}

