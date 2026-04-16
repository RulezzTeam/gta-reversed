# Function: `ProcessMissionPackNewGame`

> **Qualified Name:** `CMenuManager::ProcessMissionPackNewGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61baf0` |
| **Signature** | `void ProcessMissionPackNewGame(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 166 |
| **Body Range** | `0x61baf0` .. `0x61bd87` |

## Function Metadata

**Comment:**

Frontend_PC.cpp:2331
DWARF DIE: af85fd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessMissionPackNewGame(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61baf0
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void ProcessMissionPackNewGame(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: SetDirMyDocuments @ 0x31d710 | CFileMgr
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: GetTotalSize @ 0x32bd60 | CFileMgr
 * CALLEE: ReadBytes @ 0x31d6f0 | CFileMgr
 * CALLEE: atoi @ 0x32a550 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: SwitchToNewScreen @ 0x3230c0 | CMenuManager
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char[4] | char[4
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: int | int
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: ulong | ulong
 */

/* Frontend_PC.cpp:2331
   DWARF DIE: af85fd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessMissionPackNewGame(CMenuManager * this) */

void __thiscall CMenuManager::ProcessMissionPackNewGame(CMenuManager *this)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int32 iVar4;
  int iVar5;
  u_native id;
  long lVar6;
  ulong uVar7;
  int param2;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char local_16c [4];
  char acStack_168 [264];
  
                    /* Unresolved local var: char[256] mpname@[DW_OP_breg31(sp): +40]
                       Unresolved local var: bool8 packFound@[???]
                       Unresolved local var: u_native fid@[???]
                       Unresolved local var: uint8 c@[???]
                       Unresolved local var: uint8 CurrentMissionPackNum@[???] */
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  this->MissionPack[0].id = '\0';
  this->MissionPack[1].id = '\0';
  this->MissionPack[2].id = '\0';
  this->MissionPack[3].id = '\0';
  this->MissionPack[4].id = '\0';
  this->MissionPack[5].id = '\0';
  this->MissionPack[6].id = '\0';
  this->MissionPack[7].id = '\0';
  this->MissionPack[8].id = '\0';
  this->MissionPack[9].id = '\0';
  this->MissionPack[10].id = '\0';
  this->MissionPack[0xb].id = '\0';
  this->MissionPack[0xc].id = '\0';
  this->MissionPack[0xd].id = '\0';
  this->MissionPack[0xe].id = '\0';
  this->MissionPack[0xf].id = '\0';
  this->MissionPack[0x10].id = '\0';
  this->MissionPack[0x11].id = '\0';
  this->MissionPack[0x12].id = '\0';
  this->MissionPack[0x13].id = '\0';
  this->MissionPack[0x14].id = '\0';
  param2 = 0;
  uVar10 = 0;
  bVar3 = false;
  this->MissionPack[0x15].id = '\0';
  this->MissionPack[0x16].id = '\0';
  this->MissionPack[0x17].id = '\0';
  this->MissionPack[0x18].id = '\0';
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint8 d@[???] */
    CFileMgr::SetDirMyDocuments();
    sprintf(gString,"MPACK//MPACK%d//MPACK.DAT",param2);
    id = CFileMgr::OpenFile(gString,"rb");
    if (id != 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: uint8 count@[???]
                       Unresolved local var: bool8 doing_id@[???]
                       Unresolved local var: int32 ends@[???]
                       Unresolved local var: char tempname@[???] */
      iVar4 = CFileMgr::GetTotalSize(id);
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: uint8 c@[???] */
      if (0 < iVar4) {
        uVar8 = 0;
        uVar9 = 0;
        bVar3 = true;
        do {
          CFileMgr::ReadBytes(id,local_16c,1);
          if ((local_16c[0] != '\n') && (local_16c[0] != '\r')) {
            if (local_16c[0] == '#') {
              if ((uVar9 & 0xff) == 0) {
                uVar9 = 0;
              }
              else {
                acStack_168[uVar9 & 0xff] = '\0';
                if (bVar3) {
                  iVar5 = atoi(acStack_168);
                  this->MissionPack[uVar10 & 0xff].id = (uint8)iVar5;
                }
                else {
                  strcpy(this->MissionPack[uVar10 & 0xff].name,acStack_168);
                  uVar10 = uVar10 + 1;
                }
                bVar3 = !bVar3;
                uVar9 = 0;
              }
            }
            else {
              uVar1 = uVar9 & 0xff;
              uVar9 = uVar9 + 1;
              acStack_168[uVar1] = local_16c[0];
            }
          }
          uVar8 = uVar8 + 1;
        } while ((int)(uVar8 & 0xff) < iVar4);
      }
      CFileMgr::CloseFile(id);
      bVar3 = true;
    }
    param2 = param2 + 1;
  } while (param2 != 0x19);
  if (bVar3) {
    SwitchToNewScreen(this,'\a');
  }
  else {
    SwitchToNewScreen(this,'\x06');
    if (CGame::bMissionPackGame == '\0') {
      uVar7 = 0x515f5a534546;
    }
    else {
      uVar7 = 0x4d5f5a534546;
    }
    *(ulong *)(s_FES_PLA_00986b63 + (long)this->CurrentScreen * 0xe2) = uVar7 | 0x52000000000000;
  }
  if (*(long *)(lVar2 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61bb10` | **CALLOTHER** | `(unique, 0x10000063, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x61bb18` | **INT_ADD** | `(unique, 0x1000049e, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x61bb18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x61bb18` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000049e, 8)` | Type cast without changing bit representation |
| 4 | `0x61bb3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x61bb3c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x61bb3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x61bb3c` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x61bb40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x61bb40` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x61bb40` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x61bb40` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x61bb40` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000de, 8), (const, 0x1, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x61bb44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000106, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x61bb44` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x61bb44` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x61bb44` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x61bb44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f6, 8), (const, 0x2, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x61bb48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x61bb48` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x61bb48` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x61bb48` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x61bb48` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010e, 8), (const, 0x3, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x61bb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000136, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x61bb4c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x61bb4c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x61bb4c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x61bb4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000126, 8), (const, 0x4, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x61bb50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x61bb50` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x61bb50` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x61bb50` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x61bb50` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013e, 8), (const, 0x5, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x61bb54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000166, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x61bb54` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x61bb54` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x61bb54` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x61bb54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000156, 8), (const, 0x6, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x61bb58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x61bb58` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x61bb58` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x61bb58` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x61bb58` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016e, 8), (const, 0x7, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x61bb5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000196, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x61bb5c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x61bb5c` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x61bb5c` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x61bb5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000186, 8), (const, 0x8, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x61bb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x61bb60` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x61bb60` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x61bb60` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x61bb60` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019e, 8), (const, 0x9, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x61bb64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x61bb64` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x61bb64` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x61bb64` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x61bb64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b6, 8), (const, 0xa, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x61bb68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001de, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x61bb68` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x61bb68` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x61bb68` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x61bb68` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ce, 8), (const, 0xb, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x61bb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x61bb6c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x61bb6c` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x61bb6c` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x61bb6c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e6, 8), (const, 0xc, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x61bb70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x61bb70` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x61bb70` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x61bb70` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x61bb70` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001fe, 8), (const, 0xd, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x61bb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x61bb74` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x61bb74` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x61bb74` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x61bb74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000216, 8), (const, 0xe, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x61bb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x61bb78` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x61bb78` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x61bb78` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x61bb78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000022e, 8), (const, 0xf, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x61bb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x61bb80` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x61bb80` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x61bb80` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x61bb80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000246, 8), (const, 0x10, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x61bb84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8), (const, 0x0, 1)` | Store value to memory address |
| 89 | `0x61bb84` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x61bb84` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x61bb84` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x61bb84` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000025e, 8), (const, 0x11, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x61bb88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000286, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x61bb88` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x61bb88` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x61bb88` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x61bb88` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000276, 8), (const, 0x12, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x61bb8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029e, 8), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x61bb8c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x61bb8c` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x61bb8c` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x61bb8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000028e, 8), (const, 0x13, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x61bb90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b6, 8), (const, 0x0, 1)` | Store value to memory address |
| 104 | `0x61bb90` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x61bb90` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x61bb90` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x61bb90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002a6, 8), (const, 0x14, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x61bb9c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x61bba0` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 110 | `0x61bba4` | **COPY** | `(unique, 0x10000092, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 111 | `0x61bbbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002de, 8), (const, 0x0, 1)` | Store value to memory address |
| 112 | `0x61bbbc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x61bbbc` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x61bbbc` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x61bbbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ce, 8), (const, 0x15, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x61bbc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f6, 8), (const, 0x0, 1)` | Store value to memory address |
| 117 | `0x61bbc0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x61bbc0` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x61bbc0` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x61bbc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002e6, 8), (const, 0x16, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x61bbc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8), (const, 0x0, 1)` | Store value to memory address |
| 122 | `0x61bbc4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x61bbc4` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x61bbc4` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x61bbc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002fe, 8), (const, 0x17, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x61bbc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000326, 8), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x61bbc8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x61bbc8` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x61bbc8` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x61bbc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000316, 8), (const, 0x18, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x61bbcc` | **CALL** | `` | `(ram, 0x31d710, 8)` | Direct function call |
| 132 | `0x61bbcc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x61bbcc` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x61bbcc` | **MULTIEQUAL** | `(unique, 0x10000091, 1)` | `(unique, 0x10000092, 1), (unique, 0x1000008e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x61bbcc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x61bbcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x61bbcc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x61bbcc` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x61bbe0` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100000be, 8), (unique, 0x100000ae, 8),...` | Direct function call |
| 140 | `0x61bbe0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x61bbe0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x61bbe0` | **COPY** | `(unique, 0x100000ae, 8)` | `(const, 0x8543a7, 8)` | Direct copy/assignment of a value |
| 143 | `0x61bbe0` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x61bbf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x100000c6, 8), (unique, 0x100000a6, 8)` | Direct function call |
| 145 | `0x61bbf0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x61bbf0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x61bbf0` | **COPY** | `(unique, 0x100000a6, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 148 | `0x61bbf0` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x61bbf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 150 | `0x61bbf8` | **CBRANCH** | `` | `(ram, 0x61bcd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 151 | `0x61bc00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bd60, 8), (register, 0x4000, 8)` | Direct function call |
| 152 | `0x61bc00` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x61bc00` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x61bc0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 155 | `0x61bc0c` | **CBRANCH** | `` | `(ram, 0x61bcc4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 156 | `0x61bc10` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 157 | `0x61bc14` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 158 | `0x61bc18` | **COPY** | `(unique, 0x100000a4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 159 | `0x61bc1c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x61bc1c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x61bc1c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x61bc1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x61bc1c` | **MULTIEQUAL** | `(unique, 0x1000009f, 1)` | `(unique, 0x100000a4, 1), (unique, 0x100000a2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x61bc1c` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x61bc1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x61bc28` | **CALL** | `` | `(ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 167 | `0x61bc28` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x61bc28` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x61bc30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 170 | `0x61bc34` | **CBRANCH** | `` | `(ram, 0x61bcb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x61bc38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| 172 | `0x61bc3c` | **CBRANCH** | `` | `(ram, 0x61bcb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x61bc40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x23, 1)` | Integer equality comparison (==) |
| 174 | `0x61bc44` | **CBRANCH** | `` | `(ram, 0x61bc78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x61bc48` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d8, 4), (const, 0xff, 4)` | Bitwise AND |
| 176 | `0x61bc4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 177 | `0x61bc4c` | **CBRANCH** | `` | `(ram, 0x61bc88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 178 | `0x61bc54` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 179 | `0x61bc54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 180 | `0x61bc54` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x61bc54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000033e, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x61bc58` | **CBRANCH** | `` | `(ram, 0x61bc90, 1), (unique, 0x1000009f, 1)` | Conditional branch based on boolean condition |
| 183 | `0x61bc5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x61bc60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (unique, 0x23700, 8)` | Direct function call |
| 185 | `0x61bc60` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x61bc60` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x61bc64` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40e0, 4), (const, 0xff, 4)` | Bitwise AND |
| 188 | `0x61bc6c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 189 | `0x61bc70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000496, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 190 | `0x61bc70` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x61bc70` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x61bc70` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x61bc70` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000366, 8), (unique, 0x83300, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x61bc70` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x61bc74` | **BRANCH** | `` | `(ram, 0x61bcac, 1)` | Unconditional jump to target address |
| 196 | `0x61bc78` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d8, 4), (const, 0xff, 4)` | Bitwise AND |
| 197 | `0x61bc7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 198 | `0x61bc80` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 199 | `0x61bc80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xfffffffffffffe94, 1)` | Store value to memory address |
| 200 | `0x61bc80` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x61bc80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000037e, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x61bc84` | **BRANCH** | `` | `(ram, 0x61bcb8, 1)` | Unconditional jump to target address |
| 203 | `0x61bc88` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 204 | `0x61bc8c` | **BRANCH** | `` | `(ram, 0x61bcb8, 1)` | Unconditional jump to target address |
| 205 | `0x61bc90` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40e0, 4), (const, 0xff, 4)` | Bitwise AND |
| 206 | `0x61bc98` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 207 | `0x61bc9c` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0x19c, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x61bc9c` | **PTRADD** | `(unique, 0x10000486, 8)` | `(unique, 0x1000039e, 8), (unique, 0x83300, 8), (const, 0x105, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x61bc9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000486, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x61bca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x61bca4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 212 | `0x61bca4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x61bca4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x61bca8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 215 | `0x61bcac` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x61bcac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x61bcac` | **BOOL_NEGATE** | `(unique, 0x100000a0, 1)` | `(unique, 0x1000009f, 1)` | Boolean NOT (logical negation) |
| 218 | `0x61bcac` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x61bcb0` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 220 | `0x61bcb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 221 | `0x61bcb8` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x61bcb8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x61bcb8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x61bcb8` | **MULTIEQUAL** | `(unique, 0x100000a2, 1)` | `(unique, 0x1000009f, 1), (unique, 0x1000009f, 1), (unique, 0x100000a0...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x61bcb8` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x61bcbc` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 227 | `0x61bcc0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100004a6, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 228 | `0x61bcc0` | **CBRANCH** | `` | `(ram, 0x61bc1c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 229 | `0x61bcc0` | **CAST** | `(unique, 0x100004a6, 4)` | `(unique, 0x9400, 4)` | Type cast without changing bit representation |
| 230 | `0x61bcc4` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x61bcc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x61bcc4` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x61bcc8` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 234 | `0x61bcc8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x61bcc8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x61bccc` | **COPY** | `(unique, 0x10000090, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 237 | `0x61bcd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 238 | `0x61bcd0` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x61bcd0` | **MULTIEQUAL** | `(unique, 0x1000008e, 1)` | `(unique, 0x10000091, 1), (unique, 0x10000090, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x61bcd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x61bcd0` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x61bcd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x19, 4)` | Integer inequality comparison (!=) |
| 243 | `0x61bcd8` | **CBRANCH** | `` | `(ram, 0x61bbcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 244 | `0x61bce0` | **CBRANCH** | `` | `(ram, 0x61bcf4, 1), (unique, 0x1000008e, 1)` | Conditional branch based on boolean condition |
| 245 | `0x61bcec` | **CALL** | `` | `(ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x7, 1)` | Direct function call |
| 246 | `0x61bcec` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x61bcf0` | **BRANCH** | `` | `(ram, 0x61bd4c, 1)` | Unconditional jump to target address |
| 248 | `0x61bcfc` | **CALL** | `` | `(ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x6, 1)` | Direct function call |
| 249 | `0x61bcfc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x61bd0c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 251 | `0x61bd0c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 252 | `0x61bd0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x61bd1c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xe2, 8)` | Integer multiplication |
| 254 | `0x61bd20` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000b6, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x61bd20` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0x986b63, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x61bd24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2410, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 257 | `0x61bd24` | **CBRANCH** | `` | `(ram, 0x61bd38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 258 | `0x61bd30` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4d5f5a534546, 8)` | Direct copy/assignment of a value |
| 259 | `0x61bd34` | **BRANCH** | `` | `(ram, 0x61bd44, 1)` | Unconditional jump to target address |
| 260 | `0x61bd40` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x515f5a534546, 8)` | Direct copy/assignment of a value |
| 261 | `0x61bd44` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x52000000000000, 8)` | Bitwise OR |
| 262 | `0x61bd44` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x61bd48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004aa, 8), (register, 0x4048, 8)` | Store value to memory address |
| 264 | `0x61bd48` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x61bd48` | **CAST** | `(unique, 0x100004aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 266 | `0x61bd4c` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x61bd54` | **INT_ADD** | `(unique, 0x100004b2, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 268 | `0x61bd54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 269 | `0x61bd54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004b2, 8)` | Type cast without changing bit representation |
| 270 | `0x61bd5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 271 | `0x61bd60` | **CBRANCH** | `` | `(ram, 0x61bd84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x61bd80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 273 | `0x61bd80` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 274 | `0x61bd84` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 275 | `0x61bd84` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 276 | `0x61bd84` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x61bd84` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x24300, 4) | ? | — | 566 | 576 | 10 |
| lVar2 | (unique, 0x10000063, 8) | ? | — | 47 | 609 | 562 |
| bVar3 | (unique, 0x1000008e, 1) | ? | — | 407 | 1276 | 869 |
| bVar3 | (unique, 0x10000090, 1) | ? | — | 1273 | 1275 | 2 |
| bVar3 | (unique, 0x10000091, 1) | ? | — | 1273 | 1276 | 3 |
| bVar3 | (unique, 0x10000092, 1) | ? | — | 1276 | 1277 | 1 |
| bVar3 | (unique, 0x1000009f, 1) | ? | — | 326 | 1589 | 1263 |
| bVar3 | (unique, 0x100000a0, 1) | ? | — | 1587 | 1589 | 2 |
| bVar3 | (unique, 0x100000a2, 1) | ? | — | 1586 | 1589 | 3 |
| bVar3 | (unique, 0x100000a4, 1) | ? | — | 1586 | 1591 | 5 |
| iVar4 | (register, 0x4000, 4) | ? | — | 245 | 379 | 134 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1340 | 1340 | 0 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1321 | 1322 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1321 | 1340 | 19 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1322 | 1323 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1323 | 1339 | 16 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1324 | 1337 | 13 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1325 | 1337 | 12 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 283 | 1335 | 1052 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1327 | 1334 | 7 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1326 | 1334 | 8 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1334 | 1335 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1335 | 1337 | 2 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1328 | 1336 | 8 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1328 | 1339 | 11 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1339 | 1340 | 1 |
| this | (register, 0x4000, 8) | ? | — | 413 | 1740 | 1327 |
| param2 | (unique, 0x22f00, 4) | ? | — | 388 | 1228 | 840 |
| param2 | (register, 0x40a0, 4) | ? | — | 228 | 1228 | 1000 |
| param2 | (register, 0x40a0, 4) | ? | — | 1227 | 1228 | 1 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 360 | 1246 | 886 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 360 | 1246 | 886 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 1245 | 1246 | 1 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 571 | 1250 | 679 |
| uVar9 | (register, 0x40d8, 4) | ? | — | 312 | 1250 | 938 |
| uVar9 | (register, 0x40d8, 4) | ? | — | 1248 | 1249 | 1 |
| uVar9 | (register, 0x40d8, 4) | ? | — | 1249 | 1250 | 1 |
| uVar9 | (register, 0x40d8, 4) | ? | — | 1250 | 1253 | 3 |
| uVar9 | (register, 0x40d8, 4) | ? | — | 1250 | 1252 | 2 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 559 | 1234 | 675 |
| uVar10 | (register, 0x40e0, 4) | ? | — | 1234 | 1236 | 2 |
| uVar10 | (register, 0x40e0, 4) | ? | — | 336 | 1236 | 900 |
| uVar10 | (register, 0x40e0, 4) | ? | — | 1232 | 1237 | 5 |
| uVar10 | (register, 0x40e0, 4) | ? | — | 1231 | 1237 | 6 |
| uVar10 | (register, 0x40e0, 4) | ? | — | 1230 | 1231 | 1 |
| uVar10 | (register, 0x40e0, 4) | ? | — | 1231 | 1237 | 6 |
| uVar10 | (register, 0x40e0, 4) | ? | — | 1232 | 1236 | 4 |
| iVar5 | (register, 0x4000, 4) | ? | — | 335 | 754 | 419 |
| id | (register, 0x4000, 8) | ? | — | 239 | 383 | 144 |
| lVar6 | (register, 0x4048, 8) | ? | — | 48 | 432 | 384 |
| uVar7 | (register, 0x4048, 8) | ? | — | 525 | 1089 | 564 |
| uVar7 | (register, 0x4048, 8) | ? | — | 522 | 1089 | 567 |
| uVar7 | (register, 0x4048, 8) | ? | — | 532 | 1089 | 557 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x1000008e, 1) | 0x61bcd0 | MULTIEQUAL@0x61bbcc, CBRANCH@0x61bce0 |
| bVar3 | (unique, 0x10000091, 1) | 0x61bbcc | MULTIEQUAL@0x61bcd0 |
| bVar3 | (unique, 0x1000009f, 1) | 0x61bc1c | CBRANCH@0x61bc58, BOOL_NEGATE@0x61bcac, MULTIEQUAL@0x61bcb8, MULTIEQUAL@0x61bcb8, MULTI... |
| bVar3 | (unique, 0x100000a2, 1) | 0x61bcb8 | MULTIEQUAL@0x61bc1c |
| local_16c | (stack, 0xfffffffffffffe94, 1) | 0x61bbcc | INDIRECT@0x61bbcc |
| local_16c | (stack, 0xfffffffffffffe94, 1) | 0x61bc1c | INDIRECT@0x61bc28 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | 0x61bcac | MULTIEQUAL@0x61bcb8 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | 0x61bcb8 | MULTIEQUAL@0x61bc1c, MULTIEQUAL@0x61bcc4 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | 0x61bcc4 | INDIRECT@0x61bcc8 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | 0x61bcd0 | MULTIEQUAL@0x61bbcc |
| param2 | (register, 0x40a0, 4) | 0x61bbcc | CALL@0x61bbe0, INT_ADD@0x61bcd0 |
| uVar8 | (register, 0x40b0, 4) | 0x61bc1c | INT_ADD@0x61bcb8 |
| uVar9 | (register, 0x40d8, 4) | 0x61bc1c | INT_AND@0x61bc78, INT_ADD@0x61bc7c, INT_AND@0x61bc48, MULTIEQUAL@0x61bcb8, MULTIEQUAL@0... |
| uVar9 | (register, 0x40d8, 4) | 0x61bcb8 | MULTIEQUAL@0x61bc1c |
| uVar10 | (register, 0x40e0, 4) | 0x61bcac | MULTIEQUAL@0x61bcb8 |
| uVar10 | (register, 0x40e0, 4) | 0x61bc1c | INT_AND@0x61bc90, INT_ADD@0x61bca8, INT_AND@0x61bc64, MULTIEQUAL@0x61bcac, MULTIEQUAL@0... |
| uVar10 | (register, 0x40e0, 4) | 0x61bcc4 | MULTIEQUAL@0x61bcd0 |
| uVar10 | (register, 0x40e0, 4) | 0x61bbcc | MULTIEQUAL@0x61bc1c, MULTIEQUAL@0x61bcc4, MULTIEQUAL@0x61bcd0 |
| uVar10 | (register, 0x40e0, 4) | 0x61bcd0 | MULTIEQUAL@0x61bbcc |
| uVar10 | (register, 0x40e0, 4) | 0x61bcb8 | MULTIEQUAL@0x61bc1c, MULTIEQUAL@0x61bcc4 |
| uVar7 | (register, 0x4048, 8) | 0x61bd44 | INT_OR@0x61bd44 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 173

## Decompiler AST

Nodes: 583 | Edges: 582

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61baf0 | — |
| block_1 | BlockNode | B1 | 0x61bbcc | — |
| block_2 | BlockNode | B2 | 0x61bbfc | — |
| block_3 | BlockNode | B3 | 0x61bc10 | — |
| block_4 | BlockNode | B4 | 0x61bc1c | — |
| block_5 | BlockNode | B5 | 0x61bc38 | — |
| block_6 | BlockNode | B6 | 0x61bc40 | — |
| block_7 | BlockNode | B7 | 0x61bc78 | — |
| block_8 | BlockNode | B8 | 0x61bc48 | — |
| block_9 | BlockNode | B9 | 0x61bc88 | — |
| block_10 | BlockNode | B10 | 0x61bc50 | — |
| block_11 | BlockNode | B11 | 0x61bc90 | — |
| block_12 | BlockNode | B12 | 0x61bc5c | — |
| block_13 | BlockNode | B13 | 0x61bcac | — |
| block_14 | BlockNode | B14 | 0x61bcb8 | — |
| block_15 | BlockNode | B15 | 0x61bcc4 | — |
| block_16 | BlockNode | B16 | 0x61bcd0 | — |
| block_17 | BlockNode | B17 | 0x61bcdc | — |
| block_18 | BlockNode | B18 | 0x61bcf4 | — |
| block_19 | BlockNode | B19 | 0x61bd38 | — |
| block_20 | BlockNode | B20 | 0x61bd28 | — |
| block_21 | BlockNode | B21 | 0x61bd44 | — |
| block_22 | BlockNode | B22 | 0x61bce4 | — |
| block_23 | BlockNode | B23 | 0x61bd4c | — |
| block_24 | BlockNode | B24 | 0x61bd84 | — |
| block_25 | BlockNode | B25 | 0x61bd64 | — |
| stmt_0 | StmtNode | call | 0x61bb10 | 0 |
| expr_1 | ExprNode | (unique, 0x10000063, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x61bb18 | 1 |
| expr_3 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x61bb18 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x61bb18 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000049e, 8) | — | — |
| stmt_8 | StmtNode | store | 0x61bb3c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d6, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x61bb3c | 5 |
| expr_11 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x43, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x61bb3c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x61bb3c | 7 |
| expr_15 | ExprNode | (unique, 0x100000d6, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x61bb40 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ee, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x61bb40 | 9 |
| expr_19 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x47, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x61bb40 | 10 |
| expr_21 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x61bb40 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ee, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x61bb40 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000de, 8), (const, 0x1, 8), (const, 0x105, 8) | — | — |
| stmt_26 | StmtNode | store | 0x61bb44 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000106, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x61bb44 | 14 |
| expr_29 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x4b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61bb44 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x61bb44 | 16 |
| expr_33 | ExprNode | (unique, 0x10000106, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x61bb44 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f6, 8), (const, 0x2, 8), (const, 0x105, 8) | — | — |
| stmt_36 | StmtNode | store | 0x61bb48 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011e, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x61bb48 | 19 |
| expr_39 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x4f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x61bb48 | 20 |
| expr_41 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x61bb48 | 21 |
| expr_43 | ExprNode | (unique, 0x1000011e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x61bb48 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010e, 8), (const, 0x3, 8), (const, 0x105, 8) | — | — |
| stmt_46 | StmtNode | store | 0x61bb4c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000136, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x61bb4c | 24 |
| expr_49 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x53, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x61bb4c | 25 |
| expr_51 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x61bb4c | 26 |
| expr_53 | ExprNode | (unique, 0x10000136, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x61bb4c | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000126, 8), (const, 0x4, 8), (const, 0x105, 8) | — | — |
| stmt_56 | StmtNode | store | 0x61bb50 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x61bb50 | 29 |
| expr_59 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x57, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x61bb50 | 30 |
| expr_61 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x61bb50 | 31 |
| expr_63 | ExprNode | (unique, 0x1000014e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x61bb50 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013e, 8), (const, 0x5, 8), (const, 0x105, 8) | — | — |
| stmt_66 | StmtNode | store | 0x61bb54 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000166, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x61bb54 | 34 |
| expr_69 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x5b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x61bb54 | 35 |
| expr_71 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x61bb54 | 36 |
| expr_73 | ExprNode | (unique, 0x10000166, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x61bb54 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000156, 8), (const, 0x6, 8), (const, 0x105, 8) | — | — |
| stmt_76 | StmtNode | store | 0x61bb58 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x61bb58 | 39 |
| expr_79 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x5f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x61bb58 | 40 |
| expr_81 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x61bb58 | 41 |
| expr_83 | ExprNode | (unique, 0x1000017e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x61bb58 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016e, 8), (const, 0x7, 8), (const, 0x105, 8) | — | — |
| stmt_86 | StmtNode | store | 0x61bb5c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000196, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x61bb5c | 44 |
| expr_89 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x63, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x61bb5c | 45 |
| expr_91 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x61bb5c | 46 |
| expr_93 | ExprNode | (unique, 0x10000196, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x61bb5c | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000186, 8), (const, 0x8, 8), (const, 0x105, 8) | — | — |
| stmt_96 | StmtNode | store | 0x61bb60 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x61bb60 | 49 |
| expr_99 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x67, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x61bb60 | 50 |
| expr_101 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x61bb60 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ae, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x61bb60 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019e, 8), (const, 0x9, 8), (const, 0x105, 8) | — | — |
| stmt_106 | StmtNode | store | 0x61bb64 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c6, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x61bb64 | 54 |
| expr_109 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x6b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x61bb64 | 55 |
| expr_111 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x61bb64 | 56 |
| expr_113 | ExprNode | (unique, 0x100001c6, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x61bb64 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b6, 8), (const, 0xa, 8), (const, 0x105, 8) | — | — |
| stmt_116 | StmtNode | store | 0x61bb68 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001de, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x61bb68 | 59 |
| expr_119 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x6f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x61bb68 | 60 |
| expr_121 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x61bb68 | 61 |
| expr_123 | ExprNode | (unique, 0x100001de, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x61bb68 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ce, 8), (const, 0xb, 8), (const, 0x105, 8) | — | — |
| stmt_126 | StmtNode | store | 0x61bb6c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x61bb6c | 64 |
| expr_129 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x73, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x61bb6c | 65 |
| expr_131 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x61bb6c | 66 |
| expr_133 | ExprNode | (unique, 0x100001f6, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x61bb6c | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e6, 8), (const, 0xc, 8), (const, 0x105, 8) | — | — |
| stmt_136 | StmtNode | store | 0x61bb70 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020e, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x61bb70 | 69 |
| expr_139 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x77, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x61bb70 | 70 |
| expr_141 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x61bb70 | 71 |
| expr_143 | ExprNode | (unique, 0x1000020e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x61bb70 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001fe, 8), (const, 0xd, 8), (const, 0x105, 8) | — | — |
| stmt_146 | StmtNode | store | 0x61bb74 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x61bb74 | 74 |
| expr_149 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x7b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x61bb74 | 75 |
| expr_151 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x61bb74 | 76 |
| expr_153 | ExprNode | (unique, 0x10000226, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x61bb74 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000216, 8), (const, 0xe, 8), (const, 0x105, 8) | — | — |
| stmt_156 | StmtNode | store | 0x61bb78 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x61bb78 | 79 |
| expr_159 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x82, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x61bb78 | 80 |
| expr_161 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x61bb78 | 81 |
| expr_163 | ExprNode | (unique, 0x1000023e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x61bb78 | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000022e, 8), (const, 0xf, 8), (const, 0x105, 8) | — | — |
| stmt_166 | StmtNode | store | 0x61bb80 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x61bb80 | 84 |
| expr_169 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x8a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x61bb80 | 85 |
| expr_171 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x61bb80 | 86 |
| expr_173 | ExprNode | (unique, 0x10000256, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x61bb80 | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000246, 8), (const, 0x10, 8), (const, 0x105, 8) | — | — |
| stmt_176 | StmtNode | store | 0x61bb84 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026e, 8), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x61bb84 | 89 |
| expr_179 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x91, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x61bb84 | 90 |
| expr_181 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x61bb84 | 91 |
| expr_183 | ExprNode | (unique, 0x1000026e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x61bb84 | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000025e, 8), (const, 0x11, 8), (const, 0x105, 8) | — | — |
| stmt_186 | StmtNode | store | 0x61bb88 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000286, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x61bb88 | 94 |
| expr_189 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x98, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x61bb88 | 95 |
| expr_191 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x61bb88 | 96 |
| expr_193 | ExprNode | (unique, 0x10000286, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x61bb88 | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000276, 8), (const, 0x12, 8), (const, 0x105, 8) | — | — |
| stmt_196 | StmtNode | store | 0x61bb8c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029e, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x61bb8c | 99 |
| expr_199 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x9f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x61bb8c | 100 |
| expr_201 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x61bb8c | 101 |
| expr_203 | ExprNode | (unique, 0x1000029e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x61bb8c | 102 |
| expr_205 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000028e, 8), (const, 0x13, 8), (const, 0x105, 8) | — | — |
| stmt_206 | StmtNode | store | 0x61bb90 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b6, 8), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x61bb90 | 104 |
| expr_209 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xa6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x61bb90 | 105 |
| expr_211 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x61bb90 | 106 |
| expr_213 | ExprNode | (unique, 0x100002b6, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x61bb90 | 107 |
| expr_215 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002a6, 8), (const, 0x14, 8), (const, 0x105, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x61bb9c | 108 |
| expr_217 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x61bba0 | 109 |
| expr_219 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x61bba4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000092, 1) (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | store | 0x61bbbc | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002de, 8), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x61bbbc | 112 |
| expr_225 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xc1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x61bbbc | 113 |
| expr_227 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x61bbbc | 114 |
| expr_229 | ExprNode | (unique, 0x100002de, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x61bbbc | 115 |
| expr_231 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002ce, 8), (const, 0x15, 8), (const, 0x105, 8) | — | — |
| stmt_232 | StmtNode | store | 0x61bbc0 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f6, 8), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x61bbc0 | 117 |
| expr_235 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xc8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x61bbc0 | 118 |
| expr_237 | ExprNode | (unique, 0x100002e6, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x61bbc0 | 119 |
| expr_239 | ExprNode | (unique, 0x100002f6, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x61bbc0 | 120 |
| expr_241 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002e6, 8), (const, 0x16, 8), (const, 0x105, 8) | — | — |
| stmt_242 | StmtNode | store | 0x61bbc4 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030e, 8), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x61bbc4 | 122 |
| expr_245 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xcf, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x61bbc4 | 123 |
| expr_247 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x61bbc4 | 124 |
| expr_249 | ExprNode | (unique, 0x1000030e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x61bbc4 | 125 |
| expr_251 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002fe, 8), (const, 0x17, 8), (const, 0x105, 8) | — | — |
| stmt_252 | StmtNode | store | 0x61bbc8 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000326, 8), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x61bbc8 | 127 |
| expr_255 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xd6, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x61bbc8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000316, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x61bbc8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000326, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x61bbc8 | 130 |
| expr_261 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000316, 8), (const, 0x18, 8), (const, 0x105, 8) | — | — |
| stmt_262 | StmtNode | call | 0x61bbcc | 131 |
| expr_263 | ExprNode | None (ram, 0x31d710, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x61bbcc | 132 |
| expr_265 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x61bbcc | 133 |
| expr_267 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x61bbcc | 134 |
| expr_269 | ExprNode | (unique, 0x10000091, 1) (unique, 0x10000092, 1), (unique, 0x1000008e, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x61bbcc | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0xd8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x61bbcc | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x61bbcc | 137 |
| expr_275 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xd8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x61bbcc | 138 |
| expr_277 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_278 | StmtNode | call | 0x61bbe0 | 139 |
| expr_279 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x100000be, 8), (unique, 0x100000ae, 8), (r... | — | — |
| stmt_280 | StmtNode | assignment | 0x61bbe0 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0xe4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x61bbe0 | 141 |
| expr_283 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xe4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x61bbe0 | 142 |
| expr_285 | ExprNode | (unique, 0x100000ae, 8) (const, 0x8543a7, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x61bbe0 | 143 |
| expr_287 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_288 | StmtNode | call | 0x61bbf0 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x100000c6, 8), (unique, 0... | — | — |
| stmt_290 | StmtNode | assignment | 0x61bbf0 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0xef, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x61bbf0 | 146 |
| expr_293 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xef, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x61bbf0 | 147 |
| expr_295 | ExprNode | (unique, 0x100000a6, 8) (const, 0x83e378, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x61bbf0 | 148 |
| expr_297 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x61bbf8 | 149 |
| expr_299 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x61bbf8 | 150 |
| expr_301 | ExprNode | None (ram, 0x61bcd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_302 | StmtNode | call | 0x61bc00 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (ram, 0x32bd60, 8), (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x61bc00 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0xf5, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x61bc00 | 153 |
| expr_307 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xf5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x61bc0c | 154 |
| expr_309 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x61bc0c | 155 |
| expr_311 | ExprNode | None (ram, 0x61bcc4, 1), (unique, 0x2400, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x61bc10 | 156 |
| expr_313 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x61bc14 | 157 |
| expr_315 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x61bc18 | 158 |
| expr_317 | ExprNode | (unique, 0x100000a4, 1) (const, 0x1, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x61bc1c | 159 |
| expr_319 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x61bc1c | 160 |
| expr_321 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x61bc1c | 161 |
| expr_323 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x61bc1c | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x61bc1c | 163 |
| expr_327 | ExprNode | (unique, 0x1000009f, 1) (unique, 0x100000a4, 1), (unique, 0x100000a2, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x61bc1c | 164 |
| expr_329 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x61bc1c | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | — | — |
| stmt_332 | StmtNode | call | 0x61bc28 | 166 |
| expr_333 | ExprNode | None (ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_334 | StmtNode | assignment | 0x61bc28 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x112, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x61bc28 | 168 |
| expr_337 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x112, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x61bc30 | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (stack, 0xfffffffffffffe94, 1), (const, 0xa, 1) | — | — |
| stmt_340 | StmtNode | branch | 0x61bc34 | 170 |
| expr_341 | ExprNode | None (ram, 0x61bcb8, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x61bc38 | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (stack, 0xfffffffffffffe94, 1), (const, 0xd, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x61bc3c | 172 |
| expr_345 | ExprNode | None (ram, 0x61bcb8, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x61bc40 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x23, 1) | — | — |
| stmt_348 | StmtNode | branch | 0x61bc44 | 174 |
| expr_349 | ExprNode | None (ram, 0x61bc78, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x61bc48 | 175 |
| expr_351 | ExprNode | (unique, 0x24300, 4) (register, 0x40d8, 4), (const, 0xff, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x61bc4c | 176 |
| expr_353 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x61bc4c | 177 |
| expr_355 | ExprNode | None (ram, 0x61bc88, 1), (unique, 0x31500, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x61bc54 | 178 |
| expr_357 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_358 | StmtNode | store | 0x61bc54 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x61bc54 | 180 |
| expr_361 | ExprNode | (unique, 0x1000033e, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x61bc54 | 181 |
| expr_363 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000033e, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_364 | StmtNode | branch | 0x61bc58 | 182 |
| expr_365 | ExprNode | None (ram, 0x61bc90, 1), (unique, 0x1000009f, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x61bc5c | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_368 | StmtNode | call | 0x61bc60 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 4) (ram, 0x32a550, 8), (unique, 0x23700, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x61bc60 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x14f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x61bc60 | 186 |
| expr_373 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x14f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x61bc64 | 187 |
| expr_375 | ExprNode | (unique, 0x24300, 4) (register, 0x40e0, 4), (const, 0xff, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x61bc6c | 188 |
| expr_377 | ExprNode | (unique, 0x83300, 8) (unique, 0x24300, 4) | — | — |
| stmt_378 | StmtNode | store | 0x61bc70 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000496, 8), (unique, 0x74700, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x61bc70 | 190 |
| expr_381 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x61bc70 | 191 |
| expr_383 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x159, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x61bc70 | 192 |
| expr_385 | ExprNode | (unique, 0x10000366, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x61bc70 | 193 |
| expr_387 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000366, 8), (unique, 0x83300, 8), (const, 0x... | — | — |
| stmt_388 | StmtNode | assignment | 0x61bc70 | 194 |
| expr_389 | ExprNode | (unique, 0x10000496, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x61bc74 | 195 |
| expr_391 | ExprNode | None (ram, 0x61bcac, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x61bc78 | 196 |
| expr_393 | ExprNode | (unique, 0x24300, 4) (register, 0x40d8, 4), (const, 0xff, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x61bc7c | 197 |
| expr_395 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x61bc80 | 198 |
| expr_397 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_398 | StmtNode | store | 0x61bc80 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xfffffffffffffe94, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x61bc80 | 200 |
| expr_401 | ExprNode | (unique, 0x1000037e, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x61bc80 | 201 |
| expr_403 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000037e, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_404 | StmtNode | branch | 0x61bc84 | 202 |
| expr_405 | ExprNode | None (ram, 0x61bcb8, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x61bc88 | 203 |
| expr_407 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x61bc8c | 204 |
| expr_409 | ExprNode | None (ram, 0x61bcb8, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x61bc90 | 205 |
| expr_411 | ExprNode | (unique, 0x24300, 4) (register, 0x40e0, 4), (const, 0xff, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x61bc98 | 206 |
| expr_413 | ExprNode | (unique, 0x83300, 8) (unique, 0x24300, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x61bc9c | 207 |
| expr_415 | ExprNode | (unique, 0x1000039e, 8) (register, 0x4000, 8), (const, 0x19c, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x61bc9c | 208 |
| expr_417 | ExprNode | (unique, 0x10000486, 8) (unique, 0x1000039e, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_418 | StmtNode | assignment | 0x61bc9c | 209 |
| expr_419 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000486, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x61bca0 | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_422 | StmtNode | call | 0x61bca4 | 211 |
| expr_423 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x61bca4 | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x22b, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x61bca4 | 213 |
| expr_427 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x22b, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x61bca8 | 214 |
| expr_429 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x61bcac | 215 |
| expr_431 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x61bcac | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x61bcac | 217 |
| expr_435 | ExprNode | (unique, 0x100000a0, 1) (unique, 0x1000009f, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x61bcac | 218 |
| expr_437 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x61bcb0 | 219 |
| expr_439 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x61bcb8 | 220 |
| expr_441 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x61bcb8 | 221 |
| expr_443 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4), (register... | — | — |
| stmt_444 | StmtNode | assignment | 0x61bcb8 | 222 |
| expr_445 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4), (register... | — | — |
| stmt_446 | StmtNode | assignment | 0x61bcb8 | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x61bcb8 | 224 |
| expr_449 | ExprNode | (unique, 0x100000a2, 1) (unique, 0x1000009f, 1), (unique, 0x1000009f, 1), (un... | — | — |
| stmt_450 | StmtNode | assignment | 0x61bcb8 | 225 |
| expr_451 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)... | — | — |
| stmt_452 | StmtNode | assignment | 0x61bcbc | 226 |
| expr_453 | ExprNode | (unique, 0x9400, 4) (unique, 0x22f00, 4), (const, 0xff, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x61bcc0 | 227 |
| expr_455 | ExprNode | (unique, 0x2800, 1) (unique, 0x100004a6, 4), (register, 0x4000, 4) | — | — |
| stmt_456 | StmtNode | branch | 0x61bcc0 | 228 |
| expr_457 | ExprNode | None (ram, 0x61bc1c, 1), (unique, 0x2800, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x61bcc0 | 229 |
| expr_459 | ExprNode | (unique, 0x100004a6, 4) (unique, 0x9400, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x61bcc4 | 230 |
| expr_461 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x61bcc4 | 231 |
| expr_463 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x61bcc4 | 232 |
| expr_465 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_466 | StmtNode | call | 0x61bcc8 | 233 |
| expr_467 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x61bcc8 | 234 |
| expr_469 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x17f, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x61bcc8 | 235 |
| expr_471 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x17f, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x61bccc | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61bb10 | (unique, 0x10000063, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000063, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x61bb18 | (unique, 0x1000049e, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x1000049e, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 2 | 0x61bb18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x61bb18 | (unique, 0xc200, 8) = cast((unique, 0x1000049e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000049e, 8) | inferred |
| 4 | 0x61bb3c | *((unique, 0x100000d6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d6, 8), (const, 0x0, 1) | exact |
| 5 | 0x61bb3c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x43, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x43, 4) | inferred |
| 6 | 0x61bb3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 7 | 0x61bb3c | (unique, 0x100000d6, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x61bb40 | *((unique, 0x100000ee, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ee, 8), (const, 0x0, 1) | exact |
| 9 | 0x61bb40 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x47, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x47, 4) | inferred |
| 10 | 0x61bb40 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 11 | 0x61bb40 | (unique, 0x100000ee, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x61bb40 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000de, 8), (const, 0x1, 8), (const, 0x105, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000de, 8), (const, 0x1, 8), (const, 0x105, 8) | inferred |
| 13 | 0x61bb44 | *((unique, 0x10000106, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000106, 8), (const, 0x0, 1) | exact |
| 14 | 0x61bb44 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x4b, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x4b, 4) | inferred |
| 15 | 0x61bb44 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 16 | 0x61bb44 | (unique, 0x10000106, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 17 | 0x61bb44 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000f6, 8), (const, 0x2, 8), (const, 0x105, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f6, 8), (const, 0x2, 8), (const, 0x105, 8) | inferred |
| 18 | 0x61bb48 | *((unique, 0x1000011e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011e, 8), (const, 0x0, 1) | exact |
| 19 | 0x61bb48 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x4f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x4f, 4) | inferred |
| 20 | 0x61bb48 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 21 | 0x61bb48 | (unique, 0x1000011e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 22 | 0x61bb48 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000010e, 8), (const, 0x3, 8), (const, 0x105, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010e, 8), (const, 0x3, 8), (const, 0x105, 8) | inferred |
| 23 | 0x61bb4c | *((unique, 0x10000136, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000136, 8), (const, 0x0, 1) | exact |
| 24 | 0x61bb4c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x53, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x53, 4) | inferred |
| 25 | 0x61bb4c | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 26 | 0x61bb4c | (unique, 0x10000136, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x61bb4c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000126, 8), (const, 0x4, 8), (const, 0x105, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000126, 8), (const, 0x4, 8), (const, 0x105, 8) | inferred |
| 28 | 0x61bb50 | *((unique, 0x1000014e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x0, 1) | exact |
| 29 | 0x61bb50 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x57, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x57, 4) | inferred |
| 30 | 0x61bb50 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 31 | 0x61bb50 | (unique, 0x1000014e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 32 | 0x61bb50 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000013e, 8), (const, 0x5, 8), (const, 0x105, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013e, 8), (const, 0x5, 8), (const, 0x105, 8) | inferred |
| 33 | 0x61bb54 | *((unique, 0x10000166, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000166, 8), (const, 0x0, 1) | exact |
| 34 | 0x61bb54 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x5b, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x5b, 4) | inferred |
| 35 | 0x61bb54 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 36 | 0x61bb54 | (unique, 0x10000166, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 37 | 0x61bb54 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000156, 8), (const, 0x6, 8), (const, 0x105, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000156, 8), (const, 0x6, 8), (const, 0x105, 8) | inferred |
| 38 | 0x61bb58 | *((unique, 0x1000017e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x0, 1) | exact |
| 39 | 0x61bb58 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x5f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x5f, 4) | inferred |
| 40 | 0x61bb58 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 41 | 0x61bb58 | (unique, 0x1000017e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x61bb58 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000016e, 8), (const, 0x7, 8), (const, 0x105, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016e, 8), (const, 0x7, 8), (const, 0x105, 8) | inferred |
| 43 | 0x61bb5c | *((unique, 0x10000196, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000196, 8), (const, 0x0, 1) | exact |
| 44 | 0x61bb5c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x63, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x63, 4) | inferred |
| 45 | 0x61bb5c | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 46 | 0x61bb5c | (unique, 0x10000196, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 47 | 0x61bb5c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000186, 8), (const, 0x8, 8), (const, 0x105, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000186, 8), (const, 0x8, 8), (const, 0x105, 8) | inferred |
| 48 | 0x61bb60 | *((unique, 0x100001ae, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0x0, 1) | exact |
| 49 | 0x61bb60 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x67, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x67, 4) | inferred |
| 50 | 0x61bb60 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 51 | 0x61bb60 | (unique, 0x100001ae, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 52 | 0x61bb60 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000019e, 8), (const, 0x9, 8), (const, 0x105, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019e, 8), (const, 0x9, 8), (const, 0x105, 8) | inferred |
| 53 | 0x61bb64 | *((unique, 0x100001c6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c6, 8), (const, 0x0, 1) | exact |
| 54 | 0x61bb64 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x6b, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x6b, 4) | inferred |
| 55 | 0x61bb64 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 56 | 0x61bb64 | (unique, 0x100001c6, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x61bb64 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001b6, 8), (const, 0xa, 8), (const, 0x105, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b6, 8), (const, 0xa, 8), (const, 0x105, 8) | inferred |
| 58 | 0x61bb68 | *((unique, 0x100001de, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001de, 8), (const, 0x0, 1) | exact |
| 59 | 0x61bb68 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x6f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x6f, 4) | inferred |
| 60 | 0x61bb68 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 61 | 0x61bb68 | (unique, 0x100001de, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 62 | 0x61bb68 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001ce, 8), (const, 0xb, 8), (const, 0x105, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ce, 8), (const, 0xb, 8), (const, 0x105, 8) | inferred |
| 63 | 0x61bb6c | *((unique, 0x100001f6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 1) | exact |
| 64 | 0x61bb6c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x73, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x73, 4) | inferred |
| 65 | 0x61bb6c | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 66 | 0x61bb6c | (unique, 0x100001f6, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 67 | 0x61bb6c | (unique, 0xbc00, 8) = ptradd((unique, 0x100001e6, 8), (const, 0xc, 8), (const, 0x105, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e6, 8), (const, 0xc, 8), (const, 0x105, 8) | inferred |
| 68 | 0x61bb70 | *((unique, 0x1000020e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000020e, 8), (const, 0x0, 1) | exact |
| 69 | 0x61bb70 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x77, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x77, 4) | inferred |
| 70 | 0x61bb70 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 71 | 0x61bb70 | (unique, 0x1000020e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 72 | 0x61bb70 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001fe, 8), (const, 0xd, 8), (const, 0x105, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001fe, 8), (const, 0xd, 8), (const, 0x105, 8) | inferred |
| 73 | 0x61bb74 | *((unique, 0x10000226, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x0, 1) | exact |
| 74 | 0x61bb74 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x7b, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x7b, 4) | inferred |
| 75 | 0x61bb74 | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 76 | 0x61bb74 | (unique, 0x10000226, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 77 | 0x61bb74 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000216, 8), (const, 0xe, 8), (const, 0x105, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000216, 8), (const, 0xe, 8), (const, 0x105, 8) | inferred |
| 78 | 0x61bb78 | *((unique, 0x1000023e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x0, 1) | exact |
| 79 | 0x61bb78 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x82, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x82, 4) | inferred |
| 80 | 0x61bb78 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 81 | 0x61bb78 | (unique, 0x1000023e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 82 | 0x61bb78 | (unique, 0xe300, 8) = ptradd((unique, 0x1000022e, 8), (const, 0xf, 8), (const, 0x105, 8)) | (unique, 0xe300, 8) | (unique, 0x1000022e, 8), (const, 0xf, 8), (const, 0x105, 8) | inferred |
| 83 | 0x61bb80 | *((unique, 0x10000256, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x0, 1) | exact |
| 84 | 0x61bb80 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x8a, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x8a, 4) | inferred |
| 85 | 0x61bb80 | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 86 | 0x61bb80 | (unique, 0x10000256, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 87 | 0x61bb80 | (unique, 0xe300, 8) = ptradd((unique, 0x10000246, 8), (const, 0x10, 8), (const, 0x105, 8)) | (unique, 0xe300, 8) | (unique, 0x10000246, 8), (const, 0x10, 8), (const, 0x105, 8) | inferred |
| 88 | 0x61bb84 | *((unique, 0x1000026e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000026e, 8), (const, 0x0, 1) | exact |
| 89 | 0x61bb84 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x91, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x91, 4) | inferred |
| 90 | 0x61bb84 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 91 | 0x61bb84 | (unique, 0x1000026e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 92 | 0x61bb84 | (unique, 0xe300, 8) = ptradd((unique, 0x1000025e, 8), (const, 0x11, 8), (const, 0x105, 8)) | (unique, 0xe300, 8) | (unique, 0x1000025e, 8), (const, 0x11, 8), (const, 0x105, 8) | inferred |
| 93 | 0x61bb88 | *((unique, 0x10000286, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000286, 8), (const, 0x0, 1) | exact |
| 94 | 0x61bb88 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x98, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x98, 4) | inferred |
| 95 | 0x61bb88 | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 96 | 0x61bb88 | (unique, 0x10000286, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 97 | 0x61bb88 | (unique, 0xe300, 8) = ptradd((unique, 0x10000276, 8), (const, 0x12, 8), (const, 0x105, 8)) | (unique, 0xe300, 8) | (unique, 0x10000276, 8), (const, 0x12, 8), (const, 0x105, 8) | inferred |
| 98 | 0x61bb8c | *((unique, 0x1000029e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000029e, 8), (const, 0x0, 1) | exact |
| 99 | 0x61bb8c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x9f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x9f, 4) | inferred |
| 100 | 0x61bb8c | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 101 | 0x61bb8c | (unique, 0x1000029e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 102 | 0x61bb8c | (unique, 0xe300, 8) = ptradd((unique, 0x1000028e, 8), (const, 0x13, 8), (const, 0x105, 8)) | (unique, 0xe300, 8) | (unique, 0x1000028e, 8), (const, 0x13, 8), (const, 0x105, 8) | inferred |
| 103 | 0x61bb90 | *((unique, 0x100002b6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002b6, 8), (const, 0x0, 1) | exact |
| 104 | 0x61bb90 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xa6, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xa6, 4) | inferred |
| 105 | 0x61bb90 | (unique, 0x100002a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 106 | 0x61bb90 | (unique, 0x100002b6, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 107 | 0x61bb90 | (unique, 0xe300, 8) = ptradd((unique, 0x100002a6, 8), (const, 0x14, 8), (const, 0x105, 8)) | (unique, 0xe300, 8) | (unique, 0x100002a6, 8), (const, 0x14, 8), (const, 0x105, 8) | inferred |
| 108 | 0x61bb9c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 109 | 0x61bba0 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 110 | 0x61bba4 | (unique, 0x10000092, 1) = copy((const, 0x0, 1)) | (unique, 0x10000092, 1) | (const, 0x0, 1) | inferred |
| 111 | 0x61bbbc | *((unique, 0x100002de, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002de, 8), (const, 0x0, 1) | exact |
| 112 | 0x61bbbc | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xc1, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xc1, 4) | inferred |
| 113 | 0x61bbbc | (unique, 0x100002ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 114 | 0x61bbbc | (unique, 0x100002de, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 115 | 0x61bbbc | (unique, 0xe300, 8) = ptradd((unique, 0x100002ce, 8), (const, 0x15, 8), (const, 0x105, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ce, 8), (const, 0x15, 8), (const, 0x105, 8) | inferred |
| 116 | 0x61bbc0 | *((unique, 0x100002f6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f6, 8), (const, 0x0, 1) | exact |
| 117 | 0x61bbc0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xc8, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xc8, 4) | inferred |
| 118 | 0x61bbc0 | (unique, 0x100002e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x100002e6, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 119 | 0x61bbc0 | (unique, 0x100002f6, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 120 | 0x61bbc0 | (unique, 0xe300, 8) = ptradd((unique, 0x100002e6, 8), (const, 0x16, 8), (const, 0x105, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e6, 8), (const, 0x16, 8), (const, 0x105, 8) | inferred |
| 121 | 0x61bbc4 | *((unique, 0x1000030e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000030e, 8), (const, 0x0, 1) | exact |
| 122 | 0x61bbc4 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xcf, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xcf, 4) | inferred |
| 123 | 0x61bbc4 | (unique, 0x100002fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x100002fe, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 124 | 0x61bbc4 | (unique, 0x1000030e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 125 | 0x61bbc4 | (unique, 0xe300, 8) = ptradd((unique, 0x100002fe, 8), (const, 0x17, 8), (const, 0x105, 8)) | (unique, 0xe300, 8) | (unique, 0x100002fe, 8), (const, 0x17, 8), (const, 0x105, 8) | inferred |
| 126 | 0x61bbc8 | *((unique, 0x10000326, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000326, 8), (const, 0x0, 1) | exact |
| 127 | 0x61bbc8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xd6, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xd6, 4) | inferred |
| 128 | 0x61bbc8 | (unique, 0x10000316, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x10000316, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 129 | 0x61bbc8 | (unique, 0x10000326, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 130 | 0x61bbc8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000316, 8), (const, 0x18, 8), (const, 0x105, 8)) | (unique, 0xe300, 8) | (unique, 0x10000316, 8), (const, 0x18, 8), (const, 0x105, 8) | inferred |
| 131 | 0x61bbcc | (ram, 0x31d710, 8)() |  | (ram, 0x31d710, 8) | inferred |
| 132 | 0x61bbcc | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 133 | 0x61bbcc | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 134 | 0x61bbcc | (unique, 0x10000091, 1) = phi((unique, 0x10000092, 1), (unique, 0x1000008e, 1)) | (unique, 0x10000091, 1) | (unique, 0x10000092, 1), (unique, 0x1000008e, 1) | inferred |
| 135 | 0x61bbcc | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xd8, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xd8, 4) | inferred |
| 136 | 0x61bbcc | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 137 | 0x61bbcc | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xd8, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xd8, 4) | inferred |
| 138 | 0x61bbcc | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 139 | 0x61bbe0 | (ram, 0x32ef30, 8)((unique, 0x100000be, 8), (unique, 0x100000ae, 8), (register, 0x40a0, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x100000be, 8), (unique, 0x100000ae, 8... | inferred |
| 140 | 0x61bbe0 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xe4, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xe4, 4) | inferred |
| 141 | 0x61bbe0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xe4, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xe4, 4) | inferred |
| 142 | 0x61bbe0 | (unique, 0x100000ae, 8) = copy((const, 0x8543a7, 8)) | (unique, 0x100000ae, 8) | (const, 0x8543a7, 8) | inferred |
| 143 | 0x61bbe0 | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 144 | 0x61bbf0 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x100000c6, 8), (unique, 0x100000a6, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x100000c6, 8), (unique, 0x100000a6, 8) | inferred |
| 145 | 0x61bbf0 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xef, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xef, 4) | inferred |
| 146 | 0x61bbf0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xef, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xef, 4) | inferred |
| 147 | 0x61bbf0 | (unique, 0x100000a6, 8) = copy((const, 0x83e378, 8)) | (unique, 0x100000a6, 8) | (const, 0x83e378, 8) | inferred |
| 148 | 0x61bbf0 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 149 | 0x61bbf8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x61bbf8 | if ((unique, 0x31600, 1)) goto (ram, 0x61bcd0, 1) |  | (ram, 0x61bcd0, 1), (unique, 0x31600, 1) | inferred |
| 151 | 0x61bc00 | (register, 0x4000, 4) = (ram, 0x32bd60, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32bd60, 8), (register, 0x4000, 8) | inferred |
| 152 | 0x61bc00 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xf5, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xf5, 4) | inferred |
| 153 | 0x61bc00 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xf5, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xf5, 4) | inferred |
| 154 | 0x61bc0c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 155 | 0x61bc0c | if ((unique, 0x2400, 1)) goto (ram, 0x61bcc4, 1) |  | (ram, 0x61bcc4, 1), (unique, 0x2400, 1) | inferred |
| 156 | 0x61bc10 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 157 | 0x61bc14 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 158 | 0x61bc18 | (unique, 0x100000a4, 1) = copy((const, 0x1, 1)) | (unique, 0x100000a4, 1) | (const, 0x1, 1) | inferred |
| 159 | 0x61bc1c | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 160 | 0x61bc1c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 161 | 0x61bc1c | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 162 | 0x61bc1c | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 163 | 0x61bc1c | (unique, 0x1000009f, 1) = phi((unique, 0x100000a4, 1), (unique, 0x100000a2, 1)) | (unique, 0x1000009f, 1) | (unique, 0x100000a4, 1), (unique, 0x100000a2, 1) | inferred |
| 164 | 0x61bc1c | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 165 | 0x61bc1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | inferred |
| 166 | 0x61bc28 | (ram, 0x31d6f0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x31d6f0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 167 | 0x61bc28 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x112, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x112, 4) | inferred |
| 168 | 0x61bc28 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x112, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x112, 4) | inferred |
| 169 | 0x61bc30 | (register, 0x108, 1) = int_notequal((stack, 0xfffffffffffffe94, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xa, 1) | inferred |
| 170 | 0x61bc34 | if ((register, 0x108, 1)) goto (ram, 0x61bcb8, 1) |  | (ram, 0x61bcb8, 1), (register, 0x108, 1) | inferred |
| 171 | 0x61bc38 | (register, 0x108, 1) = int_notequal((stack, 0xfffffffffffffe94, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xd, 1) | inferred |
| 172 | 0x61bc3c | if ((register, 0x108, 1)) goto (ram, 0x61bcb8, 1) |  | (ram, 0x61bcb8, 1), (register, 0x108, 1) | inferred |
| 173 | 0x61bc40 | (register, 0x108, 1) = int_equal((stack, 0xfffffffffffffe94, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x23, 1) | inferred |
| 174 | 0x61bc44 | if ((register, 0x108, 1)) goto (ram, 0x61bc78, 1) |  | (ram, 0x61bc78, 1), (register, 0x108, 1) | inferred |
| 175 | 0x61bc48 | (unique, 0x24300, 4) = int_and((register, 0x40d8, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40d8, 4), (const, 0xff, 4) | inferred |
| 176 | 0x61bc4c | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 177 | 0x61bc4c | if ((unique, 0x31500, 1)) goto (ram, 0x61bc88, 1) |  | (ram, 0x61bc88, 1), (unique, 0x31500, 1) | inferred |
| 178 | 0x61bc54 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 179 | 0x61bc54 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 180 | 0x61bc54 | (unique, 0x1000033e, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x1000033e, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 181 | 0x61bc54 | (unique, 0xe300, 8) = ptradd((unique, 0x1000033e, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000033e, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 182 | 0x61bc58 | if ((unique, 0x1000009f, 1)) goto (ram, 0x61bc90, 1) |  | (ram, 0x61bc90, 1), (unique, 0x1000009f, 1) | inferred |
| 183 | 0x61bc5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 184 | 0x61bc60 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (unique, 0x23700, 8) | inferred |
| 185 | 0x61bc60 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x14f, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x14f, 4) | inferred |
| 186 | 0x61bc60 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x14f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x14f, 4) | inferred |
| 187 | 0x61bc64 | (unique, 0x24300, 4) = int_and((register, 0x40e0, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40e0, 4), (const, 0xff, 4) | inferred |
| 188 | 0x61bc6c | (unique, 0x83300, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x83300, 8) | (unique, 0x24300, 4) | inferred |
| 189 | 0x61bc70 | *((unique, 0x10000496, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000496, 8), (unique, 0x74700, 1) | exact |
| 190 | 0x61bc70 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 191 | 0x61bc70 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x159, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x159, 4) | inferred |
| 192 | 0x61bc70 | (unique, 0x10000366, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x10000366, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 193 | 0x61bc70 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000366, 8), (unique, 0x83300, 8), (const, 0x105, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000366, 8), (unique, 0x83300, 8), (const, 0x105, 8) | inferred |
| 194 | 0x61bc70 | (unique, 0x10000496, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 195 | 0x61bc74 | branch((ram, 0x61bcac, 1)) |  | (ram, 0x61bcac, 1) | inferred |
| 196 | 0x61bc78 | (unique, 0x24300, 4) = int_and((register, 0x40d8, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40d8, 4), (const, 0xff, 4) | inferred |
| 197 | 0x61bc7c | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 198 | 0x61bc80 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 199 | 0x61bc80 | *((unique, 0xe300, 8)) = (stack, 0xfffffffffffffe94, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xfffffffffffffe94, 1) | exact |
| 200 | 0x61bc80 | (unique, 0x1000037e, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x1000037e, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 201 | 0x61bc80 | (unique, 0xe300, 8) = ptradd((unique, 0x1000037e, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000037e, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 202 | 0x61bc84 | branch((ram, 0x61bcb8, 1)) |  | (ram, 0x61bcb8, 1) | inferred |
| 203 | 0x61bc88 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 204 | 0x61bc8c | branch((ram, 0x61bcb8, 1)) |  | (ram, 0x61bcb8, 1) | inferred |
| 205 | 0x61bc90 | (unique, 0x24300, 4) = int_and((register, 0x40e0, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40e0, 4), (const, 0xff, 4) | inferred |
| 206 | 0x61bc98 | (unique, 0x83300, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x83300, 8) | (unique, 0x24300, 4) | inferred |
| 207 | 0x61bc9c | (unique, 0x1000039e, 8) = ptrsub((register, 0x4000, 8), (const, 0x19c, 8)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0x19c, 8) | inferred |
| 208 | 0x61bc9c | (unique, 0x10000486, 8) = ptradd((unique, 0x1000039e, 8), (unique, 0x83300, 8), (const, 0x105, 8)) | (unique, 0x10000486, 8) | (unique, 0x1000039e, 8), (unique, 0x83300, 8), (const, 0x105, 8) | inferred |
| 209 | 0x61bc9c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000486, 8), (const, 0x1, 8) | inferred |
| 210 | 0x61bca0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 211 | 0x61bca4 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 212 | 0x61bca4 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x22b, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x22b, 4) | inferred |
| 213 | 0x61bca4 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x22b, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x22b, 4) | inferred |
| 214 | 0x61bca8 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 215 | 0x61bcac | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x22f00, 4) | inferred |
| 216 | 0x61bcac | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 217 | 0x61bcac | (unique, 0x100000a0, 1) = bool_negate((unique, 0x1000009f, 1)) | (unique, 0x100000a0, 1) | (unique, 0x1000009f, 1) | inferred |
| 218 | 0x61bcac | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 219 | 0x61bcb0 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 220 | 0x61bcb8 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 221 | 0x61bcb8 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)... | inferred |
| 222 | 0x61bcb8 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)... | inferred |
| 223 | 0x61bcb8 | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1), (st... | inferred |
| 224 | 0x61bcb8 | (unique, 0x100000a2, 1) = phi((unique, 0x1000009f, 1), (unique, 0x1000009f, 1), (unique, 0x100000a0, 1), (unique, 0x1000009f, 1), (unique, 0x1000009f, 1)) | (unique, 0x100000a2, 1) | (unique, 0x1000009f, 1), (unique, 0x1000009f, 1), (unique, 0x100000... | inferred |
| 225 | 0x61bcb8 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0... | inferred |
| 226 | 0x61bcbc | (unique, 0x9400, 4) = int_and((unique, 0x22f00, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (unique, 0x22f00, 4), (const, 0xff, 4) | inferred |
| 227 | 0x61bcc0 | (unique, 0x2800, 1) = int_sless((unique, 0x100004a6, 4), (register, 0x4000, 4)) | (unique, 0x2800, 1) | (unique, 0x100004a6, 4), (register, 0x4000, 4) | inferred |
| 228 | 0x61bcc0 | if ((unique, 0x2800, 1)) goto (ram, 0x61bc1c, 1) |  | (ram, 0x61bc1c, 1), (unique, 0x2800, 1) | inferred |
| 229 | 0x61bcc0 | (unique, 0x100004a6, 4) = cast((unique, 0x9400, 4)) | (unique, 0x100004a6, 4) | (unique, 0x9400, 4) | inferred |
| 230 | 0x61bcc4 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 231 | 0x61bcc4 | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 232 | 0x61bcc4 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 233 | 0x61bcc8 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 234 | 0x61bcc8 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x17f, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x17f, 4) | inferred |
| 235 | 0x61bcc8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x17f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x17f, 4) | inferred |
| 236 | 0x61bccc | (unique, 0x10000090, 1) = copy((const, 0x1, 1)) | (unique, 0x10000090, 1) | (const, 0x1, 1) | inferred |
| 237 | 0x61bcd0 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 238 | 0x61bcd0 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 239 | 0x61bcd0 | (unique, 0x1000008e, 1) = phi((unique, 0x10000091, 1), (unique, 0x10000090, 1)) | (unique, 0x1000008e, 1) | (unique, 0x10000091, 1), (unique, 0x10000090, 1) | inferred |
| 240 | 0x61bcd0 | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 241 | 0x61bcd0 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 242 | 0x61bcd4 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x19, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x19, 4) | inferred |
| 243 | 0x61bcd8 | if ((register, 0x108, 1)) goto (ram, 0x61bbcc, 1) |  | (ram, 0x61bbcc, 1), (register, 0x108, 1) | inferred |
| 244 | 0x61bce0 | if ((unique, 0x1000008e, 1)) goto (ram, 0x61bcf4, 1) |  | (ram, 0x61bcf4, 1), (unique, 0x1000008e, 1) | inferred |
| 245 | 0x61bcec | (ram, 0x3230c0, 8)((register, 0x4000, 8), (const, 0x7, 1)) |  | (ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x7, 1) | inferred |
| 246 | 0x61bcec | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x19d, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x19d, 4) | inferred |
| 247 | 0x61bcf0 | branch((ram, 0x61bd4c, 1)) |  | (ram, 0x61bd4c, 1) | inferred |
| 248 | 0x61bcfc | (ram, 0x3230c0, 8)((register, 0x4000, 8), (const, 0x6, 1)) |  | (ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x6, 1) | inferred |
| 249 | 0x61bcfc | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x1ed, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x1ed, 4) | inferred |
| 250 | 0x61bd0c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 251 | 0x61bd0c | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 252 | 0x61bd0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 253 | 0x61bd1c | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0xe2, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0xe2, 8) | inferred |
| 254 | 0x61bd20 | (unique, 0x23700, 8) = ptradd((unique, 0x100000b6, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b6, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 255 | 0x61bd20 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0x986b63, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0x986b63, 8) | inferred |
| 256 | 0x61bd24 | (unique, 0x31500, 1) = int_equal((ram, 0xcc2410, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc2410, 1), (const, 0x0, 1) | inferred |
| 257 | 0x61bd24 | if ((unique, 0x31500, 1)) goto (ram, 0x61bd38, 1) |  | (ram, 0x61bd38, 1), (unique, 0x31500, 1) | inferred |
| 258 | 0x61bd30 | (register, 0x4048, 8) = copy((const, 0x4d5f5a534546, 8)) | (register, 0x4048, 8) | (const, 0x4d5f5a534546, 8) | inferred |
| 259 | 0x61bd34 | branch((ram, 0x61bd44, 1)) |  | (ram, 0x61bd44, 1) | inferred |
| 260 | 0x61bd40 | (register, 0x4048, 8) = copy((const, 0x515f5a534546, 8)) | (register, 0x4048, 8) | (const, 0x515f5a534546, 8) | inferred |
| 261 | 0x61bd44 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x52000000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x52000000000000, 8) | inferred |
| 262 | 0x61bd44 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 263 | 0x61bd48 | *((unique, 0x100004aa, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100004aa, 8), (register, 0x4048, 8) | exact |
| 264 | 0x61bd48 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x20f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x20f, 4) | inferred |
| 265 | 0x61bd48 | (unique, 0x100004aa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004aa, 8) | (unique, 0x23700, 8) | inferred |
| 266 | 0x61bd4c | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 267 | 0x61bd54 | (unique, 0x100004b2, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x100004b2, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 268 | 0x61bd54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 269 | 0x61bd54 | (unique, 0xc200, 8) = cast((unique, 0x100004b2, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b2, 8) | inferred |
| 270 | 0x61bd5c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 271 | 0x61bd60 | if ((register, 0x108, 1)) goto (ram, 0x61bd84, 1) |  | (ram, 0x61bd84, 1), (register, 0x108, 1) | inferred |
| 272 | 0x61bd80 | return  |  | (const, 0x0, 8) | inferred |
| 273 | 0x61bd80 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 274 | 0x61bd84 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 275 | 0x61bd84 | return  |  | (const, 0x1, 4) | inferred |
| 276 | 0x61bd84 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x1e5, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x1e5, 4) | inferred |
| 277 | 0x61bd84 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x61baf0\n0x61bbc8"]
    BB1["Block 1\n0x61bbcc\n0x61bbf8"]
    BB2["Block 2\n0x61bbfc\n0x61bc0c"]
    BB3["Block 3\n0x61bc10\n0x61bc18"]
    BB4["Block 4\n0x61bc1c\n0x61bc34"]
    BB5["Block 5\n0x61bc38\n0x61bc3c"]
    BB6["Block 6\n0x61bc40\n0x61bc44"]
    BB7["Block 7\n0x61bc78\n0x61bc84"]
    BB8["Block 8\n0x61bc48\n0x61bc4c"]
    BB9["Block 9\n0x61bc88\n0x61bc8c"]
    BB10["Block 10\n0x61bc50\n0x61bc58"]
    BB11["Block 11\n0x61bc90\n0x61bca8"]
    BB12["Block 12\n0x61bc5c\n0x61bc74"]
    BB13["Block 13\n0x61bcac\n0x61bcb4"]
    BB14["Block 14\n0x61bcb8\n0x61bcc0"]
    BB15["Block 15\n0x61bcc4\n0x61bccc"]
    BB16["Block 16\n0x61bcd0\n0x61bcd8"]
    BB17["Block 17\n0x61bcdc\n0x61bce0"]
    BB18["Block 18\n0x61bcf4\n0x61bd24"]
    BB19["Block 19\n0x61bd38\n0x61bd40"]
    BB20["Block 20\n0x61bd28\n0x61bd34"]
    BB21["Block 21\n0x61bd44\n0x61bd48"]
    BB22["Block 22\n0x61bce4\n0x61bcf0"]
    BB23["Block 23\n0x61bd4c\n0x61bd60"]
    BB24["Block 24\n0x61bd84\n0x61bd84"]
    BB25["Block 25\n0x61bd64\n0x61bd80"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB4
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB1
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61baf0 | 0x61bbc8 | 0 | 1 |
| 1 | 0x61bbcc | 0x61bbf8 | 2 | 2 |
| 2 | 0x61bbfc | 0x61bc0c | 1 | 2 |
| 3 | 0x61bc10 | 0x61bc18 | 1 | 1 |
| 4 | 0x61bc1c | 0x61bc34 | 2 | 2 |
| 5 | 0x61bc38 | 0x61bc3c | 1 | 2 |
| 6 | 0x61bc40 | 0x61bc44 | 1 | 2 |
| 7 | 0x61bc78 | 0x61bc84 | 1 | 1 |
| 8 | 0x61bc48 | 0x61bc4c | 1 | 2 |
| 9 | 0x61bc88 | 0x61bc8c | 1 | 1 |
| 10 | 0x61bc50 | 0x61bc58 | 1 | 2 |
| 11 | 0x61bc90 | 0x61bca8 | 1 | 1 |
| 12 | 0x61bc5c | 0x61bc74 | 1 | 1 |
| 13 | 0x61bcac | 0x61bcb4 | 2 | 1 |
| 14 | 0x61bcb8 | 0x61bcc0 | 5 | 2 |
| 15 | 0x61bcc4 | 0x61bccc | 2 | 1 |
| 16 | 0x61bcd0 | 0x61bcd8 | 2 | 2 |
| 17 | 0x61bcdc | 0x61bce0 | 1 | 2 |
| 18 | 0x61bcf4 | 0x61bd24 | 1 | 2 |
| 19 | 0x61bd38 | 0x61bd40 | 1 | 1 |
| 20 | 0x61bd28 | 0x61bd34 | 1 | 1 |
| 21 | 0x61bd44 | 0x61bd48 | 2 | 1 |
| 22 | 0x61bce4 | 0x61bcf0 | 1 | 1 |
| 23 | 0x61bd4c | 0x61bd60 | 2 | 2 |
| 24 | 0x61bd84 | 0x61bd84 | 1 | 0 |
| 25 | 0x61bd64 | 0x61bd80 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x61baf0\n0x61bbcb"]
    BB1["Block 1\n0x61bbcc\n0x61bbdf"]
    BB2["Block 2\n0x61bbe0\n0x61bbfb"]
    BB3["Block 3\n0x61bbfc\n0x61bc0f"]
    BB4["Block 4\n0x61bc10\n0x61bc1b"]
    BB5["Block 5\n0x61bc1c\n0x61bc37"]
    BB6["Block 6\n0x61bc38\n0x61bc3f"]
    BB7["Block 7\n0x61bc40\n0x61bc47"]
    BB8["Block 8\n0x61bc48\n0x61bc4f"]
    BB9["Block 9\n0x61bc50\n0x61bc5b"]
    BB10["Block 10\n0x61bc5c\n0x61bc77"]
    BB11["Block 11\n0x61bc78\n0x61bc87"]
    BB12["Block 12\n0x61bc88\n0x61bc8f"]
    BB13["Block 13\n0x61bc90\n0x61bcab"]
    BB14["Block 14\n0x61bcac\n0x61bcb7"]
    BB15["Block 15\n0x61bcb8\n0x61bcc3"]
    BB16["Block 16\n0x61bcc4\n0x61bccf"]
    BB17["Block 17\n0x61bcd0\n0x61bcdb"]
    BB18["Block 18\n0x61bcdc\n0x61bce3"]
    BB19["Block 19\n0x61bce4\n0x61bcf3"]
    BB20["Block 20\n0x61bcf4\n0x61bd27"]
    BB21["Block 21\n0x61bd28\n0x61bd37"]
    BB22["Block 22\n0x61bd38\n0x61bd43"]
    BB23["Block 23\n0x61bd44\n0x61bd4b"]
    BB24["Block 24\n0x61bd4c\n0x61bd63"]
    BB25["Block 25\n0x61bd64\n0x61bd83"]
    BB26["Block 26\n0x61bd84\n0x61bd87"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB5
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB1
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61baf0 | 0x61bbcb | 55 |
| 1 | 0x61bbcc | 0x61bbdf | 5 |
| 2 | 0x61bbe0 | 0x61bbfb | 7 |
| 3 | 0x61bbfc | 0x61bc0f | 5 |
| 4 | 0x61bc10 | 0x61bc1b | 3 |
| 5 | 0x61bc1c | 0x61bc37 | 7 |
| 6 | 0x61bc38 | 0x61bc3f | 2 |
| 7 | 0x61bc40 | 0x61bc47 | 2 |
| 8 | 0x61bc48 | 0x61bc4f | 2 |
| 9 | 0x61bc50 | 0x61bc5b | 3 |
| 10 | 0x61bc5c | 0x61bc77 | 7 |
| 11 | 0x61bc78 | 0x61bc87 | 4 |
| 12 | 0x61bc88 | 0x61bc8f | 2 |
| 13 | 0x61bc90 | 0x61bcab | 7 |
| 14 | 0x61bcac | 0x61bcb7 | 3 |
| 15 | 0x61bcb8 | 0x61bcc3 | 3 |
| 16 | 0x61bcc4 | 0x61bccf | 3 |
| 17 | 0x61bcd0 | 0x61bcdb | 3 |
| 18 | 0x61bcdc | 0x61bce3 | 2 |
| 19 | 0x61bce4 | 0x61bcf3 | 4 |
| 20 | 0x61bcf4 | 0x61bd27 | 13 |
| 21 | 0x61bd28 | 0x61bd37 | 4 |
| 22 | 0x61bd38 | 0x61bd43 | 3 |
| 23 | 0x61bd44 | 0x61bd4b | 2 |
| 24 | 0x61bd4c | 0x61bd63 | 6 |
| 25 | 0x61bd64 | 0x61bd83 | 8 |
| 26 | 0x61bd84 | 0x61bd87 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 4 | 14 |
| 2 | 15 |
| 1 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 17 | 22 |
| 17 | 23 |
| 23 | 24 |
| 23 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0x100000d6, 8) |
| global_write | addr: (unique, 0x100000ee, 8) |
| global_write | addr: (unique, 0x10000106, 8) |
| global_write | addr: (unique, 0x1000011e, 8) |
| global_write | addr: (unique, 0x10000136, 8) |
| global_write | addr: (unique, 0x1000014e, 8) |
| global_write | addr: (unique, 0x10000166, 8) |
| global_write | addr: (unique, 0x1000017e, 8) |
| global_write | addr: (unique, 0x10000196, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |
| global_write | addr: (unique, 0x100001c6, 8) |
| global_write | addr: (unique, 0x100001de, 8) |
| global_write | addr: (unique, 0x100001f6, 8) |
| global_write | addr: (unique, 0x1000020e, 8) |
| global_write | addr: (unique, 0x10000226, 8) |
| global_write | addr: (unique, 0x1000023e, 8) |
| global_write | addr: (unique, 0x10000256, 8) |
| global_write | addr: (unique, 0x1000026e, 8) |
| global_write | addr: (unique, 0x10000286, 8) |
| global_write | addr: (unique, 0x1000029e, 8) |
| global_write | addr: (unique, 0x100002b6, 8) |
| global_write | addr: (unique, 0x100002de, 8) |
| global_write | addr: (unique, 0x100002f6, 8) |
| global_write | addr: (unique, 0x1000030e, 8) |
| global_write | addr: (unique, 0x10000326, 8) |
| call_arg | callee: (ram, 0x31d710, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x32bd60, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessMissionPackNewGame["ProcessMissionPackNewGame"]
    ProcessMissionPackNewGame_caller["ProcessMissionPackNewGame"]
    ProcessMissionPackNewGame_caller --> ProcessMissionPackNewGame
    None_callee[""]
    ProcessMissionPackNewGame -->|"call"| None_callee
    SetDirMyDocuments_callee["SetDirMyDocuments"]
    ProcessMissionPackNewGame -->|"call"| SetDirMyDocuments_callee
    sprintf_callee["sprintf"]
    ProcessMissionPackNewGame -->|"call"| sprintf_callee
    OpenFile_callee["OpenFile"]
    ProcessMissionPackNewGame -->|"call"| OpenFile_callee
    GetTotalSize_callee["GetTotalSize"]
    ProcessMissionPackNewGame -->|"call"| GetTotalSize_callee
    ReadBytes_callee["ReadBytes"]
    ProcessMissionPackNewGame -->|"call"| ReadBytes_callee
    atoi_callee["atoi"]
    ProcessMissionPackNewGame -->|"call"| atoi_callee
    strcpy_callee["strcpy"]
    ProcessMissionPackNewGame -->|"call"| strcpy_callee
    CloseFile_callee["CloseFile"]
    ProcessMissionPackNewGame -->|"call"| CloseFile_callee
    SwitchToNewScreen_callee["SwitchToNewScreen"]
    ProcessMissionPackNewGame -->|"call"| SwitchToNewScreen_callee
    SwitchToNewScreen_callee["SwitchToNewScreen"]
    ProcessMissionPackNewGame -->|"call"| SwitchToNewScreen_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    ProcessMissionPackNewGame -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessMissionPackNewGame` | `CMenuManager` | `0x3308d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x61bb10` | No | No |  |
| `SetDirMyDocuments` | `CFileMgr` | `0x31d710` | `0x61bbcc` | No | Yes | SetDirMyDocuments |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x61bbe0` | No | Yes | sprintf |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x61bbf0` | No | Yes | OpenFile |
| `GetTotalSize` | `CFileMgr` | `0x32bd60` | `0x61bc00` | No | Yes | GetTotalSize |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x61bc28` | No | Yes | ReadBytes |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x61bc60` | No | Yes | atoi |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x61bca4` | No | Yes | strcpy |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x61bcc8` | No | Yes | CloseFile |
| `SwitchToNewScreen` | `CMenuManager` | `0x3230c0` | `0x61bcec` | No | Yes | SwitchToNewScreen |
| `SwitchToNewScreen` | `CMenuManager` | `0x3230c0` | `0x61bcfc` | No | Yes | SwitchToNewScreen |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x61bd84` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949518` | — | — | DATA | No | Yes |
| `0x3308dc` | CMenuManager::ProcessMissionPackNewGame | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x87a0d8` | — | — | INDIRECTION | No | Yes |
| `0x8d6990` | — | — | DATA | No | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

