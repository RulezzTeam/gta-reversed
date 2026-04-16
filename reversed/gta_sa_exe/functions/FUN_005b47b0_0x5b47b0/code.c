/*
 * Decompiled function
 * Entry address: 0x5b47b0
 * Signature: undefined FUN_005b47b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_00456f20 @ 0x456f20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_005b47b0(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = _sscanf(param_1,"%d %f %f %f",&uStack_10,&uStack_1c,&uStack_18,&uStack_14);
  if (iVar1 == 4) {
    uStack_8 = uStack_18;
    uStack_c = uStack_1c;
    uStack_4 = uStack_14;
    switch(uStack_10) {
    case 4:
      uVar2 = 0x14b;
      break;
    case 5:
      uVar2 = 0x14e;
      break;
    case 6:
      uVar2 = 0x14f;
      break;
    default:
      goto switchD_005b480a_caseD_7;
    case 9:
      uVar2 = 0x14d;
      break;
    case 10:
      uVar2 = 0x150;
      break;
    case 0xb:
      uVar2 = 0x151;
      break;
    case 0xc:
      uVar2 = 0x152;
      break;
    case 0xd:
      uVar2 = 0x153;
      break;
    case 0xe:
      uVar2 = 0x155;
      break;
    case 0xf:
      uVar2 = 0x158;
      break;
    case 0x10:
      uVar2 = 0x156;
      break;
    case 0x11:
      uVar2 = 0x16b;
      break;
    case 0x12:
      uVar2 = 0x15a;
      break;
    case 0x13:
      uVar2 = 0x15b;
      break;
    case 0x14:
      uVar2 = 0x15c;
      break;
    case 0x15:
      uVar2 = 0x15d;
      break;
    case 0x16:
    case 0x2d:
      uVar2 = 0x15f;
      break;
    case 0x17:
      uVar2 = 0x174;
      break;
    case 0x18:
      uVar2 = 0x160;
      break;
    case 0x19:
      uVar2 = 0x161;
      break;
    case 0x1a:
      uVar2 = 0x163;
      break;
    case 0x1b:
      uVar2 = 0x164;
      break;
    case 0x1c:
      uVar2 = 0x165;
      break;
    case 0x1d:
      uVar2 = 0x166;
      break;
    case 0x1f:
      uVar2 = 0x169;
      break;
    case 0x20:
    case 0x2c:
      uVar2 = 0x16a;
      break;
    case 0x21:
      uVar2 = 0x141;
      break;
    case 0x22:
      uVar2 = 0x142;
      break;
    case 0x23:
      uVar2 = 0x143;
      break;
    case 0x24:
      uVar2 = 0x144;
      break;
    case 0x25:
      uVar2 = 0x145;
      break;
    case 0x26:
      uVar2 = 0x146;
      break;
    case 0x27:
      uVar2 = 0x147;
      break;
    case 0x28:
      uVar2 = 0x148;
      break;
    case 0x29:
      uVar2 = 0x14a;
      break;
    case 0x2b:
      uVar2 = 0x157;
      break;
    case 0x2e:
      uVar2 = 0x167;
      break;
    case 0x2f:
      uVar2 = 0x168;
      break;
    case 0x30:
      uVar2 = 0x16c;
      break;
    case 0x31:
      uVar2 = 0x16d;
      break;
    case 0x32:
      uVar2 = 0x16e;
      break;
    case 0x33:
      uVar2 = 0x16f;
      break;
    case 0x34:
      uVar2 = 0x170;
      break;
    case 0x35:
      uVar2 = 0x171;
      break;
    case 0x36:
      uVar2 = 0x172;
      break;
    case 0x37:
      uVar2 = 0x173;
    }
    FUN_00456f20(uStack_1c,uStack_18,uStack_14,uVar2,2,0,0,0,0);
  }
switchD_005b480a_caseD_7:
  return;
}

