/*
 * Decompiled function
 * Entry address: 0x5b3c60
 * Signature: undefined FUN_005b3c60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_004c6650 @ 0x4c6650 | (global)
 * CALLEE: FUN_004c6620 @ 0x4c6620 | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: FUN_004c4b40 @ 0x4c4b40 | (global)
 * CALLEE: FUN_005b3b20 @ 0x5b3b20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: float | float
 */

undefined4 FUN_005b3c60(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_48;
  float fStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  iVar1 = _sscanf(param_1,"%d %s %s %f %d",&uStack_48,auStack_30,auStack_18,&fStack_44,&uStack_40);
  if ((iVar1 != 5) || (fStack_44 < 4.0)) {
    iVar1 = _sscanf(param_1,"%d %s %s %d",&uStack_48,auStack_30,auStack_18,&iStack_3c);
    if (iVar1 != 4) {
      return 0xffffffff;
    }
    if (iStack_3c == 1) {
      _sscanf(param_1,"%d %s %s %d %f %d",&uStack_48,auStack_30,auStack_18,&iStack_3c,&fStack_44,
              &uStack_40);
    }
    else if (iStack_3c == 2) {
      _sscanf(param_1,"%d %s %s %d %f %f %d",&uStack_48,auStack_30,auStack_18,&iStack_3c,&fStack_44,
              auStack_38,&uStack_40);
    }
    else if (iStack_3c == 3) {
      _sscanf(param_1,"%d %s %s %d %f %f %f %d",&uStack_48,auStack_30,auStack_18,&iStack_3c,
              &fStack_44,auStack_38,auStack_34,&uStack_40);
    }
  }
  if ((uStack_40 & 0x1000) == 0) {
    iVar1 = FUN_004c6620(uStack_48);
  }
  else {
    iVar1 = FUN_004c6650(uStack_48);
  }
  *(float *)(iVar1 + 0x18) = fStack_44;
  uVar2 = FUN_0053cf30(auStack_30);
  *(undefined4 *)(iVar1 + 4) = uVar2;
  FUN_004c4b40(auStack_18);
  FUN_005b3b20(iVar1,uStack_40);
  return uStack_48;
}

