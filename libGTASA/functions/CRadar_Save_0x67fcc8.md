# Function: `Save`

> **Qualified Name:** `CRadar::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67fcc8` |
| **Signature** | `bool Save(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x67fcc8` .. `0x67feaf` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3544
DWARF DIE: cf5dcf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67fcc8
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: bool Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: undefined4 * | undefined4
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 | undefined1
 */

/* savegame_overlay.cpp:3544
   DWARF DIE: cf5dcf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CRadar::Save(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  bool bVar8;
  undefined4 *pData;
  ushort uVar9;
  int iVar10;
  undefined8 uVar11;
  ushort in_w11;
  long lVar12;
  ushort *puVar13;
  long lVar14;
  long local_70;
  
                    /* Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: CEntryExit * pEntryExit@[???]
                       Unresolved local var: bool bRestoreTheTrackingFlag@[???] */
  lVar12 = 0xfa;
  puVar13 = (ushort *)&ms_RadarTrace[0].field_0x29;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: sRadarTraceSerialize radarTrace@[???] */
    local_70 = *(long *)((long)puVar13 + -9);
    lVar14 = local_70;
    if (local_70 != 0) {
                    /* Begin: inline CEntryExitPool * GetEntryExitPool(void) */
                    /* Begin: inline bool IsValidPtr(CPool<CEntryExit,_CEntryExit> * this,
                       CEntryExit * pPtr)
                       Unresolved local var: int32 index@[???] */
      iVar10 = (int)((ulong)(local_70 - (long)CEntryExitManager::mp_poolEntryExits->m_aStorage) >> 6
                    );
                    /* Begin: inline bool GetIsFree(CPool<CEntryExit,_CEntryExit> * this, int32
                       index) */
      if (((iVar10 < 0) || (CEntryExitManager::mp_poolEntryExits->m_nSize <= iVar10)) ||
         ((char)CEntryExitManager::mp_poolEntryExits->m_aFlags[iVar10] < '\0')) {
        lVar14 = 0;
      }
      else {
                    /* Begin: inline int32 GetJustIndex_NoFreeAssert(CPool<CEntryExit,_CEntryExit> *
                       this, CEntryExit * pT) */
        local_70 = (local_70 - (long)CEntryExitManager::mp_poolEntryExits->m_aStorage) * 0x4000000 +
                   0x100000000 >> 0x20;
        *(long *)((long)puVar13 + -9) = local_70;
      }
    }
    uVar9 = *puVar13;
    if (IsMissionSave == false) {
      bVar8 = false;
      if (((uVar9 & 0x3800) != 0x1000) && ((uVar9 >> 1 & 1) != 0)) {
        uVar9 = uVar9 & 0xfffd;
        bVar8 = true;
        *puVar13 = uVar9;
      }
    }
    else {
      bVar8 = false;
    }
                    /* Begin: inline void CopyToRadarTraceSerialize(sRadarTraceSerialize *
                       pRadarTrace, sRadarTrace * radarTrace) */
    uVar5 = *(undefined1 *)((long)puVar13 + -1);
    uVar1 = *(undefined4 *)((long)puVar13 + -0x29);
    uVar2 = *(undefined4 *)((long)puVar13 + -0x25);
    uVar6 = *(undefined2 *)((long)puVar13 + -0x15);
    uVar3 = *(undefined4 *)((long)puVar13 + -0x11);
    uVar7 = *(undefined2 *)((long)puVar13 + -0xd);
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<sRadarTraceSerialize>(sRadarTraceSerialize * pData,
                       int32 size) */
    in_w11 = in_w11 & 0xc000 | uVar9 & 1 | uVar9 & 2 | uVar9 & 4 | uVar9 & 8 | uVar9 & 0x10 |
             uVar9 & 0x20 | uVar9 & 0xc0 | uVar9 & 0x300 | uVar9 & 0x3c00;
    pData = malloc(0x28);
    uVar4 = *(undefined4 *)((long)puVar13 + -0x19);
    uVar11 = *(undefined8 *)((long)puVar13 + -0x21);
    pData[8] = (int)local_70;
    *pData = uVar1;
    pData[1] = uVar2;
    *(undefined2 *)(pData + 5) = uVar6;
    pData[6] = uVar3;
    *(undefined2 *)(pData + 7) = uVar7;
    *(undefined1 *)(pData + 9) = uVar5;
    pData[4] = uVar4;
    *(undefined8 *)(pData + 2) = uVar11;
    *(ushort *)((long)pData + 0x25) = in_w11;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,0x28);
    free(pData);
    if (lVar14 != 0) {
      *(long *)((long)puVar13 + -9) = lVar14;
    }
    if (bVar8) {
      *puVar13 = *puVar13 | 2;
    }
    lVar12 = lVar12 + -1;
    puVar13 = puVar13 + 0x18;
  } while (lVar12 != 0);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67fcf0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xfa, 8)` | Direct copy/assignment of a value |
| 1 | `0x67fcf4` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x67fcf4` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x1000006a, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x67fcf4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 4 | `0x67fcf8` | **INT_ADD** | `(unique, 0x10000113, 8)` | `(unique, 0x1000010b, 8), (const, 0xfffffffffffffff7, 8)` | Integer addition |
| 5 | `0x67fcf8` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6 | `0x67fcf8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x67fcf8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x67fcf8` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (unique, 0x5a100, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x67fcf8` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x67fcf8` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x67fcf8` | **CAST** | `(unique, 0x1000010b, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 12 | `0x67fcf8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 13 | `0x67fcfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x67fcfc` | **CBRANCH** | `` | `(ram, 0x67fd60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x67fcfc` | **COPY** | `(unique, 0x100000f3, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 16 | `0x67fd0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 17 | `0x67fd0c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x67fd10` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x40d8, 8), (unique, 0x1000011b, 8)` | Integer subtraction |
| 19 | `0x67fd10` | **CAST** | `(unique, 0x1000011b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 20 | `0x67fd14` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(unique, 0x10000123, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 21 | `0x67fd14` | **CAST** | `(unique, 0x10000123, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 22 | `0x67fd18` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 23 | `0x67fd18` | **CBRANCH** | `` | `(ram, 0x67fd54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x67fd18` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x67fd1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x67fd1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f80, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x67fd24` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 28 | `0x67fd24` | **CBRANCH** | `` | `(ram, 0x67fd54, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x67fd28` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x67fd28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x67fd2c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x67fd2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x67fd2c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x67fd30` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000012b, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 35 | `0x67fd30` | **CBRANCH** | `` | `(ram, 0x67fd54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x67fd30` | **CAST** | `(unique, 0x1000012b, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 37 | `0x67fd34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 38 | `0x67fd34` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x67fd3c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40d8, 8), (unique, 0x1000012c, 8)` | Integer subtraction |
| 40 | `0x67fd3c` | **CAST** | `(unique, 0x1000012c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 41 | `0x67fd40` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x4000000, 8)` | Integer multiplication |
| 42 | `0x67fd40` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0x100000000, 8)` | Integer addition |
| 43 | `0x67fd44` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 44 | `0x67fd4c` | **INT_ADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0xfffffffffffffff7, 8)` | Integer addition |
| 45 | `0x67fd4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 46 | `0x67fd4c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x67fd4c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x67fd4c` | **CAST** | `(unique, 0x10000134, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 49 | `0x67fd4c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 50 | `0x67fd50` | **BRANCH** | `` | `(ram, 0x67fd64, 1)` | Unconditional jump to target address |
| 51 | `0x67fd50` | **COPY** | `(unique, 0x100000fb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 52 | `0x67fd58` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x67fd5c` | **BRANCH** | `` | `(ram, 0x67fd64, 1)` | Unconditional jump to target address |
| 54 | `0x67fd5c` | **COPY** | `(unique, 0x100000eb, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 55 | `0x67fd64` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x100000f3, 8), (unique, 0x100000eb, 8), (unique, 0x100000f3...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x67fd64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100000fb, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x67fd64` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x67fd64` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x67fd70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 60 | `0x67fd74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd885f5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 61 | `0x67fd74` | **CBRANCH** | `` | `(ram, 0x67fd80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x67fd78` | **COPY** | `(unique, 0x10000068, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x67fd7c` | **BRANCH** | `` | `(ram, 0x67fda4, 1)` | Unconditional jump to target address |
| 64 | `0x67fd80` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x3800, 2)` | Bitwise AND |
| 65 | `0x67fd84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x1000, 2)` | Integer inequality comparison (!=) |
| 66 | `0x67fd88` | **COPY** | `(unique, 0x10000067, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 67 | `0x67fd8c` | **CBRANCH** | `` | `(ram, 0x67fda4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x67fd90` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003d, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 69 | `0x67fd90` | **CBRANCH** | `` | `(ram, 0x67fda4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x67fd90` | **INT_RIGHT** | `(unique, 0x1000003b, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x67fd90` | **INT_AND** | `(unique, 0x1000003d, 2)` | `(unique, 0x1000003b, 2), (const, 0x1, 2)` | Bitwise AND |
| 72 | `0x67fd98` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffd, 2)` | Bitwise AND |
| 73 | `0x67fd9c` | **COPY** | `(unique, 0x10000066, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 74 | `0x67fda0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 75 | `0x67fda0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x67fda0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x67fda4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x67fda4` | **MULTIEQUAL** | `(unique, 0x10000062, 1)` | `(unique, 0x10000068, 1), (unique, 0x10000067, 1), (unique, 0x10000067...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x67fda4` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x67fda4` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x67fda8` | **INT_ADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 82 | `0x67fda8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 83 | `0x67fda8` | **CAST** | `(unique, 0x10000144, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 84 | `0x67fda8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 85 | `0x67fdac` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4040, 2), (const, 0x2, 2)` | Bitwise AND |
| 86 | `0x67fdb0` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4040, 2), (const, 0x10, 2)` | Bitwise AND |
| 87 | `0x67fdb4` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4040, 2), (const, 0x20, 2)` | Bitwise AND |
| 88 | `0x67fdbc` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4058, 2), (const, 0xc000, 2)` | Bitwise AND |
| 89 | `0x67fdc0` | **INT_AND** | `(unique, 0x2a400, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Bitwise AND |
| 90 | `0x67fdc0` | **INT_OR** | `(unique, 0x2a700, 2)` | `(unique, 0x24300, 2), (unique, 0x2a400, 2)` | Bitwise OR |
| 91 | `0x67fdc4` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4040, 2), (const, 0x4, 2)` | Bitwise AND |
| 92 | `0x67fdc8` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x2a700, 2), (unique, 0x24300, 2)` | Bitwise OR |
| 93 | `0x67fdcc` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4040, 2), (const, 0xc0, 2)` | Bitwise AND |
| 94 | `0x67fdd0` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4040, 2), (const, 0x300, 2)` | Bitwise AND |
| 95 | `0x67fdd4` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x5a100, 2), (unique, 0x24300, 2)` | Bitwise OR |
| 96 | `0x67fdd8` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4040, 2), (const, 0x3c00, 2)` | Bitwise AND |
| 97 | `0x67fddc` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4040, 2), (const, 0x8, 2)` | Bitwise AND |
| 98 | `0x67fde0` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x5a100, 2), (unique, 0x24300, 2)` | Bitwise OR |
| 99 | `0x67fde4` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x5a100, 2), (unique, 0x24300, 2)` | Bitwise OR |
| 100 | `0x67fde8` | **INT_ADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0xffffffffffffffd7, 8)` | Integer addition |
| 101 | `0x67fde8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 102 | `0x67fde8` | **CAST** | `(unique, 0x10000154, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 103 | `0x67fde8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 104 | `0x67fdec` | **INT_ADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (const, 0xffffffffffffffdb, 8)` | Integer addition |
| 105 | `0x67fdec` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 106 | `0x67fdec` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 107 | `0x67fdec` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 108 | `0x67fdf0` | **INT_ADD** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0xffffffffffffffeb, 8)` | Integer addition |
| 109 | `0x67fdf0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 110 | `0x67fdf0` | **CAST** | `(unique, 0x10000174, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 111 | `0x67fdf0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 112 | `0x67fdf4` | **INT_ADD** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (const, 0xffffffffffffffef, 8)` | Integer addition |
| 113 | `0x67fdf4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 114 | `0x67fdf4` | **CAST** | `(unique, 0x10000184, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 115 | `0x67fdf4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 116 | `0x67fdf8` | **INT_ADD** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0xfffffffffffffff3, 8)` | Integer addition |
| 117 | `0x67fdf8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 118 | `0x67fdf8` | **CAST** | `(unique, 0x10000194, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 119 | `0x67fdf8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 120 | `0x67fdfc` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x5a100, 2), (unique, 0x24300, 2)` | Bitwise OR |
| 121 | `0x67fe00` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x5a100, 2), (unique, 0x24300, 2)` | Bitwise OR |
| 122 | `0x67fe04` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x5a100, 2), (unique, 0x24300, 2)` | Bitwise OR |
| 123 | `0x67fe0c` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x5a100, 2), (unique, 0x24300, 2)` | Bitwise OR |
| 124 | `0x67fe10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x28, 8)` | Direct function call |
| 125 | `0x67fe10` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x67fe10` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x67fe1c` | **INT_ADD** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0xffffffffffffffe7, 8)` | Integer addition |
| 128 | `0x67fe1c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 129 | `0x67fe1c` | **CAST** | `(unique, 0x100001a4, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 130 | `0x67fe1c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 131 | `0x67fe20` | **INT_ADD** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001b4, 8), (const, 0xffffffffffffffdf, 8)` | Integer addition |
| 132 | `0x67fe20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 133 | `0x67fe20` | **CAST** | `(unique, 0x100001b4, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 134 | `0x67fe20` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 135 | `0x67fe24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 136 | `0x67fe24` | **SUBPIECE** | `(register, 0x4050, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x67fe24` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x67fe24` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x67fe24` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x67fe30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 141 | `0x67fe30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 142 | `0x67fe30` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x67fe30` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x67fe30` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x67fe30` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x67fe30` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x67fe34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 148 | `0x67fe34` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x67fe34` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x67fe34` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x67fe34` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 152 | `0x67fe38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 153 | `0x67fe38` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x67fe38` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x67fe38` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x67fe3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8), (unique, 0x4d600, 2)` | Store value to memory address |
| 157 | `0x67fe3c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x67fe3c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x67fe3c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x67fe3c` | **CAST** | `(unique, 0x100001cc, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 161 | `0x67fe40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 162 | `0x67fe40` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x67fe40` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x67fe40` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x67fe40` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 166 | `0x67fe44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 167 | `0x67fe44` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x67fe44` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x67fe44` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x67fe48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8), (register, 0x4048, 8)` | Store value to memory address |
| 171 | `0x67fe48` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x67fe48` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x67fe48` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x67fe48` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 175 | `0x67fe50` | **INT_ADD** | `(unique, 0x100001ec, 8)` | `(unique, 0x100001e4, 8), (const, 0x25, 8)` | Integer addition |
| 176 | `0x67fe50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 177 | `0x67fe50` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x67fe50` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x67fe50` | **CAST** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 180 | `0x67fe50` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 181 | `0x67fe54` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x28, 4)` | Direct function call |
| 182 | `0x67fe54` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x67fe54` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x67fe5c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 185 | `0x67fe5c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x67fe5c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x67fe60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 188 | `0x67fe60` | **CBRANCH** | `` | `(ram, 0x67fe68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 189 | `0x67fe64` | **INT_ADD** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001f4, 8), (const, 0xfffffffffffffff7, 8)` | Integer addition |
| 190 | `0x67fe64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40d8, 8)` | Store value to memory address |
| 191 | `0x67fe64` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x67fe64` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x67fe64` | **CAST** | `(unique, 0x100001f4, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 194 | `0x67fe64` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001fc, 8)` | Type cast without changing bit representation |
| 195 | `0x67fe68` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x67fe68` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x67fe6c` | **CBRANCH** | `` | `(ram, 0x67fe7c, 1), (unique, 0x10000062, 1)` | Conditional branch based on boolean condition |
| 198 | `0x67fe70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 199 | `0x67fe74` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise OR |
| 200 | `0x67fe78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 201 | `0x67fe78` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x67fe78` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x67fe7c` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 204 | `0x67fe7c` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x67fe7c` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x67fe80` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x67fe88` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 208 | `0x67fe88` | **CBRANCH** | `` | `(ram, 0x67fcf8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 209 | `0x67feac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 210 | `0x67feac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 211 | `0x67feac` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 212 | `0x67feac` | **COPY** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar11 | (register, 0x4048, 8) | ? | — | 209 | 236 | 27 |
| iVar10 | (register, 0x4048, 4) | ? | — | 70 | 580 | 510 |
| uVar9 | (unique, 0x24900, 2) | ? | — | 348 | 783 | 435 |
| uVar9 | (unique, 0x4a500, 2) | ? | — | 128 | 805 | 677 |
| uVar9 | (register, 0x4040, 2) | ? | — | 782 | 792 | 10 |
| pData | (register, 0x4000, 8) | ? | — | 201 | 912 | 711 |
| lVar14 | (unique, 0x100000eb, 8) | ? | — | 654 | 880 | 226 |
| lVar14 | (unique, 0x100000f3, 8) | ? | — | 654 | 881 | 227 |
| lVar14 | (register, 0x40d8, 8) | ? | — | 246 | 654 | 408 |
| puVar13 | (unique, 0x23700, 8) | ? | — | 649 | 883 | 234 |
| puVar13 | (unique, 0x23700, 8) | ? | — | 649 | 877 | 228 |
| puVar13 | (register, 0x40c0, 8) | ? | — | 128 | 914 | 786 |
| lVar12 | (register, 0x40a0, 8) | ? | — | 264 | 640 | 376 |
| lVar12 | (register, 0x40a0, 8) | ? | — | 47 | 640 | 593 |
| lVar12 | (register, 0x40a0, 8) | ? | — | 264 | 640 | 376 |
| in_w11 | (unique, 0x5a100, 2) | ? | — | 240 | 799 | 559 |
| in_w11 | (register, 0x4058, 2) | ? | — | 799 | 800 | 1 |
| in_w11 | (register, 0x4058, 2) | ? | — | 799 | 799 | 0 |
| uVar4 | (unique, 0x49100, 4) | ? | — | 206 | 234 | 28 |
| uVar3 | (unique, 0x49100, 4) | ? | — | 186 | 226 | 40 |
| local_70 | (unique, 0x100000fb, 8) | ? | — | 723 | 882 | 159 |
| local_70 | (register, 0x4040, 8) | ? | — | 114 | 882 | 768 |
| local_70 | (register, 0x40d8, 8) | ? | — | 56 | 881 | 825 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 609 | 723 | 114 |
| uVar2 | (unique, 0x49100, 4) | ? | — | 180 | 221 | 41 |
| uVar1 | (unique, 0x49100, 4) | ? | — | 177 | 219 | 42 |
| bVar8 | (unique, 0x10000062, 1) | ? | — | 255 | 809 | 554 |
| bVar8 | (unique, 0x10000066, 1) | ? | — | 809 | 813 | 4 |
| bVar8 | (unique, 0x10000067, 1) | ? | — | 809 | 814 | 5 |
| bVar8 | (unique, 0x10000068, 1) | ? | — | 809 | 815 | 6 |
| uVar7 | (unique, 0x4d600, 2) | ? | — | 189 | 229 | 40 |
| uVar6 | (unique, 0x4d600, 2) | ? | — | 183 | 224 | 41 |
| uVar5 | (unique, 0x4d400, 1) | ? | — | 138 | 232 | 94 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar9 | (register, 0x4040, 2) | 0x67fda4 | INT_AND@0x67fdac, INT_AND@0x67fdb0, INT_AND@0x67fdb4, INT_AND@0x67fdc0, INT_AND@0x67fdc... |
| lVar14 | (register, 0x40d8, 8) | 0x67fd64 | INT_NOTEQUAL@0x67fe60, STORE@0x67fe64 |
| puVar13 | (register, 0x40c0, 8) | 0x67fcf8 | CAST@0x67fcf8, CAST@0x67fd4c, LOAD@0x67fd70, STORE@0x67fda0, CAST@0x67fda8, CAST@0x67fd... |
| lVar12 | (register, 0x40a0, 8) | 0x67fcf8 | INT_ADD@0x67fe7c |
| in_w11 | (register, 0x4058, 2) | 0x67fcf8 | INT_AND@0x67fdbc |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x67fd64 | SUBPIECE@0x67fe24 |
| bVar8 | (unique, 0x10000062, 1) | 0x67fda4 | CBRANCH@0x67fe6c |

### SSA Def-Use Graph

Nodes: 33 | Edges: 118

## Decompiler AST

Nodes: 445 | Edges: 444

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67fcc8 | — |
| block_1 | BlockNode | B1 | 0x67fcf8 | — |
| block_2 | BlockNode | B2 | 0x67fd00 | — |
| block_3 | BlockNode | B3 | 0x67fd1c | — |
| block_4 | BlockNode | B4 | 0x67fd28 | — |
| block_5 | BlockNode | B5 | 0x67fd54 | — |
| block_6 | BlockNode | B6 | 0x67fd34 | — |
| block_7 | BlockNode | B7 | 0x67fd64 | — |
| block_8 | BlockNode | B8 | 0x67fd80 | — |
| block_9 | BlockNode | B9 | 0x67fd90 | — |
| block_10 | BlockNode | B10 | 0x67fd94 | — |
| block_11 | BlockNode | B11 | 0x67fd78 | — |
| block_12 | BlockNode | B12 | 0x67fda4 | — |
| block_13 | BlockNode | B13 | 0x67fe64 | — |
| block_14 | BlockNode | B14 | 0x67fe68 | — |
| block_15 | BlockNode | B15 | 0x67fe70 | — |
| block_16 | BlockNode | B16 | 0x67fe7c | — |
| block_17 | BlockNode | B17 | 0x67fe8c | — |
| stmt_0 | StmtNode | assignment | 0x67fcf0 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0xfa, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67fcf4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x67fcf4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000103, 8) (unique, 0x1000006a, 8), (const, 0x29, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x67fcf4 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000103, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x67fcf8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000010b, 8), (const, 0xfffffffffffffff7, 8) | — | — |
| stmt_10 | StmtNode | load | 0x67fcf8 | 5 |
| expr_11 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x67fcf8 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x67fcf8 | 7 |
| expr_15 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x67fcf8 | 8 |
| expr_17 | ExprNode | (register, 0x4058, 2) (register, 0x4058, 2), (unique, 0x5a100, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x67fcf8 | 9 |
| expr_19 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x67fcf8 | 10 |
| expr_21 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x67fcf8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000010b, 8) (register, 0x40c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x67fcf8 | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000113, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x67fcfc | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x67fcfc | 14 |
| expr_29 | ExprNode | None (ram, 0x67fd60, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x67fcfc | 15 |
| expr_31 | ExprNode | (unique, 0x100000f3, 8) (register, 0x40d8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x67fd0c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x67fd0c | 17 |
| expr_35 | ExprNode | (unique, 0x1000007a, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x67fd10 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x40d8, 8), (unique, 0x1000011b, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x67fd10 | 19 |
| expr_39 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x67fd14 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x10000123, 8), (const, 0x6, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x67fd14 | 21 |
| expr_43 | ExprNode | (unique, 0x10000123, 8) (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x67fd18 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x67fd18 | 23 |
| expr_47 | ExprNode | None (ram, 0x67fd54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x67fd18 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x67fd1c | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x67fd1c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (ram, 0xa81f80, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x67fd24 | 27 |
| expr_55 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x67fd24 | 28 |
| expr_57 | ExprNode | None (ram, 0x67fd54, 1), (unique, 0x2b00, 1) | — | — |
| stmt_58 | StmtNode | load | 0x67fd28 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x67fd28 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x67fd2c | 31 |
| expr_63 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x67fd2c | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | load | 0x67fd2c | 33 |
| expr_67 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x67fd30 | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000012b, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x67fd30 | 35 |
| expr_71 | ExprNode | None (ram, 0x67fd54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x67fd30 | 36 |
| expr_73 | ExprNode | (unique, 0x1000012b, 1) (unique, 0x4b700, 1) | — | — |
| stmt_74 | StmtNode | load | 0x67fd34 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x67fd34 | 38 |
| expr_77 | ExprNode | (unique, 0x10000092, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x67fd3c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x40d8, 8), (unique, 0x1000012c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x67fd3c | 40 |
| expr_81 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x67fd40 | 41 |
| expr_83 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x4000000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x67fd40 | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0x100000000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x67fd44 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x67fd4c | 44 |
| expr_89 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0xfffffffffffffff7, 8) | — | — |
| stmt_90 | StmtNode | store | 0x67fd4c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x67fd4c | 46 |
| expr_93 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x77, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67fd4c | 47 |
| expr_95 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x77, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x67fd4c | 48 |
| expr_97 | ExprNode | (unique, 0x10000134, 8) (register, 0x40c0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x67fd4c | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x67fd50 | 50 |
| expr_101 | ExprNode | None (ram, 0x67fd64, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x67fd50 | 51 |
| expr_103 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x67fd58 | 52 |
| expr_105 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x67fd5c | 53 |
| expr_107 | ExprNode | None (ram, 0x67fd64, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x67fd5c | 54 |
| expr_109 | ExprNode | (unique, 0x100000eb, 8) (register, 0x40d8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x67fd64 | 55 |
| expr_111 | ExprNode | (register, 0x40d8, 8) (unique, 0x100000f3, 8), (unique, 0x100000eb, 8), (uniq... | — | — |
| stmt_112 | StmtNode | assignment | 0x67fd64 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x100000fb, 8), (register, 0x40d8, 8)... | — | — |
| stmt_114 | StmtNode | assignment | 0x67fd64 | 57 |
| expr_115 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x67fd64 | 58 |
| expr_117 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_118 | StmtNode | load | 0x67fd70 | 59 |
| expr_119 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x67fd74 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (ram, 0xd885f5, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x67fd74 | 61 |
| expr_123 | ExprNode | None (ram, 0x67fd80, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x67fd78 | 62 |
| expr_125 | ExprNode | (unique, 0x10000068, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x67fd7c | 63 |
| expr_127 | ExprNode | None (ram, 0x67fda4, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x67fd80 | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x3800, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x67fd84 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x1000, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x67fd88 | 66 |
| expr_133 | ExprNode | (unique, 0x10000067, 1) (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x67fd8c | 67 |
| expr_135 | ExprNode | None (ram, 0x67fda4, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x67fd90 | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003d, 2), (const, 0x0, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x67fd90 | 69 |
| expr_139 | ExprNode | None (ram, 0x67fda4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x67fd90 | 70 |
| expr_141 | ExprNode | (unique, 0x1000003b, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x67fd90 | 71 |
| expr_143 | ExprNode | (unique, 0x1000003d, 2) (unique, 0x1000003b, 2), (const, 0x1, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x67fd98 | 72 |
| expr_145 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfffd, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x67fd9c | 73 |
| expr_147 | ExprNode | (unique, 0x10000066, 1) (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | store | 0x67fda0 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x24900, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x67fda0 | 75 |
| expr_151 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x15c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67fda0 | 76 |
| expr_153 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x15c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x67fda4 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x... | — | — |
| stmt_156 | StmtNode | assignment | 0x67fda4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000062, 1) (unique, 0x10000068, 1), (unique, 0x10000067, 1), (un... | — | — |
| stmt_158 | StmtNode | assignment | 0x67fda4 | 79 |
| expr_159 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)... | — | — |
| stmt_160 | StmtNode | assignment | 0x67fda4 | 80 |
| expr_161 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)... | — | — |
| stmt_162 | StmtNode | assignment | 0x67fda8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_164 | StmtNode | load | 0x67fda8 | 82 |
| expr_165 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x67fda8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000144, 8) (register, 0x40c0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x67fda8 | 84 |
| expr_169 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x67fdac | 85 |
| expr_171 | ExprNode | (unique, 0x24300, 2) (register, 0x4040, 2), (const, 0x2, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x67fdb0 | 86 |
| expr_173 | ExprNode | (unique, 0x24300, 2) (register, 0x4040, 2), (const, 0x10, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x67fdb4 | 87 |
| expr_175 | ExprNode | (unique, 0x24300, 2) (register, 0x4040, 2), (const, 0x20, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x67fdbc | 88 |
| expr_177 | ExprNode | (unique, 0x24300, 2) (register, 0x4058, 2), (const, 0xc000, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x67fdc0 | 89 |
| expr_179 | ExprNode | (unique, 0x2a400, 2) (register, 0x4040, 2), (const, 0x1, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x67fdc0 | 90 |
| expr_181 | ExprNode | (unique, 0x2a700, 2) (unique, 0x24300, 2), (unique, 0x2a400, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x67fdc4 | 91 |
| expr_183 | ExprNode | (unique, 0x24300, 2) (register, 0x4040, 2), (const, 0x4, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x67fdc8 | 92 |
| expr_185 | ExprNode | (unique, 0x5a100, 2) (unique, 0x2a700, 2), (unique, 0x24300, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x67fdcc | 93 |
| expr_187 | ExprNode | (unique, 0x24300, 2) (register, 0x4040, 2), (const, 0xc0, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x67fdd0 | 94 |
| expr_189 | ExprNode | (unique, 0x24300, 2) (register, 0x4040, 2), (const, 0x300, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x67fdd4 | 95 |
| expr_191 | ExprNode | (unique, 0x5a100, 2) (unique, 0x5a100, 2), (unique, 0x24300, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x67fdd8 | 96 |
| expr_193 | ExprNode | (unique, 0x24300, 2) (register, 0x4040, 2), (const, 0x3c00, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x67fddc | 97 |
| expr_195 | ExprNode | (unique, 0x24300, 2) (register, 0x4040, 2), (const, 0x8, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x67fde0 | 98 |
| expr_197 | ExprNode | (unique, 0x5a100, 2) (unique, 0x5a100, 2), (unique, 0x24300, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x67fde4 | 99 |
| expr_199 | ExprNode | (unique, 0x5a100, 2) (unique, 0x5a100, 2), (unique, 0x24300, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x67fde8 | 100 |
| expr_201 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0xffffffffffffffd7, 8) | — | — |
| stmt_202 | StmtNode | load | 0x67fde8 | 101 |
| expr_203 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x67fde8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000154, 8) (register, 0x40c0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x67fde8 | 103 |
| expr_207 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x67fdec | 104 |
| expr_209 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (const, 0xffffffffffffffdb, 8) | — | — |
| stmt_210 | StmtNode | load | 0x67fdec | 105 |
| expr_211 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x67fdec | 106 |
| expr_213 | ExprNode | (unique, 0x10000164, 8) (register, 0x40c0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x67fdec | 107 |
| expr_215 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x67fdf0 | 108 |
| expr_217 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0xffffffffffffffeb, 8) | — | — |
| stmt_218 | StmtNode | load | 0x67fdf0 | 109 |
| expr_219 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x67fdf0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000174, 8) (register, 0x40c0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x67fdf0 | 111 |
| expr_223 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x67fdf4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (const, 0xffffffffffffffef, 8) | — | — |
| stmt_226 | StmtNode | load | 0x67fdf4 | 113 |
| expr_227 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x67fdf4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000184, 8) (register, 0x40c0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x67fdf4 | 115 |
| expr_231 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x67fdf8 | 116 |
| expr_233 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0xfffffffffffffff3, 8) | — | — |
| stmt_234 | StmtNode | load | 0x67fdf8 | 117 |
| expr_235 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x67fdf8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000194, 8) (register, 0x40c0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x67fdf8 | 119 |
| expr_239 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x67fdfc | 120 |
| expr_241 | ExprNode | (unique, 0x5a100, 2) (unique, 0x5a100, 2), (unique, 0x24300, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x67fe00 | 121 |
| expr_243 | ExprNode | (unique, 0x5a100, 2) (unique, 0x5a100, 2), (unique, 0x24300, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x67fe04 | 122 |
| expr_245 | ExprNode | (unique, 0x5a100, 2) (unique, 0x5a100, 2), (unique, 0x24300, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x67fe0c | 123 |
| expr_247 | ExprNode | (unique, 0x5a100, 2) (unique, 0x5a100, 2), (unique, 0x24300, 2) | — | — |
| stmt_248 | StmtNode | call | 0x67fe10 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x28, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x67fe10 | 125 |
| expr_251 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xc9, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x67fe10 | 126 |
| expr_253 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xc9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x67fe1c | 127 |
| expr_255 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (const, 0xffffffffffffffe7, 8) | — | — |
| stmt_256 | StmtNode | load | 0x67fe1c | 128 |
| expr_257 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x67fe1c | 129 |
| expr_259 | ExprNode | (unique, 0x100001a4, 8) (register, 0x40c0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x67fe1c | 130 |
| expr_261 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x67fe20 | 131 |
| expr_263 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001b4, 8), (const, 0xffffffffffffffdf, 8) | — | — |
| stmt_264 | StmtNode | load | 0x67fe20 | 132 |
| expr_265 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x67fe20 | 133 |
| expr_267 | ExprNode | (unique, 0x100001b4, 8) (register, 0x40c0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x67fe20 | 134 |
| expr_269 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_270 | StmtNode | store | 0x67fe24 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x67fe24 | 136 |
| expr_273 | ExprNode | (register, 0x4050, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x67fe24 | 137 |
| expr_275 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xd3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x67fe24 | 138 |
| expr_277 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xd3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x67fe24 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | store | 0x67fe30 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49100, 4) | — | — |
| stmt_282 | StmtNode | store | 0x67fe30 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x49100, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x67fe30 | 142 |
| expr_285 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xdb, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x67fe30 | 143 |
| expr_287 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xdd, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x67fe30 | 144 |
| expr_289 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xdb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x67fe30 | 145 |
| expr_291 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xdd, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x67fe30 | 146 |
| expr_293 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | store | 0x67fe34 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c4, 8), (unique, 0x4d600, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x67fe34 | 148 |
| expr_297 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xe0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x67fe34 | 149 |
| expr_299 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xe0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x67fe34 | 150 |
| expr_301 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x67fe34 | 151 |
| expr_303 | ExprNode | (unique, 0x100001c4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_304 | StmtNode | store | 0x67fe38 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x67fe38 | 153 |
| expr_307 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xe2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x67fe38 | 154 |
| expr_309 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xe2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x67fe38 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | store | 0x67fe3c | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cc, 8), (unique, 0x4d600, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x67fe3c | 157 |
| expr_315 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xe5, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x67fe3c | 158 |
| expr_317 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xe5, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x67fe3c | 159 |
| expr_319 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x67fe3c | 160 |
| expr_321 | ExprNode | (unique, 0x100001cc, 8) (unique, 0xbe00, 8) | — | — |
| stmt_322 | StmtNode | store | 0x67fe40 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d4, 8), (unique, 0x4d400, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x67fe40 | 162 |
| expr_325 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xe8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x67fe40 | 163 |
| expr_327 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xe8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x67fe40 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x67fe40 | 165 |
| expr_331 | ExprNode | (unique, 0x100001d4, 8) (unique, 0xbc00, 8) | — | — |
| stmt_332 | StmtNode | store | 0x67fe44 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x67fe44 | 167 |
| expr_335 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xea, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x67fe44 | 168 |
| expr_337 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xea, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x67fe44 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | store | 0x67fe48 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dc, 8), (register, 0x4048, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x67fe48 | 171 |
| expr_343 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xec, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x67fe48 | 172 |
| expr_345 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xec, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x67fe48 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x67fe48 | 174 |
| expr_349 | ExprNode | (unique, 0x100001dc, 8) (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x67fe50 | 175 |
| expr_351 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100001e4, 8), (const, 0x25, 8) | — | — |
| stmt_352 | StmtNode | store | 0x67fe50 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x5a100, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x67fe50 | 177 |
| expr_355 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xf0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x67fe50 | 178 |
| expr_357 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xf0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x67fe50 | 179 |
| expr_359 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x67fe50 | 180 |
| expr_361 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_362 | StmtNode | call | 0x67fe54 | 181 |
| expr_363 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x28, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x67fe54 | 182 |
| expr_365 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xf2, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x67fe54 | 183 |
| expr_367 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xf2, 4) | — | — |
| stmt_368 | StmtNode | call | 0x67fe5c | 184 |
| expr_369 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x67fe5c | 185 |
| expr_371 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xf5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x67fe5c | 186 |
| expr_373 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xf5, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x67fe60 | 187 |
| expr_375 | ExprNode | (unique, 0x31600, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x67fe60 | 188 |
| expr_377 | ExprNode | None (ram, 0x67fe68, 1), (unique, 0x31600, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x67fe64 | 189 |
| expr_379 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001f4, 8), (const, 0xfffffffffffffff7, 8) | — | — |
| stmt_380 | StmtNode | store | 0x67fe64 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40d8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x67fe64 | 191 |
| expr_383 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xfa, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x67fe64 | 192 |
| expr_385 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xfa, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x67fe64 | 193 |
| expr_387 | ExprNode | (unique, 0x100001f4, 8) (register, 0x40c0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x67fe64 | 194 |
| expr_389 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001fc, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x67fe68 | 195 |
| expr_391 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x67fe68 | 196 |
| expr_393 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_394 | StmtNode | branch | 0x67fe6c | 197 |
| expr_395 | ExprNode | None (ram, 0x67fe7c, 1), (unique, 0x10000062, 1) | — | — |
| stmt_396 | StmtNode | load | 0x67fe70 | 198 |
| expr_397 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x67fe74 | 199 |
| expr_399 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_400 | StmtNode | store | 0x67fe78 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x59b00, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x67fe78 | 201 |
| expr_403 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x107, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x67fe78 | 202 |
| expr_405 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x107, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x67fe7c | 203 |
| expr_407 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x67fe7c | 204 |
| expr_409 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x67fe7c | 205 |
| expr_411 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x67fe80 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x18, 8), (const, 0x2, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x67fe88 | 207 |
| expr_415 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x67fe88 | 208 |
| expr_417 | ExprNode | None (ram, 0x67fcf8, 1), (unique, 0x31400, 1) | — | — |
| stmt_418 | StmtNode | return | 0x67feac | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x67feac | 210 |
| expr_421 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x67feac | 211 |
| expr_423 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x67feac | 212 |
| expr_425 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67fcf0 | (register, 0x40a0, 8) = copy((const, 0xfa, 8)) | (register, 0x40a0, 8) | (const, 0xfa, 8) | inferred |
| 1 | 0x67fcf4 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 2 | 0x67fcf4 | (unique, 0x10000103, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x29, 8)) | (unique, 0x10000103, 8) | (unique, 0x1000006a, 8), (const, 0x29, 8) | inferred |
| 3 | 0x67fcf4 | (unique, 0x23700, 8) = cast((unique, 0x10000103, 8)) | (unique, 0x23700, 8) | (unique, 0x10000103, 8) | inferred |
| 4 | 0x67fcf8 | (unique, 0x10000113, 8) = (unique, 0x1000010b, 8) + (const, 0xfffffffffffffff7, 8) | (unique, 0x10000113, 8) | (unique, 0x1000010b, 8), (const, 0xfffffffffffffff7, 8) | exact |
| 5 | 0x67fcf8 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 6 | 0x67fcf8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 7 | 0x67fcf8 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x67fcf8 | (register, 0x4058, 2) = phi((register, 0x4058, 2), (unique, 0x5a100, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (unique, 0x5a100, 2) | inferred |
| 9 | 0x67fcf8 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 10 | 0x67fcf8 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 11 | 0x67fcf8 | (unique, 0x1000010b, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000010b, 8) | (register, 0x40c0, 8) | inferred |
| 12 | 0x67fcf8 | (unique, 0xcb00, 8) = cast((unique, 0x10000113, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000113, 8) | inferred |
| 13 | 0x67fcfc | (unique, 0x31600, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x67fcfc | if ((unique, 0x31600, 1)) goto (ram, 0x67fd60, 1) |  | (ram, 0x67fd60, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x67fcfc | (unique, 0x100000f3, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100000f3, 8) | (register, 0x40d8, 8) | inferred |
| 16 | 0x67fd0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 17 | 0x67fd0c | (unique, 0x1000007a, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 18 | 0x67fd10 | (register, 0x4048, 8) = (register, 0x40d8, 8) - (unique, 0x1000011b, 8) | (register, 0x4048, 8) | (register, 0x40d8, 8), (unique, 0x1000011b, 8) | exact |
| 19 | 0x67fd10 | (unique, 0x1000011b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000011b, 8) | (register, 0x4048, 8) | inferred |
| 20 | 0x67fd14 | (register, 0x4048, 8) = int_right((unique, 0x10000123, 8), (const, 0x6, 8)) | (register, 0x4048, 8) | (unique, 0x10000123, 8), (const, 0x6, 8) | inferred |
| 21 | 0x67fd14 | (unique, 0x10000123, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000123, 8) | (register, 0x4048, 8) | inferred |
| 22 | 0x67fd18 | (unique, 0x30c00, 1) = int_sless((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 23 | 0x67fd18 | if ((unique, 0x30c00, 1)) goto (ram, 0x67fd54, 1) |  | (ram, 0x67fd54, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x67fd18 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 25 | 0x67fd1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x67fd1c | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f80, 8), (const, 0x10, 8) | inferred |
| 27 | 0x67fd24 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x48f00, 4), (register, 0x4048, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 28 | 0x67fd24 | if ((unique, 0x2b00, 1)) goto (ram, 0x67fd54, 1) |  | (ram, 0x67fd54, 1), (unique, 0x2b00, 1) | inferred |
| 29 | 0x67fd28 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x67fd28 | (unique, 0xc200, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 31 | 0x67fd2c | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 32 | 0x67fd2c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 33 | 0x67fd2c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x67fd30 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000012b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000012b, 1), (const, 0x0, 1) | inferred |
| 35 | 0x67fd30 | if ((unique, 0x30c00, 1)) goto (ram, 0x67fd54, 1) |  | (ram, 0x67fd54, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x67fd30 | (unique, 0x1000012b, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000012b, 1) | (unique, 0x4b700, 1) | inferred |
| 37 | 0x67fd34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 38 | 0x67fd34 | (unique, 0x10000092, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 39 | 0x67fd3c | (register, 0x4040, 8) = (register, 0x40d8, 8) - (unique, 0x1000012c, 8) | (register, 0x4040, 8) | (register, 0x40d8, 8), (unique, 0x1000012c, 8) | exact |
| 40 | 0x67fd3c | (unique, 0x1000012c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000012c, 8) | (register, 0x4040, 8) | inferred |
| 41 | 0x67fd40 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x4000000, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x4000000, 8) | inferred |
| 42 | 0x67fd40 | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0x100000000, 8) | exact |
| 43 | 0x67fd44 | (register, 0x4040, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 44 | 0x67fd4c | (unique, 0x1000013c, 8) = (unique, 0x10000134, 8) + (const, 0xfffffffffffffff7, 8) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0xfffffffffffffff7, 8) | exact |
| 45 | 0x67fd4c | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 46 | 0x67fd4c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x77, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x77, 4) | inferred |
| 47 | 0x67fd4c | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x77, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x77, 4) | inferred |
| 48 | 0x67fd4c | (unique, 0x10000134, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000134, 8) | (register, 0x40c0, 8) | inferred |
| 49 | 0x67fd4c | (unique, 0xcb00, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000013c, 8) | inferred |
| 50 | 0x67fd50 | branch((ram, 0x67fd64, 1)) |  | (ram, 0x67fd64, 1) | inferred |
| 51 | 0x67fd50 | (unique, 0x100000fb, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000fb, 8) | (register, 0x4040, 8) | inferred |
| 52 | 0x67fd58 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x67fd5c | branch((ram, 0x67fd64, 1)) |  | (ram, 0x67fd64, 1) | inferred |
| 54 | 0x67fd5c | (unique, 0x100000eb, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100000eb, 8) | (register, 0x40d8, 8) | inferred |
| 55 | 0x67fd64 | (register, 0x40d8, 8) = phi((unique, 0x100000f3, 8), (unique, 0x100000eb, 8), (unique, 0x100000f3, 8)) | (register, 0x40d8, 8) | (unique, 0x100000f3, 8), (unique, 0x100000eb, 8), (unique, 0x100000... | inferred |
| 56 | 0x67fd64 | (stack, 0xffffffffffffff90, 8) = phi((unique, 0x100000fb, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100000fb, 8), (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 57 | 0x67fd64 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 58 | 0x67fd64 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 59 | 0x67fd70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 60 | 0x67fd74 | (unique, 0x31500, 1) = int_equal((ram, 0xd885f5, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd885f5, 1), (const, 0x0, 1) | inferred |
| 61 | 0x67fd74 | if ((unique, 0x31500, 1)) goto (ram, 0x67fd80, 1) |  | (ram, 0x67fd80, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x67fd78 | (unique, 0x10000068, 1) = copy((const, 0x0, 1)) | (unique, 0x10000068, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x67fd7c | branch((ram, 0x67fda4, 1)) |  | (ram, 0x67fda4, 1) | inferred |
| 64 | 0x67fd80 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x3800, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x3800, 2) | inferred |
| 65 | 0x67fd84 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 2), (const, 0x1000, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x1000, 2) | inferred |
| 66 | 0x67fd88 | (unique, 0x10000067, 1) = copy((const, 0x0, 1)) | (unique, 0x10000067, 1) | (const, 0x0, 1) | inferred |
| 67 | 0x67fd8c | if ((register, 0x108, 1)) goto (ram, 0x67fda4, 1) |  | (ram, 0x67fda4, 1), (register, 0x108, 1) | inferred |
| 68 | 0x67fd90 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003d, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000003d, 2), (const, 0x0, 2) | inferred |
| 69 | 0x67fd90 | if ((unique, 0x30c00, 1)) goto (ram, 0x67fda4, 1) |  | (ram, 0x67fda4, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x67fd90 | (unique, 0x1000003b, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x1000003b, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 71 | 0x67fd90 | (unique, 0x1000003d, 2) = int_and((unique, 0x1000003b, 2), (const, 0x1, 2)) | (unique, 0x1000003d, 2) | (unique, 0x1000003b, 2), (const, 0x1, 2) | inferred |
| 72 | 0x67fd98 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffd, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfffd, 2) | inferred |
| 73 | 0x67fd9c | (unique, 0x10000066, 1) = copy((const, 0x1, 1)) | (unique, 0x10000066, 1) | (const, 0x1, 1) | inferred |
| 74 | 0x67fda0 | *((register, 0x40c0, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x24900, 2) | exact |
| 75 | 0x67fda0 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x15c, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x15c, 4) | inferred |
| 76 | 0x67fda0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x15c, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x15c, 4) | inferred |
| 77 | 0x67fda4 | (register, 0x4040, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x24900, 2)) | (register, 0x4040, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (... | inferred |
| 78 | 0x67fda4 | (unique, 0x10000062, 1) = phi((unique, 0x10000068, 1), (unique, 0x10000067, 1), (unique, 0x10000067, 1), (unique, 0x10000066, 1)) | (unique, 0x10000062, 1) | (unique, 0x10000068, 1), (unique, 0x10000067, 1), (unique, 0x100000... | inferred |
| 79 | 0x67fda4 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0... | inferred |
| 80 | 0x67fda4 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0xd885f5, 1), (ram, 0... | inferred |
| 81 | 0x67fda8 | (unique, 0x1000014c, 8) = (unique, 0x10000144, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (const, 0xffffffffffffffff, 8) | exact |
| 82 | 0x67fda8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 83 | 0x67fda8 | (unique, 0x10000144, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000144, 8) | (register, 0x40c0, 8) | inferred |
| 84 | 0x67fda8 | (unique, 0xcb00, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000014c, 8) | inferred |
| 85 | 0x67fdac | (unique, 0x24300, 2) = int_and((register, 0x4040, 2), (const, 0x2, 2)) | (unique, 0x24300, 2) | (register, 0x4040, 2), (const, 0x2, 2) | inferred |
| 86 | 0x67fdb0 | (unique, 0x24300, 2) = int_and((register, 0x4040, 2), (const, 0x10, 2)) | (unique, 0x24300, 2) | (register, 0x4040, 2), (const, 0x10, 2) | inferred |
| 87 | 0x67fdb4 | (unique, 0x24300, 2) = int_and((register, 0x4040, 2), (const, 0x20, 2)) | (unique, 0x24300, 2) | (register, 0x4040, 2), (const, 0x20, 2) | inferred |
| 88 | 0x67fdbc | (unique, 0x24300, 2) = int_and((register, 0x4058, 2), (const, 0xc000, 2)) | (unique, 0x24300, 2) | (register, 0x4058, 2), (const, 0xc000, 2) | inferred |
| 89 | 0x67fdc0 | (unique, 0x2a400, 2) = int_and((register, 0x4040, 2), (const, 0x1, 2)) | (unique, 0x2a400, 2) | (register, 0x4040, 2), (const, 0x1, 2) | inferred |
| 90 | 0x67fdc0 | (unique, 0x2a700, 2) = int_or((unique, 0x24300, 2), (unique, 0x2a400, 2)) | (unique, 0x2a700, 2) | (unique, 0x24300, 2), (unique, 0x2a400, 2) | inferred |
| 91 | 0x67fdc4 | (unique, 0x24300, 2) = int_and((register, 0x4040, 2), (const, 0x4, 2)) | (unique, 0x24300, 2) | (register, 0x4040, 2), (const, 0x4, 2) | inferred |
| 92 | 0x67fdc8 | (unique, 0x5a100, 2) = int_or((unique, 0x2a700, 2), (unique, 0x24300, 2)) | (unique, 0x5a100, 2) | (unique, 0x2a700, 2), (unique, 0x24300, 2) | inferred |
| 93 | 0x67fdcc | (unique, 0x24300, 2) = int_and((register, 0x4040, 2), (const, 0xc0, 2)) | (unique, 0x24300, 2) | (register, 0x4040, 2), (const, 0xc0, 2) | inferred |
| 94 | 0x67fdd0 | (unique, 0x24300, 2) = int_and((register, 0x4040, 2), (const, 0x300, 2)) | (unique, 0x24300, 2) | (register, 0x4040, 2), (const, 0x300, 2) | inferred |
| 95 | 0x67fdd4 | (unique, 0x5a100, 2) = int_or((unique, 0x5a100, 2), (unique, 0x24300, 2)) | (unique, 0x5a100, 2) | (unique, 0x5a100, 2), (unique, 0x24300, 2) | inferred |
| 96 | 0x67fdd8 | (unique, 0x24300, 2) = int_and((register, 0x4040, 2), (const, 0x3c00, 2)) | (unique, 0x24300, 2) | (register, 0x4040, 2), (const, 0x3c00, 2) | inferred |
| 97 | 0x67fddc | (unique, 0x24300, 2) = int_and((register, 0x4040, 2), (const, 0x8, 2)) | (unique, 0x24300, 2) | (register, 0x4040, 2), (const, 0x8, 2) | inferred |
| 98 | 0x67fde0 | (unique, 0x5a100, 2) = int_or((unique, 0x5a100, 2), (unique, 0x24300, 2)) | (unique, 0x5a100, 2) | (unique, 0x5a100, 2), (unique, 0x24300, 2) | inferred |
| 99 | 0x67fde4 | (unique, 0x5a100, 2) = int_or((unique, 0x5a100, 2), (unique, 0x24300, 2)) | (unique, 0x5a100, 2) | (unique, 0x5a100, 2), (unique, 0x24300, 2) | inferred |
| 100 | 0x67fde8 | (unique, 0x1000015c, 8) = (unique, 0x10000154, 8) + (const, 0xffffffffffffffd7, 8) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0xffffffffffffffd7, 8) | exact |
| 101 | 0x67fde8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 102 | 0x67fde8 | (unique, 0x10000154, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000154, 8) | (register, 0x40c0, 8) | inferred |
| 103 | 0x67fde8 | (unique, 0xcb00, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000015c, 8) | inferred |
| 104 | 0x67fdec | (unique, 0x1000016c, 8) = (unique, 0x10000164, 8) + (const, 0xffffffffffffffdb, 8) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (const, 0xffffffffffffffdb, 8) | exact |
| 105 | 0x67fdec | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 106 | 0x67fdec | (unique, 0x10000164, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000164, 8) | (register, 0x40c0, 8) | inferred |
| 107 | 0x67fdec | (unique, 0xcb00, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000016c, 8) | inferred |
| 108 | 0x67fdf0 | (unique, 0x1000017c, 8) = (unique, 0x10000174, 8) + (const, 0xffffffffffffffeb, 8) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0xffffffffffffffeb, 8) | exact |
| 109 | 0x67fdf0 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 110 | 0x67fdf0 | (unique, 0x10000174, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000174, 8) | (register, 0x40c0, 8) | inferred |
| 111 | 0x67fdf0 | (unique, 0xcb00, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000017c, 8) | inferred |
| 112 | 0x67fdf4 | (unique, 0x1000018c, 8) = (unique, 0x10000184, 8) + (const, 0xffffffffffffffef, 8) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (const, 0xffffffffffffffef, 8) | exact |
| 113 | 0x67fdf4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 114 | 0x67fdf4 | (unique, 0x10000184, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000184, 8) | (register, 0x40c0, 8) | inferred |
| 115 | 0x67fdf4 | (unique, 0xcb00, 8) = cast((unique, 0x1000018c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000018c, 8) | inferred |
| 116 | 0x67fdf8 | (unique, 0x1000019c, 8) = (unique, 0x10000194, 8) + (const, 0xfffffffffffffff3, 8) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0xfffffffffffffff3, 8) | exact |
| 117 | 0x67fdf8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 118 | 0x67fdf8 | (unique, 0x10000194, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000194, 8) | (register, 0x40c0, 8) | inferred |
| 119 | 0x67fdf8 | (unique, 0xcb00, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000019c, 8) | inferred |
| 120 | 0x67fdfc | (unique, 0x5a100, 2) = int_or((unique, 0x5a100, 2), (unique, 0x24300, 2)) | (unique, 0x5a100, 2) | (unique, 0x5a100, 2), (unique, 0x24300, 2) | inferred |
| 121 | 0x67fe00 | (unique, 0x5a100, 2) = int_or((unique, 0x5a100, 2), (unique, 0x24300, 2)) | (unique, 0x5a100, 2) | (unique, 0x5a100, 2), (unique, 0x24300, 2) | inferred |
| 122 | 0x67fe04 | (unique, 0x5a100, 2) = int_or((unique, 0x5a100, 2), (unique, 0x24300, 2)) | (unique, 0x5a100, 2) | (unique, 0x5a100, 2), (unique, 0x24300, 2) | inferred |
| 123 | 0x67fe0c | (unique, 0x5a100, 2) = int_or((unique, 0x5a100, 2), (unique, 0x24300, 2)) | (unique, 0x5a100, 2) | (unique, 0x5a100, 2), (unique, 0x24300, 2) | inferred |
| 124 | 0x67fe10 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x28, 8) | inferred |
| 125 | 0x67fe10 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xc9, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xc9, 4) | inferred |
| 126 | 0x67fe10 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xc9, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xc9, 4) | inferred |
| 127 | 0x67fe1c | (unique, 0x100001ac, 8) = (unique, 0x100001a4, 8) + (const, 0xffffffffffffffe7, 8) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0xffffffffffffffe7, 8) | exact |
| 128 | 0x67fe1c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 129 | 0x67fe1c | (unique, 0x100001a4, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100001a4, 8) | (register, 0x40c0, 8) | inferred |
| 130 | 0x67fe1c | (unique, 0xcb00, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001ac, 8) | inferred |
| 131 | 0x67fe20 | (unique, 0x100001bc, 8) = (unique, 0x100001b4, 8) + (const, 0xffffffffffffffdf, 8) | (unique, 0x100001bc, 8) | (unique, 0x100001b4, 8), (const, 0xffffffffffffffdf, 8) | exact |
| 132 | 0x67fe20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 133 | 0x67fe20 | (unique, 0x100001b4, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100001b4, 8) | (register, 0x40c0, 8) | inferred |
| 134 | 0x67fe20 | (unique, 0xcb00, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001bc, 8) | inferred |
| 135 | 0x67fe24 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 136 | 0x67fe24 | (register, 0x4050, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | inferred |
| 137 | 0x67fe24 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xd3, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xd3, 4) | inferred |
| 138 | 0x67fe24 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xd3, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xd3, 4) | inferred |
| 139 | 0x67fe24 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 140 | 0x67fe30 | *((register, 0x4000, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x49100, 4) | exact |
| 141 | 0x67fe30 | *((unique, 0x73e00, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x49100, 4) | exact |
| 142 | 0x67fe30 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xdb, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xdb, 4) | inferred |
| 143 | 0x67fe30 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xdd, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xdd, 4) | inferred |
| 144 | 0x67fe30 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xdb, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xdb, 4) | inferred |
| 145 | 0x67fe30 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xdd, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xdd, 4) | inferred |
| 146 | 0x67fe30 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 147 | 0x67fe34 | *((unique, 0x100001c4, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x100001c4, 8), (unique, 0x4d600, 2) | exact |
| 148 | 0x67fe34 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xe0, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xe0, 4) | inferred |
| 149 | 0x67fe34 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xe0, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xe0, 4) | inferred |
| 150 | 0x67fe34 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 151 | 0x67fe34 | (unique, 0x100001c4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001c4, 8) | (unique, 0xbe00, 8) | inferred |
| 152 | 0x67fe38 | *((unique, 0xc000, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | exact |
| 153 | 0x67fe38 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xe2, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xe2, 4) | inferred |
| 154 | 0x67fe38 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xe2, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xe2, 4) | inferred |
| 155 | 0x67fe38 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 156 | 0x67fe3c | *((unique, 0x100001cc, 8)) = (unique, 0x4d600, 2) |  | (const, 0x1b1, 4), (unique, 0x100001cc, 8), (unique, 0x4d600, 2) | exact |
| 157 | 0x67fe3c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xe5, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xe5, 4) | inferred |
| 158 | 0x67fe3c | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xe5, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xe5, 4) | inferred |
| 159 | 0x67fe3c | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 160 | 0x67fe3c | (unique, 0x100001cc, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001cc, 8) | (unique, 0xbe00, 8) | inferred |
| 161 | 0x67fe40 | *((unique, 0x100001d4, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d4, 8), (unique, 0x4d400, 1) | exact |
| 162 | 0x67fe40 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xe8, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xe8, 4) | inferred |
| 163 | 0x67fe40 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xe8, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xe8, 4) | inferred |
| 164 | 0x67fe40 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 165 | 0x67fe40 | (unique, 0x100001d4, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001d4, 8) | (unique, 0xbc00, 8) | inferred |
| 166 | 0x67fe44 | *((unique, 0xc000, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | exact |
| 167 | 0x67fe44 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xea, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xea, 4) | inferred |
| 168 | 0x67fe44 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xea, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xea, 4) | inferred |
| 169 | 0x67fe44 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 170 | 0x67fe48 | *((unique, 0x100001dc, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100001dc, 8), (register, 0x4048, 8) | exact |
| 171 | 0x67fe48 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xec, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xec, 4) | inferred |
| 172 | 0x67fe48 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xec, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xec, 4) | inferred |
| 173 | 0x67fe48 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 174 | 0x67fe48 | (unique, 0x100001dc, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001dc, 8) | (unique, 0xc200, 8) | inferred |
| 175 | 0x67fe50 | (unique, 0x100001ec, 8) = (unique, 0x100001e4, 8) + (const, 0x25, 8) | (unique, 0x100001ec, 8) | (unique, 0x100001e4, 8), (const, 0x25, 8) | exact |
| 176 | 0x67fe50 | *((unique, 0xcb00, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x5a100, 2) | exact |
| 177 | 0x67fe50 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xf0, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xf0, 4) | inferred |
| 178 | 0x67fe50 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xf0, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xf0, 4) | inferred |
| 179 | 0x67fe50 | (unique, 0x100001e4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8) | inferred |
| 180 | 0x67fe50 | (unique, 0xcb00, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001ec, 8) | inferred |
| 181 | 0x67fe54 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x28, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x28, 4) | inferred |
| 182 | 0x67fe54 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xf2, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xf2, 4) | inferred |
| 183 | 0x67fe54 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xf2, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xf2, 4) | inferred |
| 184 | 0x67fe5c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 185 | 0x67fe5c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xf5, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xf5, 4) | inferred |
| 186 | 0x67fe5c | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xf5, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xf5, 4) | inferred |
| 187 | 0x67fe60 | (unique, 0x31600, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 188 | 0x67fe60 | if ((unique, 0x31600, 1)) goto (ram, 0x67fe68, 1) |  | (ram, 0x67fe68, 1), (unique, 0x31600, 1) | inferred |
| 189 | 0x67fe64 | (unique, 0x100001fc, 8) = (unique, 0x100001f4, 8) + (const, 0xfffffffffffffff7, 8) | (unique, 0x100001fc, 8) | (unique, 0x100001f4, 8), (const, 0xfffffffffffffff7, 8) | exact |
| 190 | 0x67fe64 | *((unique, 0xcb00, 8)) = (register, 0x40d8, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40d8, 8) | exact |
| 191 | 0x67fe64 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xfa, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xfa, 4) | inferred |
| 192 | 0x67fe64 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xfa, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xfa, 4) | inferred |
| 193 | 0x67fe64 | (unique, 0x100001f4, 8) = cast((register, 0x40c0, 8)) | (unique, 0x100001f4, 8) | (register, 0x40c0, 8) | inferred |
| 194 | 0x67fe64 | (unique, 0xcb00, 8) = cast((unique, 0x100001fc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001fc, 8) | inferred |
| 195 | 0x67fe68 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 196 | 0x67fe68 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 197 | 0x67fe6c | if ((unique, 0x10000062, 1)) goto (ram, 0x67fe7c, 1) |  | (ram, 0x67fe7c, 1), (unique, 0x10000062, 1) | inferred |
| 198 | 0x67fe70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 199 | 0x67fe74 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 200 | 0x67fe78 | *((register, 0x40c0, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x59b00, 2) | exact |
| 201 | 0x67fe78 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x107, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x107, 4) | inferred |
| 202 | 0x67fe78 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x107, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x107, 4) | inferred |
| 203 | 0x67fe7c | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 204 | 0x67fe7c | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 205 | 0x67fe7c | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 206 | 0x67fe80 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x18, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x18, 8), (const, 0x2, 8) | inferred |
| 207 | 0x67fe88 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 208 | 0x67fe88 | if ((unique, 0x31400, 1)) goto (ram, 0x67fcf8, 1) |  | (ram, 0x67fcf8, 1), (unique, 0x31400, 1) | inferred |
| 209 | 0x67feac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 210 | 0x67feac | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 211 | 0x67feac | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |
| 212 | 0x67feac | (ram, 0xd885f5, 1) = copy((ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x67fcc8\n0x67fcf4"]
    BB1["Block 1\n0x67fcf8\n0x67fcfc"]
    BB2["Block 2\n0x67fd00\n0x67fd18"]
    BB3["Block 3\n0x67fd1c\n0x67fd24"]
    BB4["Block 4\n0x67fd28\n0x67fd30"]
    BB5["Block 5\n0x67fd54\n0x67fd5c"]
    BB6["Block 6\n0x67fd34\n0x67fd50"]
    BB7["Block 7\n0x67fd64\n0x67fd74"]
    BB8["Block 8\n0x67fd80\n0x67fd8c"]
    BB9["Block 9\n0x67fd90\n0x67fd90"]
    BB10["Block 10\n0x67fd94\n0x67fda0"]
    BB11["Block 11\n0x67fd78\n0x67fd7c"]
    BB12["Block 12\n0x67fda4\n0x67fe60"]
    BB13["Block 13\n0x67fe64\n0x67fe64"]
    BB14["Block 14\n0x67fe68\n0x67fe6c"]
    BB15["Block 15\n0x67fe70\n0x67fe78"]
    BB16["Block 16\n0x67fe7c\n0x67fe88"]
    BB17["Block 17\n0x67fe8c\n0x67feac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67fcc8 | 0x67fcf4 | 0 | 1 |
| 1 | 0x67fcf8 | 0x67fcfc | 2 | 2 |
| 2 | 0x67fd00 | 0x67fd18 | 1 | 2 |
| 3 | 0x67fd1c | 0x67fd24 | 1 | 2 |
| 4 | 0x67fd28 | 0x67fd30 | 1 | 2 |
| 5 | 0x67fd54 | 0x67fd5c | 3 | 1 |
| 6 | 0x67fd34 | 0x67fd50 | 1 | 1 |
| 7 | 0x67fd64 | 0x67fd74 | 3 | 2 |
| 8 | 0x67fd80 | 0x67fd8c | 1 | 2 |
| 9 | 0x67fd90 | 0x67fd90 | 1 | 2 |
| 10 | 0x67fd94 | 0x67fda0 | 1 | 1 |
| 11 | 0x67fd78 | 0x67fd7c | 1 | 1 |
| 12 | 0x67fda4 | 0x67fe60 | 4 | 2 |
| 13 | 0x67fe64 | 0x67fe64 | 1 | 1 |
| 14 | 0x67fe68 | 0x67fe6c | 2 | 2 |
| 15 | 0x67fe70 | 0x67fe78 | 1 | 1 |
| 16 | 0x67fe7c | 0x67fe88 | 2 | 2 |
| 17 | 0x67fe8c | 0x67feac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x67fcc8\n0x67fcf7"]
    BB1["Block 1\n0x67fcf8\n0x67fcff"]
    BB2["Block 2\n0x67fd00\n0x67fd1b"]
    BB3["Block 3\n0x67fd1c\n0x67fd27"]
    BB4["Block 4\n0x67fd28\n0x67fd33"]
    BB5["Block 5\n0x67fd34\n0x67fd53"]
    BB6["Block 6\n0x67fd54\n0x67fd5f"]
    BB7["Block 7\n0x67fd60\n0x67fd63"]
    BB8["Block 8\n0x67fd64\n0x67fd77"]
    BB9["Block 9\n0x67fd78\n0x67fd7f"]
    BB10["Block 10\n0x67fd80\n0x67fd8f"]
    BB11["Block 11\n0x67fd90\n0x67fd93"]
    BB12["Block 12\n0x67fd94\n0x67fda3"]
    BB13["Block 13\n0x67fda4\n0x67fe63"]
    BB14["Block 14\n0x67fe64\n0x67fe67"]
    BB15["Block 15\n0x67fe68\n0x67fe6f"]
    BB16["Block 16\n0x67fe70\n0x67fe7b"]
    BB17["Block 17\n0x67fe7c\n0x67fe8b"]
    BB18["Block 18\n0x67fe8c\n0x67feaf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB1
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67fcc8 | 0x67fcf7 | 12 |
| 1 | 0x67fcf8 | 0x67fcff | 2 |
| 2 | 0x67fd00 | 0x67fd1b | 7 |
| 3 | 0x67fd1c | 0x67fd27 | 3 |
| 4 | 0x67fd28 | 0x67fd33 | 3 |
| 5 | 0x67fd34 | 0x67fd53 | 8 |
| 6 | 0x67fd54 | 0x67fd5f | 3 |
| 7 | 0x67fd60 | 0x67fd63 | 1 |
| 8 | 0x67fd64 | 0x67fd77 | 5 |
| 9 | 0x67fd78 | 0x67fd7f | 2 |
| 10 | 0x67fd80 | 0x67fd8f | 4 |
| 11 | 0x67fd90 | 0x67fd93 | 1 |
| 12 | 0x67fd94 | 0x67fda3 | 4 |
| 13 | 0x67fda4 | 0x67fe63 | 48 |
| 14 | 0x67fe64 | 0x67fe67 | 1 |
| 15 | 0x67fe68 | 0x67fe6f | 2 |
| 16 | 0x67fe70 | 0x67fe7b | 3 |
| 17 | 0x67fe7c | 0x67fe8b | 4 |
| 18 | 0x67fe8c | 0x67feaf | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 4 | 6 |
| 1 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 7 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100001c4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001cc, 8) |
| global_write | addr: (unique, 0x100001d4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001dc, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CRadar` | `0x3197e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67fe10` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67fe54` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67fe5c` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dca0` | — | — | DATA | No | Yes |
| `0x3197ec` | CRadar::Save | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87c1c8` | — | — | INDIRECTION | No | Yes |
| `0x8dfa78` | — | — | DATA | No | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

