/*
 * Decompiled function
 * Entry address: 0x49e660
 * Signature: undefined FUN_0049e660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9be0 @ 0x4a9be0 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_0049e660(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  uVar1 = FUN_004a9be0("prt_blood",&uStack_c,0,1);
  *in_ECX = uVar1;
  uVar1 = FUN_004a9be0("prt_boatsplash",&uStack_c,0,1);
  in_ECX[1] = uVar1;
  uVar1 = FUN_004a9be0("prt_bubble",&uStack_c,0,1);
  in_ECX[2] = uVar1;
  uVar1 = FUN_004a9be0("prt_cardebris",&uStack_c,0,1);
  in_ECX[3] = uVar1;
  uVar1 = FUN_004a9be0("prt_collisionsmoke",&uStack_c,0,1);
  in_ECX[4] = uVar1;
  uVar1 = FUN_004a9be0("prt_gunshell",&uStack_c,0,1);
  in_ECX[5] = uVar1;
  uVar1 = FUN_004a9be0("prt_sand",&uStack_c,0,1);
  in_ECX[6] = uVar1;
  uVar1 = FUN_004a9be0("prt_sand2",&uStack_c,0,1);
  in_ECX[7] = uVar1;
  uVar1 = FUN_004a9be0("prt_smoke_huge",&uStack_c,0,1);
  in_ECX[8] = uVar1;
  uVar1 = FUN_004a9be0("prt_smokeII_3_expand",&uStack_c,0,1);
  in_ECX[9] = uVar1;
  uVar1 = FUN_004a9be0("prt_spark",&uStack_c,0,1);
  in_ECX[10] = uVar1;
  uVar1 = FUN_004a9be0("prt_spark_2",&uStack_c,0,1);
  in_ECX[0xb] = uVar1;
  uVar1 = FUN_004a9be0("prt_splash",&uStack_c,0,1);
  in_ECX[0xc] = uVar1;
  uVar1 = FUN_004a9be0("prt_wake",&uStack_c,0,1);
  in_ECX[0xd] = uVar1;
  uVar1 = FUN_004a9be0("prt_watersplash",&uStack_c,0,1);
  in_ECX[0xe] = uVar1;
  uVar1 = FUN_004a9be0("prt_wheeldirt",&uStack_c,0,1);
  in_ECX[0xf] = uVar1;
  uVar1 = FUN_004a9be0("prt_glass",&uStack_c,0,1);
  in_ECX[0x10] = uVar1;
  return;
}

