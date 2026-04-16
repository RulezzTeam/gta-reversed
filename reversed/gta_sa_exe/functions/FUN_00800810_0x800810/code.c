/*
 * Decompiled function
 * Entry address: 0x800810
 * Signature: undefined FUN_00800810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 */

code * FUN_00800810(undefined4 param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)0x0;
  switch(param_1) {
  case 0x15:
    return FUN_00800b00;
  case 0x16:
    return FUN_00800aa0;
  case 0x17:
    return FUN_00800960;
  case 0x18:
    return FUN_00800930;
  case 0x19:
    return FUN_00800990;
  case 0x1a:
    return FUN_008009d0;
  case 0x1d:
    return FUN_00800a10;
  case 0x1e:
    return FUN_00800a40;
  case 0x20:
  case 0x3f:
    return FUN_00800b30;
  case 0x21:
  case 0x3e:
    pcVar1 = FUN_00800ad0;
    break;
  case 0x32:
    return FUN_00800b70;
  case 0x33:
    return FUN_00800bd0;
  case 0x3c:
  case 0x75:
    return FUN_00800b60;
  case 0x3d:
    return FUN_00800a70;
  case 0x51:
    return FUN_00800c20;
  }
  return pcVar1;
}

