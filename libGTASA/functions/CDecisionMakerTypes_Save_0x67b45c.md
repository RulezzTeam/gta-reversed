# Function: `Save`

> **Qualified Name:** `CDecisionMakerTypes::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67b45c` |
| **Signature** | `void Save(void)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMakerTypes` |
| **Class** | `CDecisionMakerTypes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x67b45c` .. `0x67b4fb` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1861
DWARF DIE: ceb79a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67b45c
 * Qualified namespace: CDecisionMakerTypes
 * Class / struct (namespace): CDecisionMakerTypes
 * Signature: void Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: undefined8 | undefined8
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: UInt16 * | UInt16
 * TYPE: void * | void
 */

/* savegame_overlay.cpp:1861
   DWARF DIE: ceb79a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CDecisionMakerTypes::Save(void)

{
  CDecisionMakerTypes *__src;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  UInt16 *pData;
  void *__dest;
  
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(m_bIsActive,0x14);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
  pData = malloc(0x28);
  uVar4 = ScriptReferenceIndex._24_8_;
  uVar3 = ScriptReferenceIndex._16_8_;
  uVar2 = ScriptReferenceIndex._8_8_;
  uVar1 = ScriptReferenceIndex._0_8_;
  *(undefined8 *)(pData + 0x10) = ScriptReferenceIndex._32_8_;
  *(undefined8 *)(pData + 4) = uVar2;
  *(undefined8 *)pData = uVar1;
  *(undefined8 *)(pData + 0xc) = uVar4;
  *(undefined8 *)(pData + 8) = uVar3;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,0x28);
  free(pData);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(m_types,0x14);
  __src = m_pPedDecisionTypes;
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<CDecisionMakerTypes>(CDecisionMakerTypes * pData, int32
                       size) */
  __dest = malloc(0xf1c0);
  memcpy(__dest,__src,0xf1c0);
  CGenericGameStorage::_SaveDataToWorkBuffer(__dest,0xf1c0);
  free(__dest);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67b474` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x10000071, 8), (const, 0x14, 4)` | Direct function call |
| 1 | `0x67b474` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x67b474` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x67b474` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x67b474` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x67b474` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x67b474` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x67b474` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0xd8c2f8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x67b47c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x28, 8)` | Direct function call |
| 9 | `0x67b47c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x67b47c` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67b47c` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x67b47c` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x67b47c` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x67b47c` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x67b47c` | **COPY** | `(unique, 0x100000a9, 8)` | `(ram, 0xd8c30c, 8)` | Direct copy/assignment of a value |
| 16 | `0x67b47c` | **COPY** | `(unique, 0x100000b1, 8)` | `(ram, 0xd8c314, 8)` | Direct copy/assignment of a value |
| 17 | `0x67b47c` | **COPY** | `(unique, 0x100000b9, 8)` | `(ram, 0xd8c31c, 8)` | Direct copy/assignment of a value |
| 18 | `0x67b47c` | **COPY** | `(unique, 0x100000c1, 8)` | `(ram, 0xd8c324, 8)` | Direct copy/assignment of a value |
| 19 | `0x67b498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8), (ram, 0xd8c32c, 8)` | Store value to memory address |
| 20 | `0x67b498` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67b498` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x67b498` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x67b498` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x67b498` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x67b498` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x67b498` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x67b498` | **CAST** | `(unique, 0x100000c9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 28 | `0x67b49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x100000c1, 8)` | Store value to memory address |
| 29 | `0x67b49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x100000b9, 8)` | Store value to memory address |
| 30 | `0x67b49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (unique, 0x100000b1, 8)` | Store value to memory address |
| 31 | `0x67b49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x100000a9, 8)` | Store value to memory address |
| 32 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x67b49c` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x67b49c` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x67b49c` | **PTRADD** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x67b49c` | **PTRADD** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x67b49c` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 60 | `0x67b49c` | **CAST** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 61 | `0x67b49c` | **CAST** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 62 | `0x67b49c` | **CAST** | `(unique, 0x100000e9, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 63 | `0x67b4a0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x28, 4)` | Direct function call |
| 64 | `0x67b4a0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x67b4a0` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x67b4a0` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x67b4a0` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x67b4a0` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x67b4a0` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x67b4a8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 71 | `0x67b4a8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x67b4a8` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x67b4a8` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x67b4a8` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x67b4a8` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x67b4a8` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x67b4b8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x10000079, 8), (const, 0x14, 4)` | Direct function call |
| 78 | `0x67b4b8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x67b4b8` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x67b4b8` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x67b4b8` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x67b4b8` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x67b4b8` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x67b4b8` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xd8c334, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x67b4b8` | **COPY** | `(unique, 0x100000a1, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 86 | `0x67b4cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xf1c0, 8)` | Direct function call |
| 87 | `0x67b4cc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x67b4cc` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x67b4cc` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x67b4cc` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x67b4cc` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x67b4cc` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x67b4dc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x100000a1, 8), (...` | Direct function call |
| 94 | `0x67b4dc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x67b4dc` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x67b4dc` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x67b4dc` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x67b4dc` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x67b4dc` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x67b4e8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xf1c0, 4)` | Direct function call |
| 101 | `0x67b4e8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x67b4e8` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x67b4e8` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x67b4e8` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x67b4e8` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x67b4e8` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x67b4f8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 108 | `0x67b4f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 109 | `0x67b4f8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x67b4f8` | **COPY** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 111 | `0x67b4f8` | **INDIRECT** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x67b4f8` | **COPY** | `(ram, 0xd8c30c, 8)` | `(ram, 0xd8c30c, 8)` | Direct copy/assignment of a value |
| 113 | `0x67b4f8` | **INDIRECT** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x67b4f8` | **COPY** | `(ram, 0xd8c314, 8)` | `(ram, 0xd8c314, 8)` | Direct copy/assignment of a value |
| 115 | `0x67b4f8` | **INDIRECT** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x67b4f8` | **COPY** | `(ram, 0xd8c31c, 8)` | `(ram, 0xd8c31c, 8)` | Direct copy/assignment of a value |
| 117 | `0x67b4f8` | **INDIRECT** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x67b4f8` | **COPY** | `(ram, 0xd8c324, 8)` | `(ram, 0xd8c324, 8)` | Direct copy/assignment of a value |
| 119 | `0x67b4f8` | **INDIRECT** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x67b4f8` | **COPY** | `(ram, 0xd8c32c, 8)` | `(ram, 0xd8c32c, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x100000a9, 8) | ? | — | 125 | 426 | 301 |
| __src | (unique, 0x100000a1, 8) | ? | — | 72 | 425 | 353 |
| uVar3 | (unique, 0x100000b9, 8) | ? | — | 119 | 428 | 309 |
| uVar2 | (unique, 0x100000b1, 8) | ? | — | 124 | 427 | 303 |
| pData | (register, 0x4000, 8) | ? | — | 27 | 432 | 405 |
| uVar4 | (unique, 0x100000c1, 8) | ? | — | 118 | 429 | 311 |
| __dest | (register, 0x4000, 8) | ? | — | 67 | 91 | 24 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 22

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67b45c | — |
| stmt_0 | StmtNode | call | 0x67b474 | 0 |
| expr_1 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x10000071, 8), (const, 0x14, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x67b474 | 1 |
| expr_3 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x67b474 | 2 |
| expr_5 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x67b474 | 3 |
| expr_7 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x67b474 | 4 |
| expr_9 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x67b474 | 5 |
| expr_11 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x67b474 | 6 |
| expr_13 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x67b474 | 7 |
| expr_15 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0xd8c2f8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x67b47c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x67b47c | 9 |
| expr_19 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x1b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x67b47c | 10 |
| expr_21 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x1b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67b47c | 11 |
| expr_23 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x1b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x67b47c | 12 |
| expr_25 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x1b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67b47c | 13 |
| expr_27 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x1b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x67b47c | 14 |
| expr_29 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x1b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x67b47c | 15 |
| expr_31 | ExprNode | (unique, 0x100000a9, 8) (ram, 0xd8c30c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x67b47c | 16 |
| expr_33 | ExprNode | (unique, 0x100000b1, 8) (ram, 0xd8c314, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x67b47c | 17 |
| expr_35 | ExprNode | (unique, 0x100000b9, 8) (ram, 0xd8c31c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x67b47c | 18 |
| expr_37 | ExprNode | (unique, 0x100000c1, 8) (ram, 0xd8c324, 8) | — | — |
| stmt_38 | StmtNode | store | 0x67b498 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c9, 8), (ram, 0xd8c32c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x67b498 | 20 |
| expr_41 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x2c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x67b498 | 21 |
| expr_43 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x2c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x67b498 | 22 |
| expr_45 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x2c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x67b498 | 23 |
| expr_47 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x2c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x67b498 | 24 |
| expr_49 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x2c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x67b498 | 25 |
| expr_51 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x2c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x67b498 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x67b498 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c9, 8) (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | store | 0x67b49c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x100000c1, 8) | — | — |
| stmt_58 | StmtNode | store | 0x67b49c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x100000b9, 8) | — | — |
| stmt_60 | StmtNode | store | 0x67b49c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_62 | StmtNode | store | 0x67b49c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x67b49c | 32 |
| expr_65 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x76, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x67b49c | 33 |
| expr_67 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x77, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x67b49c | 34 |
| expr_69 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x7c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67b49c | 35 |
| expr_71 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x7d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67b49c | 36 |
| expr_73 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x76, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67b49c | 37 |
| expr_75 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x77, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67b49c | 38 |
| expr_77 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x7c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x67b49c | 39 |
| expr_79 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x7d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x67b49c | 40 |
| expr_81 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x76, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x67b49c | 41 |
| expr_83 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x77, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x67b49c | 42 |
| expr_85 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x7c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x67b49c | 43 |
| expr_87 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x7d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x67b49c | 44 |
| expr_89 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x76, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x67b49c | 45 |
| expr_91 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x77, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x67b49c | 46 |
| expr_93 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x7c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67b49c | 47 |
| expr_95 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x7d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x67b49c | 48 |
| expr_97 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x76, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x67b49c | 49 |
| expr_99 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x77, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x67b49c | 50 |
| expr_101 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x7c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x67b49c | 51 |
| expr_103 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x7d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x67b49c | 52 |
| expr_105 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x76, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x67b49c | 53 |
| expr_107 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x77, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x67b49c | 54 |
| expr_109 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x7c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x67b49c | 55 |
| expr_111 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x7d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x67b49c | 56 |
| expr_113 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x67b49c | 57 |
| expr_115 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x67b49c | 58 |
| expr_117 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x67b49c | 59 |
| expr_119 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000069, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x67b49c | 60 |
| expr_121 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x67b49c | 61 |
| expr_123 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000059, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x67b49c | 62 |
| expr_125 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x282300, 8) | — | — |
| stmt_126 | StmtNode | call | 0x67b4a0 | 63 |
| expr_127 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x28, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x67b4a0 | 64 |
| expr_129 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x32, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x67b4a0 | 65 |
| expr_131 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x32, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x67b4a0 | 66 |
| expr_133 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x32, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x67b4a0 | 67 |
| expr_135 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x32, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x67b4a0 | 68 |
| expr_137 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x32, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x67b4a0 | 69 |
| expr_139 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x32, 4) | — | — |
| stmt_140 | StmtNode | call | 0x67b4a8 | 70 |
| expr_141 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x67b4a8 | 71 |
| expr_143 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x35, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x67b4a8 | 72 |
| expr_145 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x35, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x67b4a8 | 73 |
| expr_147 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x35, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x67b4a8 | 74 |
| expr_149 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x35, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x67b4a8 | 75 |
| expr_151 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x35, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67b4a8 | 76 |
| expr_153 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x35, 4) | — | — |
| stmt_154 | StmtNode | call | 0x67b4b8 | 77 |
| expr_155 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x10000079, 8), (const, 0x14, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x67b4b8 | 78 |
| expr_157 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x3b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x67b4b8 | 79 |
| expr_159 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x3b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x67b4b8 | 80 |
| expr_161 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x3b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x67b4b8 | 81 |
| expr_163 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x3b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x67b4b8 | 82 |
| expr_165 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x3b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x67b4b8 | 83 |
| expr_167 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x3b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x67b4b8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xd8c334, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x67b4b8 | 85 |
| expr_171 | ExprNode | (unique, 0x100000a1, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_172 | StmtNode | call | 0x67b4cc | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xf1c0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x67b4cc | 87 |
| expr_175 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x43, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x67b4cc | 88 |
| expr_177 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x43, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x67b4cc | 89 |
| expr_179 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x43, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x67b4cc | 90 |
| expr_181 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x43, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x67b4cc | 91 |
| expr_183 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x43, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x67b4cc | 92 |
| expr_185 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x43, 4) | — | — |
| stmt_186 | StmtNode | call | 0x67b4dc | 93 |
| expr_187 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x100000a1, 8), (con... | — | — |
| stmt_188 | StmtNode | assignment | 0x67b4dc | 94 |
| expr_189 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x48, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x67b4dc | 95 |
| expr_191 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x48, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67b4dc | 96 |
| expr_193 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x48, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x67b4dc | 97 |
| expr_195 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x48, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x67b4dc | 98 |
| expr_197 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x48, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x67b4dc | 99 |
| expr_199 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x48, 4) | — | — |
| stmt_200 | StmtNode | call | 0x67b4e8 | 100 |
| expr_201 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xf1c0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x67b4e8 | 101 |
| expr_203 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x4c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x67b4e8 | 102 |
| expr_205 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x4c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x67b4e8 | 103 |
| expr_207 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x4c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x67b4e8 | 104 |
| expr_209 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x4c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x67b4e8 | 105 |
| expr_211 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x4c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x67b4e8 | 106 |
| expr_213 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x4c, 4) | — | — |
| stmt_214 | StmtNode | call | 0x67b4f8 | 107 |
| expr_215 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | return | 0x67b4f8 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x67b4f8 | 109 |
| expr_219 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8), (const, 0x5b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x67b4f8 | 110 |
| expr_221 | ExprNode | (ram, 0xd8c170, 8) (ram, 0xd8c170, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x67b4f8 | 111 |
| expr_223 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8), (const, 0x5b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x67b4f8 | 112 |
| expr_225 | ExprNode | (ram, 0xd8c30c, 8) (ram, 0xd8c30c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x67b4f8 | 113 |
| expr_227 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8), (const, 0x5b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x67b4f8 | 114 |
| expr_229 | ExprNode | (ram, 0xd8c314, 8) (ram, 0xd8c314, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x67b4f8 | 115 |
| expr_231 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8), (const, 0x5b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x67b4f8 | 116 |
| expr_233 | ExprNode | (ram, 0xd8c31c, 8) (ram, 0xd8c31c, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x67b4f8 | 117 |
| expr_235 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8), (const, 0x5b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x67b4f8 | 118 |
| expr_237 | ExprNode | (ram, 0xd8c324, 8) (ram, 0xd8c324, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x67b4f8 | 119 |
| expr_239 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8), (const, 0x5b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x67b4f8 | 120 |
| expr_241 | ExprNode | (ram, 0xd8c32c, 8) (ram, 0xd8c32c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67b474 | (ram, 0x32eaa0, 8)((unique, 0x10000071, 8), (const, 0x14, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x10000071, 8), (const, 0x14, 4) | inferred |
| 1 | 0x67b474 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x18, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x18, 4) | inferred |
| 2 | 0x67b474 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x18, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x18, 4) | inferred |
| 3 | 0x67b474 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x18, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x18, 4) | inferred |
| 4 | 0x67b474 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x18, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x18, 4) | inferred |
| 5 | 0x67b474 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x18, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x18, 4) | inferred |
| 6 | 0x67b474 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x18, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x18, 4) | inferred |
| 7 | 0x67b474 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c2f8, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0xd8c2f8, 8) | inferred |
| 8 | 0x67b47c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x28, 8) | inferred |
| 9 | 0x67b47c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x1b, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x1b, 4) | inferred |
| 10 | 0x67b47c | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x1b, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x1b, 4) | inferred |
| 11 | 0x67b47c | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x1b, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x1b, 4) | inferred |
| 12 | 0x67b47c | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x1b, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x1b, 4) | inferred |
| 13 | 0x67b47c | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x1b, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x1b, 4) | inferred |
| 14 | 0x67b47c | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x1b, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x1b, 4) | inferred |
| 15 | 0x67b47c | (unique, 0x100000a9, 8) = copy((ram, 0xd8c30c, 8)) | (unique, 0x100000a9, 8) | (ram, 0xd8c30c, 8) | inferred |
| 16 | 0x67b47c | (unique, 0x100000b1, 8) = copy((ram, 0xd8c314, 8)) | (unique, 0x100000b1, 8) | (ram, 0xd8c314, 8) | inferred |
| 17 | 0x67b47c | (unique, 0x100000b9, 8) = copy((ram, 0xd8c31c, 8)) | (unique, 0x100000b9, 8) | (ram, 0xd8c31c, 8) | inferred |
| 18 | 0x67b47c | (unique, 0x100000c1, 8) = copy((ram, 0xd8c324, 8)) | (unique, 0x100000c1, 8) | (ram, 0xd8c324, 8) | inferred |
| 19 | 0x67b498 | *((unique, 0x100000c9, 8)) = (ram, 0xd8c32c, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c9, 8), (ram, 0xd8c32c, 8) | exact |
| 20 | 0x67b498 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x2c, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x2c, 4) | inferred |
| 21 | 0x67b498 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x2c, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x2c, 4) | inferred |
| 22 | 0x67b498 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x2c, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x2c, 4) | inferred |
| 23 | 0x67b498 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x2c, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x2c, 4) | inferred |
| 24 | 0x67b498 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x2c, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x2c, 4) | inferred |
| 25 | 0x67b498 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x2c, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x2c, 4) | inferred |
| 26 | 0x67b498 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 27 | 0x67b498 | (unique, 0x100000c9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000c9, 8) | (unique, 0xc200, 8) | inferred |
| 28 | 0x67b49c | *((unique, 0x100000e1, 8)) = (unique, 0x100000c1, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (unique, 0x100000c1, 8) | exact |
| 29 | 0x67b49c | *((unique, 0x100000e9, 8)) = (unique, 0x100000b9, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (unique, 0x100000b9, 8) | exact |
| 30 | 0x67b49c | *((unique, 0x100000d1, 8)) = (unique, 0x100000b1, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (unique, 0x100000b1, 8) | exact |
| 31 | 0x67b49c | *((unique, 0x100000d9, 8)) = (unique, 0x100000a9, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x100000a9, 8) | exact |
| 32 | 0x67b49c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x76, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x76, 4) | inferred |
| 33 | 0x67b49c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x77, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x77, 4) | inferred |
| 34 | 0x67b49c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x7c, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x7c, 4) | inferred |
| 35 | 0x67b49c | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x7d, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x7d, 4) | inferred |
| 36 | 0x67b49c | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x76, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x76, 4) | inferred |
| 37 | 0x67b49c | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x77, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x77, 4) | inferred |
| 38 | 0x67b49c | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x7c, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x7c, 4) | inferred |
| 39 | 0x67b49c | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x7d, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x7d, 4) | inferred |
| 40 | 0x67b49c | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x76, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x76, 4) | inferred |
| 41 | 0x67b49c | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x77, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x77, 4) | inferred |
| 42 | 0x67b49c | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x7c, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x7c, 4) | inferred |
| 43 | 0x67b49c | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x7d, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x7d, 4) | inferred |
| 44 | 0x67b49c | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x76, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x76, 4) | inferred |
| 45 | 0x67b49c | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x77, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x77, 4) | inferred |
| 46 | 0x67b49c | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x7c, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x7c, 4) | inferred |
| 47 | 0x67b49c | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x7d, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x7d, 4) | inferred |
| 48 | 0x67b49c | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x76, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x76, 4) | inferred |
| 49 | 0x67b49c | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x77, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x77, 4) | inferred |
| 50 | 0x67b49c | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x7c, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x7c, 4) | inferred |
| 51 | 0x67b49c | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x7d, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x7d, 4) | inferred |
| 52 | 0x67b49c | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x76, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x76, 4) | inferred |
| 53 | 0x67b49c | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x77, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x77, 4) | inferred |
| 54 | 0x67b49c | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x7c, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x7c, 4) | inferred |
| 55 | 0x67b49c | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x7d, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x7d, 4) | inferred |
| 56 | 0x67b49c | (unique, 0x282300, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 57 | 0x67b49c | (unique, 0x10000059, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 58 | 0x67b49c | (unique, 0x10000069, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 59 | 0x67b49c | (unique, 0x100000d1, 8) = cast((unique, 0x10000069, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000069, 8) | inferred |
| 60 | 0x67b49c | (unique, 0x100000d9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x67b49c | (unique, 0x100000e1, 8) = cast((unique, 0x10000059, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000059, 8) | inferred |
| 62 | 0x67b49c | (unique, 0x100000e9, 8) = cast((unique, 0x282300, 8)) | (unique, 0x100000e9, 8) | (unique, 0x282300, 8) | inferred |
| 63 | 0x67b4a0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x28, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x28, 4) | inferred |
| 64 | 0x67b4a0 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x32, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x32, 4) | inferred |
| 65 | 0x67b4a0 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x32, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x32, 4) | inferred |
| 66 | 0x67b4a0 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x32, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x32, 4) | inferred |
| 67 | 0x67b4a0 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x32, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x32, 4) | inferred |
| 68 | 0x67b4a0 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x32, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x32, 4) | inferred |
| 69 | 0x67b4a0 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x32, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x32, 4) | inferred |
| 70 | 0x67b4a8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x67b4a8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x35, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x35, 4) | inferred |
| 72 | 0x67b4a8 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x35, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x35, 4) | inferred |
| 73 | 0x67b4a8 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x35, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x35, 4) | inferred |
| 74 | 0x67b4a8 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x35, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x35, 4) | inferred |
| 75 | 0x67b4a8 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x35, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x35, 4) | inferred |
| 76 | 0x67b4a8 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x35, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x35, 4) | inferred |
| 77 | 0x67b4b8 | (ram, 0x32eaa0, 8)((unique, 0x10000079, 8), (const, 0x14, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x10000079, 8), (const, 0x14, 4) | inferred |
| 78 | 0x67b4b8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x3b, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x3b, 4) | inferred |
| 79 | 0x67b4b8 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x3b, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x3b, 4) | inferred |
| 80 | 0x67b4b8 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x3b, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x3b, 4) | inferred |
| 81 | 0x67b4b8 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x3b, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x3b, 4) | inferred |
| 82 | 0x67b4b8 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x3b, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x3b, 4) | inferred |
| 83 | 0x67b4b8 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x3b, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x3b, 4) | inferred |
| 84 | 0x67b4b8 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c334, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xd8c334, 8) | inferred |
| 85 | 0x67b4b8 | (unique, 0x100000a1, 8) = copy((ram, 0xd8c170, 8)) | (unique, 0x100000a1, 8) | (ram, 0xd8c170, 8) | inferred |
| 86 | 0x67b4cc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xf1c0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xf1c0, 8) | inferred |
| 87 | 0x67b4cc | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x43, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x43, 4) | inferred |
| 88 | 0x67b4cc | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x43, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x43, 4) | inferred |
| 89 | 0x67b4cc | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x43, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x43, 4) | inferred |
| 90 | 0x67b4cc | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x43, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x43, 4) | inferred |
| 91 | 0x67b4cc | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x43, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x43, 4) | inferred |
| 92 | 0x67b4cc | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x43, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x43, 4) | inferred |
| 93 | 0x67b4dc | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x100000a1, 8), (const, 0xf1c0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x100000a1, 8),... | inferred |
| 94 | 0x67b4dc | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x48, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x48, 4) | inferred |
| 95 | 0x67b4dc | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x48, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x48, 4) | inferred |
| 96 | 0x67b4dc | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x48, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x48, 4) | inferred |
| 97 | 0x67b4dc | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x48, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x48, 4) | inferred |
| 98 | 0x67b4dc | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x48, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x48, 4) | inferred |
| 99 | 0x67b4dc | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x48, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x48, 4) | inferred |
| 100 | 0x67b4e8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xf1c0, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xf1c0, 4) | inferred |
| 101 | 0x67b4e8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x4c, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x4c, 4) | inferred |
| 102 | 0x67b4e8 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x4c, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x4c, 4) | inferred |
| 103 | 0x67b4e8 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x4c, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x4c, 4) | inferred |
| 104 | 0x67b4e8 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x4c, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x4c, 4) | inferred |
| 105 | 0x67b4e8 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x4c, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x4c, 4) | inferred |
| 106 | 0x67b4e8 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x4c, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x4c, 4) | inferred |
| 107 | 0x67b4f8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x67b4f8 | return  |  | (const, 0x0, 8) | inferred |
| 109 | 0x67b4f8 | (ram, 0xd8c170, 8) = indirect((ram, 0xd8c170, 8), (const, 0x5b, 4)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8), (const, 0x5b, 4) | inferred |
| 110 | 0x67b4f8 | (ram, 0xd8c170, 8) = copy((ram, 0xd8c170, 8)) | (ram, 0xd8c170, 8) | (ram, 0xd8c170, 8) | inferred |
| 111 | 0x67b4f8 | (ram, 0xd8c30c, 8) = indirect((ram, 0xd8c30c, 8), (const, 0x5b, 4)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8), (const, 0x5b, 4) | inferred |
| 112 | 0x67b4f8 | (ram, 0xd8c30c, 8) = copy((ram, 0xd8c30c, 8)) | (ram, 0xd8c30c, 8) | (ram, 0xd8c30c, 8) | inferred |
| 113 | 0x67b4f8 | (ram, 0xd8c314, 8) = indirect((ram, 0xd8c314, 8), (const, 0x5b, 4)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8), (const, 0x5b, 4) | inferred |
| 114 | 0x67b4f8 | (ram, 0xd8c314, 8) = copy((ram, 0xd8c314, 8)) | (ram, 0xd8c314, 8) | (ram, 0xd8c314, 8) | inferred |
| 115 | 0x67b4f8 | (ram, 0xd8c31c, 8) = indirect((ram, 0xd8c31c, 8), (const, 0x5b, 4)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8), (const, 0x5b, 4) | inferred |
| 116 | 0x67b4f8 | (ram, 0xd8c31c, 8) = copy((ram, 0xd8c31c, 8)) | (ram, 0xd8c31c, 8) | (ram, 0xd8c31c, 8) | inferred |
| 117 | 0x67b4f8 | (ram, 0xd8c324, 8) = indirect((ram, 0xd8c324, 8), (const, 0x5b, 4)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8), (const, 0x5b, 4) | inferred |
| 118 | 0x67b4f8 | (ram, 0xd8c324, 8) = copy((ram, 0xd8c324, 8)) | (ram, 0xd8c324, 8) | (ram, 0xd8c324, 8) | inferred |
| 119 | 0x67b4f8 | (ram, 0xd8c32c, 8) = indirect((ram, 0xd8c32c, 8), (const, 0x5b, 4)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8), (const, 0x5b, 4) | inferred |
| 120 | 0x67b4f8 | (ram, 0xd8c32c, 8) = copy((ram, 0xd8c32c, 8)) | (ram, 0xd8c32c, 8) | (ram, 0xd8c32c, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67b45c\n0x67b4f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67b45c | 0x67b4f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67b45c\n0x67b4fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67b45c | 0x67b4fb | 40 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100000c9, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| global_write | addr: (unique, 0x100000e9, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    Save -->|"call"| memcpy_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b474` | No | Yes | _SaveDataToWorkBuffer |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b47c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b4a0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b4a8` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b4b8` | No | Yes | _SaveDataToWorkBuffer |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67b4cc` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x67b4dc` | No | Yes | memcpy |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67b4e8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67b4f8` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c0a0` | — | — | INDIRECTION | No | Yes |
| `0x8df500` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CDecisionMakerTypes::Save | CDecisionMakerTypes | WRITE | Yes | Yes |

## Class Context: `CDecisionMakerTypes`

```mermaid
classDiagram
    class CDecisionMakerTypes {
        int m_iNoOfDecisionMakers
        CDecisionMaker[20] m_decisionMakers
        int[96] m_eventIndices
        CDecisionMaker m_defaultRandomPedDecisionMaker
        CDecisionMaker m_defaultMissionPedDecisionMaker
        CDecisionMakerTypes()
        LoadEventIndices()
        MakeDecision()
        CopyDecisionMaker()
        LoadEventIndices()
    }
    note "No inheritance relations found"
```

