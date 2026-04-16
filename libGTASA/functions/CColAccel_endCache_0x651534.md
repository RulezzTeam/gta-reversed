# Function: `endCache`

> **Qualified Name:** `CColAccel::endCache`

| Property | Value |
| -------- | ----- |
| **Address** | `0x651534` |
| **Signature** | `void endCache(void)` |
| **Return Type** | `void` |
| **Namespace** | `CColAccel` |
| **Class** | `CColAccel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x651534` .. `0x6516ef` |

## Function Metadata

**Comment:**

ColAccel.cpp:144
DWARF DIE: bf860e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x651534
 * Qualified namespace: CColAccel
 * Class / struct (namespace): CColAccel
 * Signature: void endCache(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFileForWriting @ 0x328fa0 | CFileMgr
 * CALLEE: Write @ 0x31d510 | CFileMgr
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* ColAccel.cpp:144
   DWARF DIE: bf860e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CColAccel::endCache(void)

{
  u_native id;
  
  if (m_iCacheState == STATE_SAVING) {
                    /* Begin: lexical_block_0
                       Unresolved local var: u_native fd@[???]
                       Unresolved local var: int32 writeSize@[???]
                       Unresolved local var: int32 outputSize@[???] */
    id = CFileMgr::OpenFileForWriting(mp_cCacheName);
    CFileMgr::Write(id,(char *)&m_iNumColItems,4);
    CFileMgr::Write(id,(char *)mp_caccColItems,m_iNumColItems * 0x30);
    CFileMgr::Write(id,(char *)&m_iNumSections,4);
    CFileMgr::Write(id,(char *)m_iSectionSize,m_iNumSections << 2);
    CFileMgr::Write(id,(char *)m_iplDefs,0x3400);
    CFileMgr::Write(id,(char *)&m_iNumColBounds,4);
    CFileMgr::Write(id,(char *)m_colBounds,m_iNumColBounds * 0x18);
    CFileMgr::Write(id,(char *)&m_iNumIPLItems,4);
    CFileMgr::Write(id,(char *)mp_caccIPLItems,m_iNumIPLItems * 0x14);
    CFileMgr::CloseFile(id);
  }
  if (mp_caccIPLItems != (CIplAccelItem *)0x0) {
    operator_delete__(mp_caccIPLItems);
    mp_caccIPLItems = (CIplAccelItem *)0x0;
  }
  if (mp_caccColItems != (CColAccelItem *)0x0) {
    operator_delete__(mp_caccColItems);
    mp_caccColItems = (CColAccelItem *)0x0;
  }
  if (m_iSectionSize != (int32 *)0x0) {
    operator_delete__(m_iSectionSize);
  }
  m_iSectionSize = (int32 *)0x0;
  if (m_iplDefs != (IplDef *)0x0) {
    operator_delete__(m_iplDefs);
  }
  m_iplDefs = (IplDef *)0x0;
  if (m_colBounds != (CColDefAccelItem *)0x0) {
    operator_delete__(m_colBounds);
  }
  m_colBounds = (CColDefAccelItem *)0x0;
  m_iCacheState = STATE_NONE;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x651550` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd45b20, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x651554` | **CBRANCH** | `` | `(ram, 0x651664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x651564` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328fa0, 8), (ram, 0x98b7b0, 8)` | Direct function call |
| 3 | `0x651564` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x651564` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x651564` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x651564` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x651564` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x651564` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x651564` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x651564` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x651564` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x651564` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x651564` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x65157c` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000c6, 8), (...` | Direct function call |
| 15 | `0x65157c` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x65157c` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x65157c` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x65157c` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x65157c` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x65157c` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x65157c` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x65157c` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x65157c` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x65157c` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x65157c` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x65157c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xd45b30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x65157c` | **CAST** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 28 | `0x651598` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(ram, 0xd45b30, 4), (const, 0x30, 4)` | Integer multiplication |
| 29 | `0x65159c` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000ce, 8), (...` | Direct function call |
| 30 | `0x65159c` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x65159c` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x65159c` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x65159c` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x65159c` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x65159c` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x65159c` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x65159c` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x65159c` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x65159c` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x65159c` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x65159c` | **CAST** | `(unique, 0x100000ce, 8)` | `(ram, 0xd45b28, 8)` | Type cast without changing bit representation |
| 42 | `0x6515b4` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000d6, 8), (...` | Direct function call |
| 43 | `0x6515b4` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6515b4` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6515b4` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6515b4` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6515b4` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6515b4` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6515b4` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6515b4` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6515b4` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6515b4` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6515b4` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6515b4` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0xd45b44, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6515b4` | **CAST** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 56 | `0x6515c8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0xd45b44, 4), (const, 0x2, 4)` | Left bit shift |
| 57 | `0x6515d0` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000de, 8), (...` | Direct function call |
| 58 | `0x6515d0` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6515d0` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6515d0` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6515d0` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6515d0` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6515d0` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6515d0` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6515d0` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6515d0` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6515d0` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6515d0` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6515d0` | **CAST** | `(unique, 0x100000de, 8)` | `(ram, 0xd45b48, 8)` | Type cast without changing bit representation |
| 70 | `0x6515e8` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000e6, 8), (...` | Direct function call |
| 71 | `0x6515e8` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6515e8` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6515e8` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6515e8` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6515e8` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6515e8` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6515e8` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6515e8` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6515e8` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6515e8` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6515e8` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6515e8` | **CAST** | `(unique, 0x100000e6, 8)` | `(ram, 0xd45b50, 8)` | Type cast without changing bit representation |
| 83 | `0x651600` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000ee, 8), (...` | Direct function call |
| 84 | `0x651600` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x651600` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x651600` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x651600` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x651600` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x651600` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x651600` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x651600` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x651600` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x651600` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x651600` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x651600` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0xd45b60, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x651600` | **CAST** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 97 | `0x65161c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(ram, 0xd45b60, 4), (const, 0x18, 4)` | Integer multiplication |
| 98 | `0x651620` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000f6, 8), (...` | Direct function call |
| 99 | `0x651620` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x651620` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x651620` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x651620` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x651620` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x651620` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x651620` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x651620` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x651620` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x651620` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x651620` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x651620` | **CAST** | `(unique, 0x100000f6, 8)` | `(ram, 0xd45b58, 8)` | Type cast without changing bit representation |
| 111 | `0x651638` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000fe, 8), (...` | Direct function call |
| 112 | `0x651638` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x651638` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x651638` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x651638` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x651638` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x651638` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x651638` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x651638` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x651638` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x651638` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x651638` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x651638` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xd45b40, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x651638` | **CAST** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000ae, 8)` | Type cast without changing bit representation |
| 125 | `0x651654` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(ram, 0xd45b40, 4), (const, 0x14, 4)` | Integer multiplication |
| 126 | `0x651658` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x10000106, 8), (...` | Direct function call |
| 127 | `0x651658` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x651658` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x651658` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x651658` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x651658` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x651658` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x651658` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x651658` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x651658` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x651658` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x651658` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x651658` | **CAST** | `(unique, 0x10000106, 8)` | `(ram, 0xd45b38, 8)` | Type cast without changing bit representation |
| 139 | `0x651660` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 140 | `0x651660` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x651660` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x651660` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x651660` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x651660` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x651660` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x651660` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x651660` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x651660` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x651660` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x651660` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x651664` | **MULTIEQUAL** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x651664` | **MULTIEQUAL** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (ram, 0xd45b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x651664` | **MULTIEQUAL** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (ram, 0xd45b28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x651664` | **MULTIEQUAL** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (ram, 0xd45b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x651664` | **MULTIEQUAL** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (ram, 0xd45b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x651664` | **MULTIEQUAL** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (ram, 0xd45b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x651664` | **MULTIEQUAL** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (ram, 0xd45b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x651664` | **MULTIEQUAL** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (ram, 0xd45b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x651664` | **MULTIEQUAL** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (ram, 0xd45b50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x651664` | **MULTIEQUAL** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (ram, 0xd45b58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x651664` | **MULTIEQUAL** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (ram, 0xd45b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x651670` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd45b38, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 163 | `0x651670` | **CBRANCH** | `` | `(ram, 0x65167c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 164 | `0x651674` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xd45b38, 8)` | Direct function call |
| 165 | `0x651674` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x651674` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x651674` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x651674` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x651674` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x651674` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x651674` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x651674` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x651674` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x651674` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x651674` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x651678` | **COPY** | `(ram, 0xd45b38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 177 | `0x65167c` | **MULTIEQUAL** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x65167c` | **MULTIEQUAL** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (ram, 0xd45b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x65167c` | **MULTIEQUAL** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (ram, 0xd45b28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x65167c` | **MULTIEQUAL** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (ram, 0xd45b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x65167c` | **MULTIEQUAL** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (ram, 0xd45b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x65167c` | **MULTIEQUAL** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (ram, 0xd45b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x65167c` | **MULTIEQUAL** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (ram, 0xd45b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x65167c` | **MULTIEQUAL** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (ram, 0xd45b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x65167c` | **MULTIEQUAL** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (ram, 0xd45b50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x65167c` | **MULTIEQUAL** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (ram, 0xd45b58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x65167c` | **MULTIEQUAL** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (ram, 0xd45b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x651688` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd45b28, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 189 | `0x651688` | **CBRANCH** | `` | `(ram, 0x651694, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 190 | `0x65168c` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xd45b28, 8)` | Direct function call |
| 191 | `0x65168c` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x65168c` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x65168c` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x65168c` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x65168c` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x65168c` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x65168c` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x65168c` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x65168c` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x65168c` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x65168c` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x651690` | **COPY** | `(ram, 0xd45b28, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 203 | `0x651694` | **MULTIEQUAL** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x651694` | **MULTIEQUAL** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (ram, 0xd45b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x651694` | **MULTIEQUAL** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (ram, 0xd45b28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x651694` | **MULTIEQUAL** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (ram, 0xd45b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x651694` | **MULTIEQUAL** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (ram, 0xd45b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x651694` | **MULTIEQUAL** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (ram, 0xd45b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x651694` | **MULTIEQUAL** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (ram, 0xd45b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x651694` | **MULTIEQUAL** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (ram, 0xd45b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x651694` | **MULTIEQUAL** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (ram, 0xd45b50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x651694` | **MULTIEQUAL** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (ram, 0xd45b58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x651694` | **MULTIEQUAL** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (ram, 0xd45b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6516a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd45b48, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 215 | `0x6516a0` | **CBRANCH** | `` | `(ram, 0x6516a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 216 | `0x6516a4` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xd45b48, 8)` | Direct function call |
| 217 | `0x6516a4` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6516a4` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6516a4` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6516a4` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6516a4` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6516a4` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6516a4` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6516a4` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6516a4` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6516a4` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6516a4` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6516a8` | **MULTIEQUAL** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6516a8` | **MULTIEQUAL** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (ram, 0xd45b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x6516a8` | **MULTIEQUAL** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (ram, 0xd45b28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6516a8` | **MULTIEQUAL** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (ram, 0xd45b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x6516a8` | **MULTIEQUAL** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (ram, 0xd45b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x6516a8` | **MULTIEQUAL** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (ram, 0xd45b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x6516a8` | **MULTIEQUAL** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (ram, 0xd45b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6516a8` | **MULTIEQUAL** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (ram, 0xd45b50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6516a8` | **MULTIEQUAL** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (ram, 0xd45b58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x6516a8` | **MULTIEQUAL** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (ram, 0xd45b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6516b0` | **COPY** | `(ram, 0xd45b48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 239 | `0x6516b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd45b50, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 240 | `0x6516b8` | **CBRANCH** | `` | `(ram, 0x6516c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 241 | `0x6516bc` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xd45b50, 8)` | Direct function call |
| 242 | `0x6516bc` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6516bc` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6516bc` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6516bc` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6516bc` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6516bc` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6516bc` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6516bc` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6516bc` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6516bc` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6516bc` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6516c0` | **MULTIEQUAL** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x6516c0` | **MULTIEQUAL** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (ram, 0xd45b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x6516c0` | **MULTIEQUAL** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (ram, 0xd45b28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6516c0` | **MULTIEQUAL** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (ram, 0xd45b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6516c0` | **MULTIEQUAL** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (ram, 0xd45b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6516c0` | **MULTIEQUAL** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (ram, 0xd45b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6516c0` | **MULTIEQUAL** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (ram, 0xd45b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6516c0` | **MULTIEQUAL** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (ram, 0xd45b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x6516c0` | **MULTIEQUAL** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (ram, 0xd45b58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x6516c0` | **MULTIEQUAL** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (ram, 0xd45b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x6516c8` | **COPY** | `(ram, 0xd45b50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 264 | `0x6516d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd45b58, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 265 | `0x6516d0` | **CBRANCH** | `` | `(ram, 0x6516d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 266 | `0x6516d4` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xd45b58, 8)` | Direct function call |
| 267 | `0x6516d4` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6516d4` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6516d4` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6516d4` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6516d4` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6516d4` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6516d4` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6516d4` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6516d4` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6516d4` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6516d4` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6516d8` | **COPY** | `(ram, 0xd45b58, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 279 | `0x6516d8` | **MULTIEQUAL** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6516d8` | **MULTIEQUAL** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (ram, 0xd45b28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6516d8` | **MULTIEQUAL** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (ram, 0xd45b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x6516d8` | **MULTIEQUAL** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (ram, 0xd45b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x6516d8` | **MULTIEQUAL** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (ram, 0xd45b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x6516d8` | **MULTIEQUAL** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (ram, 0xd45b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x6516d8` | **MULTIEQUAL** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (ram, 0xd45b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x6516d8` | **MULTIEQUAL** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (ram, 0xd45b50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x6516d8` | **MULTIEQUAL** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (ram, 0xd45b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x6516e4` | **COPY** | `(ram, 0xd45b20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 289 | `0x6516ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 290 | `0x6516ec` | **COPY** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8)` | Direct copy/assignment of a value |
| 291 | `0x6516ec` | **COPY** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4)` | Direct copy/assignment of a value |
| 292 | `0x6516ec` | **COPY** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8)` | Direct copy/assignment of a value |
| 293 | `0x6516ec` | **COPY** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4)` | Direct copy/assignment of a value |
| 294 | `0x6516ec` | **COPY** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8)` | Direct copy/assignment of a value |
| 295 | `0x6516ec` | **COPY** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4)` | Direct copy/assignment of a value |
| 296 | `0x6516ec` | **COPY** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4)` | Direct copy/assignment of a value |
| 297 | `0x6516ec` | **COPY** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8)` | Direct copy/assignment of a value |
| 298 | `0x6516ec` | **COPY** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8)` | Direct copy/assignment of a value |
| 299 | `0x6516ec` | **COPY** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8)` | Direct copy/assignment of a value |
| 300 | `0x6516ec` | **COPY** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 8) | ? | — | 46 | 166 | 120 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 11

## Decompiler AST

Nodes: 616 | Edges: 615

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x651534 | — |
| block_1 | BlockNode | B1 | 0x651558 | — |
| block_2 | BlockNode | B2 | 0x651664 | — |
| block_3 | BlockNode | B3 | 0x651674 | — |
| block_4 | BlockNode | B4 | 0x65167c | — |
| block_5 | BlockNode | B5 | 0x65168c | — |
| block_6 | BlockNode | B6 | 0x651694 | — |
| block_7 | BlockNode | B7 | 0x6516a4 | — |
| block_8 | BlockNode | B8 | 0x6516a8 | — |
| block_9 | BlockNode | B9 | 0x6516bc | — |
| block_10 | BlockNode | B10 | 0x6516c0 | — |
| block_11 | BlockNode | B11 | 0x6516d4 | — |
| block_12 | BlockNode | B12 | 0x6516d8 | — |
| stmt_0 | StmtNode | assignment | 0x651550 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xd45b20, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x651554 | 1 |
| expr_3 | ExprNode | None (ram, 0x651664, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x651564 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x328fa0, 8), (ram, 0x98b7b0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x651564 | 3 |
| expr_7 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0x2e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x651564 | 4 |
| expr_9 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x651564 | 5 |
| expr_11 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x651564 | 6 |
| expr_13 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x651564 | 7 |
| expr_15 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x651564 | 8 |
| expr_17 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0x2e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x651564 | 9 |
| expr_19 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x651564 | 10 |
| expr_21 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0x2e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x651564 | 11 |
| expr_23 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x651564 | 12 |
| expr_25 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x2e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x651564 | 13 |
| expr_27 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (const, 0x2e, 4) | — | — |
| stmt_28 | StmtNode | call | 0x65157c | 14 |
| expr_29 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000c6, 8), (con... | — | — |
| stmt_30 | StmtNode | assignment | 0x65157c | 15 |
| expr_31 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x65157c | 16 |
| expr_33 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x65157c | 17 |
| expr_35 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x65157c | 18 |
| expr_37 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x36, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x65157c | 19 |
| expr_39 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0x36, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x65157c | 20 |
| expr_41 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0x36, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x65157c | 21 |
| expr_43 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0x36, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x65157c | 22 |
| expr_45 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0x36, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x65157c | 23 |
| expr_47 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x36, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x65157c | 24 |
| expr_49 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x36, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x65157c | 25 |
| expr_51 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (const, 0x36, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x65157c | 26 |
| expr_53 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0xd45b30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x65157c | 27 |
| expr_55 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x651598 | 28 |
| expr_57 | ExprNode | (unique, 0x4fd00, 4) (ram, 0xd45b30, 4), (const, 0x30, 4) | — | — |
| stmt_58 | StmtNode | call | 0x65159c | 29 |
| expr_59 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000ce, 8), (uni... | — | — |
| stmt_60 | StmtNode | assignment | 0x65159c | 30 |
| expr_61 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0x4b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x65159c | 31 |
| expr_63 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x4b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x65159c | 32 |
| expr_65 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x4b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x65159c | 33 |
| expr_67 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x4b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x65159c | 34 |
| expr_69 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0x4b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x65159c | 35 |
| expr_71 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x65159c | 36 |
| expr_73 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0x4b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x65159c | 37 |
| expr_75 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0x4b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x65159c | 38 |
| expr_77 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x4b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x65159c | 39 |
| expr_79 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x4b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x65159c | 40 |
| expr_81 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (const, 0x4b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x65159c | 41 |
| expr_83 | ExprNode | (unique, 0x100000ce, 8) (ram, 0xd45b28, 8) | — | — |
| stmt_84 | StmtNode | call | 0x6515b4 | 42 |
| expr_85 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000d6, 8), (con... | — | — |
| stmt_86 | StmtNode | assignment | 0x6515b4 | 43 |
| expr_87 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0x53, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6515b4 | 44 |
| expr_89 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x53, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6515b4 | 45 |
| expr_91 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x53, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6515b4 | 46 |
| expr_93 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x53, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6515b4 | 47 |
| expr_95 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0x53, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6515b4 | 48 |
| expr_97 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0x53, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6515b4 | 49 |
| expr_99 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0x53, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6515b4 | 50 |
| expr_101 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0x53, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6515b4 | 51 |
| expr_103 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x53, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6515b4 | 52 |
| expr_105 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x53, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6515b4 | 53 |
| expr_107 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (const, 0x53, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6515b4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0xd45b44, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6515b4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6515c8 | 56 |
| expr_113 | ExprNode | (unique, 0x4fd00, 4) (ram, 0xd45b44, 4), (const, 0x2, 4) | — | — |
| stmt_114 | StmtNode | call | 0x6515d0 | 57 |
| expr_115 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000de, 8), (uni... | — | — |
| stmt_116 | StmtNode | assignment | 0x6515d0 | 58 |
| expr_117 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0x60, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6515d0 | 59 |
| expr_119 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x60, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6515d0 | 60 |
| expr_121 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x60, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6515d0 | 61 |
| expr_123 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x60, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6515d0 | 62 |
| expr_125 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0x60, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6515d0 | 63 |
| expr_127 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0x60, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6515d0 | 64 |
| expr_129 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0x60, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6515d0 | 65 |
| expr_131 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0x60, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6515d0 | 66 |
| expr_133 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x60, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6515d0 | 67 |
| expr_135 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x60, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6515d0 | 68 |
| expr_137 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (const, 0x60, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6515d0 | 69 |
| expr_139 | ExprNode | (unique, 0x100000de, 8) (ram, 0xd45b48, 8) | — | — |
| stmt_140 | StmtNode | call | 0x6515e8 | 70 |
| expr_141 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000e6, 8), (con... | — | — |
| stmt_142 | StmtNode | assignment | 0x6515e8 | 71 |
| expr_143 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0x69, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6515e8 | 72 |
| expr_145 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x69, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6515e8 | 73 |
| expr_147 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x69, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6515e8 | 74 |
| expr_149 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x69, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6515e8 | 75 |
| expr_151 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0x69, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6515e8 | 76 |
| expr_153 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0x69, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6515e8 | 77 |
| expr_155 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0x69, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6515e8 | 78 |
| expr_157 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0x69, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6515e8 | 79 |
| expr_159 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x69, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6515e8 | 80 |
| expr_161 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x69, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6515e8 | 81 |
| expr_163 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (const, 0x69, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6515e8 | 82 |
| expr_165 | ExprNode | (unique, 0x100000e6, 8) (ram, 0xd45b50, 8) | — | — |
| stmt_166 | StmtNode | call | 0x651600 | 83 |
| expr_167 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000ee, 8), (con... | — | — |
| stmt_168 | StmtNode | assignment | 0x651600 | 84 |
| expr_169 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0x71, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x651600 | 85 |
| expr_171 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x71, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x651600 | 86 |
| expr_173 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x71, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x651600 | 87 |
| expr_175 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x71, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x651600 | 88 |
| expr_177 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0x71, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x651600 | 89 |
| expr_179 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0x71, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x651600 | 90 |
| expr_181 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0x71, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x651600 | 91 |
| expr_183 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0x71, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x651600 | 92 |
| expr_185 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x71, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x651600 | 93 |
| expr_187 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x71, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x651600 | 94 |
| expr_189 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (const, 0x71, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x651600 | 95 |
| expr_191 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8), (const, 0xd45b60, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x651600 | 96 |
| expr_193 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000be, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x65161c | 97 |
| expr_195 | ExprNode | (unique, 0x4fd00, 4) (ram, 0xd45b60, 4), (const, 0x18, 4) | — | — |
| stmt_196 | StmtNode | call | 0x651620 | 98 |
| expr_197 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000f6, 8), (uni... | — | — |
| stmt_198 | StmtNode | assignment | 0x651620 | 99 |
| expr_199 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0x86, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x651620 | 100 |
| expr_201 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x86, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x651620 | 101 |
| expr_203 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x86, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x651620 | 102 |
| expr_205 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x86, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x651620 | 103 |
| expr_207 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0x86, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x651620 | 104 |
| expr_209 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0x86, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x651620 | 105 |
| expr_211 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0x86, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x651620 | 106 |
| expr_213 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0x86, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x651620 | 107 |
| expr_215 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x86, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x651620 | 108 |
| expr_217 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x86, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x651620 | 109 |
| expr_219 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (const, 0x86, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x651620 | 110 |
| expr_221 | ExprNode | (unique, 0x100000f6, 8) (ram, 0xd45b58, 8) | — | — |
| stmt_222 | StmtNode | call | 0x651638 | 111 |
| expr_223 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000fe, 8), (con... | — | — |
| stmt_224 | StmtNode | assignment | 0x651638 | 112 |
| expr_225 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0x8e, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x651638 | 113 |
| expr_227 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x8e, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x651638 | 114 |
| expr_229 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x8e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x651638 | 115 |
| expr_231 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x8e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x651638 | 116 |
| expr_233 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0x8e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x651638 | 117 |
| expr_235 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0x8e, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x651638 | 118 |
| expr_237 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0x8e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x651638 | 119 |
| expr_239 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0x8e, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x651638 | 120 |
| expr_241 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x8e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x651638 | 121 |
| expr_243 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x8e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x651638 | 122 |
| expr_245 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (const, 0x8e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x651638 | 123 |
| expr_247 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xd45b40, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x651638 | 124 |
| expr_249 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000ae, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x651654 | 125 |
| expr_251 | ExprNode | (unique, 0x4fd00, 4) (ram, 0xd45b40, 4), (const, 0x14, 4) | — | — |
| stmt_252 | StmtNode | call | 0x651658 | 126 |
| expr_253 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x10000106, 8), (uni... | — | — |
| stmt_254 | StmtNode | assignment | 0x651658 | 127 |
| expr_255 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0xa3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x651658 | 128 |
| expr_257 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0xa3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x651658 | 129 |
| expr_259 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0xa3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x651658 | 130 |
| expr_261 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0xa3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x651658 | 131 |
| expr_263 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0xa3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x651658 | 132 |
| expr_265 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0xa3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x651658 | 133 |
| expr_267 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0xa3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x651658 | 134 |
| expr_269 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0xa3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x651658 | 135 |
| expr_271 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0xa3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x651658 | 136 |
| expr_273 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0xa3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x651658 | 137 |
| expr_275 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (const, 0xa3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x651658 | 138 |
| expr_277 | ExprNode | (unique, 0x10000106, 8) (ram, 0xd45b38, 8) | — | — |
| stmt_278 | StmtNode | call | 0x651660 | 139 |
| expr_279 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x651660 | 140 |
| expr_281 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0xa6, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x651660 | 141 |
| expr_283 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0xa6, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x651660 | 142 |
| expr_285 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0xa6, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x651660 | 143 |
| expr_287 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0xa6, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x651660 | 144 |
| expr_289 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0xa6, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x651660 | 145 |
| expr_291 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0xa6, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x651660 | 146 |
| expr_293 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0xa6, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x651660 | 147 |
| expr_295 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0xa6, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x651660 | 148 |
| expr_297 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0xa6, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x651660 | 149 |
| expr_299 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0xa6, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x651660 | 150 |
| expr_301 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (const, 0xa6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x651664 | 151 |
| expr_303 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x651664 | 152 |
| expr_305 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x651664 | 153 |
| expr_307 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x651664 | 154 |
| expr_309 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (ram, 0xd45b30, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x651664 | 155 |
| expr_311 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x651664 | 156 |
| expr_313 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (ram, 0xd45b40, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x651664 | 157 |
| expr_315 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (ram, 0xd45b44, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x651664 | 158 |
| expr_317 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (ram, 0xd45b48, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x651664 | 159 |
| expr_319 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (ram, 0xd45b50, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x651664 | 160 |
| expr_321 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (ram, 0xd45b58, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x651664 | 161 |
| expr_323 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (ram, 0xd45b60, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x651670 | 162 |
| expr_325 | ExprNode | (unique, 0x31600, 1) (ram, 0xd45b38, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x651670 | 163 |
| expr_327 | ExprNode | None (ram, 0x65167c, 1), (unique, 0x31600, 1) | — | — |
| stmt_328 | StmtNode | call | 0x651674 | 164 |
| expr_329 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xd45b38, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x651674 | 165 |
| expr_331 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0xaf, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x651674 | 166 |
| expr_333 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0xaf, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x651674 | 167 |
| expr_335 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0xaf, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x651674 | 168 |
| expr_337 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0xaf, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x651674 | 169 |
| expr_339 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0xaf, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x651674 | 170 |
| expr_341 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0xaf, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x651674 | 171 |
| expr_343 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0xaf, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x651674 | 172 |
| expr_345 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0xaf, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x651674 | 173 |
| expr_347 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0xaf, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x651674 | 174 |
| expr_349 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0xaf, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x651674 | 175 |
| expr_351 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (const, 0xaf, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x651678 | 176 |
| expr_353 | ExprNode | (ram, 0xd45b38, 8) (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x65167c | 177 |
| expr_355 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x65167c | 178 |
| expr_357 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x65167c | 179 |
| expr_359 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x65167c | 180 |
| expr_361 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (ram, 0xd45b30, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x65167c | 181 |
| expr_363 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x65167c | 182 |
| expr_365 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (ram, 0xd45b40, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x65167c | 183 |
| expr_367 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (ram, 0xd45b44, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x65167c | 184 |
| expr_369 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (ram, 0xd45b48, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x65167c | 185 |
| expr_371 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (ram, 0xd45b50, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x65167c | 186 |
| expr_373 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (ram, 0xd45b58, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x65167c | 187 |
| expr_375 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (ram, 0xd45b60, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x651688 | 188 |
| expr_377 | ExprNode | (unique, 0x31600, 1) (ram, 0xd45b28, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x651688 | 189 |
| expr_379 | ExprNode | None (ram, 0x651694, 1), (unique, 0x31600, 1) | — | — |
| stmt_380 | StmtNode | call | 0x65168c | 190 |
| expr_381 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xd45b28, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x65168c | 191 |
| expr_383 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0xbb, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x65168c | 192 |
| expr_385 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0xbb, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x65168c | 193 |
| expr_387 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0xbb, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x65168c | 194 |
| expr_389 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0xbb, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x65168c | 195 |
| expr_391 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0xbb, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x65168c | 196 |
| expr_393 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0xbb, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x65168c | 197 |
| expr_395 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0xbb, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x65168c | 198 |
| expr_397 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0xbb, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x65168c | 199 |
| expr_399 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0xbb, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x65168c | 200 |
| expr_401 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0xbb, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x65168c | 201 |
| expr_403 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (const, 0xbb, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x651690 | 202 |
| expr_405 | ExprNode | (ram, 0xd45b28, 8) (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x651694 | 203 |
| expr_407 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x651694 | 204 |
| expr_409 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x651694 | 205 |
| expr_411 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x651694 | 206 |
| expr_413 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (ram, 0xd45b30, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x651694 | 207 |
| expr_415 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x651694 | 208 |
| expr_417 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (ram, 0xd45b40, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x651694 | 209 |
| expr_419 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (ram, 0xd45b44, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x651694 | 210 |
| expr_421 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (ram, 0xd45b48, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x651694 | 211 |
| expr_423 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (ram, 0xd45b50, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x651694 | 212 |
| expr_425 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (ram, 0xd45b58, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x651694 | 213 |
| expr_427 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (ram, 0xd45b60, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6516a0 | 214 |
| expr_429 | ExprNode | (unique, 0x31600, 1) (ram, 0xd45b48, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x6516a0 | 215 |
| expr_431 | ExprNode | None (ram, 0x6516a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_432 | StmtNode | call | 0x6516a4 | 216 |
| expr_433 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xd45b48, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6516a4 | 217 |
| expr_435 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0xc7, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6516a4 | 218 |
| expr_437 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0xc7, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6516a4 | 219 |
| expr_439 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0xc7, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6516a4 | 220 |
| expr_441 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0xc7, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6516a4 | 221 |
| expr_443 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0xc7, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6516a4 | 222 |
| expr_445 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0xc7, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6516a4 | 223 |
| expr_447 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0xc7, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6516a4 | 224 |
| expr_449 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0xc7, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6516a4 | 225 |
| expr_451 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0xc7, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6516a4 | 226 |
| expr_453 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0xc7, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6516a4 | 227 |
| expr_455 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (const, 0xc7, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6516a8 | 228 |
| expr_457 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6516a8 | 229 |
| expr_459 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6516a8 | 230 |
| expr_461 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6516a8 | 231 |
| expr_463 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (ram, 0xd45b30, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6516a8 | 232 |
| expr_465 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6516a8 | 233 |
| expr_467 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (ram, 0xd45b40, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6516a8 | 234 |
| expr_469 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (ram, 0xd45b44, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6516a8 | 235 |
| expr_471 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (ram, 0xd45b50, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x6516a8 | 236 |
| expr_473 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (ram, 0xd45b58, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x6516a8 | 237 |
| expr_475 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (ram, 0xd45b60, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x6516b0 | 238 |
| expr_477 | ExprNode | (ram, 0xd45b48, 8) (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x6516b8 | 239 |
| expr_479 | ExprNode | (unique, 0x31600, 1) (ram, 0xd45b50, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | branch | 0x6516b8 | 240 |
| expr_481 | ExprNode | None (ram, 0x6516c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_482 | StmtNode | call | 0x6516bc | 241 |
| expr_483 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xd45b50, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x6516bc | 242 |
| expr_485 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0xd3, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x651550 | (register, 0x108, 1) = int_equal((ram, 0xd45b20, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0xd45b20, 4), (const, 0x1, 4) | inferred |
| 1 | 0x651554 | if ((register, 0x108, 1)) goto (ram, 0x651664, 1) |  | (ram, 0x651664, 1), (register, 0x108, 1) | inferred |
| 2 | 0x651564 | (register, 0x4000, 8) = (ram, 0x328fa0, 8)((ram, 0x98b7b0, 8)) | (register, 0x4000, 8) | (ram, 0x328fa0, 8), (ram, 0x98b7b0, 8) | inferred |
| 3 | 0x651564 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x2e, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x2e, 4) | inferred |
| 4 | 0x651564 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x2e, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x2e, 4) | inferred |
| 5 | 0x651564 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x2e, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x2e, 4) | inferred |
| 6 | 0x651564 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x2e, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x2e, 4) | inferred |
| 7 | 0x651564 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x2e, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x2e, 4) | inferred |
| 8 | 0x651564 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x2e, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x2e, 4) | inferred |
| 9 | 0x651564 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x2e, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x2e, 4) | inferred |
| 10 | 0x651564 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x2e, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x2e, 4) | inferred |
| 11 | 0x651564 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x2e, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x2e, 4) | inferred |
| 12 | 0x651564 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x2e, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x2e, 4) | inferred |
| 13 | 0x651564 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x2e, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x2e, 4) | inferred |
| 14 | 0x65157c | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x100000c6, 8), (const, 0x4, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000c6, 8),... | inferred |
| 15 | 0x65157c | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x36, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x36, 4) | inferred |
| 16 | 0x65157c | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x36, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x36, 4) | inferred |
| 17 | 0x65157c | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x36, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x36, 4) | inferred |
| 18 | 0x65157c | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x36, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x36, 4) | inferred |
| 19 | 0x65157c | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x36, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x36, 4) | inferred |
| 20 | 0x65157c | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x36, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x36, 4) | inferred |
| 21 | 0x65157c | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x36, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x36, 4) | inferred |
| 22 | 0x65157c | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x36, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x36, 4) | inferred |
| 23 | 0x65157c | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x36, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x36, 4) | inferred |
| 24 | 0x65157c | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x36, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x36, 4) | inferred |
| 25 | 0x65157c | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x36, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x36, 4) | inferred |
| 26 | 0x65157c | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xd45b30, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xd45b30, 8) | inferred |
| 27 | 0x65157c | (unique, 0x100000c6, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0x100000c6, 8) | (unique, 0x100000a6, 8) | inferred |
| 28 | 0x651598 | (unique, 0x4fd00, 4) = int_mult((ram, 0xd45b30, 4), (const, 0x30, 4)) | (unique, 0x4fd00, 4) | (ram, 0xd45b30, 4), (const, 0x30, 4) | inferred |
| 29 | 0x65159c | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x100000ce, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000ce, 8),... | inferred |
| 30 | 0x65159c | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x4b, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x4b, 4) | inferred |
| 31 | 0x65159c | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x4b, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x4b, 4) | inferred |
| 32 | 0x65159c | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x4b, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x4b, 4) | inferred |
| 33 | 0x65159c | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x4b, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x4b, 4) | inferred |
| 34 | 0x65159c | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x4b, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x4b, 4) | inferred |
| 35 | 0x65159c | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x4b, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x4b, 4) | inferred |
| 36 | 0x65159c | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x4b, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x4b, 4) | inferred |
| 37 | 0x65159c | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x4b, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x4b, 4) | inferred |
| 38 | 0x65159c | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x4b, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x4b, 4) | inferred |
| 39 | 0x65159c | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x4b, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x4b, 4) | inferred |
| 40 | 0x65159c | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x4b, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x4b, 4) | inferred |
| 41 | 0x65159c | (unique, 0x100000ce, 8) = cast((ram, 0xd45b28, 8)) | (unique, 0x100000ce, 8) | (ram, 0xd45b28, 8) | inferred |
| 42 | 0x6515b4 | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x100000d6, 8), (const, 0x4, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000d6, 8),... | inferred |
| 43 | 0x6515b4 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x53, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x53, 4) | inferred |
| 44 | 0x6515b4 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x53, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x53, 4) | inferred |
| 45 | 0x6515b4 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x53, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x53, 4) | inferred |
| 46 | 0x6515b4 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x53, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x53, 4) | inferred |
| 47 | 0x6515b4 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x53, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x53, 4) | inferred |
| 48 | 0x6515b4 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x53, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x53, 4) | inferred |
| 49 | 0x6515b4 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x53, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x53, 4) | inferred |
| 50 | 0x6515b4 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x53, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x53, 4) | inferred |
| 51 | 0x6515b4 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x53, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x53, 4) | inferred |
| 52 | 0x6515b4 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x53, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x53, 4) | inferred |
| 53 | 0x6515b4 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x53, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x53, 4) | inferred |
| 54 | 0x6515b4 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0xd45b44, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0xd45b44, 8) | inferred |
| 55 | 0x6515b4 | (unique, 0x100000d6, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000b6, 8) | inferred |
| 56 | 0x6515c8 | (unique, 0x4fd00, 4) = int_left((ram, 0xd45b44, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (ram, 0xd45b44, 4), (const, 0x2, 4) | inferred |
| 57 | 0x6515d0 | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x100000de, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000de, 8),... | inferred |
| 58 | 0x6515d0 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x60, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x60, 4) | inferred |
| 59 | 0x6515d0 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x60, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x60, 4) | inferred |
| 60 | 0x6515d0 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x60, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x60, 4) | inferred |
| 61 | 0x6515d0 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x60, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x60, 4) | inferred |
| 62 | 0x6515d0 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x60, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x60, 4) | inferred |
| 63 | 0x6515d0 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x60, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x60, 4) | inferred |
| 64 | 0x6515d0 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x60, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x60, 4) | inferred |
| 65 | 0x6515d0 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x60, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x60, 4) | inferred |
| 66 | 0x6515d0 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x60, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x60, 4) | inferred |
| 67 | 0x6515d0 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x60, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x60, 4) | inferred |
| 68 | 0x6515d0 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x60, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x60, 4) | inferred |
| 69 | 0x6515d0 | (unique, 0x100000de, 8) = cast((ram, 0xd45b48, 8)) | (unique, 0x100000de, 8) | (ram, 0xd45b48, 8) | inferred |
| 70 | 0x6515e8 | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x100000e6, 8), (const, 0x3400, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000e6, 8),... | inferred |
| 71 | 0x6515e8 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x69, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x69, 4) | inferred |
| 72 | 0x6515e8 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x69, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x69, 4) | inferred |
| 73 | 0x6515e8 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x69, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x69, 4) | inferred |
| 74 | 0x6515e8 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x69, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x69, 4) | inferred |
| 75 | 0x6515e8 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x69, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x69, 4) | inferred |
| 76 | 0x6515e8 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x69, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x69, 4) | inferred |
| 77 | 0x6515e8 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x69, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x69, 4) | inferred |
| 78 | 0x6515e8 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x69, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x69, 4) | inferred |
| 79 | 0x6515e8 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x69, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x69, 4) | inferred |
| 80 | 0x6515e8 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x69, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x69, 4) | inferred |
| 81 | 0x6515e8 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x69, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x69, 4) | inferred |
| 82 | 0x6515e8 | (unique, 0x100000e6, 8) = cast((ram, 0xd45b50, 8)) | (unique, 0x100000e6, 8) | (ram, 0xd45b50, 8) | inferred |
| 83 | 0x651600 | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x100000ee, 8), (const, 0x4, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000ee, 8),... | inferred |
| 84 | 0x651600 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x71, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x71, 4) | inferred |
| 85 | 0x651600 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x71, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x71, 4) | inferred |
| 86 | 0x651600 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x71, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x71, 4) | inferred |
| 87 | 0x651600 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x71, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x71, 4) | inferred |
| 88 | 0x651600 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x71, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x71, 4) | inferred |
| 89 | 0x651600 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x71, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x71, 4) | inferred |
| 90 | 0x651600 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x71, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x71, 4) | inferred |
| 91 | 0x651600 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x71, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x71, 4) | inferred |
| 92 | 0x651600 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x71, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x71, 4) | inferred |
| 93 | 0x651600 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x71, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x71, 4) | inferred |
| 94 | 0x651600 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x71, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x71, 4) | inferred |
| 95 | 0x651600 | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0xd45b60, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0xd45b60, 8) | inferred |
| 96 | 0x651600 | (unique, 0x100000ee, 8) = cast((unique, 0x100000be, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000be, 8) | inferred |
| 97 | 0x65161c | (unique, 0x4fd00, 4) = int_mult((ram, 0xd45b60, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (ram, 0xd45b60, 4), (const, 0x18, 4) | inferred |
| 98 | 0x651620 | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x100000f6, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000f6, 8),... | inferred |
| 99 | 0x651620 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x86, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x86, 4) | inferred |
| 100 | 0x651620 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x86, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x86, 4) | inferred |
| 101 | 0x651620 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x86, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x86, 4) | inferred |
| 102 | 0x651620 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x86, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x86, 4) | inferred |
| 103 | 0x651620 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x86, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x86, 4) | inferred |
| 104 | 0x651620 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x86, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x86, 4) | inferred |
| 105 | 0x651620 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x86, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x86, 4) | inferred |
| 106 | 0x651620 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x86, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x86, 4) | inferred |
| 107 | 0x651620 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x86, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x86, 4) | inferred |
| 108 | 0x651620 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x86, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x86, 4) | inferred |
| 109 | 0x651620 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x86, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x86, 4) | inferred |
| 110 | 0x651620 | (unique, 0x100000f6, 8) = cast((ram, 0xd45b58, 8)) | (unique, 0x100000f6, 8) | (ram, 0xd45b58, 8) | inferred |
| 111 | 0x651638 | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x100000fe, 8), (const, 0x4, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000fe, 8),... | inferred |
| 112 | 0x651638 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x8e, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x8e, 4) | inferred |
| 113 | 0x651638 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x8e, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x8e, 4) | inferred |
| 114 | 0x651638 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x8e, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x8e, 4) | inferred |
| 115 | 0x651638 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x8e, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x8e, 4) | inferred |
| 116 | 0x651638 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x8e, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x8e, 4) | inferred |
| 117 | 0x651638 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x8e, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x8e, 4) | inferred |
| 118 | 0x651638 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x8e, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x8e, 4) | inferred |
| 119 | 0x651638 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x8e, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x8e, 4) | inferred |
| 120 | 0x651638 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x8e, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x8e, 4) | inferred |
| 121 | 0x651638 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x8e, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x8e, 4) | inferred |
| 122 | 0x651638 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x8e, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x8e, 4) | inferred |
| 123 | 0x651638 | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xd45b40, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xd45b40, 8) | inferred |
| 124 | 0x651638 | (unique, 0x100000fe, 8) = cast((unique, 0x100000ae, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000ae, 8) | inferred |
| 125 | 0x651654 | (unique, 0x4fd00, 4) = int_mult((ram, 0xd45b40, 4), (const, 0x14, 4)) | (unique, 0x4fd00, 4) | (ram, 0xd45b40, 4), (const, 0x14, 4) | inferred |
| 126 | 0x651658 | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x10000106, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x10000106, 8),... | inferred |
| 127 | 0x651658 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0xa3, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0xa3, 4) | inferred |
| 128 | 0x651658 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0xa3, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0xa3, 4) | inferred |
| 129 | 0x651658 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0xa3, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0xa3, 4) | inferred |
| 130 | 0x651658 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0xa3, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0xa3, 4) | inferred |
| 131 | 0x651658 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0xa3, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0xa3, 4) | inferred |
| 132 | 0x651658 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0xa3, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0xa3, 4) | inferred |
| 133 | 0x651658 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0xa3, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0xa3, 4) | inferred |
| 134 | 0x651658 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0xa3, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0xa3, 4) | inferred |
| 135 | 0x651658 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0xa3, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0xa3, 4) | inferred |
| 136 | 0x651658 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0xa3, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0xa3, 4) | inferred |
| 137 | 0x651658 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0xa3, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0xa3, 4) | inferred |
| 138 | 0x651658 | (unique, 0x10000106, 8) = cast((ram, 0xd45b38, 8)) | (unique, 0x10000106, 8) | (ram, 0xd45b38, 8) | inferred |
| 139 | 0x651660 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 140 | 0x651660 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0xa6, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0xa6, 4) | inferred |
| 141 | 0x651660 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0xa6, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0xa6, 4) | inferred |
| 142 | 0x651660 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0xa6, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0xa6, 4) | inferred |
| 143 | 0x651660 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0xa6, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0xa6, 4) | inferred |
| 144 | 0x651660 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0xa6, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0xa6, 4) | inferred |
| 145 | 0x651660 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0xa6, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0xa6, 4) | inferred |
| 146 | 0x651660 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0xa6, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0xa6, 4) | inferred |
| 147 | 0x651660 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0xa6, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0xa6, 4) | inferred |
| 148 | 0x651660 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0xa6, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0xa6, 4) | inferred |
| 149 | 0x651660 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0xa6, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0xa6, 4) | inferred |
| 150 | 0x651660 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0xa6, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0xa6, 4) | inferred |
| 151 | 0x651664 | (ram, 0x98b7b0, 8) = phi((ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8) | inferred |
| 152 | 0x651664 | (ram, 0xd45b20, 4) = phi((ram, 0xd45b20, 4), (ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | inferred |
| 153 | 0x651664 | (ram, 0xd45b28, 8) = phi((ram, 0xd45b28, 8), (ram, 0xd45b28, 8)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | inferred |
| 154 | 0x651664 | (ram, 0xd45b30, 4) = phi((ram, 0xd45b30, 4), (ram, 0xd45b30, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (ram, 0xd45b30, 4) | inferred |
| 155 | 0x651664 | (ram, 0xd45b38, 8) = phi((ram, 0xd45b38, 8), (ram, 0xd45b38, 8)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | inferred |
| 156 | 0x651664 | (ram, 0xd45b40, 4) = phi((ram, 0xd45b40, 4), (ram, 0xd45b40, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (ram, 0xd45b40, 4) | inferred |
| 157 | 0x651664 | (ram, 0xd45b44, 4) = phi((ram, 0xd45b44, 4), (ram, 0xd45b44, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (ram, 0xd45b44, 4) | inferred |
| 158 | 0x651664 | (ram, 0xd45b48, 8) = phi((ram, 0xd45b48, 8), (ram, 0xd45b48, 8)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (ram, 0xd45b48, 8) | inferred |
| 159 | 0x651664 | (ram, 0xd45b50, 8) = phi((ram, 0xd45b50, 8), (ram, 0xd45b50, 8)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (ram, 0xd45b50, 8) | inferred |
| 160 | 0x651664 | (ram, 0xd45b58, 8) = phi((ram, 0xd45b58, 8), (ram, 0xd45b58, 8)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (ram, 0xd45b58, 8) | inferred |
| 161 | 0x651664 | (ram, 0xd45b60, 4) = phi((ram, 0xd45b60, 4), (ram, 0xd45b60, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (ram, 0xd45b60, 4) | inferred |
| 162 | 0x651670 | (unique, 0x31600, 1) = int_notequal((ram, 0xd45b38, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd45b38, 8), (const, 0x0, 8) | inferred |
| 163 | 0x651670 | if ((unique, 0x31600, 1)) goto (ram, 0x65167c, 1) |  | (ram, 0x65167c, 1), (unique, 0x31600, 1) | inferred |
| 164 | 0x651674 | (ram, 0x31de60, 8)((ram, 0xd45b38, 8)) |  | (ram, 0x31de60, 8), (ram, 0xd45b38, 8) | inferred |
| 165 | 0x651674 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0xaf, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0xaf, 4) | inferred |
| 166 | 0x651674 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0xaf, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0xaf, 4) | inferred |
| 167 | 0x651674 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0xaf, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0xaf, 4) | inferred |
| 168 | 0x651674 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0xaf, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0xaf, 4) | inferred |
| 169 | 0x651674 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0xaf, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0xaf, 4) | inferred |
| 170 | 0x651674 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0xaf, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0xaf, 4) | inferred |
| 171 | 0x651674 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0xaf, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0xaf, 4) | inferred |
| 172 | 0x651674 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0xaf, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0xaf, 4) | inferred |
| 173 | 0x651674 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0xaf, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0xaf, 4) | inferred |
| 174 | 0x651674 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0xaf, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0xaf, 4) | inferred |
| 175 | 0x651674 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0xaf, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0xaf, 4) | inferred |
| 176 | 0x651678 | (ram, 0xd45b38, 8) = copy((const, 0x0, 8)) | (ram, 0xd45b38, 8) | (const, 0x0, 8) | inferred |
| 177 | 0x65167c | (ram, 0x98b7b0, 8) = phi((ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8) | inferred |
| 178 | 0x65167c | (ram, 0xd45b20, 4) = phi((ram, 0xd45b20, 4), (ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | inferred |
| 179 | 0x65167c | (ram, 0xd45b28, 8) = phi((ram, 0xd45b28, 8), (ram, 0xd45b28, 8)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | inferred |
| 180 | 0x65167c | (ram, 0xd45b30, 4) = phi((ram, 0xd45b30, 4), (ram, 0xd45b30, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (ram, 0xd45b30, 4) | inferred |
| 181 | 0x65167c | (ram, 0xd45b38, 8) = phi((ram, 0xd45b38, 8), (ram, 0xd45b38, 8)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | inferred |
| 182 | 0x65167c | (ram, 0xd45b40, 4) = phi((ram, 0xd45b40, 4), (ram, 0xd45b40, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (ram, 0xd45b40, 4) | inferred |
| 183 | 0x65167c | (ram, 0xd45b44, 4) = phi((ram, 0xd45b44, 4), (ram, 0xd45b44, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (ram, 0xd45b44, 4) | inferred |
| 184 | 0x65167c | (ram, 0xd45b48, 8) = phi((ram, 0xd45b48, 8), (ram, 0xd45b48, 8)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (ram, 0xd45b48, 8) | inferred |
| 185 | 0x65167c | (ram, 0xd45b50, 8) = phi((ram, 0xd45b50, 8), (ram, 0xd45b50, 8)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (ram, 0xd45b50, 8) | inferred |
| 186 | 0x65167c | (ram, 0xd45b58, 8) = phi((ram, 0xd45b58, 8), (ram, 0xd45b58, 8)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (ram, 0xd45b58, 8) | inferred |
| 187 | 0x65167c | (ram, 0xd45b60, 4) = phi((ram, 0xd45b60, 4), (ram, 0xd45b60, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (ram, 0xd45b60, 4) | inferred |
| 188 | 0x651688 | (unique, 0x31600, 1) = int_notequal((ram, 0xd45b28, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd45b28, 8), (const, 0x0, 8) | inferred |
| 189 | 0x651688 | if ((unique, 0x31600, 1)) goto (ram, 0x651694, 1) |  | (ram, 0x651694, 1), (unique, 0x31600, 1) | inferred |
| 190 | 0x65168c | (ram, 0x31de60, 8)((ram, 0xd45b28, 8)) |  | (ram, 0x31de60, 8), (ram, 0xd45b28, 8) | inferred |
| 191 | 0x65168c | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0xbb, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0xbb, 4) | inferred |
| 192 | 0x65168c | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0xbb, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0xbb, 4) | inferred |
| 193 | 0x65168c | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0xbb, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0xbb, 4) | inferred |
| 194 | 0x65168c | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0xbb, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0xbb, 4) | inferred |
| 195 | 0x65168c | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0xbb, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0xbb, 4) | inferred |
| 196 | 0x65168c | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0xbb, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0xbb, 4) | inferred |
| 197 | 0x65168c | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0xbb, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0xbb, 4) | inferred |
| 198 | 0x65168c | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0xbb, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0xbb, 4) | inferred |
| 199 | 0x65168c | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0xbb, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0xbb, 4) | inferred |
| 200 | 0x65168c | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0xbb, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0xbb, 4) | inferred |
| 201 | 0x65168c | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0xbb, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0xbb, 4) | inferred |
| 202 | 0x651690 | (ram, 0xd45b28, 8) = copy((const, 0x0, 8)) | (ram, 0xd45b28, 8) | (const, 0x0, 8) | inferred |
| 203 | 0x651694 | (ram, 0x98b7b0, 8) = phi((ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8) | inferred |
| 204 | 0x651694 | (ram, 0xd45b20, 4) = phi((ram, 0xd45b20, 4), (ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | inferred |
| 205 | 0x651694 | (ram, 0xd45b28, 8) = phi((ram, 0xd45b28, 8), (ram, 0xd45b28, 8)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | inferred |
| 206 | 0x651694 | (ram, 0xd45b30, 4) = phi((ram, 0xd45b30, 4), (ram, 0xd45b30, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (ram, 0xd45b30, 4) | inferred |
| 207 | 0x651694 | (ram, 0xd45b38, 8) = phi((ram, 0xd45b38, 8), (ram, 0xd45b38, 8)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | inferred |
| 208 | 0x651694 | (ram, 0xd45b40, 4) = phi((ram, 0xd45b40, 4), (ram, 0xd45b40, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (ram, 0xd45b40, 4) | inferred |
| 209 | 0x651694 | (ram, 0xd45b44, 4) = phi((ram, 0xd45b44, 4), (ram, 0xd45b44, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (ram, 0xd45b44, 4) | inferred |
| 210 | 0x651694 | (ram, 0xd45b48, 8) = phi((ram, 0xd45b48, 8), (ram, 0xd45b48, 8)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (ram, 0xd45b48, 8) | inferred |
| 211 | 0x651694 | (ram, 0xd45b50, 8) = phi((ram, 0xd45b50, 8), (ram, 0xd45b50, 8)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (ram, 0xd45b50, 8) | inferred |
| 212 | 0x651694 | (ram, 0xd45b58, 8) = phi((ram, 0xd45b58, 8), (ram, 0xd45b58, 8)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (ram, 0xd45b58, 8) | inferred |
| 213 | 0x651694 | (ram, 0xd45b60, 4) = phi((ram, 0xd45b60, 4), (ram, 0xd45b60, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (ram, 0xd45b60, 4) | inferred |
| 214 | 0x6516a0 | (unique, 0x31600, 1) = int_notequal((ram, 0xd45b48, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd45b48, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6516a0 | if ((unique, 0x31600, 1)) goto (ram, 0x6516a8, 1) |  | (ram, 0x6516a8, 1), (unique, 0x31600, 1) | inferred |
| 216 | 0x6516a4 | (ram, 0x31de60, 8)((ram, 0xd45b48, 8)) |  | (ram, 0x31de60, 8), (ram, 0xd45b48, 8) | inferred |
| 217 | 0x6516a4 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0xc7, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0xc7, 4) | inferred |
| 218 | 0x6516a4 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0xc7, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0xc7, 4) | inferred |
| 219 | 0x6516a4 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0xc7, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0xc7, 4) | inferred |
| 220 | 0x6516a4 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0xc7, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0xc7, 4) | inferred |
| 221 | 0x6516a4 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0xc7, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0xc7, 4) | inferred |
| 222 | 0x6516a4 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0xc7, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0xc7, 4) | inferred |
| 223 | 0x6516a4 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0xc7, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0xc7, 4) | inferred |
| 224 | 0x6516a4 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0xc7, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0xc7, 4) | inferred |
| 225 | 0x6516a4 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0xc7, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0xc7, 4) | inferred |
| 226 | 0x6516a4 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0xc7, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0xc7, 4) | inferred |
| 227 | 0x6516a4 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0xc7, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0xc7, 4) | inferred |
| 228 | 0x6516a8 | (ram, 0x98b7b0, 8) = phi((ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8) | inferred |
| 229 | 0x6516a8 | (ram, 0xd45b20, 4) = phi((ram, 0xd45b20, 4), (ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | inferred |
| 230 | 0x6516a8 | (ram, 0xd45b28, 8) = phi((ram, 0xd45b28, 8), (ram, 0xd45b28, 8)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | inferred |
| 231 | 0x6516a8 | (ram, 0xd45b30, 4) = phi((ram, 0xd45b30, 4), (ram, 0xd45b30, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (ram, 0xd45b30, 4) | inferred |
| 232 | 0x6516a8 | (ram, 0xd45b38, 8) = phi((ram, 0xd45b38, 8), (ram, 0xd45b38, 8)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | inferred |
| 233 | 0x6516a8 | (ram, 0xd45b40, 4) = phi((ram, 0xd45b40, 4), (ram, 0xd45b40, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (ram, 0xd45b40, 4) | inferred |
| 234 | 0x6516a8 | (ram, 0xd45b44, 4) = phi((ram, 0xd45b44, 4), (ram, 0xd45b44, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (ram, 0xd45b44, 4) | inferred |
| 235 | 0x6516a8 | (ram, 0xd45b50, 8) = phi((ram, 0xd45b50, 8), (ram, 0xd45b50, 8)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (ram, 0xd45b50, 8) | inferred |
| 236 | 0x6516a8 | (ram, 0xd45b58, 8) = phi((ram, 0xd45b58, 8), (ram, 0xd45b58, 8)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (ram, 0xd45b58, 8) | inferred |
| 237 | 0x6516a8 | (ram, 0xd45b60, 4) = phi((ram, 0xd45b60, 4), (ram, 0xd45b60, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (ram, 0xd45b60, 4) | inferred |
| 238 | 0x6516b0 | (ram, 0xd45b48, 8) = copy((const, 0x0, 8)) | (ram, 0xd45b48, 8) | (const, 0x0, 8) | inferred |
| 239 | 0x6516b8 | (unique, 0x31600, 1) = int_notequal((ram, 0xd45b50, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd45b50, 8), (const, 0x0, 8) | inferred |
| 240 | 0x6516b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6516c0, 1) |  | (ram, 0x6516c0, 1), (unique, 0x31600, 1) | inferred |
| 241 | 0x6516bc | (ram, 0x31de60, 8)((ram, 0xd45b50, 8)) |  | (ram, 0x31de60, 8), (ram, 0xd45b50, 8) | inferred |
| 242 | 0x6516bc | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0xd3, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0xd3, 4) | inferred |
| 243 | 0x6516bc | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0xd3, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0xd3, 4) | inferred |
| 244 | 0x6516bc | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0xd3, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0xd3, 4) | inferred |
| 245 | 0x6516bc | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0xd3, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0xd3, 4) | inferred |
| 246 | 0x6516bc | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0xd3, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0xd3, 4) | inferred |
| 247 | 0x6516bc | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0xd3, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0xd3, 4) | inferred |
| 248 | 0x6516bc | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0xd3, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0xd3, 4) | inferred |
| 249 | 0x6516bc | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0xd3, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0xd3, 4) | inferred |
| 250 | 0x6516bc | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0xd3, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0xd3, 4) | inferred |
| 251 | 0x6516bc | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0xd3, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0xd3, 4) | inferred |
| 252 | 0x6516bc | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0xd3, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0xd3, 4) | inferred |
| 253 | 0x6516c0 | (ram, 0x98b7b0, 8) = phi((ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8) | inferred |
| 254 | 0x6516c0 | (ram, 0xd45b20, 4) = phi((ram, 0xd45b20, 4), (ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | inferred |
| 255 | 0x6516c0 | (ram, 0xd45b28, 8) = phi((ram, 0xd45b28, 8), (ram, 0xd45b28, 8)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | inferred |
| 256 | 0x6516c0 | (ram, 0xd45b30, 4) = phi((ram, 0xd45b30, 4), (ram, 0xd45b30, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (ram, 0xd45b30, 4) | inferred |
| 257 | 0x6516c0 | (ram, 0xd45b38, 8) = phi((ram, 0xd45b38, 8), (ram, 0xd45b38, 8)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | inferred |
| 258 | 0x6516c0 | (ram, 0xd45b40, 4) = phi((ram, 0xd45b40, 4), (ram, 0xd45b40, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (ram, 0xd45b40, 4) | inferred |
| 259 | 0x6516c0 | (ram, 0xd45b44, 4) = phi((ram, 0xd45b44, 4), (ram, 0xd45b44, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (ram, 0xd45b44, 4) | inferred |
| 260 | 0x6516c0 | (ram, 0xd45b48, 8) = phi((ram, 0xd45b48, 8), (ram, 0xd45b48, 8)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (ram, 0xd45b48, 8) | inferred |
| 261 | 0x6516c0 | (ram, 0xd45b58, 8) = phi((ram, 0xd45b58, 8), (ram, 0xd45b58, 8)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (ram, 0xd45b58, 8) | inferred |
| 262 | 0x6516c0 | (ram, 0xd45b60, 4) = phi((ram, 0xd45b60, 4), (ram, 0xd45b60, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (ram, 0xd45b60, 4) | inferred |
| 263 | 0x6516c8 | (ram, 0xd45b50, 8) = copy((const, 0x0, 8)) | (ram, 0xd45b50, 8) | (const, 0x0, 8) | inferred |
| 264 | 0x6516d0 | (unique, 0x31600, 1) = int_notequal((ram, 0xd45b58, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd45b58, 8), (const, 0x0, 8) | inferred |
| 265 | 0x6516d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6516d8, 1) |  | (ram, 0x6516d8, 1), (unique, 0x31600, 1) | inferred |
| 266 | 0x6516d4 | (ram, 0x31de60, 8)((ram, 0xd45b58, 8)) |  | (ram, 0x31de60, 8), (ram, 0xd45b58, 8) | inferred |
| 267 | 0x6516d4 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0xdf, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0xdf, 4) | inferred |
| 268 | 0x6516d4 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0xdf, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0xdf, 4) | inferred |
| 269 | 0x6516d4 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0xdf, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0xdf, 4) | inferred |
| 270 | 0x6516d4 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0xdf, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0xdf, 4) | inferred |
| 271 | 0x6516d4 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0xdf, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0xdf, 4) | inferred |
| 272 | 0x6516d4 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0xdf, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0xdf, 4) | inferred |
| 273 | 0x6516d4 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0xdf, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0xdf, 4) | inferred |
| 274 | 0x6516d4 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0xdf, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0xdf, 4) | inferred |
| 275 | 0x6516d4 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0xdf, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0xdf, 4) | inferred |
| 276 | 0x6516d4 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0xdf, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0xdf, 4) | inferred |
| 277 | 0x6516d4 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0xdf, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0xdf, 4) | inferred |
| 278 | 0x6516d8 | (ram, 0xd45b58, 8) = copy((const, 0x0, 8)) | (ram, 0xd45b58, 8) | (const, 0x0, 8) | inferred |
| 279 | 0x6516d8 | (ram, 0x98b7b0, 8) = phi((ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8) | inferred |
| 280 | 0x6516d8 | (ram, 0xd45b28, 8) = phi((ram, 0xd45b28, 8), (ram, 0xd45b28, 8)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | inferred |
| 281 | 0x6516d8 | (ram, 0xd45b30, 4) = phi((ram, 0xd45b30, 4), (ram, 0xd45b30, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (ram, 0xd45b30, 4) | inferred |
| 282 | 0x6516d8 | (ram, 0xd45b38, 8) = phi((ram, 0xd45b38, 8), (ram, 0xd45b38, 8)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | inferred |
| 283 | 0x6516d8 | (ram, 0xd45b40, 4) = phi((ram, 0xd45b40, 4), (ram, 0xd45b40, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (ram, 0xd45b40, 4) | inferred |
| 284 | 0x6516d8 | (ram, 0xd45b44, 4) = phi((ram, 0xd45b44, 4), (ram, 0xd45b44, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (ram, 0xd45b44, 4) | inferred |
| 285 | 0x6516d8 | (ram, 0xd45b48, 8) = phi((ram, 0xd45b48, 8), (ram, 0xd45b48, 8)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (ram, 0xd45b48, 8) | inferred |
| 286 | 0x6516d8 | (ram, 0xd45b50, 8) = phi((ram, 0xd45b50, 8), (ram, 0xd45b50, 8)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (ram, 0xd45b50, 8) | inferred |
| 287 | 0x6516d8 | (ram, 0xd45b60, 4) = phi((ram, 0xd45b60, 4), (ram, 0xd45b60, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (ram, 0xd45b60, 4) | inferred |
| 288 | 0x6516e4 | (ram, 0xd45b20, 4) = copy((const, 0x0, 4)) | (ram, 0xd45b20, 4) | (const, 0x0, 4) | inferred |
| 289 | 0x6516ec | return  |  | (const, 0x0, 8) | inferred |
| 290 | 0x6516ec | (ram, 0x98b7b0, 8) = copy((ram, 0x98b7b0, 8)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8) | inferred |
| 291 | 0x6516ec | (ram, 0xd45b20, 4) = copy((ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4) | inferred |
| 292 | 0x6516ec | (ram, 0xd45b28, 8) = copy((ram, 0xd45b28, 8)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8) | inferred |
| 293 | 0x6516ec | (ram, 0xd45b30, 4) = copy((ram, 0xd45b30, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4) | inferred |
| 294 | 0x6516ec | (ram, 0xd45b38, 8) = copy((ram, 0xd45b38, 8)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8) | inferred |
| 295 | 0x6516ec | (ram, 0xd45b40, 4) = copy((ram, 0xd45b40, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4) | inferred |
| 296 | 0x6516ec | (ram, 0xd45b44, 4) = copy((ram, 0xd45b44, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4) | inferred |
| 297 | 0x6516ec | (ram, 0xd45b48, 8) = copy((ram, 0xd45b48, 8)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8) | inferred |
| 298 | 0x6516ec | (ram, 0xd45b50, 8) = copy((ram, 0xd45b50, 8)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8) | inferred |
| 299 | 0x6516ec | (ram, 0xd45b58, 8) = copy((ram, 0xd45b58, 8)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8) | inferred |
| 300 | 0x6516ec | (ram, 0xd45b60, 4) = copy((ram, 0xd45b60, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x651534\n0x651554"]
    BB1["Block 1\n0x651558\n0x651660"]
    BB2["Block 2\n0x651664\n0x651670"]
    BB3["Block 3\n0x651674\n0x651678"]
    BB4["Block 4\n0x65167c\n0x651688"]
    BB5["Block 5\n0x65168c\n0x651690"]
    BB6["Block 6\n0x651694\n0x6516a0"]
    BB7["Block 7\n0x6516a4\n0x6516a4"]
    BB8["Block 8\n0x6516a8\n0x6516b8"]
    BB9["Block 9\n0x6516bc\n0x6516bc"]
    BB10["Block 10\n0x6516c0\n0x6516d0"]
    BB11["Block 11\n0x6516d4\n0x6516d4"]
    BB12["Block 12\n0x6516d8\n0x6516ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x651534 | 0x651554 | 0 | 2 |
| 1 | 0x651558 | 0x651660 | 1 | 1 |
| 2 | 0x651664 | 0x651670 | 2 | 2 |
| 3 | 0x651674 | 0x651678 | 1 | 1 |
| 4 | 0x65167c | 0x651688 | 2 | 2 |
| 5 | 0x65168c | 0x651690 | 1 | 1 |
| 6 | 0x651694 | 0x6516a0 | 2 | 2 |
| 7 | 0x6516a4 | 0x6516a4 | 1 | 1 |
| 8 | 0x6516a8 | 0x6516b8 | 2 | 2 |
| 9 | 0x6516bc | 0x6516bc | 1 | 1 |
| 10 | 0x6516c0 | 0x6516d0 | 2 | 2 |
| 11 | 0x6516d4 | 0x6516d4 | 1 | 1 |
| 12 | 0x6516d8 | 0x6516ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x651534\n0x651557"]
    BB1["Block 1\n0x651558\n0x651663"]
    BB2["Block 2\n0x651664\n0x651673"]
    BB3["Block 3\n0x651674\n0x65167b"]
    BB4["Block 4\n0x65167c\n0x65168b"]
    BB5["Block 5\n0x65168c\n0x651693"]
    BB6["Block 6\n0x651694\n0x6516a3"]
    BB7["Block 7\n0x6516a4\n0x6516a7"]
    BB8["Block 8\n0x6516a8\n0x6516bb"]
    BB9["Block 9\n0x6516bc\n0x6516bf"]
    BB10["Block 10\n0x6516c0\n0x6516d3"]
    BB11["Block 11\n0x6516d4\n0x6516d7"]
    BB12["Block 12\n0x6516d8\n0x6516ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x651534 | 0x651557 | 9 |
| 1 | 0x651558 | 0x651663 | 67 |
| 2 | 0x651664 | 0x651673 | 4 |
| 3 | 0x651674 | 0x65167b | 2 |
| 4 | 0x65167c | 0x65168b | 4 |
| 5 | 0x65168c | 0x651693 | 2 |
| 6 | 0x651694 | 0x6516a3 | 4 |
| 7 | 0x6516a4 | 0x6516a7 | 1 |
| 8 | 0x6516a8 | 0x6516bb | 5 |
| 9 | 0x6516bc | 0x6516bf | 1 |
| 10 | 0x6516c0 | 0x6516d3 | 5 |
| 11 | 0x6516d4 | 0x6516d7 | 1 |
| 12 | 0x6516d8 | 0x6516ef | 6 |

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
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328fa0, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    endCache["endCache"]
    endCache_caller["endCache"]
    endCache_caller --> endCache
    OpenFileForWriting_callee["OpenFileForWriting"]
    endCache -->|"call"| OpenFileForWriting_callee
    Write_callee["Write"]
    endCache -->|"call"| Write_callee
    Write_callee["Write"]
    endCache -->|"call"| Write_callee
    Write_callee["Write"]
    endCache -->|"call"| Write_callee
    Write_callee["Write"]
    endCache -->|"call"| Write_callee
    Write_callee["Write"]
    endCache -->|"call"| Write_callee
    Write_callee["Write"]
    endCache -->|"call"| Write_callee
    Write_callee["Write"]
    endCache -->|"call"| Write_callee
    Write_callee["Write"]
    endCache -->|"call"| Write_callee
    Write_callee["Write"]
    endCache -->|"call"| Write_callee
    CloseFile_callee["CloseFile"]
    endCache -->|"call"| CloseFile_callee
    operator_delete___callee["operator.delete[]"]
    endCache -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    endCache -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    endCache -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    endCache -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    endCache -->|"call"| operator_delete___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `endCache` | `CColAccel` | `0x323d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFileForWriting` | `CFileMgr` | `0x328fa0` | `0x651564` | No | Yes | OpenFileForWriting |
| `Write` | `CFileMgr` | `0x31d510` | `0x65157c` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x65159c` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x6515b4` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x6515d0` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x6515e8` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x651600` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x651620` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x651638` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x651658` | No | Yes | Write |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x651660` | No | Yes | CloseFile |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x651674` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x65168c` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x6516a4` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x6516bc` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x6516d4` | No | Yes | operator.delete[] |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0x98b7b0` | 00857565 | utf-8 | 2 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942f60` | — | — | DATA | No | Yes |
| `0x323d6c` | CColAccel::endCache | CColAccel | COMPUTED_CALL | Yes | Yes |
| `0x87b328` | — | — | INDIRECTION | No | Yes |
| `0x8dba68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CColAccel::endCache | CColAccel | WRITE | Yes | Yes |

## Class Context: `CColAccel`

```mermaid
classDiagram
    class CColAccel {
        undefined ?
        cacheIPLSection()
        isCacheLoading()
        startCache()
        addCacheCol()
        endCache()
    }
    note "No inheritance relations found"
```

