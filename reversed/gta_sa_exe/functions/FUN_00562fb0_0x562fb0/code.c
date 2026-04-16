/*
 * Decompiled function
 * Entry address: 0x562fb0
 * Signature: undefined FUN_00562fb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00562f60 @ 0x562f60 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

undefined4 FUN_00562fb0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 uStack_2d;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((*(byte *)(in_ECX + 0x1e) & 7) != 0) {
    return 0;
  }
  uStack_28 = *(undefined4 *)(in_ECX + 500);
  uStack_24 = *(undefined4 *)(in_ECX + 0x1f8);
  uStack_20 = *(undefined4 *)(in_ECX + 0x1fc);
  uStack_1c = *(undefined4 *)(in_ECX + 0x200);
  uStack_18 = *(undefined4 *)(in_ECX + 0x204);
  uStack_14 = *(undefined4 *)(in_ECX + 0x208);
  uStack_10 = *(undefined4 *)(in_ECX + 0x20c);
  uStack_c = *(undefined4 *)(in_ECX + 0x210);
  uStack_8 = *(undefined4 *)(in_ECX + 0x214);
  uStack_4 = *(undefined4 *)(in_ECX + 0x218);
  uStack_2d = *(undefined1 *)(in_ECX + 0x18);
  uStack_2c = CONCAT31(uStack_2c._1_3_,*(undefined1 *)(in_ECX + 0x19));
  uVar1 = FUN_00562f60(param_1,uStack_2c,&uStack_28,&uStack_2d);
  return uVar1;
}

