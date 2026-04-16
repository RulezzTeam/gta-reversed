/*
 * Decompiled function
 * Entry address: 0x6e3b00
 * Signature: undefined FUN_006e3b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

int FUN_006e3b00(undefined4 param_1)

{
  uint uVar1;
  char *in_ECX;
  
  switch(param_1) {
  case 0x15f:
  case 0x160:
  case 0x161:
  case 0x162:
    break;
  case 0x163:
  case 0x164:
    break;
  case 0x165:
  case 0x166:
    break;
  case 0x167:
  case 0x168:
  case 0x16b:
    break;
  case 0x169:
  case 0x16a:
    break;
  case 0x16c:
  case 0x16d:
  case 0x16e:
    break;
  case 0x16f:
  case 0x170:
    break;
  case 0x171:
  case 0x172:
    break;
  case 0x173:
  case 0x174:
    break;
  case 0x175:
  case 0x176:
    break;
  case 0x177:
  case 0x178:
    break;
  case 0x17a:
  case 0x17b:
    break;
  case 0x17c:
  case 0x17d:
    break;
  case 0x17e:
  case 0x17f:
    break;
  case 0x180:
  case 0x181:
    break;
  case 0x182:
    break;
  case 0x183:
  case 0x184:
    break;
  case 0x185:
  case 0x186:
  }
  FUN_00822130();
  uVar1 = FUN_00821b40();
  if ((*(uint *)(in_ECX + 4) & uVar1) != 0) {
    return (int)in_ECX[1];
  }
  return (int)*in_ECX;
}

