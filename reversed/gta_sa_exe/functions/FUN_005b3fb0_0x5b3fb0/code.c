/*
 * Decompiled function
 * Entry address: 0x5b3fb0
 * Signature: undefined FUN_005b3fb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_004c6710 @ 0x4c6710 | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: FUN_004c4b40 @ 0x4c4b40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004c4bc0 @ 0x4c4bc0 | (global)
 * TYPE: int * | int
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005b3fb0(char *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
  undefined4 uStack_4c;
  int iStack_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  _sscanf(param_1,"%d %s %s %s %d %f",&uStack_4c,auStack_30,auStack_18,auStack_40,auStack_44,
          &iStack_48);
  piVar1 = (int *)FUN_004c6710(uStack_4c);
  iVar2 = FUN_0053cf30(auStack_30);
  piVar1[1] = iVar2;
  piVar1[6] = iStack_48;
  FUN_004c4b40(auStack_18);
  (**(code **)(*piVar1 + 0x30))(auStack_40);
  FUN_004c4bc0(&DAT_00968fd0,0);
  return unaff_ESI;
}

