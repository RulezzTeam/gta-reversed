/*
 * Decompiled function
 * Entry address: 0x4aac90
 * Signature: undefined FUN_004aac90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: FUN_004dd3c0 @ 0x4dd3c0 | (global)
 * TYPE: int | int
 */

void FUN_004aac90(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int in_ECX;
  
  iVar1 = FUN_0053cf30(&DAT_0085aa8c);
  iVar2 = FUN_0053cf30("fire_med");
  iVar3 = FUN_0053cf30("fire_large");
  iVar4 = FUN_0053cf30("fire_car");
  iVar5 = FUN_0053cf30("fire_bike");
  iVar6 = FUN_0053cf30("Flame");
  iVar7 = FUN_0053cf30("molotov_flame");
  iVar8 = FUN_0053cf30("water_hydrant");
  iVar9 = FUN_0053cf30("water_fountain");
  iVar10 = FUN_0053cf30("water_fnt_tme");
  iVar11 = FUN_0053cf30("smoke_flare");
  iVar12 = FUN_0053cf30("teargas");
  iVar13 = FUN_0053cf30("heli_dust");
  if (*(int *)(*(int *)(in_ECX + 8) + 8) == iVar1) {
    FUN_004dd3c0(0x82,&stack0x00000004);
  }
  if (*(int *)(*(int *)(in_ECX + 8) + 8) == iVar2) {
    FUN_004dd3c0(0x83,&stack0x00000004);
  }
  if (*(int *)(*(int *)(in_ECX + 8) + 8) == iVar3) {
    FUN_004dd3c0(0x84,&stack0x00000004);
  }
  if (*(int *)(*(int *)(in_ECX + 8) + 8) == iVar4) {
    FUN_004dd3c0(0x85,&stack0x00000004);
  }
  if (*(int *)(*(int *)(in_ECX + 8) + 8) == iVar5) {
    FUN_004dd3c0(0x86,&stack0x00000004);
  }
  if (*(int *)(*(int *)(in_ECX + 8) + 8) == iVar6) {
    FUN_004dd3c0(0x87,&stack0x00000004);
  }
  if (*(int *)(*(int *)(in_ECX + 8) + 8) == iVar7) {
    FUN_004dd3c0(0x88,&stack0x00000004);
  }
  if (*(int *)(*(int *)(in_ECX + 8) + 8) == iVar8) {
    FUN_004dd3c0(0x89,&stack0x00000004);
  }
  if (*(int *)(*(int *)(in_ECX + 8) + 8) == iVar9) {
    FUN_004dd3c0(0x89,&stack0x00000004);
  }
  if (*(int *)(*(int *)(in_ECX + 8) + 8) == iVar10) {
    FUN_004dd3c0(0x89,&stack0x00000004);
  }
  if (*(int *)(*(int *)(in_ECX + 8) + 8) == iVar11) {
    FUN_004dd3c0(0x8a,&stack0x00000004);
  }
  if (*(int *)(*(int *)(in_ECX + 8) + 8) == iVar12) {
    FUN_004dd3c0(0x8b,&stack0x00000004);
  }
  if (*(int *)(*(int *)(in_ECX + 8) + 8) == iVar13) {
    FUN_004dd3c0(0x8c,&stack0x00000004);
  }
  return;
}

