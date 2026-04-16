/*
 * Decompiled function
 * Entry address: 0x76edae
 * Signature: undefined FUN_0076edae(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00825c29 @ 0x825c29 | (global)
 * CALLEE: FUN_0076eb84 @ 0x76eb84 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined8 | undefined8
 */

void FUN_0076edae(undefined4 param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined1 auStack_104 [256];
  
  switch(*param_2) {
  case 0:
    break;
  case 1:
    param_2 = param_2 + 2;
    goto LAB_0076ee51;
  case 2:
    uVar2 = CONCAT44(param_2[2],"integer \'%u\'");
    goto LAB_0076ee56;
  case 3:
    uVar2 = CONCAT44(param_2[2],"integer \'%dl\'");
    goto LAB_0076ee56;
  case 4:
    uVar2 = CONCAT44(param_2[2],"integer \'%uul\'");
    goto LAB_0076ee56;
  case 5:
    uVar2 = *(undefined8 *)(param_2 + 2);
    pcVar1 = "float \'%g\'";
    goto LAB_0076ee38;
  case 6:
    uVar2 = *(undefined8 *)(param_2 + 2);
    pcVar1 = "float \'%gh\'";
    goto LAB_0076ee38;
  case 7:
    uVar2 = *(undefined8 *)(param_2 + 2);
    pcVar1 = "float \'%gf\'";
    goto LAB_0076ee38;
  case 8:
    uVar2 = *(undefined8 *)(param_2 + 2);
    pcVar1 = "float \'%gl\'";
LAB_0076ee38:
    FUN_00825c29(auStack_104,0x100,pcVar1,uVar2);
    goto LAB_0076ee9a;
  case 9:
    param_2 = (undefined4 *)param_2[2];
LAB_0076ee51:
    uVar2 = CONCAT44(param_2,"token \'%s\'");
LAB_0076ee56:
    FUN_00825c29(auStack_104,0x100,uVar2);
    goto LAB_0076ee9a;
  case 10:
    break;
  default:
    break;
  case 0xc:
    break;
  case 0xd:
  }
  FUN_00825c29(auStack_104,0x100);
LAB_0076ee9a:
  FUN_0076eb84();
  return;
}

