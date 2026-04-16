/*
 * Decompiled function
 * Entry address: 0x75a1b0
 * Signature: undefined FUN_0075a1b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 */

void FUN_0075a1b0(undefined4 param_1,int *param_2,short param_3,short param_4,int param_5,
                 int param_6)

{
  undefined4 uVar1;
  int iVar2;
  short *psVar3;
  
  psVar3 = (short *)*param_2;
  while( true ) {
    if (psVar3 == (short *)0x0) {
      psVar3 = (short *)(**(code **)(DAT_00c97b24 + 0x144))(param_1,0x30502);
      *psVar3 = param_3;
      psVar3[1] = param_4;
      uVar1 = *(undefined4 *)(param_6 + param_5 * 4);
      psVar3[4] = 0;
      psVar3[5] = 0;
      *(undefined4 *)(psVar3 + 2) = uVar1;
      *(int *)(psVar3 + 6) = *param_2;
      *param_2 = (int)psVar3;
      return;
    }
    if (((param_3 == psVar3[1]) && (param_4 == *psVar3)) && (*(int *)(psVar3 + 4) == 0)) break;
    psVar3 = *(short **)(psVar3 + 6);
  }
  *(char *)(*(int *)(psVar3 + 2) + 0x20) = *(char *)(*(int *)(psVar3 + 2) + 0x20) + '\x01';
  iVar2 = *(int *)(param_6 + param_5 * 4);
  *(char *)(iVar2 + 0x20) = *(char *)(iVar2 + 0x20) + '\x01';
  *(undefined4 *)(psVar3 + 4) = *(undefined4 *)(param_6 + param_5 * 4);
  return;
}

