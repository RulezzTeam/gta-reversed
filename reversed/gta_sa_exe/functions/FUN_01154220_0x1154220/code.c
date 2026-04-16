/*
 * Decompiled function
 * Entry address: 0x1154220
 * Signature: undefined FUN_01154220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00d42400 @ 0xd42400 | (global)
 * CALLEE: FUN_00d42660 @ 0xd42660 | (global)
 * CALLEE: FUN_00d582b0 @ 0xd582b0 | (global)
 * CALLEE: FUN_00d42820 @ 0xd42820 | (global)
 * CALLEE: FUN_01155b5e @ 0x1155b5e | (global)
 * CALLEE: FUN_00d582d0 @ 0xd582d0 | (global)
 * CALLEE: FUN_01154030 @ 0x1154030 | (global)
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_01154220(void)

{
  undefined4 uVar1;
  undefined1 auStack_5018 [5124];
  undefined1 auStack_3c14 [5124];
  undefined1 auStack_2810 [5124];
  undefined1 auStack_140c [5124];
  undefined4 *puStack_8;
  
  puStack_8 = (undefined4 *)0x115422d;
  FUN_00d42400(auStack_140c,s_700159786F1549CF6E2AED93D0B902F2_01545648);
  uVar1 = FUN_00d42660();
  FUN_00d582b0(uVar1);
  FUN_00d42820();
  puStack_8 = (undefined4 *)FUN_01155b5e();
  if (puStack_8 == (undefined4 *)0xffffffff) {
    FUN_00d42400(auStack_2810,s_7001B822449EA2415371035AD8313AAA_015456a0);
    uVar1 = FUN_00d42660();
    FUN_00d582d0(uVar1);
    FUN_00d42820();
  }
  else {
    FUN_00d42400(auStack_3c14,s_7001FC37D19C390A914C9905D6F8C3CE_015456f8);
    uVar1 = FUN_00d42660();
    FUN_00d582b0(uVar1);
    FUN_00d42820();
    FUN_01154030(*puStack_8,0);
    FUN_01154030(puStack_8[1],1);
    FUN_00d42400(auStack_5018,s_7001B8DE5FB73C7D2F6DD25193F11F55_01545740);
    uVar1 = FUN_00d42660();
    FUN_00d582b0(uVar1);
    FUN_00d42820();
  }
  return;
}

