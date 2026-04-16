/*
 * Decompiled function
 * Entry address: 0x5b3de0
 * Signature: undefined FUN_005b3de0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_004c66b0 @ 0x4c66b0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: FUN_004c4b40 @ 0x4c4b40 | (global)
 * CALLEE: FUN_005b3b20 @ 0x5b3b20 | (global)
 * CALLEE: FUN_004c47e0 @ 0x4c47e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined1[4] | undefined1[4
 * TYPE: char * | char
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_005b3de0(char *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 uStack_50;
  float fStack_4c;
  int iStack_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  iVar1 = _sscanf(param_1,"%d %s %s %f %d %d %d",&uStack_50,auStack_30,auStack_18,&fStack_4c,
                  &uStack_3c,auStack_40,auStack_44);
  if ((iVar1 != 7) || (fStack_4c < 4.0)) {
    iVar1 = _sscanf(param_1,"%d %s %s %d",&uStack_50,auStack_30,auStack_18,&iStack_48);
    if (iVar1 != 4) {
      return 0xffffffff;
    }
    if (iStack_48 == 1) {
      _sscanf(param_1,"%d %s %s %d %f %d %d %d",&uStack_50,auStack_30,auStack_18,&iStack_48,
              &fStack_4c,&uStack_3c,auStack_40,auStack_44);
    }
    else if (iStack_48 == 2) {
      _sscanf(param_1,"%d %s %s %d %f %f %d %d %d",&uStack_50,auStack_30,auStack_18,&iStack_48,
              &fStack_4c,auStack_38,&uStack_3c,auStack_40,auStack_44);
    }
    else if (iStack_48 == 3) {
      _sscanf(param_1,"%d %s %s %d %f %f %f %d %d %d",&uStack_50,auStack_30,auStack_18,&iStack_48,
              &fStack_4c,auStack_38,auStack_34,&uStack_3c,auStack_40,auStack_44);
    }
  }
  piVar2 = (int *)FUN_004c66b0(uStack_50);
  puVar3 = (undefined1 *)(**(code **)(*piVar2 + 0x14))();
  piVar2[6] = (int)fStack_4c;
  iVar1 = FUN_0053cf30(auStack_30);
  piVar2[1] = iVar1;
  FUN_004c4b40(auStack_18);
  *puVar3 = auStack_40[0];
  puVar3[1] = auStack_44[0];
  FUN_005b3b20(piVar2,uStack_3c);
  iVar1 = FUN_004c47e0(auStack_30);
  if (iVar1 != 0) {
    *(undefined2 *)(iVar1 + 2) = (undefined2)uStack_50;
  }
  return uStack_50;
}

