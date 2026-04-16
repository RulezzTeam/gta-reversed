/*
 * Decompiled function
 * Entry address: 0x4c6810
 * Signature: undefined FUN_004c6810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004c4bc0 @ 0x4c4bc0 | (global)
 * CALLEE: FUN_004c4b40 @ 0x4c4b40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c6810(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = &DAT_00a9b0c8;
  for (iVar1 = 20000; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  DAT_00b1bf58 = 0;
  DAT_00b1c934 = 0;
  DAT_00b1c960 = 0;
  DAT_00b1e128 = 0;
  DAT_00b1e158 = 0;
  DAT_00b1e958 = 0;
  DAT_00b1f650 = 0;
  DAT_00b478f8 = 0;
  DAT_00b4c2d8 = 0;
  DAT_00aae950 = 1;
  (**(code **)(DAT_00aae954 + 0x18))();
  _DAT_00a9b6a0 = &DAT_00aae954;
  FUN_004c4bc0(&DAT_00968e50,0);
  FUN_004c4b40("generic");
  iVar2 = DAT_00aae950 * 0x20;
  iVar1 = DAT_00aae950 * 8;
  DAT_00aae950 = DAT_00aae950 + 1;
  _DAT_00aae96c = 0x42a00000;
  (**(code **)((&DAT_00aae954)[iVar1] + 0x18))();
  _DAT_00a9b6a4 = &DAT_00aae954 + iVar1;
  FUN_004c4bc0(&DAT_00968e80,0);
  FUN_004c4b40("generic");
  *(undefined4 *)(&DAT_00aae96c + iVar2) = 0x42a00000;
  iVar2 = DAT_00aae950 * 0x20;
  iVar1 = DAT_00aae950 * 8;
  DAT_00aae950 = DAT_00aae950 + 1;
  (**(code **)((&DAT_00aae954)[iVar1] + 0x18))();
  _DAT_00a9b6a8 = &DAT_00aae954 + iVar1;
  FUN_004c4bc0(&DAT_00968eb0,0);
  FUN_004c4b40("generic");
  *(undefined4 *)(&DAT_00aae96c + iVar2) = 0x42a00000;
  iVar2 = DAT_00aae950 * 0x20;
  iVar1 = DAT_00aae950 * 8;
  DAT_00aae950 = DAT_00aae950 + 1;
  (**(code **)((&DAT_00aae954)[iVar1] + 0x18))();
  _DAT_00a9b6ac = &DAT_00aae954 + iVar1;
  FUN_004c4bc0(&DAT_00968ee0,0);
  FUN_004c4b40("generic");
  *(undefined4 *)(&DAT_00aae96c + iVar2) = 0x42a00000;
  iVar2 = DAT_00aae950 * 0x20;
  iVar1 = DAT_00aae950 * 8;
  DAT_00aae950 = DAT_00aae950 + 1;
  (**(code **)((&DAT_00aae954)[iVar1] + 0x18))();
  _DAT_00a9b6b0 = &DAT_00aae954 + iVar1;
  FUN_004c4bc0(&DAT_00968f10,0);
  FUN_004c4b40("generic");
  *(undefined4 *)(&DAT_00aae96c + iVar2) = 0x42a00000;
  iVar2 = DAT_00aae950 * 0x20;
  iVar1 = DAT_00aae950 * 8;
  DAT_00aae950 = DAT_00aae950 + 1;
  (**(code **)((&DAT_00aae954)[iVar1] + 0x18))();
  _DAT_00a9b6b4 = &DAT_00aae954 + iVar1;
  FUN_004c4bc0(&DAT_00968f40,0);
  FUN_004c4b40("generic");
  *(undefined4 *)(&DAT_00aae96c + iVar2) = 0x42a00000;
  iVar2 = DAT_00aae950 * 0x20;
  iVar1 = DAT_00aae950 * 8;
  DAT_00aae950 = DAT_00aae950 + 1;
  (**(code **)((&DAT_00aae954)[iVar1] + 0x18))();
  _DAT_00a9b6b8 = &DAT_00aae954 + iVar1;
  FUN_004c4bc0(&DAT_00968f70,0);
  FUN_004c4b40("generic");
  *(undefined4 *)(&DAT_00aae96c + iVar2) = 0x42a00000;
  iVar2 = DAT_00aae950 * 0x20;
  iVar1 = DAT_00aae950 * 8;
  DAT_00aae950 = DAT_00aae950 + 1;
  (**(code **)((&DAT_00aae954)[iVar1] + 0x18))();
  _DAT_00a9b6bc = &DAT_00aae954 + iVar1;
  FUN_004c4bc0(&DAT_00968fa0,0);
  FUN_004c4b40("generic");
  *(undefined4 *)(&DAT_00aae96c + iVar2) = 0x42a00000;
  return;
}

