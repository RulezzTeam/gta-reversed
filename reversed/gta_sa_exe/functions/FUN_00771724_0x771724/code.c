/*
 * Decompiled function
 * Entry address: 0x771724
 * Signature: undefined FUN_00771724(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * CALLEE: FUN_0076fa94 @ 0x76fa94 | (global)
 * CALLEE: FUN_0076f70a @ 0x76f70a | (global)
 * CALLEE: FUN_00771648 @ 0x771648 | (global)
 * CALLEE: FUN_00783cf8 @ 0x783cf8 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: short * | short
 * TYPE: char * | char
 */

int FUN_00771724(undefined4 param_1,undefined4 param_2,undefined4 param_3,short *param_4,int param_5
                ,int *param_6,undefined4 *param_7,int *param_8)

{
  undefined4 *puVar1;
  short sVar2;
  short *psVar3;
  int *piVar4;
  short *psVar5;
  int iVar6;
  int in_ECX;
  char *pcVar7;
  
  piVar4 = param_8;
  psVar3 = param_4;
  psVar5 = param_4;
  do {
    sVar2 = *psVar5;
    psVar5 = (short *)((int)psVar5 + 1);
  } while ((char)sVar2 != '\0');
  if ((uint)((int)psVar5 - (int)((int)param_4 + 1)) < 3) {
    FUN_0076eb84(param_1,param_3,0x7d5,"invalid register, input, or constant name \'%s\'",param_4);
    return -0x7fffbffb;
  }
  *param_6 = 0;
  *param_7 = 0;
  *param_8 = 0;
  if (*param_4 == 0x5f76) {
    *param_6 = 1;
    iVar6 = FUN_0076fa94(param_4);
    if (iVar6 == 0) {
      iVar6 = FUN_0076f70a(psVar3 + 1,(int)&param_6 + 3,(int)&param_4 + 3);
      if (iVar6 < 0) {
        pcVar7 = "Invalid input register \'%s\' specified";
        goto LAB_007717b8;
      }
      *piVar4 = *(int *)(in_ECX + 0x58);
      FUN_00771648(psVar3,*(undefined4 *)(in_ECX + 0x58),1);
      *(int *)(in_ECX + 0x58) = *(int *)(in_ECX + 0x58) + 1;
    }
    else {
      *piVar4 = *(int *)(iVar6 + 4);
    }
    if (param_5 == 0) {
      return 0;
    }
    pcVar7 = "addressing operations are not allowed on input registers \'%s\'";
  }
  else if (*param_4 == 0x5f72) {
    *param_6 = 0;
    iVar6 = FUN_0076fa94(param_4);
    if (iVar6 == 0) {
      *piVar4 = *(int *)(in_ECX + 0x5c);
      FUN_00771648(psVar3,*(undefined4 *)(in_ECX + 0x5c),1);
      *(int *)(in_ECX + 0x5c) = *(int *)(in_ECX + 0x5c) + 1;
    }
    else {
      *piVar4 = *(int *)(iVar6 + 4);
    }
    if (param_5 == 0) {
      return 0;
    }
    pcVar7 = "addressing operations not allowed on temporary registers \'%s\'";
  }
  else {
    sVar2 = *param_4;
    if (((sVar2 == 0x5f63) || (sVar2 == 0x5f62)) || (sVar2 == 0x5f69)) {
      if (*param_4 == 0x5f62) {
        *param_6 = 0xe;
      }
      else {
        *param_6 = (-(uint)(*param_4 != 0x5f69) & 0xfffffffb) + 7;
      }
      iVar6 = FUN_0076fa94(param_4);
      if (iVar6 == 0) {
        iVar6 = FUN_00783cf8(param_3,psVar3,&param_7);
        if (iVar6 < 0) {
          return iVar6;
        }
        if (param_7 == (undefined4 *)0x0) {
          FUN_0076eb84(param_1,param_3,0x7d5,
                       "constant register \'%s\' must be defined as a variable \'%s\'",psVar3,
                       psVar3 + 1);
          return -0x7fffbffb;
        }
        *piVar4 = *(int *)(in_ECX + 0x54);
        FUN_00771648(psVar3,*(undefined4 *)(in_ECX + 0x54),param_7);
        *(int *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x54) + (int)param_7;
        *(int *)(in_ECX + 0x60) = *(int *)(in_ECX + 0x60) + 1;
      }
      else {
        *piVar4 = *(int *)(iVar6 + 4);
        param_7 = *(undefined4 **)(iVar6 + 8);
      }
      if (param_5 == 0) {
        return 0;
      }
      puVar1 = *(undefined4 **)(param_5 + 0x18);
      if (param_7 < puVar1) {
        FUN_0076eb84(param_1,param_3,0x7d5,
                     "constant register address out of bounds on constant \'%s\', size %d, offset %d"
                     ,psVar3,param_7,puVar1);
        return -0x7fffbffb;
      }
      *piVar4 = *piVar4 + (int)puVar1;
      return 0;
    }
    pcVar7 = 
    "\'%s\' is not a valid register name.  Registers must start with v_, r_, c_, b_, or i_ depending on the register type."
    ;
  }
LAB_007717b8:
  FUN_0076eb84(param_1,param_3,0x7d5,pcVar7,psVar3);
  return -0x7fffbffb;
}

