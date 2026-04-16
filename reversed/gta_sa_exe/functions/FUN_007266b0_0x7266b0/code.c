/*
 * Decompiled function
 * Entry address: 0x7266b0
 * Signature: undefined FUN_007266b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00723150 @ 0x723150 | (global)
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * CALLEE: FUN_0059af80 @ 0x59af80 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

/* WARNING: Removing unreachable block (ram,0x00726888) */

void FUN_007266b0(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = DAT_00b7cb84 / 1000 & 0x1f;
  switch(uVar1) {
  case 0:
  case 1:
  case 2:
  case 3:
    FUN_00723150(param_1,((float)(DAT_00b7cb84 % 1000) * 0.001 + (float)uVar1) * 6.0 - 1249.3,
                 0xc3608000,0x44850666,0xc49e2ccd,0xc34f8000,0x4483a666);
    return;
  default:
    FUN_0059b020((float)(DAT_00b7cb84 & 0x3fff) * 0.0003834952);
    FUN_0059af80(0xc4aea000,0xc35b0000,0x4483c000);
    return;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    FUN_00723150(param_1,0xc4afcccd,0xc3074ccd,0x4482b4cd,0xc4af5000,0xc312cccd,0x44826333);
    return;
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    FUN_00723150(param_1,0xc4b8e000,0xc3914000,0x44897148,0xc4b28000,0xc380599a,
                 ((float)(DAT_00b7cb84 % 1000) * 0.001 + (float)(int)(uVar1 - 0x16)) * 3.0 + 1057.3)
    ;
    return;
  }
}

