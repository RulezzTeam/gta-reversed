/*
 * Decompiled function
 * Entry address: 0x5b4d70
 * Signature: undefined FUN_005b4d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_00508240 @ 0x508240 | (global)
 * CALLEE: FUN_005081c0 @ 0x5081c0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_005b4d70(char *param_1)

{
  int iVar1;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [16];
  
  iVar1 = _sscanf(param_1,"%s %d %d %f %f %f %f %f %f",auStack_10,&uStack_24,&iStack_28,&uStack_2c,
                  &uStack_30,&uStack_34,&uStack_18,&uStack_1c,&uStack_20);
  if (iVar1 == 9) {
    FUN_00508240(auStack_10,uStack_24,iStack_28 != 0,uStack_2c,uStack_30,uStack_34,uStack_18,
                 uStack_1c,uStack_20);
    return;
  }
  _sscanf(param_1,"%s %d %d %f %f %f %f",auStack_10,&uStack_24,&iStack_28,&uStack_2c,&uStack_30,
          &uStack_34,&uStack_14);
  FUN_005081c0(auStack_10,uStack_24,iStack_28 != 0,uStack_2c,uStack_30,uStack_34,uStack_14);
  return;
}

