/*
 * Decompiled function
 * Entry address: 0x6d0cf0
 * Signature: undefined FUN_006d0cf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

void FUN_006d0cf0(void)

{
  int in_ECX;
  
  *(float *)(in_ECX + 300) =
       ((float)(*(byte *)(in_ECX + 0x577) >> 4) * 0.033333335 * DAT_008d12c0 +
        (1.0 - DAT_008d12c0) * (float)(*(byte *)(in_ECX + 0x577) & 0xf) * 0.033333335 +
       (float)(*(byte *)(in_ECX + 0x576) >> 4) * 0.033333335 * DAT_008d12c0 +
       (1.0 - DAT_008d12c0) * (float)(*(byte *)(in_ECX + 0x576) & 0xf) * 0.033333335 +
       (float)(*(byte *)(in_ECX + 0x575) >> 4) * 0.033333335 * DAT_008d12c0 +
       (1.0 - DAT_008d12c0) * (float)(*(byte *)(in_ECX + 0x575) & 0xf) * 0.033333335 +
       (float)(*(byte *)(in_ECX + 0x574) >> 4) * 0.033333335 * DAT_008d12c0 +
       (1.0 - DAT_008d12c0) * (float)(*(byte *)(in_ECX + 0x574) & 0xf) * 0.033333335) * 0.25;
  return;
}

