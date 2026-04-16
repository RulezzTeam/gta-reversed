# Function: `SaveSlot`

> **Qualified Name:** `C_PcSave::SaveSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4338` |
| **Signature** | `Int8 SaveSlot(C_PcSave * this, int8 SlotNum, bool QuickSave)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `C_PcSave` |
| **Class** | `C_PcSave` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x6d4338` .. `0x6d444b` |

## Function Metadata

**Comment:**

PCSave.cpp:55
DWARF DIE: e62565
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 SaveSlot(C_PcSave * this, int8 SlotNum, bool QuickSave)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4338
 * Qualified namespace: C_PcSave
 * Class / struct (namespace): C_PcSave
 * Signature: Int8 SaveSlot(C_PcSave * this, int8 SlotNum, bool QuickSave)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MakeValidSaveName @ 0x324400 | CGenericGameStorage
 * CALLEE: SetDirMyDocuments @ 0x31d710 | CFileMgr
 * CALLEE: DoGameSpecificStuffBeforeSave @ 0x31a6c0 | CGenericGameStorage
 * CALLEE: GenericSave @ 0x32ed80 | CGenericGameStorage
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: IsSCCloudAvailable @ 0x32f040 | (global)
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * CALLEE: OS_FileSize @ 0x3231b0 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: OS_FileClose @ 0x329050 | (global)
 * CALLEE: SaveGameToSCCloud @ 0x32aed0 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: bool | bool
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: char * | char
 * TYPE: CGenericGameStorage * | CGenericGameStorage
 * TYPE: int | int
 * TYPE: OSFileError | OSFileError
 * TYPE: C_PcSave * | C_PcSave
 * TYPE: typedef OSFile void * | typedef OSFile void
 */

/* PCSave.cpp:55
   DWARF DIE: e62565
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 SaveSlot(C_PcSave * this, int8 SlotNum, bool QuickSave) */

Int8 __thiscall C_PcSave::SaveSlot(C_PcSave *this,int8 SlotNum,bool QuickSave)

{
  bool bVar1;
  Int8 IVar2;
  OSFileError OVar3;
  int numBytes;
  CGenericGameStorage *this_00;
  char *saveGameData;
  OSFile local_38;
  
  g_bSaving = true;
  CGenericGameStorage::MakeValidSaveName((int)SlotNum);
  PcSaveHelper.ErrorCode = 0;
  CFileMgr::SetDirMyDocuments();
  if (!QuickSave) {
    CGenericGameStorage::DoGameSpecificStuffBeforeSave(this_00);
  }
  bVar1 = CGenericGameStorage::GenericSave(0);
  CFileMgr::SetDir("");
  if (bVar1) {
    bVar1 = IsSCCloudAvailable();
    IVar2 = '\0';
    if (((SlotNum & 0xfeU) == 6) && (bVar1)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: OSFile FileHandle@[???] */
      OVar3 = OS_FileOpen(OSFDA_User,&local_38,CGenericGameStorage::ms_ValidSaveName,OSFAT_Read);
      if (OVar3 == OSFE_NoError) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int fileSize@[???]
                       Unresolved local var: char * saveGameData@[???] */
        numBytes = OS_FileSize(local_38);
        saveGameData = malloc((long)numBytes);
        OS_FileRead(local_38,saveGameData,numBytes);
        OS_FileClose(local_38);
        SaveGameToSCCloud(SlotNum + -6,saveGameData,numBytes);
        free(saveGameData);
      }
      IVar2 = '\0';
    }
  }
  else {
    IVar2 = '\x02';
  }
  g_bSaving = false;
  return IVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4358` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6d4368` | **COPY** | `(ram, 0xd9b31c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2 | `0x6d436c` | **CALL** | `` | `(ram, 0x324400, 8), (unique, 0x7c200, 4)` | Direct function call |
| 3 | `0x6d436c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6d436c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6d436c` | **INDIRECT** | `(ram, 0xd9b31c, 1)` | `(ram, 0xd9b31c, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6d4378` | **COPY** | `(ram, 0xd9b318, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x6d437c` | **CALL** | `` | `(ram, 0x31d710, 8)` | Direct function call |
| 8 | `0x6d437c` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6d437c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6d437c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6d437c` | **INDIRECT** | `(ram, 0xd9b31c, 1)` | `(ram, 0xd9b31c, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6d4380` | **CBRANCH** | `` | `(ram, 0x6d4388, 1), (unique, 0x1000008e, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6d4380` | **BOOL_NEGATE** | `(unique, 0x1000008e, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 14 | `0x6d4384` | **CALL** | `` | `(ram, 0x31a6c0, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x6d4384` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6d4384` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6d4384` | **INDIRECT** | `(ram, 0xd9b31c, 1)` | `(ram, 0xd9b31c, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6d4388` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6d4388` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6d4388` | **MULTIEQUAL** | `(ram, 0xd9b31c, 1)` | `(ram, 0xd9b31c, 1), (ram, 0xd9b31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6d438c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ed80, 8), (const, 0x0, 4)` | Direct function call |
| 22 | `0x6d438c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6d438c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6d438c` | **INDIRECT** | `(ram, 0xd9b31c, 1)` | `(ram, 0xd9b31c, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6d439c` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000092, 8)` | Direct function call |
| 26 | `0x6d439c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6d439c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6d439c` | **INDIRECT** | `(ram, 0xd9b31c, 1)` | `(ram, 0xd9b31c, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6d439c` | **COPY** | `(unique, 0x10000092, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 30 | `0x6d43a0` | **CBRANCH** | `` | `(ram, 0x6d4430, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6d43a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f040, 8)` | Direct function call |
| 32 | `0x6d43a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6d43a4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6d43a4` | **INDIRECT** | `(ram, 0xd9b31c, 1)` | `(ram, 0xd9b31c, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6d43a8` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4008, 1), (const, 0xfe, 1)` | Bitwise AND |
| 36 | `0x6d43b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 37 | `0x6d43b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x6d43b8` | **CBRANCH** | `` | `(ram, 0x6d4434, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6d43bc` | **CBRANCH** | `` | `(ram, 0x6d4434, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6d43cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d43d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0...` | Direct function call |
| 42 | `0x6d43d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6d43d4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6d43d4` | **INDIRECT** | `(ram, 0xd9b31c, 1)` | `(ram, 0xd9b31c, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6d43d4` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xd99280, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6d43d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x6d43d8` | **CBRANCH** | `` | `(ram, 0x6d4428, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6d43e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3231b0, 8), (stack, 0xffffffffffffffc8, 8)` | Direct function call |
| 49 | `0x6d43e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6d43e0` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6d43e0` | **INDIRECT** | `(ram, 0xd9b31c, 1)` | `(ram, 0xd9b31c, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6d43e8` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x6d43ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 54 | `0x6d43ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6d43ec` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6d43ec` | **INDIRECT** | `(ram, 0xd9b31c, 1)` | `(ram, 0xd9b31c, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6d4404` | **CALL** | `` | `(ram, 0x32dff0, 8), (stack, 0xffffffffffffffc8, 8), (register, 0x4000...` | Direct function call |
| 58 | `0x6d4404` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6d4404` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6d4404` | **INDIRECT** | `(ram, 0xd9b31c, 1)` | `(ram, 0xd9b31c, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6d440c` | **CALL** | `` | `(ram, 0x329050, 8), (stack, 0xffffffffffffffc8, 8)` | Direct function call |
| 62 | `0x6d440c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6d440c` | **INDIRECT** | `(ram, 0xd9b31c, 1)` | `(ram, 0xd9b31c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6d4410` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x7c200, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 65 | `0x6d441c` | **CALL** | `` | `(ram, 0x32aed0, 8), (unique, 0x78c00, 4), (register, 0x4000, 8), (reg...` | Direct function call |
| 66 | `0x6d441c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6d441c` | **INDIRECT** | `(ram, 0xd9b31c, 1)` | `(ram, 0xd9b31c, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6d4424` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x6d4424` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6d4424` | **INDIRECT** | `(ram, 0xd9b31c, 1)` | `(ram, 0xd9b31c, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6d4428` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 72 | `0x6d4428` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6d442c` | **BRANCH** | `` | `(ram, 0x6d4434, 1)` | Unconditional jump to target address |
| 74 | `0x6d4430` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 75 | `0x6d4434` | **COPY** | `(ram, 0xd9b31c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 76 | `0x6d4434` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6d4434` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6d4448` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 79 | `0x6d4448` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 80 | `0x6d4448` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 81 | `0x6d4448` | **COPY** | `(ram, 0xd9b31c, 1)` | `(ram, 0xd9b31c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar2 | (register, 0x4000, 1) | ? | — | 378 | 671 | 293 |
| IVar2 | (register, 0x4000, 1) | ? | — | 668 | 671 | 3 |
| IVar2 | (register, 0x4000, 1) | ? | — | 669 | 671 | 2 |
| IVar2 | (register, 0x4000, 1) | ? | — | 670 | 671 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 59 | 75 | 16 |
| bVar1 | (register, 0x4000, 1) | ? | — | 77 | 99 | 22 |
| SlotNum | (register, 0x4008, 1) | ? | — | 31 | 663 | 632 |
| saveGameData | (register, 0x4000, 8) | ? | — | 124 | 145 | 21 |
| QuickSave | (register, 0x4010, 1) | ? | — | 664 | 664 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 55 | 406 | 351 |
| numBytes | (register, 0x4000, 4) | ? | — | 120 | 142 | 22 |
| OVar3 | (register, 0x4000, 4) | ? | — | 114 | 115 | 1 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 550 | 550 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 550 | 551 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 551 | 565 | 14 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 552 | 565 | 13 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 553 | 565 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 553 | 554 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 554 | 555 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 555 | 556 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 120 | 557 | 437 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 557 | 558 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 132 | 559 | 427 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 136 | 559 | 423 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotNum | typedef int8 char | 1 |
| QuickSave | bool | 1 |
| this | C_PcSave * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar2 | typedef Int8 char | (register, 0x4000, 1) |
| IVar2 | typedef Int8 char | (register, 0x4000, 1) |
| IVar2 | typedef Int8 char | (register, 0x4000, 1) |
| IVar2 | typedef Int8 char | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar2 | (register, 0x4000, 1) | 0x6d4434 | COPY@0x6d4448 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x6d4388 | INDIRECT@0x6d438c |

### SSA Def-Use Graph

Nodes: 25 | Edges: 54

## Decompiler AST

Nodes: 175 | Edges: 174

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d4338 | — |
| block_1 | BlockNode | B1 | 0x6d4384 | — |
| block_2 | BlockNode | B2 | 0x6d4388 | — |
| block_3 | BlockNode | B3 | 0x6d4430 | — |
| block_4 | BlockNode | B4 | 0x6d43a4 | — |
| block_5 | BlockNode | B5 | 0x6d43bc | — |
| block_6 | BlockNode | B6 | 0x6d43c0 | — |
| block_7 | BlockNode | B7 | 0x6d43dc | — |
| block_8 | BlockNode | B8 | 0x6d4428 | — |
| block_9 | BlockNode | B9 | 0x6d4434 | — |
| stmt_0 | StmtNode | assignment | 0x6d4358 | 0 |
| expr_1 | ExprNode | (unique, 0x7c200, 4) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d4368 | 1 |
| expr_3 | ExprNode | (ram, 0xd9b31c, 1) (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | call | 0x6d436c | 2 |
| expr_5 | ExprNode | None (ram, 0x324400, 8), (unique, 0x7c200, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d436c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x28, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d436c | 4 |
| expr_9 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x28, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d436c | 5 |
| expr_11 | ExprNode | (ram, 0xd9b31c, 1) (ram, 0xd9b31c, 1), (const, 0x28, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d4378 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b318, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | call | 0x6d437c | 7 |
| expr_15 | ExprNode | None (ram, 0x31d710, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d437c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d437c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d437c | 10 |
| expr_21 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d437c | 11 |
| expr_23 | ExprNode | (ram, 0xd9b31c, 1) (ram, 0xd9b31c, 1), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6d4380 | 12 |
| expr_25 | ExprNode | None (ram, 0x6d4388, 1), (unique, 0x1000008e, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d4380 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008e, 1) (register, 0x4010, 1) | — | — |
| stmt_28 | StmtNode | call | 0x6d4384 | 14 |
| expr_29 | ExprNode | None (ram, 0x31a6c0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d4384 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x37, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d4384 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d4384 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b31c, 1) (ram, 0xd9b31c, 1), (const, 0x37, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d4388 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x6d4388 | 19 |
| expr_39 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d4388 | 20 |
| expr_41 | ExprNode | (ram, 0xd9b31c, 1) (ram, 0xd9b31c, 1), (ram, 0xd9b31c, 1) | — | — |
| stmt_42 | StmtNode | call | 0x6d438c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x32ed80, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d438c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d438c | 23 |
| expr_47 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d438c | 24 |
| expr_49 | ExprNode | (ram, 0xd9b31c, 1) (ram, 0xd9b31c, 1), (const, 0x3b, 4) | — | — |
| stmt_50 | StmtNode | call | 0x6d439c | 25 |
| expr_51 | ExprNode | None (ram, 0x319540, 8), (unique, 0x10000092, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d439c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d439c | 27 |
| expr_55 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d439c | 28 |
| expr_57 | ExprNode | (ram, 0xd9b31c, 1) (ram, 0xd9b31c, 1), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d439c | 29 |
| expr_59 | ExprNode | (unique, 0x10000092, 8) (const, 0x856ffd, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6d43a0 | 30 |
| expr_61 | ExprNode | None (ram, 0x6d4430, 1), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | call | 0x6d43a4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (ram, 0x32f040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d43a4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x4d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d43a4 | 33 |
| expr_67 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x4d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d43a4 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b31c, 1) (ram, 0xd9b31c, 1), (const, 0x4d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d43a8 | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 1) (register, 0x4008, 1), (const, 0xfe, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d43b0 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x6, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d43b4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x6d43b8 | 38 |
| expr_77 | ExprNode | None (ram, 0x6d4434, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x6d43bc | 39 |
| expr_79 | ExprNode | None (ram, 0x6d4434, 1), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d43cc | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x6d43d4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x32f620, 8), (const, 0x1, 4), (unique, 0x23700, ... | — | — |
| stmt_84 | StmtNode | assignment | 0x6d43d4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x72, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d43d4 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x72, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d43d4 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b31c, 1) (ram, 0xd9b31c, 1), (const, 0x72, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d43d4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xd99280, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d43d8 | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x6d43d8 | 47 |
| expr_95 | ExprNode | None (ram, 0x6d4428, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | call | 0x6d43e0 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x3231b0, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d43e0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x78, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d43e0 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x78, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d43e0 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b31c, 1) (ram, 0xd9b31c, 1), (const, 0x78, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d43e8 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | call | 0x6d43ec | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d43ec | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x7c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d43ec | 55 |
| expr_111 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x7c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d43ec | 56 |
| expr_113 | ExprNode | (ram, 0xd9b31c, 1) (ram, 0xd9b31c, 1), (const, 0x7c, 4) | — | — |
| stmt_114 | StmtNode | call | 0x6d4404 | 57 |
| expr_115 | ExprNode | None (ram, 0x32dff0, 8), (stack, 0xffffffffffffffc8, 8), (register, 0x4000, 8... | — | — |
| stmt_116 | StmtNode | assignment | 0x6d4404 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x84, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d4404 | 59 |
| expr_119 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x84, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d4404 | 60 |
| expr_121 | ExprNode | (ram, 0xd9b31c, 1) (ram, 0xd9b31c, 1), (const, 0x84, 4) | — | — |
| stmt_122 | StmtNode | call | 0x6d440c | 61 |
| expr_123 | ExprNode | None (ram, 0x329050, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d440c | 62 |
| expr_125 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x88, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d440c | 63 |
| expr_127 | ExprNode | (ram, 0xd9b31c, 1) (ram, 0xd9b31c, 1), (const, 0x88, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d4410 | 64 |
| expr_129 | ExprNode | (unique, 0x78c00, 4) (unique, 0x7c200, 4), (const, 0xfffffffa, 4) | — | — |
| stmt_130 | StmtNode | call | 0x6d441c | 65 |
| expr_131 | ExprNode | None (ram, 0x32aed0, 8), (unique, 0x78c00, 4), (register, 0x4000, 8), (regist... | — | — |
| stmt_132 | StmtNode | assignment | 0x6d441c | 66 |
| expr_133 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x8e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d441c | 67 |
| expr_135 | ExprNode | (ram, 0xd9b31c, 1) (ram, 0xd9b31c, 1), (const, 0x8e, 4) | — | — |
| stmt_136 | StmtNode | call | 0x6d4424 | 68 |
| expr_137 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d4424 | 69 |
| expr_139 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x91, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d4424 | 70 |
| expr_141 | ExprNode | (ram, 0xd9b31c, 1) (ram, 0xd9b31c, 1), (const, 0x91, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d4428 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d4428 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x6d442c | 73 |
| expr_147 | ExprNode | None (ram, 0x6d4434, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d4430 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (const, 0x2, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d4434 | 75 |
| expr_151 | ExprNode | (ram, 0xd9b31c, 1) (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d4434 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_154 | StmtNode | assignment | 0x6d4434 | 77 |
| expr_155 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4)... | — | — |
| stmt_156 | StmtNode | return | 0x6d4448 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d4448 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d4448 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d4448 | 81 |
| expr_163 | ExprNode | (ram, 0xd9b31c, 1) (ram, 0xd9b31c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d4358 | (unique, 0x7c200, 4) = int_sext((register, 0x4008, 1)) | (unique, 0x7c200, 4) | (register, 0x4008, 1) | inferred |
| 1 | 0x6d4368 | (ram, 0xd9b31c, 1) = copy((const, 0x1, 1)) | (ram, 0xd9b31c, 1) | (const, 0x1, 1) | inferred |
| 2 | 0x6d436c | (ram, 0x324400, 8)((unique, 0x7c200, 4)) |  | (ram, 0x324400, 8), (unique, 0x7c200, 4) | inferred |
| 3 | 0x6d436c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x28, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x28, 4) | inferred |
| 4 | 0x6d436c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x28, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x28, 4) | inferred |
| 5 | 0x6d436c | (ram, 0xd9b31c, 1) = indirect((ram, 0xd9b31c, 1), (const, 0x28, 4)) | (ram, 0xd9b31c, 1) | (ram, 0xd9b31c, 1), (const, 0x28, 4) | inferred |
| 6 | 0x6d4378 | (ram, 0xd9b318, 4) = copy((const, 0x0, 4)) | (ram, 0xd9b318, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x6d437c | (ram, 0x31d710, 8)() |  | (ram, 0x31d710, 8) | inferred |
| 8 | 0x6d437c | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x30, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x30, 4) | inferred |
| 9 | 0x6d437c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x30, 4) | inferred |
| 10 | 0x6d437c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x30, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x30, 4) | inferred |
| 11 | 0x6d437c | (ram, 0xd9b31c, 1) = indirect((ram, 0xd9b31c, 1), (const, 0x30, 4)) | (ram, 0xd9b31c, 1) | (ram, 0xd9b31c, 1), (const, 0x30, 4) | inferred |
| 12 | 0x6d4380 | if ((unique, 0x1000008e, 1)) goto (ram, 0x6d4388, 1) |  | (ram, 0x6d4388, 1), (unique, 0x1000008e, 1) | inferred |
| 13 | 0x6d4380 | (unique, 0x1000008e, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x1000008e, 1) | (register, 0x4010, 1) | inferred |
| 14 | 0x6d4384 | (ram, 0x31a6c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a6c0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x6d4384 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x37, 4) | inferred |
| 16 | 0x6d4384 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x37, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x37, 4) | inferred |
| 17 | 0x6d4384 | (ram, 0xd9b31c, 1) = indirect((ram, 0xd9b31c, 1), (const, 0x37, 4)) | (ram, 0xd9b31c, 1) | (ram, 0xd9b31c, 1), (const, 0x37, 4) | inferred |
| 18 | 0x6d4388 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 19 | 0x6d4388 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 20 | 0x6d4388 | (ram, 0xd9b31c, 1) = phi((ram, 0xd9b31c, 1), (ram, 0xd9b31c, 1)) | (ram, 0xd9b31c, 1) | (ram, 0xd9b31c, 1), (ram, 0xd9b31c, 1) | inferred |
| 21 | 0x6d438c | (register, 0x4000, 1) = (ram, 0x32ed80, 8)((const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x32ed80, 8), (const, 0x0, 4) | inferred |
| 22 | 0x6d438c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3b, 4) | inferred |
| 23 | 0x6d438c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x3b, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x3b, 4) | inferred |
| 24 | 0x6d438c | (ram, 0xd9b31c, 1) = indirect((ram, 0xd9b31c, 1), (const, 0x3b, 4)) | (ram, 0xd9b31c, 1) | (ram, 0xd9b31c, 1), (const, 0x3b, 4) | inferred |
| 25 | 0x6d439c | (ram, 0x319540, 8)((unique, 0x10000092, 8)) |  | (ram, 0x319540, 8), (unique, 0x10000092, 8) | inferred |
| 26 | 0x6d439c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x46, 4) | inferred |
| 27 | 0x6d439c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x46, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x46, 4) | inferred |
| 28 | 0x6d439c | (ram, 0xd9b31c, 1) = indirect((ram, 0xd9b31c, 1), (const, 0x46, 4)) | (ram, 0xd9b31c, 1) | (ram, 0xd9b31c, 1), (const, 0x46, 4) | inferred |
| 29 | 0x6d439c | (unique, 0x10000092, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000092, 8) | (const, 0x856ffd, 8) | inferred |
| 30 | 0x6d43a0 | if ((register, 0x4000, 1)) goto (ram, 0x6d4430, 1) |  | (ram, 0x6d4430, 1), (register, 0x4000, 1) | inferred |
| 31 | 0x6d43a4 | (register, 0x4000, 1) = (ram, 0x32f040, 8)() | (register, 0x4000, 1) | (ram, 0x32f040, 8) | inferred |
| 32 | 0x6d43a4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x4d, 4) | inferred |
| 33 | 0x6d43a4 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x4d, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x4d, 4) | inferred |
| 34 | 0x6d43a4 | (ram, 0xd9b31c, 1) = indirect((ram, 0xd9b31c, 1), (const, 0x4d, 4)) | (ram, 0xd9b31c, 1) | (ram, 0xd9b31c, 1), (const, 0x4d, 4) | inferred |
| 35 | 0x6d43a8 | (unique, 0x24300, 1) = int_and((register, 0x4008, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (register, 0x4008, 1), (const, 0xfe, 1) | inferred |
| 36 | 0x6d43b0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x6, 1) | inferred |
| 37 | 0x6d43b4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x6d43b8 | if ((register, 0x108, 1)) goto (ram, 0x6d4434, 1) |  | (ram, 0x6d4434, 1), (register, 0x108, 1) | inferred |
| 39 | 0x6d43bc | if ((register, 0x4000, 1)) goto (ram, 0x6d4434, 1) |  | (ram, 0x6d4434, 1), (register, 0x4000, 1) | inferred |
| 40 | 0x6d43cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 41 | 0x6d43d4 | (register, 0x4000, 4) = (ram, 0x32f620, 8)((const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x1000009a, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique,... | inferred |
| 42 | 0x6d43d4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x72, 4) | inferred |
| 43 | 0x6d43d4 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x72, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x72, 4) | inferred |
| 44 | 0x6d43d4 | (ram, 0xd9b31c, 1) = indirect((ram, 0xd9b31c, 1), (const, 0x72, 4)) | (ram, 0xd9b31c, 1) | (ram, 0xd9b31c, 1), (const, 0x72, 4) | inferred |
| 45 | 0x6d43d4 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xd99280, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xd99280, 8) | inferred |
| 46 | 0x6d43d8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x6d43d8 | if ((unique, 0x31300, 1)) goto (ram, 0x6d4428, 1) |  | (ram, 0x6d4428, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x6d43e0 | (register, 0x4000, 4) = (ram, 0x3231b0, 8)((stack, 0xffffffffffffffc8, 8)) | (register, 0x4000, 4) | (ram, 0x3231b0, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 49 | 0x6d43e0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x78, 4) | inferred |
| 50 | 0x6d43e0 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x78, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x78, 4) | inferred |
| 51 | 0x6d43e0 | (ram, 0xd9b31c, 1) = indirect((ram, 0xd9b31c, 1), (const, 0x78, 4)) | (ram, 0xd9b31c, 1) | (ram, 0xd9b31c, 1), (const, 0x78, 4) | inferred |
| 52 | 0x6d43e8 | (register, 0x4000, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 53 | 0x6d43ec | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x6d43ec | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x7c, 4) | inferred |
| 55 | 0x6d43ec | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x7c, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x7c, 4) | inferred |
| 56 | 0x6d43ec | (ram, 0xd9b31c, 1) = indirect((ram, 0xd9b31c, 1), (const, 0x7c, 4)) | (ram, 0xd9b31c, 1) | (ram, 0xd9b31c, 1), (const, 0x7c, 4) | inferred |
| 57 | 0x6d4404 | (ram, 0x32dff0, 8)((stack, 0xffffffffffffffc8, 8), (register, 0x4000, 8), (register, 0x4000, 4)) |  | (ram, 0x32dff0, 8), (stack, 0xffffffffffffffc8, 8), (register, 0x40... | inferred |
| 58 | 0x6d4404 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x84, 4) | inferred |
| 59 | 0x6d4404 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x84, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x84, 4) | inferred |
| 60 | 0x6d4404 | (ram, 0xd9b31c, 1) = indirect((ram, 0xd9b31c, 1), (const, 0x84, 4)) | (ram, 0xd9b31c, 1) | (ram, 0xd9b31c, 1), (const, 0x84, 4) | inferred |
| 61 | 0x6d440c | (ram, 0x329050, 8)((stack, 0xffffffffffffffc8, 8)) |  | (ram, 0x329050, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 62 | 0x6d440c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x88, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x88, 4) | inferred |
| 63 | 0x6d440c | (ram, 0xd9b31c, 1) = indirect((ram, 0xd9b31c, 1), (const, 0x88, 4)) | (ram, 0xd9b31c, 1) | (ram, 0xd9b31c, 1), (const, 0x88, 4) | inferred |
| 64 | 0x6d4410 | (unique, 0x78c00, 4) = (unique, 0x7c200, 4) + (const, 0xfffffffa, 4) | (unique, 0x78c00, 4) | (unique, 0x7c200, 4), (const, 0xfffffffa, 4) | exact |
| 65 | 0x6d441c | (ram, 0x32aed0, 8)((unique, 0x78c00, 4), (register, 0x4000, 8), (register, 0x4000, 4)) |  | (ram, 0x32aed0, 8), (unique, 0x78c00, 4), (register, 0x4000, 8), (r... | inferred |
| 66 | 0x6d441c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x8e, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x8e, 4) | inferred |
| 67 | 0x6d441c | (ram, 0xd9b31c, 1) = indirect((ram, 0xd9b31c, 1), (const, 0x8e, 4)) | (ram, 0xd9b31c, 1) | (ram, 0xd9b31c, 1), (const, 0x8e, 4) | inferred |
| 68 | 0x6d4424 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x6d4424 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x91, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x91, 4) | inferred |
| 70 | 0x6d4424 | (ram, 0xd9b31c, 1) = indirect((ram, 0xd9b31c, 1), (const, 0x91, 4)) | (ram, 0xd9b31c, 1) | (ram, 0xd9b31c, 1), (const, 0x91, 4) | inferred |
| 71 | 0x6d4428 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 72 | 0x6d4428 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 73 | 0x6d442c | branch((ram, 0x6d4434, 1)) |  | (ram, 0x6d4434, 1) | inferred |
| 74 | 0x6d4430 | (register, 0x4000, 1) = copy((const, 0x2, 1)) | (register, 0x4000, 1) | (const, 0x2, 1) | inferred |
| 75 | 0x6d4434 | (ram, 0xd9b31c, 1) = copy((const, 0x0, 1)) | (ram, 0xd9b31c, 1) | (const, 0x0, 1) | inferred |
| 76 | 0x6d4434 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |
| 77 | 0x6d4434 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0... | inferred |
| 78 | 0x6d4448 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 79 | 0x6d4448 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 80 | 0x6d4448 | (ram, 0xd9b318, 4) = copy((ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4) | inferred |
| 81 | 0x6d4448 | (ram, 0xd9b31c, 1) = copy((ram, 0xd9b31c, 1)) | (ram, 0xd9b31c, 1) | (ram, 0xd9b31c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4338\n0x6d4380"]
    BB1["Block 1\n0x6d4384\n0x6d4384"]
    BB2["Block 2\n0x6d4388\n0x6d43a0"]
    BB3["Block 3\n0x6d4430\n0x6d4430"]
    BB4["Block 4\n0x6d43a4\n0x6d43b8"]
    BB5["Block 5\n0x6d43bc\n0x6d43bc"]
    BB6["Block 6\n0x6d43c0\n0x6d43d8"]
    BB7["Block 7\n0x6d43dc\n0x6d4424"]
    BB8["Block 8\n0x6d4428\n0x6d442c"]
    BB9["Block 9\n0x6d4434\n0x6d4448"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4338 | 0x6d4380 | 0 | 2 |
| 1 | 0x6d4384 | 0x6d4384 | 1 | 1 |
| 2 | 0x6d4388 | 0x6d43a0 | 2 | 2 |
| 3 | 0x6d4430 | 0x6d4430 | 1 | 1 |
| 4 | 0x6d43a4 | 0x6d43b8 | 1 | 2 |
| 5 | 0x6d43bc | 0x6d43bc | 1 | 2 |
| 6 | 0x6d43c0 | 0x6d43d8 | 1 | 2 |
| 7 | 0x6d43dc | 0x6d4424 | 1 | 1 |
| 8 | 0x6d4428 | 0x6d442c | 2 | 1 |
| 9 | 0x6d4434 | 0x6d4448 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4338\n0x6d4383"]
    BB1["Block 1\n0x6d4384\n0x6d4387"]
    BB2["Block 2\n0x6d4388\n0x6d43a3"]
    BB3["Block 3\n0x6d43a4\n0x6d43bb"]
    BB4["Block 4\n0x6d43bc\n0x6d43bf"]
    BB5["Block 5\n0x6d43c0\n0x6d43db"]
    BB6["Block 6\n0x6d43dc\n0x6d4427"]
    BB7["Block 7\n0x6d4428\n0x6d442f"]
    BB8["Block 8\n0x6d4430\n0x6d4433"]
    BB9["Block 9\n0x6d4434\n0x6d444b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4338 | 0x6d4383 | 19 |
| 1 | 0x6d4384 | 0x6d4387 | 1 |
| 2 | 0x6d4388 | 0x6d43a3 | 7 |
| 3 | 0x6d43a4 | 0x6d43bb | 6 |
| 4 | 0x6d43bc | 0x6d43bf | 1 |
| 5 | 0x6d43c0 | 0x6d43db | 7 |
| 6 | 0x6d43dc | 0x6d4427 | 19 |
| 7 | 0x6d4428 | 0x6d442f | 2 |
| 8 | 0x6d4430 | 0x6d4433 | 1 |
| 9 | 0x6d4434 | 0x6d444b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotNum | typedef int8 char |
| parameter | QuickSave | bool |
| parameter | this | C_PcSave * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324400, 8) |
| call_arg | callee: (ram, 0x31d710, 8) |
| call_arg | callee: (ram, 0x31a6c0, 8) |
| call_arg | callee: (ram, 0x32ed80, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x32f040, 8) |
| call_arg | callee: (ram, 0x32f620, 8) |
| call_arg | callee: (ram, 0x3231b0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x329050, 8) |
| call_arg | callee: (ram, 0x32aed0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SaveSlot["SaveSlot"]
    SaveSlot_caller["SaveSlot"]
    SaveSlot_caller --> SaveSlot
    MakeValidSaveName_callee["MakeValidSaveName"]
    SaveSlot -->|"call"| MakeValidSaveName_callee
    SetDirMyDocuments_callee["SetDirMyDocuments"]
    SaveSlot -->|"call"| SetDirMyDocuments_callee
    DoGameSpecificStuffBeforeSave_callee["DoGameSpecificStuffBeforeSave"]
    SaveSlot -->|"call"| DoGameSpecificStuffBeforeSave_callee
    GenericSave_callee["GenericSave"]
    SaveSlot -->|"call"| GenericSave_callee
    SetDir_callee["SetDir"]
    SaveSlot -->|"call"| SetDir_callee
    IsSCCloudAvailable_callee["IsSCCloudAvailable"]
    SaveSlot -->|"call"| IsSCCloudAvailable_callee
    OS_FileOpen_callee["OS_FileOpen"]
    SaveSlot -->|"call"| OS_FileOpen_callee
    OS_FileSize_callee["OS_FileSize"]
    SaveSlot -->|"call"| OS_FileSize_callee
    malloc_callee["malloc"]
    SaveSlot -->|"call"| malloc_callee
    OS_FileRead_callee["OS_FileRead"]
    SaveSlot -->|"call"| OS_FileRead_callee
    OS_FileClose_callee["OS_FileClose"]
    SaveSlot -->|"call"| OS_FileClose_callee
    SaveGameToSCCloud_callee["SaveGameToSCCloud"]
    SaveSlot -->|"call"| SaveGameToSCCloud_callee
    free_callee["free"]
    SaveSlot -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveSlot` | `C_PcSave` | `0x32ca50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MakeValidSaveName` | `CGenericGameStorage` | `0x324400` | `0x6d436c` | No | Yes | MakeValidSaveName |
| `SetDirMyDocuments` | `CFileMgr` | `0x31d710` | `0x6d437c` | No | Yes | SetDirMyDocuments |
| `DoGameSpecificStuffBeforeSave` | `CGenericGameStorage` | `0x31a6c0` | `0x6d4384` | No | Yes | DoGameSpecificStuffBeforeSave |
| `GenericSave` | `CGenericGameStorage` | `0x32ed80` | `0x6d438c` | No | Yes | GenericSave |
| `SetDir` | `CFileMgr` | `0x319540` | `0x6d439c` | No | Yes | SetDir |
| `IsSCCloudAvailable` | `—` | `0x32f040` | `0x6d43a4` | No | Yes | IsSCCloudAvailable |
| `OS_FileOpen` | `—` | `0x32f620` | `0x6d43d4` | No | Yes | OS_FileOpen |
| `OS_FileSize` | `—` | `0x3231b0` | `0x6d43e0` | No | Yes | OS_FileSize |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6d43ec` | No | Yes | malloc |
| `OS_FileRead` | `—` | `0x32dff0` | `0x6d4404` | No | Yes | OS_FileRead |
| `OS_FileClose` | `—` | `0x329050` | `0x6d440c` | No | Yes | OS_FileClose |
| `SaveGameToSCCloud` | `—` | `0x32aed0` | `0x6d441c` | No | Yes | SaveGameToSCCloud |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6d4424` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9475d8` | — | — | DATA | No | Yes |
| `0x32ca5c` | C_PcSave::SaveSlot | C_PcSave | COMPUTED_CALL | Yes | Yes |
| `0x87e800` | — | — | INDIRECTION | No | Yes |
| `0x8e9898` | — | — | DATA | No | Yes |

## Class Context: `C_PcSave`

```mermaid
classDiagram
    class C_PcSave {
        int ErrorCode
        PopulateSlotInfo()
        GenerateGameFilename()
        SaveSlot()
        DeleteSlot()
        SetSaveDirectory()
    }
    note "No inheritance relations found"
```

