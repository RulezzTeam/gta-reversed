# Function: `CheckMissionPackValidMenu`

> **Qualified Name:** `CMenuManager::CheckMissionPackValidMenu`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61bd88` |
| **Signature** | `bool8 CheckMissionPackValidMenu(CMenuManager * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x61bd88` .. `0x61bee3` |

## Function Metadata

**Comment:**

Frontend_PC.cpp:2430
DWARF DIE: af86e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 CheckMissionPackValidMenu(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61bd88
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: bool8 CheckMissionPackValidMenu(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDirMyDocuments @ 0x31d710 | CFileMgr
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: StartUserPause @ 0x326300 | CTimer
 * CALLEE: UpdatePads @ 0x3207a0 | CPad
 * CALLEE: MessageScreen @ 0x32f5a0 | CMenuManager
 * CALLEE: DoRWStuffStartOfFrame @ 0x32a220 | (global)
 * CALLEE: DoRWStuffEndOfFrame @ 0x329d90 | (global)
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: LIB_KeyboardPressed @ 0x319020 | (global)
 * CALLEE: EndUserPause @ 0x31f800 | CTimer
 * CALLEE: DoSettingsBeforeStartingAGame @ 0x31aab0 | CMenuManager
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: int | int
 * TYPE: CPad * | CPad
 */

/* Frontend_PC.cpp:2430
   DWARF DIE: af86e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 CheckMissionPackValidMenu(CMenuManager * this) */

bool8 __thiscall CMenuManager::CheckMissionPackValidMenu(CMenuManager *this)

{
  bool8 bVar1;
  int iVar2;
  u_native id;
  u_native id_00;
  CPad *pCVar3;
  
                    /* Unresolved local var: u_native fid1@[???]
                       Unresolved local var: u_native fid2@[???] */
  CFileMgr::SetDirMyDocuments();
  sprintf(gString,"MPACK//MPACK%d//SCR.SCM",(uint)CGame::bMissionPackGame);
  id = CFileMgr::OpenFile(gString,"rb");
  sprintf(gString,"MPACK//MPACK%d//TEXT.GXT",(uint)CGame::bMissionPackGame);
  id_00 = CFileMgr::OpenFile(gString,"rb");
  CFileMgr::SetDir("");
  if ((id == 0) || (id_00 == 0)) {
    if (id != 0) {
      CFileMgr::CloseFile(id);
    }
    if (id_00 != 0) {
      CFileMgr::CloseFile(id_00);
    }
    CTimer::StartUserPause();
    do {
      CPad::UpdatePads();
      MessageScreen(&FrontEndMenuManager,"NO_PAK",true,false);
      DoRWStuffStartOfFrame(0,0,0,0,0,0,0);
      DoRWStuffEndOfFrame(false);
      CPad::GetPad(0);
                    /* Begin: inline bool GetReturnJustDown(CPad * this) */
      iVar2 = LIB_KeyboardPressed(KK_ENTER);
      if (iVar2 != 0) break;
      pCVar3 = CPad::GetPad(0);
                    /* Begin: inline bool ButtonCrossJustDown(CPad * this) */
    } while (((pCVar3->NewState).ButtonCross == 0) || ((pCVar3->OldState).ButtonCross != 0));
    CTimer::EndUserPause();
    CGame::bMissionPackGame = '\0';
    DoSettingsBeforeStartingAGame(&FrontEndMenuManager);
    bVar1 = '\0';
  }
  else {
    CFileMgr::CloseFile(id);
    CFileMgr::CloseFile(id_00);
    bVar1 = '\x01';
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61bd98` | **CALL** | `` | `(ram, 0x31d710, 8)` | Direct function call |
| 1 | `0x61bd98` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x61bdbc` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100000e6, 8), (unique, 0x100000c6, 8),...` | Direct function call |
| 3 | `0x61bdbc` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(ram, 0xcc2410, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x61bdbc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x61bdbc` | **COPY** | `(unique, 0x100000c6, 8)` | `(const, 0x841500, 8)` | Direct copy/assignment of a value |
| 6 | `0x61bdbc` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x61bdd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x100000ee, 8), (unique, 0x100000b6, 8)` | Direct function call |
| 8 | `0x61bdd0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x61bdd0` | **COPY** | `(unique, 0x100000b6, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 10 | `0x61bdd0` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x61bde8` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100000f6, 8), (unique, 0x100000ce, 8),...` | Direct function call |
| 12 | `0x61bde8` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(ram, 0xcc2410, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x61bde8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x61bde8` | **COPY** | `(unique, 0x100000ce, 8)` | `(const, 0x8543c1, 8)` | Direct copy/assignment of a value |
| 15 | `0x61bde8` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x61bdf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x100000fe, 8), (unique, 0x100000be, 8)` | Direct function call |
| 17 | `0x61bdf4` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x61bdf4` | **COPY** | `(unique, 0x100000be, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 19 | `0x61bdf4` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x61be04` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x100000de, 8)` | Direct function call |
| 21 | `0x61be04` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x61be04` | **COPY** | `(unique, 0x100000de, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 23 | `0x61be08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x61be08` | **CBRANCH** | `` | `(ram, 0x61be28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x61be0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x61be0c` | **CBRANCH** | `` | `(ram, 0x61be28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x61be14` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x61be14` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x61be1c` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x61be1c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x61be20` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x61be24` | **BRANCH** | `` | `(ram, 0x61bed4, 1)` | Unconditional jump to target address |
| 33 | `0x61be28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x61be28` | **CBRANCH** | `` | `(ram, 0x61be34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x61be30` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x61be30` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x61be34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x61be34` | **CBRANCH** | `` | `(ram, 0x61be40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x61be34` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x61be3c` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x61be3c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x61be40` | **CALL** | `` | `(ram, 0x326300, 8)` | Direct function call |
| 43 | `0x61be40` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x61be40` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x61be54` | **CALL** | `` | `(ram, 0x3207a0, 8)` | Direct function call |
| 46 | `0x61be54` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x61be54` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x61be68` | **CALL** | `` | `(ram, 0x32f5a0, 8), (unique, 0x10000106, 8), (unique, 0x100000d6, 8),...` | Direct function call |
| 49 | `0x61be68` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x61be68` | **COPY** | `(unique, 0x100000d6, 8)` | `(const, 0x8543da, 8)` | Direct copy/assignment of a value |
| 51 | `0x61be68` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0xd1de40, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x61be88` | **CALL** | `` | `(ram, 0x32a220, 8), (const, 0x0, 2), (const, 0x0, 2), (const, 0x0, 2)...` | Direct function call |
| 53 | `0x61be88` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x61be90` | **CALL** | `` | `(ram, 0x329d90, 8), (const, 0x0, 1)` | Direct function call |
| 55 | `0x61be90` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x61be98` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 57 | `0x61be98` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x61bea0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x35, 4)` | Direct function call |
| 59 | `0x61bea0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x61bea4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x61bea4` | **CBRANCH** | `` | `(ram, 0x61bebc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 62 | `0x61bea8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 63 | `0x61bea8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x61beac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 65 | `0x61beac` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x61beac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000116, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x61beb0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 68 | `0x61beb0` | **CBRANCH** | `` | `(ram, 0x61be54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x61beb4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 70 | `0x61beb4` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x61beb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000126, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x61beb8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 73 | `0x61beb8` | **CBRANCH** | `` | `(ram, 0x61be54, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x61bebc` | **CALL** | `` | `(ram, 0x31f800, 8)` | Direct function call |
| 75 | `0x61bebc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x61bebc` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x61bec0` | **COPY** | `(ram, 0xcc2410, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 78 | `0x61becc` | **CALL** | `` | `(ram, 0x31aab0, 8), (unique, 0x1000010e, 8)` | Direct function call |
| 79 | `0x61becc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x61becc` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(const, 0x0, 8), (const, 0xd1de40, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x61bed0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 82 | `0x61bed4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x61bed4` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x61bee0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 85 | `0x61bee0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 86 | `0x61bee0` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bVar1 | (register, 0x4000, 1) | ? | — | 404 | 819 | 415 |
| bVar1 | (register, 0x4000, 1) | ? | — | 817 | 819 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 818 | 819 | 1 |
| id | (register, 0x4000, 8) | ? | — | 58 | 126 | 68 |
| iVar2 | (register, 0x4000, 4) | ? | — | 180 | 181 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 184 | 860 | 676 |
| id_00 | (register, 0x4000, 8) | ? | — | 77 | 131 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x61bed4 | COPY@0x61bee0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 188 | Edges: 187

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61bd88 | — |
| block_1 | BlockNode | B1 | 0x61be0c | — |
| block_2 | BlockNode | B2 | 0x61be28 | — |
| block_3 | BlockNode | B3 | 0x61be2c | — |
| block_4 | BlockNode | B4 | 0x61be34 | — |
| block_5 | BlockNode | B5 | 0x61be38 | — |
| block_6 | BlockNode | B6 | 0x61be40 | — |
| block_7 | BlockNode | B7 | 0x61be54 | — |
| block_8 | BlockNode | B8 | 0x61bea8 | — |
| block_9 | BlockNode | B9 | 0x61beb4 | — |
| block_10 | BlockNode | B10 | 0x61bebc | — |
| block_11 | BlockNode | B11 | 0x61be10 | — |
| block_12 | BlockNode | B12 | 0x61bed4 | — |
| stmt_0 | StmtNode | call | 0x61bd98 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d710, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x61bd98 | 1 |
| expr_3 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | call | 0x61bdbc | 2 |
| expr_5 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x100000e6, 8), (unique, 0x100000c6, 8), (r... | — | — |
| stmt_6 | StmtNode | assignment | 0x61bdbc | 3 |
| expr_7 | ExprNode | (register, 0x4010, 4) (ram, 0xcc2410, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x61bdbc | 4 |
| expr_9 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x61bdbc | 5 |
| expr_11 | ExprNode | (unique, 0x100000c6, 8) (const, 0x841500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x61bdbc | 6 |
| expr_13 | ExprNode | (unique, 0x100000e6, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x61bdd0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x100000ee, 8), (unique, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x61bdd0 | 8 |
| expr_17 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x3a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x61bdd0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b6, 8) (const, 0x83e378, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x61bdd0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x61bde8 | 11 |
| expr_23 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x100000f6, 8), (unique, 0x100000ce, 8), (r... | — | — |
| stmt_24 | StmtNode | assignment | 0x61bde8 | 12 |
| expr_25 | ExprNode | (register, 0x4010, 4) (ram, 0xcc2410, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x61bde8 | 13 |
| expr_27 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x49, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x61bde8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ce, 8) (const, 0x8543c1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x61bde8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f6, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x61bdf4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x100000fe, 8), (unique, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x61bdf4 | 17 |
| expr_35 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x4d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x61bdf4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000be, 8) (const, 0x83e378, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x61bdf4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000fe, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x61be04 | 20 |
| expr_41 | ExprNode | None (ram, 0x319540, 8), (unique, 0x100000de, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x61be04 | 21 |
| expr_43 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x58, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x61be04 | 22 |
| expr_45 | ExprNode | (unique, 0x100000de, 8) (const, 0x856ffd, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x61be08 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x61be08 | 24 |
| expr_49 | ExprNode | None (ram, 0x61be28, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x61be0c | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x61be0c | 26 |
| expr_53 | ExprNode | None (ram, 0x61be28, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | call | 0x61be14 | 27 |
| expr_55 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x61be14 | 28 |
| expr_57 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x5f, 4) | — | — |
| stmt_58 | StmtNode | call | 0x61be1c | 29 |
| expr_59 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x61be1c | 30 |
| expr_61 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x62, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x61be20 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x61be24 | 32 |
| expr_65 | ExprNode | None (ram, 0x61bed4, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x61be28 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x61be28 | 34 |
| expr_69 | ExprNode | None (ram, 0x61be34, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x61be30 | 35 |
| expr_71 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x61be30 | 36 |
| expr_73 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x7e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x61be34 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x61be34 | 38 |
| expr_77 | ExprNode | None (ram, 0x61be40, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x61be34 | 39 |
| expr_79 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_80 | StmtNode | call | 0x61be3c | 40 |
| expr_81 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x61be3c | 41 |
| expr_83 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x83, 4) | — | — |
| stmt_84 | StmtNode | call | 0x61be40 | 42 |
| expr_85 | ExprNode | None (ram, 0x326300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x61be40 | 43 |
| expr_87 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x85, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x61be40 | 44 |
| expr_89 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_90 | StmtNode | call | 0x61be54 | 45 |
| expr_91 | ExprNode | None (ram, 0x3207a0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x61be54 | 46 |
| expr_93 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x92, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x61be54 | 47 |
| expr_95 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_96 | StmtNode | call | 0x61be68 | 48 |
| expr_97 | ExprNode | None (ram, 0x32f5a0, 8), (unique, 0x10000106, 8), (unique, 0x100000d6, 8), (c... | — | — |
| stmt_98 | StmtNode | assignment | 0x61be68 | 49 |
| expr_99 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x99, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x61be68 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d6, 8) (const, 0x8543da, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x61be68 | 51 |
| expr_103 | ExprNode | (unique, 0x10000106, 8) (const, 0x0, 8), (const, 0xd1de40, 8) | — | — |
| stmt_104 | StmtNode | call | 0x61be88 | 52 |
| expr_105 | ExprNode | None (ram, 0x32a220, 8), (const, 0x0, 2), (const, 0x0, 2), (const, 0x0, 2), (... | — | — |
| stmt_106 | StmtNode | assignment | 0x61be88 | 53 |
| expr_107 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xa9, 4) | — | — |
| stmt_108 | StmtNode | call | 0x61be90 | 54 |
| expr_109 | ExprNode | None (ram, 0x329d90, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x61be90 | 55 |
| expr_111 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xad, 4) | — | — |
| stmt_112 | StmtNode | call | 0x61be98 | 56 |
| expr_113 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x61be98 | 57 |
| expr_115 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xb1, 4) | — | — |
| stmt_116 | StmtNode | call | 0x61bea0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x35, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x61bea0 | 59 |
| expr_119 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xb4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x61bea4 | 60 |
| expr_121 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x61bea4 | 61 |
| expr_123 | ExprNode | None (ram, 0x61bebc, 1), (unique, 0x31300, 1) | — | — |
| stmt_124 | StmtNode | call | 0x61bea8 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x61bea8 | 63 |
| expr_127 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xb8, 4) | — | — |
| stmt_128 | StmtNode | load | 0x61beac | 64 |
| expr_129 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x61beac | 65 |
| expr_131 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x61beac | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000116, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x61beb0 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_136 | StmtNode | branch | 0x61beb0 | 68 |
| expr_137 | ExprNode | None (ram, 0x61be54, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | load | 0x61beb4 | 69 |
| expr_139 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x61beb4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x61beb4 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000126, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x61beb8 | 72 |
| expr_145 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_146 | StmtNode | branch | 0x61beb8 | 73 |
| expr_147 | ExprNode | None (ram, 0x61be54, 1), (unique, 0x31300, 1) | — | — |
| stmt_148 | StmtNode | call | 0x61bebc | 74 |
| expr_149 | ExprNode | None (ram, 0x31f800, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x61bebc | 75 |
| expr_151 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xc4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x61bebc | 76 |
| expr_153 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x61bec0 | 77 |
| expr_155 | ExprNode | (ram, 0xcc2410, 1) (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | call | 0x61becc | 78 |
| expr_157 | ExprNode | None (ram, 0x31aab0, 8), (unique, 0x1000010e, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x61becc | 79 |
| expr_159 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xcd, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x61becc | 80 |
| expr_161 | ExprNode | (unique, 0x1000010e, 8) (const, 0x0, 8), (const, 0xd1de40, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x61bed0 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x61bed4 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x61bed4 | 83 |
| expr_167 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_168 | StmtNode | return | 0x61bee0 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x61bee0 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x61bee0 | 86 |
| expr_173 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61bd98 | (ram, 0x31d710, 8)() |  | (ram, 0x31d710, 8) | inferred |
| 1 | 0x61bd98 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x1a, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x1a, 4) | inferred |
| 2 | 0x61bdbc | (ram, 0x32ef30, 8)((unique, 0x100000e6, 8), (unique, 0x100000c6, 8), (register, 0x4010, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x100000e6, 8), (unique, 0x100000c6, 8... | inferred |
| 3 | 0x61bdbc | (register, 0x4010, 4) = int_zext((ram, 0xcc2410, 1)) | (register, 0x4010, 4) | (ram, 0xcc2410, 1) | inferred |
| 4 | 0x61bdbc | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x2e, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x2e, 4) | inferred |
| 5 | 0x61bdbc | (unique, 0x100000c6, 8) = copy((const, 0x841500, 8)) | (unique, 0x100000c6, 8) | (const, 0x841500, 8) | inferred |
| 6 | 0x61bdbc | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 7 | 0x61bdd0 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x100000ee, 8), (unique, 0x100000b6, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x100000ee, 8), (unique, 0x100000b6, 8) | inferred |
| 8 | 0x61bdd0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x3a, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x3a, 4) | inferred |
| 9 | 0x61bdd0 | (unique, 0x100000b6, 8) = copy((const, 0x83e378, 8)) | (unique, 0x100000b6, 8) | (const, 0x83e378, 8) | inferred |
| 10 | 0x61bdd0 | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 11 | 0x61bde8 | (ram, 0x32ef30, 8)((unique, 0x100000f6, 8), (unique, 0x100000ce, 8), (register, 0x4010, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x100000f6, 8), (unique, 0x100000ce, 8... | inferred |
| 12 | 0x61bde8 | (register, 0x4010, 4) = int_zext((ram, 0xcc2410, 1)) | (register, 0x4010, 4) | (ram, 0xcc2410, 1) | inferred |
| 13 | 0x61bde8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x49, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x49, 4) | inferred |
| 14 | 0x61bde8 | (unique, 0x100000ce, 8) = copy((const, 0x8543c1, 8)) | (unique, 0x100000ce, 8) | (const, 0x8543c1, 8) | inferred |
| 15 | 0x61bde8 | (unique, 0x100000f6, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100000f6, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 16 | 0x61bdf4 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x100000fe, 8), (unique, 0x100000be, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x100000fe, 8), (unique, 0x100000be, 8) | inferred |
| 17 | 0x61bdf4 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x4d, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x4d, 4) | inferred |
| 18 | 0x61bdf4 | (unique, 0x100000be, 8) = copy((const, 0x83e378, 8)) | (unique, 0x100000be, 8) | (const, 0x83e378, 8) | inferred |
| 19 | 0x61bdf4 | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 20 | 0x61be04 | (ram, 0x319540, 8)((unique, 0x100000de, 8)) |  | (ram, 0x319540, 8), (unique, 0x100000de, 8) | inferred |
| 21 | 0x61be04 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x58, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x58, 4) | inferred |
| 22 | 0x61be04 | (unique, 0x100000de, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000de, 8) | (const, 0x856ffd, 8) | inferred |
| 23 | 0x61be08 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x61be08 | if ((unique, 0x31600, 1)) goto (ram, 0x61be28, 1) |  | (ram, 0x61be28, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x61be0c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x61be0c | if ((unique, 0x31600, 1)) goto (ram, 0x61be28, 1) |  | (ram, 0x61be28, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x61be14 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x61be14 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x5f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x5f, 4) | inferred |
| 29 | 0x61be1c | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x61be1c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x62, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x62, 4) | inferred |
| 31 | 0x61be20 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x61be24 | branch((ram, 0x61bed4, 1)) |  | (ram, 0x61bed4, 1) | inferred |
| 33 | 0x61be28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x61be28 | if ((unique, 0x31600, 1)) goto (ram, 0x61be34, 1) |  | (ram, 0x61be34, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x61be30 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x61be30 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x7e, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x7e, 4) | inferred |
| 37 | 0x61be34 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x61be34 | if ((unique, 0x31600, 1)) goto (ram, 0x61be40, 1) |  | (ram, 0x61be40, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x61be34 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 40 | 0x61be3c | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x61be3c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x83, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x83, 4) | inferred |
| 42 | 0x61be40 | (ram, 0x326300, 8)() |  | (ram, 0x326300, 8) | inferred |
| 43 | 0x61be40 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x85, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x85, 4) | inferred |
| 44 | 0x61be40 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 45 | 0x61be54 | (ram, 0x3207a0, 8)() |  | (ram, 0x3207a0, 8) | inferred |
| 46 | 0x61be54 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x92, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x92, 4) | inferred |
| 47 | 0x61be54 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 48 | 0x61be68 | (ram, 0x32f5a0, 8)((unique, 0x10000106, 8), (unique, 0x100000d6, 8), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f5a0, 8), (unique, 0x10000106, 8), (unique, 0x100000d6, 8... | inferred |
| 49 | 0x61be68 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x99, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x99, 4) | inferred |
| 50 | 0x61be68 | (unique, 0x100000d6, 8) = copy((const, 0x8543da, 8)) | (unique, 0x100000d6, 8) | (const, 0x8543da, 8) | inferred |
| 51 | 0x61be68 | (unique, 0x10000106, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de40, 8)) | (unique, 0x10000106, 8) | (const, 0x0, 8), (const, 0xd1de40, 8) | inferred |
| 52 | 0x61be88 | (ram, 0x32a220, 8)((const, 0x0, 2), (const, 0x0, 2), (const, 0x0, 2), (const, 0x0, 2), (const, 0x0, 2), (const, 0x0, 2), (const, 0x0, 2)) |  | (ram, 0x32a220, 8), (const, 0x0, 2), (const, 0x0, 2), (const, 0x0, ... | inferred |
| 53 | 0x61be88 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xa9, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xa9, 4) | inferred |
| 54 | 0x61be90 | (ram, 0x329d90, 8)((const, 0x0, 1)) |  | (ram, 0x329d90, 8), (const, 0x0, 1) | inferred |
| 55 | 0x61be90 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xad, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xad, 4) | inferred |
| 56 | 0x61be98 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 57 | 0x61be98 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xb1, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xb1, 4) | inferred |
| 58 | 0x61bea0 | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x35, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x35, 4) | inferred |
| 59 | 0x61bea0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xb4, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xb4, 4) | inferred |
| 60 | 0x61bea4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 61 | 0x61bea4 | if ((unique, 0x31300, 1)) goto (ram, 0x61bebc, 1) |  | (ram, 0x61bebc, 1), (unique, 0x31300, 1) | inferred |
| 62 | 0x61bea8 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 63 | 0x61bea8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xb8, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xb8, 4) | inferred |
| 64 | 0x61beac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 65 | 0x61beac | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x61beac | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000116, 8), (const, 0x20, 8) | inferred |
| 67 | 0x61beb0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 68 | 0x61beb0 | if ((unique, 0x31500, 1)) goto (ram, 0x61be54, 1) |  | (ram, 0x61be54, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x61beb4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 70 | 0x61beb4 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 71 | 0x61beb4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000126, 8), (const, 0x20, 8) | inferred |
| 72 | 0x61beb8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 73 | 0x61beb8 | if ((unique, 0x31300, 1)) goto (ram, 0x61be54, 1) |  | (ram, 0x61be54, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x61bebc | (ram, 0x31f800, 8)() |  | (ram, 0x31f800, 8) | inferred |
| 75 | 0x61bebc | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xc4, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xc4, 4) | inferred |
| 76 | 0x61bebc | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 77 | 0x61bec0 | (ram, 0xcc2410, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2410, 1) | (const, 0x0, 1) | inferred |
| 78 | 0x61becc | (ram, 0x31aab0, 8)((unique, 0x1000010e, 8)) |  | (ram, 0x31aab0, 8), (unique, 0x1000010e, 8) | inferred |
| 79 | 0x61becc | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xcd, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xcd, 4) | inferred |
| 80 | 0x61becc | (unique, 0x1000010e, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de40, 8)) | (unique, 0x1000010e, 8) | (const, 0x0, 8), (const, 0xd1de40, 8) | inferred |
| 81 | 0x61bed0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 82 | 0x61bed4 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 83 | 0x61bed4 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 84 | 0x61bee0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 85 | 0x61bee0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 86 | 0x61bee0 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x61bd88\n0x61be08"]
    BB1["Block 1\n0x61be0c\n0x61be0c"]
    BB2["Block 2\n0x61be28\n0x61be28"]
    BB3["Block 3\n0x61be2c\n0x61be30"]
    BB4["Block 4\n0x61be34\n0x61be34"]
    BB5["Block 5\n0x61be38\n0x61be3c"]
    BB6["Block 6\n0x61be40\n0x61be50"]
    BB7["Block 7\n0x61be54\n0x61bea4"]
    BB8["Block 8\n0x61bea8\n0x61beb0"]
    BB9["Block 9\n0x61beb4\n0x61beb8"]
    BB10["Block 10\n0x61bebc\n0x61bed0"]
    BB11["Block 11\n0x61be10\n0x61be24"]
    BB12["Block 12\n0x61bed4\n0x61bee0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB7
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61bd88 | 0x61be08 | 0 | 2 |
| 1 | 0x61be0c | 0x61be0c | 1 | 2 |
| 2 | 0x61be28 | 0x61be28 | 2 | 2 |
| 3 | 0x61be2c | 0x61be30 | 1 | 1 |
| 4 | 0x61be34 | 0x61be34 | 2 | 2 |
| 5 | 0x61be38 | 0x61be3c | 1 | 1 |
| 6 | 0x61be40 | 0x61be50 | 2 | 1 |
| 7 | 0x61be54 | 0x61bea4 | 3 | 2 |
| 8 | 0x61bea8 | 0x61beb0 | 1 | 2 |
| 9 | 0x61beb4 | 0x61beb8 | 1 | 2 |
| 10 | 0x61bebc | 0x61bed0 | 2 | 1 |
| 11 | 0x61be10 | 0x61be24 | 1 | 1 |
| 12 | 0x61bed4 | 0x61bee0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x61bd88\n0x61bdbb"]
    BB1["Block 1\n0x61bdbc\n0x61bde7"]
    BB2["Block 2\n0x61bde8\n0x61be0b"]
    BB3["Block 3\n0x61be0c\n0x61be0f"]
    BB4["Block 4\n0x61be10\n0x61be27"]
    BB5["Block 5\n0x61be28\n0x61be2b"]
    BB6["Block 6\n0x61be2c\n0x61be33"]
    BB7["Block 7\n0x61be34\n0x61be37"]
    BB8["Block 8\n0x61be38\n0x61be3f"]
    BB9["Block 9\n0x61be40\n0x61be53"]
    BB10["Block 10\n0x61be54\n0x61bea7"]
    BB11["Block 11\n0x61bea8\n0x61beb3"]
    BB12["Block 12\n0x61beb4\n0x61bebb"]
    BB13["Block 13\n0x61bebc\n0x61bed3"]
    BB14["Block 14\n0x61bed4\n0x61bee3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB14
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB10
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61bd88 | 0x61bdbb | 13 |
| 1 | 0x61bdbc | 0x61bde7 | 11 |
| 2 | 0x61bde8 | 0x61be0b | 9 |
| 3 | 0x61be0c | 0x61be0f | 1 |
| 4 | 0x61be10 | 0x61be27 | 6 |
| 5 | 0x61be28 | 0x61be2b | 1 |
| 6 | 0x61be2c | 0x61be33 | 2 |
| 7 | 0x61be34 | 0x61be37 | 1 |
| 8 | 0x61be38 | 0x61be3f | 2 |
| 9 | 0x61be40 | 0x61be53 | 5 |
| 10 | 0x61be54 | 0x61bea7 | 21 |
| 11 | 0x61bea8 | 0x61beb3 | 3 |
| 12 | 0x61beb4 | 0x61bebb | 2 |
| 13 | 0x61bebc | 0x61bed3 | 6 |
| 14 | 0x61bed4 | 0x61bee3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 1 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d710, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x326300, 8) |
| call_arg | callee: (ram, 0x3207a0, 8) |
| call_arg | callee: (ram, 0x32f5a0, 8) |
| call_arg | callee: (ram, 0x32a220, 8) |
| call_arg | callee: (ram, 0x329d90, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31f800, 8) |
| call_arg | callee: (ram, 0x31aab0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckMissionPackValidMenu["CheckMissionPackValidMenu"]
    CheckMissionPackValidMenu_caller["CheckMissionPackValidMenu"]
    CheckMissionPackValidMenu_caller --> CheckMissionPackValidMenu
    SetDirMyDocuments_callee["SetDirMyDocuments"]
    CheckMissionPackValidMenu -->|"call"| SetDirMyDocuments_callee
    sprintf_callee["sprintf"]
    CheckMissionPackValidMenu -->|"call"| sprintf_callee
    OpenFile_callee["OpenFile"]
    CheckMissionPackValidMenu -->|"call"| OpenFile_callee
    sprintf_callee["sprintf"]
    CheckMissionPackValidMenu -->|"call"| sprintf_callee
    OpenFile_callee["OpenFile"]
    CheckMissionPackValidMenu -->|"call"| OpenFile_callee
    SetDir_callee["SetDir"]
    CheckMissionPackValidMenu -->|"call"| SetDir_callee
    CloseFile_callee["CloseFile"]
    CheckMissionPackValidMenu -->|"call"| CloseFile_callee
    CloseFile_callee["CloseFile"]
    CheckMissionPackValidMenu -->|"call"| CloseFile_callee
    CloseFile_callee["CloseFile"]
    CheckMissionPackValidMenu -->|"call"| CloseFile_callee
    CloseFile_callee["CloseFile"]
    CheckMissionPackValidMenu -->|"call"| CloseFile_callee
    StartUserPause_callee["StartUserPause"]
    CheckMissionPackValidMenu -->|"call"| StartUserPause_callee
    UpdatePads_callee["UpdatePads"]
    CheckMissionPackValidMenu -->|"call"| UpdatePads_callee
    MessageScreen_callee["MessageScreen"]
    CheckMissionPackValidMenu -->|"call"| MessageScreen_callee
    DoRWStuffStartOfFrame_callee["DoRWStuffStartOfFrame"]
    CheckMissionPackValidMenu -->|"call"| DoRWStuffStartOfFrame_callee
    DoRWStuffEndOfFrame_callee["DoRWStuffEndOfFrame"]
    CheckMissionPackValidMenu -->|"call"| DoRWStuffEndOfFrame_callee
    GetPad_callee["GetPad"]
    CheckMissionPackValidMenu -->|"call"| GetPad_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    CheckMissionPackValidMenu -->|"call"| LIB_KeyboardPressed_callee
    GetPad_callee["GetPad"]
    CheckMissionPackValidMenu -->|"call"| GetPad_callee
    EndUserPause_callee["EndUserPause"]
    CheckMissionPackValidMenu -->|"call"| EndUserPause_callee
    DoSettingsBeforeStartingAGame_callee["DoSettingsBeforeStartingAGame"]
    CheckMissionPackValidMenu -->|"call"| DoSettingsBeforeStartingAGame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckMissionPackValidMenu` | `CMenuManager` | `0x330180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDirMyDocuments` | `CFileMgr` | `0x31d710` | `0x61bd98` | No | Yes | SetDirMyDocuments |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x61bdbc` | No | Yes | sprintf |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x61bdd0` | No | Yes | OpenFile |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x61bde8` | No | Yes | sprintf |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x61bdf4` | No | Yes | OpenFile |
| `SetDir` | `CFileMgr` | `0x319540` | `0x61be04` | No | Yes | SetDir |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x61be14` | No | Yes | CloseFile |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x61be1c` | No | Yes | CloseFile |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x61be30` | No | Yes | CloseFile |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x61be3c` | No | Yes | CloseFile |
| `StartUserPause` | `CTimer` | `0x326300` | `0x61be40` | No | Yes | StartUserPause |
| `UpdatePads` | `CPad` | `0x3207a0` | `0x61be54` | No | Yes | UpdatePads |
| `MessageScreen` | `CMenuManager` | `0x32f5a0` | `0x61be68` | No | Yes | MessageScreen |
| `DoRWStuffStartOfFrame` | `—` | `0x32a220` | `0x61be88` | No | Yes | DoRWStuffStartOfFrame |
| `DoRWStuffEndOfFrame` | `—` | `0x329d90` | `0x61be90` | No | Yes | DoRWStuffEndOfFrame |
| `GetPad` | `CPad` | `0x32fa20` | `0x61be98` | No | Yes | GetPad |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x61bea0` | No | Yes | LIB_KeyboardPressed |
| `GetPad` | `CPad` | `0x32fa20` | `0x61bea8` | No | Yes | GetPad |
| `EndUserPause` | `CTimer` | `0x31f800` | `0x61bebc` | No | Yes | EndUserPause |
| `DoSettingsBeforeStartingAGame` | `CMenuManager` | `0x31aab0` | `0x61becc` | No | Yes | DoSettingsBeforeStartingAGame |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949170` | — | — | DATA | No | Yes |
| `0x33018c` | CMenuManager::CheckMissionPackValidMenu | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x87a0e0` | — | — | INDIRECTION | No | Yes |
| `0x8d69c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMenuManager::CheckMissionPackValidMenu | CMenuManager | WRITE | Yes | Yes |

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

