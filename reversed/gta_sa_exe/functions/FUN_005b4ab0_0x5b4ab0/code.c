/*
 * Decompiled function
 * Entry address: 0x5b4ab0
 * Signature: undefined FUN_005b4ab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_005728a0 @ 0x5728a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_005b4ab0(char *param_1)

{
  int iVar1;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [12];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [24];
  
  iVar1 = _sscanf(param_1,"%s %d %f %f %f %f %f %f %d %s",auStack_18,&uStack_40,&uStack_24,
                  &uStack_20,&uStack_1c,&uStack_30,&uStack_2c,&uStack_28,&uStack_44,auStack_3c);
  if (iVar1 == 10) {
    FUN_005728a0(auStack_18,uStack_40,uStack_24,uStack_20,uStack_1c,uStack_30,uStack_2c,uStack_28,
                 uStack_44,auStack_3c);
  }
  return;
}

