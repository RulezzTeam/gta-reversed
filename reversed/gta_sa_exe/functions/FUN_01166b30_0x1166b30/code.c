/*
 * Decompiled function
 * Entry address: 0x1166b30
 * Signature: undefined FUN_01166b30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01166b30 @ 0x1166b30 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (register, 0x0, 4) | (global)
 * TYPE: uint * | uint
 * TYPE: int | int
 * TYPE: undefined * | undefined
 * TYPE: byte | byte
 */

uint FUN_01166b30(uint *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  uint *puVar6;
  
  uVar2 = *param_1;
  switch((int)(uVar2 * 2) >> 3) {
  case 2:
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_01166b30(param_1[1],param_2);
    }
    else {
      uVar2 = param_1[1];
    }
    if (((int)(*param_1 << 0x1e) >> 0x1e & 2U) == 0) {
      iVar5 = FUN_01166b30(param_1[2],param_2);
      return iVar5 + uVar2;
    }
    return param_1[2] + uVar2;
  default:
    return 0;
  case 0xb:
    if (((int)(uVar2 << 0x1e) >> 0x1e & 2U) == 0) {
      bVar1 = FUN_01166b30(param_1[2],param_2);
    }
    else {
      bVar1 = (byte)param_1[2];
    }
    if ((*param_1 & 1) == 0) {
      uVar2 = FUN_01166b30(param_1[1],param_2);
    }
    else {
      uVar2 = param_1[1];
    }
    return uVar2 << (0x20 - bVar1 & 0x1f) | uVar2 >> (bVar1 & 0x1f);
  case 0x3f:
    uVar3 = param_1[2];
    if (((int)(uVar2 << 0x1e) >> 0x1e & 2U) == 0) {
      uVar3 = FUN_01166b30(uVar3,param_2);
    }
    return param_2 + uVar3 * 4;
  case 0x50:
    if (((int)(uVar2 << 0x1e) >> 0x1e & 2U) == 0) {
      uVar2 = FUN_01166b30(param_1[2],param_2);
    }
    else {
      uVar2 = param_1[2];
    }
    if ((*param_1 & 1) == 0) {
      pcVar4 = (code *)FUN_01166b30(param_1[1],param_2);
      uVar2 = (*pcVar4)(uVar2);
      return uVar2;
    }
    uVar2 = (*(code *)param_1[1])(uVar2);
    return uVar2;
  case 0x6d:
    if (((int)(uVar2 << 0x1e) >> 0x1e & 2U) == 0) {
      uVar2 = FUN_01166b30(param_1[2],param_2);
    }
    else {
      uVar2 = param_1[2];
    }
    if ((*param_1 & 1) == 0) {
      iVar5 = FUN_01166b30(param_1[1],param_2);
      *(uint *)(param_2 + iVar5 * 4) = uVar2;
      return uVar2;
    }
    break;
  case 0x78:
    if (((int)(uVar2 << 0x1e) >> 0x1e & 2U) == 0) {
      iVar5 = FUN_01166b30(param_1[2],param_2);
      return *(uint *)(param_2 + iVar5 * 4);
    }
    return *(uint *)(param_2 + param_1[2] * 4);
  case 0x7f:
    if (((int)(uVar2 << 0x1e) >> 0x1e & 2U) == 0) {
      uVar2 = FUN_01166b30(param_1[2],param_2);
    }
    else {
      uVar2 = param_1[2];
    }
    puVar6 = (uint *)param_1[1];
    if ((*param_1 & 1) == 0) {
      puVar6 = (uint *)FUN_01166b30(puVar6,param_2);
    }
    *puVar6 = uVar2;
    return uVar2;
  case 0x86:
    if (((int)(uVar2 << 0x1e) >> 0x1e & 2U) == 0) {
      uVar2 = FUN_01166b30(param_1[2],param_2);
    }
    else {
      uVar2 = param_1[2];
    }
    if ((*param_1 & 1) == 0) {
      iVar5 = FUN_01166b30(param_1[1],param_2);
      *(uint *)(param_2 + iVar5 * 4) = uVar2;
      return uVar2;
    }
    break;
  case 0x95:
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_01166b30(param_1[1],param_2);
    }
    else {
      uVar2 = param_1[1];
    }
    if (((int)(*param_1 << 0x1e) >> 0x1e & 2U) == 0) {
      uVar3 = FUN_01166b30(param_1[2],param_2);
      return uVar3 ^ uVar2;
    }
    return param_1[2] ^ uVar2;
  case 0x9d:
    if (((int)(uVar2 << 0x1e) >> 0x1e & 2U) == 0) {
      bVar1 = FUN_01166b30(param_1[2],param_2);
    }
    else {
      bVar1 = (byte)param_1[2];
    }
    if ((*param_1 & 1) == 0) {
      uVar2 = FUN_01166b30(param_1[1],param_2);
    }
    else {
      uVar2 = param_1[1];
    }
    return uVar2 >> (0x20 - bVar1 & 0x1f) | uVar2 << (bVar1 & 0x1f);
  case 0xaa:
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_01166b30(param_1[1],param_2);
    }
    else {
      uVar2 = param_1[1];
    }
    if (((int)(*param_1 << 0x1e) >> 0x1e & 2U) == 0) {
      iVar5 = FUN_01166b30(param_1[2],param_2);
      return uVar2 - iVar5;
    }
    return uVar2 - param_1[2];
  case 0xaf:
    if (((int)(uVar2 << 0x1e) >> 0x1e & 2U) == 0) {
      FUN_01166b30(param_1[2],param_2);
    }
    if ((*param_1 & 1) == 0) {
      uVar2 = FUN_01166b30(param_1[1],param_2);
      return uVar2;
    }
    return param_1[1];
  case 200:
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_01166b30(param_1[1],param_2);
    }
    else {
      uVar2 = param_1[1];
    }
    if (((int)(*param_1 << 0x1e) >> 0x1e & 2U) == 0) {
      bVar1 = FUN_01166b30(param_1[2],param_2);
      return uVar2 >> (bVar1 & 0x1f);
    }
    return uVar2 >> ((byte)param_1[2] & 0x1f);
  case 0xcb:
    FUN_01166b30(param_1[1],param_2);
    FUN_01166b30(param_1[2],param_2);
    return 0;
  case 0xd1:
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_01166b30(param_1[1],param_2);
    }
    else {
      uVar2 = param_1[1];
    }
    if (((int)(*param_1 << 0x1e) >> 0x1e & 2U) == 0) {
      bVar1 = FUN_01166b30(param_1[2],param_2);
      return uVar2 << (bVar1 & 0x1f);
    }
    return uVar2 << ((byte)param_1[2] & 0x1f);
  case 0xe8:
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_01166b30(param_1[1],param_2);
    }
    else {
      uVar2 = param_1[1];
    }
    if (((int)(*param_1 << 0x1e) >> 0x1e & 2U) == 0) {
      iVar5 = FUN_01166b30(param_1[2],param_2);
      return *(uint *)(uVar2 + iVar5 * 4);
    }
    return *(uint *)(uVar2 + param_1[2] * 4);
  case 0xf9:
    if ((uVar2 & 1) == 0) {
      FUN_01166b30(param_1[1],param_2);
    }
    if (((int)(*param_1 << 0x1e) >> 0x1e & 2U) == 0) {
      uVar2 = FUN_01166b30(param_1[2],param_2);
      return uVar2;
    }
    return param_1[2];
  }
  *(uint *)(param_2 + param_1[1] * 4) = uVar2;
  return uVar2;
}

