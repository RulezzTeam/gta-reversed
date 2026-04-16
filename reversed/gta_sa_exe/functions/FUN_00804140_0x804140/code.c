/*
 * Decompiled function
 * Entry address: 0x804140
 * Signature: undefined FUN_00804140(void)
 *
 * --- Related symbols (see also pcode.md) ---
 */

undefined4 FUN_00804140(void)

{
  *(undefined1 **)(DAT_00c97b24 + 0xc4) = &LAB_00804200;
  *(code **)(DAT_00c97b24 + 200) = FUN_008232d8;
  *(code **)(DAT_00c97b24 + 0xcc) = _fclose;
  *(code **)(DAT_00c97b24 + 0xd0) = _fread;
  *(code **)(DAT_00c97b24 + 0xd4) = _fwrite;
  *(code **)(DAT_00c97b24 + 0xd8) = FUN_00823798;
  *(undefined1 **)(DAT_00c97b24 + 0xdc) = &LAB_008262b8;
  *(undefined1 **)(DAT_00c97b24 + 0xe0) = &LAB_008262a2;
  *(code **)(DAT_00c97b24 + 0xe4) = _fseek;
  *(code **)(DAT_00c97b24 + 0xe8) = _fflush;
  *(undefined1 **)(DAT_00c97b24 + 0xec) = &LAB_00826261;
  return 1;
}

