# Function: `Load`

> **Qualified Name:** `CTheCarGenerators::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68016c` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CTheCarGenerators` |
| **Class** | `CTheCarGenerators` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x68016c` .. `0x6802db` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3666
DWARF DIE: cf630d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x68016c
 * Qualified namespace: CTheCarGenerators
 * Class / struct (namespace): CTheCarGenerators
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x31d600 | CTheCarGenerators
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * TYPE: ushort[2] | ushort[2
 * TYPE: uint | uint
 */

/* savegame_overlay.cpp:3666
   DWARF DIE: cf630d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CTheCarGenerators::Load(void)

{
  uint uVar1;
  ushort local_24 [2];
  
                    /* Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: UInt16 slot_to_write_to@[???] */
  Init();
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&NumOfCarGenerators,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&ProcessCounter,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&GenerateEvenIfPlayerIsCloseCounter,1);
  if (0 < NumOfCarGenerators) {
    uVar1 = 0;
    do {
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(local_24,2);
      if ((ulong)local_24[0] < 500) {
                    /* Begin: inline bool LoadDataFromWorkBuffer<CCarGenerator>(CCarGenerator *
                       pData, int32 size) */
        CGenericGameStorage::_LoadDataFromWorkBuffer(CarGeneratorArray + local_24[0],0x20);
      }
      uVar1 = uVar1 + 1;
    } while ((int)(uVar1 & 0xffff) < NumOfCarGenerators);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_SpecialPlateHandler.m_nSpecialPlates,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<TSpecialPlate>(TSpecialPlate *
                       pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_SpecialPlateHandler,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(m_SpecialPlateHandler.m_aSpecialPlates + 1,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(m_SpecialPlateHandler.m_aSpecialPlates + 2,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(m_SpecialPlateHandler.m_aSpecialPlates + 3,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(m_SpecialPlateHandler.m_aSpecialPlates + 4,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(m_SpecialPlateHandler.m_aSpecialPlates + 5,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(m_SpecialPlateHandler.m_aSpecialPlates + 6,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(m_SpecialPlateHandler.m_aSpecialPlates + 7,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(m_SpecialPlateHandler.m_aSpecialPlates + 8,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(m_SpecialPlateHandler.m_aSpecialPlates + 9,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(m_SpecialPlateHandler.m_aSpecialPlates + 10,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(m_SpecialPlateHandler.m_aSpecialPlates + 0xb,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(m_SpecialPlateHandler.m_aSpecialPlates + 0xc,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(m_SpecialPlateHandler.m_aSpecialPlates + 0xd,0x10);
  CGenericGameStorage::_LoadDataFromWorkBuffer(m_SpecialPlateHandler.m_aSpecialPlates + 0xe,0x10);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68017c` | **CALL** | `` | `(ram, 0x31d600, 8)` | Direct function call |
| 1 | `0x68017c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x68017c` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x680190` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000e0, 8), (const, 0x4, 4)` | Direct function call |
| 4 | `0x680190` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x680190` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x680190` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0xda6630, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6801a0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000e8, 8), (const, 0x1, 4)` | Direct function call |
| 8 | `0x6801a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6801a0` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6801a0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(const, 0x0, 8), (const, 0xda6634, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6801b0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000f0, 8), (const, 0x1, 4)` | Direct function call |
| 12 | `0x6801b0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6801b0` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6801b0` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(const, 0x0, 8), (const, 0xda6635, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6801bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xda6630, 4)` | Signed integer less-than (<) |
| 16 | `0x6801bc` | **CBRANCH** | `` | `(ram, 0x680200, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6801c8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x6801cc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6801cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6801cc` | **MULTIEQUAL** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (ram, 0xda6630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6801cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6801d4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 23 | `0x6801d4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6801d4` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6801d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffdc, 2)` | Zero-extend integer to a larger bit-width |
| 26 | `0x6801e0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (const, 0x1f4, 8)` | Unsigned integer less-than (<) |
| 27 | `0x6801e0` | **CBRANCH** | `` | `(ram, 0x6801f0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6801e4` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0xda27b0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6801e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6801ec` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x20, 4)` | Direct function call |
| 31 | `0x6801ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6801ec` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6801f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6801f0` | **MULTIEQUAL** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (ram, 0xda6630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6801f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x6801f8` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 37 | `0x6801fc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000358, 4), (ram, 0xda6630, 4)` | Signed integer less-than (<) |
| 38 | `0x6801fc` | **CBRANCH** | `` | `(ram, 0x6801cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6801fc` | **CAST** | `(unique, 0x10000358, 4)` | `(unique, 0x9700, 4)` | Type cast without changing bit representation |
| 40 | `0x680200` | **MULTIEQUAL** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (ram, 0xda6630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x680210` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100001e8, 8), (const, 0x4, 4)` | Direct function call |
| 42 | `0x680210` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x680210` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(const, 0x0, 8), (const, 0xda6638, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x680210` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x68021c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000f8, 8), (const, 0x10, 4)` | Direct function call |
| 46 | `0x68021c` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x68021c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8), (const, 0xda6638, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x680228` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000108, 8), (const, 0x10, 4)` | Direct function call |
| 49 | `0x680228` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x680228` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0xda6638, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x680228` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x680228` | **PTRADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000208, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x680234` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000118, 8), (const, 0x10, 4)` | Direct function call |
| 54 | `0x680234` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x680234` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0xda6638, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x680234` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x680234` | **PTRADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000218, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x680240` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000128, 8), (const, 0x10, 4)` | Direct function call |
| 59 | `0x680240` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x680240` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(const, 0x0, 8), (const, 0xda6638, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x680240` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x680240` | **PTRADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000228, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x68024c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000138, 8), (const, 0x10, 4)` | Direct function call |
| 64 | `0x68024c` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x68024c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(const, 0x0, 8), (const, 0xda6638, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x68024c` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x68024c` | **PTRADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000238, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x680258` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000148, 8), (const, 0x10, 4)` | Direct function call |
| 69 | `0x680258` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x680258` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xda6638, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x680258` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x680258` | **PTRADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000248, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x680264` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000158, 8), (const, 0x10, 4)` | Direct function call |
| 74 | `0x680264` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x680264` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0xda6638, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x680264` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x680264` | **PTRADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000258, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x680270` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000168, 8), (const, 0x10, 4)` | Direct function call |
| 79 | `0x680270` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x680270` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0xda6638, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x680270` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x680270` | **PTRADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000268, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x68027c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000178, 8), (const, 0x10, 4)` | Direct function call |
| 84 | `0x68027c` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x68027c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(const, 0x0, 8), (const, 0xda6638, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x68027c` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x68027c` | **PTRADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000278, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x680288` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000188, 8), (const, 0x10, 4)` | Direct function call |
| 89 | `0x680288` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x680288` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(const, 0x0, 8), (const, 0xda6638, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x680288` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x680288` | **PTRADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000288, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x680294` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000198, 8), (const, 0x10, 4)` | Direct function call |
| 94 | `0x680294` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x680294` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(const, 0x0, 8), (const, 0xda6638, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x680294` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x680294` | **PTRADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000298, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6802a0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100001a8, 8), (const, 0x10, 4)` | Direct function call |
| 99 | `0x6802a0` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6802a0` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(const, 0x0, 8), (const, 0xda6638, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6802a0` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6802a0` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100002a8, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x6802ac` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100001b8, 8), (const, 0x10, 4)` | Direct function call |
| 104 | `0x6802ac` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6802ac` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(const, 0x0, 8), (const, 0xda6638, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6802ac` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6802ac` | **PTRADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x100002b8, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6802b8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100001c8, 8), (const, 0x10, 4)` | Direct function call |
| 109 | `0x6802b8` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6802b8` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(const, 0x0, 8), (const, 0xda6638, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6802b8` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6802b8` | **PTRADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100002c8, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x6802c4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100001d8, 8), (const, 0x10, 4)` | Direct function call |
| 114 | `0x6802c4` | **INDIRECT** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6802c4` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(const, 0x0, 8), (const, 0xda6638, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6802c4` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6802c4` | **PTRADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100002d8, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x6802d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 119 | `0x6802d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 120 | `0x6802d8` | **COPY** | `(ram, 0xda6630, 4)` | `(ram, 0xda6630, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 851 | 851 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 851 | 852 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 852 | 853 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 853 | 854 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 854 | 875 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 855 | 875 | 20 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 75 | 873 | 798 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 856 | 873 | 17 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | ? | — | 873 | 875 | 2 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 106 | 821 | 715 |
| uVar1 | (register, 0x40a0, 4) | ? | — | 106 | 821 | 715 |
| uVar1 | (register, 0x40a0, 4) | ? | — | 820 | 821 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_24 | (stack, 0xffffffffffffffdc, 2) | 0x6801cc | INDIRECT@0x6801d4 |
| local_24 | (stack, 0xffffffffffffffdc, 2) | 0x6801f0 | MULTIEQUAL@0x6801cc |
| uVar1 | (register, 0x40a0, 4) | 0x6801cc | INT_ADD@0x6801f4 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 26

## Decompiler AST

Nodes: 249 | Edges: 248

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x68016c | — |
| block_1 | BlockNode | B1 | 0x6801c0 | — |
| block_2 | BlockNode | B2 | 0x6801cc | — |
| block_3 | BlockNode | B3 | 0x6801e4 | — |
| block_4 | BlockNode | B4 | 0x6801f0 | — |
| block_5 | BlockNode | B5 | 0x680200 | — |
| stmt_0 | StmtNode | call | 0x68017c | 0 |
| expr_1 | ExprNode | None (ram, 0x31d600, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x68017c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x68017c | 2 |
| expr_5 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x17, 4) | — | — |
| stmt_6 | StmtNode | call | 0x680190 | 3 |
| expr_7 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000e0, 8), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x680190 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x680190 | 5 |
| expr_11 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x680190 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0xda6630, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6801a0 | 7 |
| expr_15 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000e8, 8), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6801a0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6801a0 | 9 |
| expr_19 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6801a0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000e8, 8) (const, 0x0, 8), (const, 0xda6634, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6801b0 | 11 |
| expr_23 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000f0, 8), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6801b0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6801b0 | 13 |
| expr_27 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6801b0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f0, 8) (const, 0x0, 8), (const, 0xda6635, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6801bc | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xda6630, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6801bc | 16 |
| expr_33 | ExprNode | None (ram, 0x680200, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6801c8 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6801cc | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6801cc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x6801cc | 20 |
| expr_41 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (ram, 0xda6630, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6801cc | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6801d4 | 22 |
| expr_45 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6801d4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0x48, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6801d4 | 24 |
| expr_49 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x48, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6801d8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffdc, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x6801e0 | 26 |
| expr_53 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 8), (const, 0x1f4, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6801e0 | 27 |
| expr_55 | ExprNode | None (ram, 0x6801f0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6801e4 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d8, 8) (const, 0x0, 8), (const, 0xda27b0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6801e4 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000d8, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_60 | StmtNode | call | 0x6801ec | 30 |
| expr_61 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x20, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6801ec | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (const, 0x63, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6801ec | 32 |
| expr_65 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x63, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6801f0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffdc, 2) (stack, 0xffffffffffffffdc, 2), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x6801f0 | 34 |
| expr_69 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (ram, 0xda6630, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6801f4 | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6801f8 | 36 |
| expr_73 | ExprNode | (unique, 0x9700, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6801fc | 37 |
| expr_75 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000358, 4), (ram, 0xda6630, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x6801fc | 38 |
| expr_77 | ExprNode | None (ram, 0x6801cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6801fc | 39 |
| expr_79 | ExprNode | (unique, 0x10000358, 4) (unique, 0x9700, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x680200 | 40 |
| expr_81 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (ram, 0xda6630, 4) | — | — |
| stmt_82 | StmtNode | call | 0x680210 | 41 |
| expr_83 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100001e8, 8), (const, 0x4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x680210 | 42 |
| expr_85 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x8b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x680210 | 43 |
| expr_87 | ExprNode | (unique, 0x100001e0, 8) (const, 0x0, 8), (const, 0xda6638, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x680210 | 44 |
| expr_89 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0xf0, 8) | — | — |
| stmt_90 | StmtNode | call | 0x68021c | 45 |
| expr_91 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000f8, 8), (const, 0x10, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x68021c | 46 |
| expr_93 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x8f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x68021c | 47 |
| expr_95 | ExprNode | (unique, 0x100000f8, 8) (const, 0x0, 8), (const, 0xda6638, 8) | — | — |
| stmt_96 | StmtNode | call | 0x680228 | 48 |
| expr_97 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000108, 8), (const, 0x10, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x680228 | 49 |
| expr_99 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x99, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x680228 | 50 |
| expr_101 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0xda6638, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x680228 | 51 |
| expr_103 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x680228 | 52 |
| expr_105 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000208, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_106 | StmtNode | call | 0x680234 | 53 |
| expr_107 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000118, 8), (const, 0x10, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x680234 | 54 |
| expr_109 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0xa3, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x680234 | 55 |
| expr_111 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0xda6638, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x680234 | 56 |
| expr_113 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x680234 | 57 |
| expr_115 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000218, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_116 | StmtNode | call | 0x680240 | 58 |
| expr_117 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000128, 8), (const, 0x10, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x680240 | 59 |
| expr_119 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0xad, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x680240 | 60 |
| expr_121 | ExprNode | (unique, 0x10000120, 8) (const, 0x0, 8), (const, 0xda6638, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x680240 | 61 |
| expr_123 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x680240 | 62 |
| expr_125 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000228, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_126 | StmtNode | call | 0x68024c | 63 |
| expr_127 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000138, 8), (const, 0x10, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x68024c | 64 |
| expr_129 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0xb7, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x68024c | 65 |
| expr_131 | ExprNode | (unique, 0x10000130, 8) (const, 0x0, 8), (const, 0xda6638, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x68024c | 66 |
| expr_133 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x68024c | 67 |
| expr_135 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000238, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_136 | StmtNode | call | 0x680258 | 68 |
| expr_137 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000148, 8), (const, 0x10, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x680258 | 69 |
| expr_139 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0xc1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x680258 | 70 |
| expr_141 | ExprNode | (unique, 0x10000140, 8) (const, 0x0, 8), (const, 0xda6638, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x680258 | 71 |
| expr_143 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x680258 | 72 |
| expr_145 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000248, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_146 | StmtNode | call | 0x680264 | 73 |
| expr_147 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000158, 8), (const, 0x10, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x680264 | 74 |
| expr_149 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0xcb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x680264 | 75 |
| expr_151 | ExprNode | (unique, 0x10000150, 8) (const, 0x0, 8), (const, 0xda6638, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x680264 | 76 |
| expr_153 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x680264 | 77 |
| expr_155 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000258, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_156 | StmtNode | call | 0x680270 | 78 |
| expr_157 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000168, 8), (const, 0x10, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x680270 | 79 |
| expr_159 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0xd5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x680270 | 80 |
| expr_161 | ExprNode | (unique, 0x10000160, 8) (const, 0x0, 8), (const, 0xda6638, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x680270 | 81 |
| expr_163 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x680270 | 82 |
| expr_165 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000268, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_166 | StmtNode | call | 0x68027c | 83 |
| expr_167 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000178, 8), (const, 0x10, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x68027c | 84 |
| expr_169 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0xdf, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x68027c | 85 |
| expr_171 | ExprNode | (unique, 0x10000170, 8) (const, 0x0, 8), (const, 0xda6638, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x68027c | 86 |
| expr_173 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x68027c | 87 |
| expr_175 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000278, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_176 | StmtNode | call | 0x680288 | 88 |
| expr_177 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000188, 8), (const, 0x10, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x680288 | 89 |
| expr_179 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0xe9, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x680288 | 90 |
| expr_181 | ExprNode | (unique, 0x10000180, 8) (const, 0x0, 8), (const, 0xda6638, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x680288 | 91 |
| expr_183 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x680288 | 92 |
| expr_185 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000288, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_186 | StmtNode | call | 0x680294 | 93 |
| expr_187 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000198, 8), (const, 0x10, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x680294 | 94 |
| expr_189 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0xf3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x680294 | 95 |
| expr_191 | ExprNode | (unique, 0x10000190, 8) (const, 0x0, 8), (const, 0xda6638, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x680294 | 96 |
| expr_193 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x680294 | 97 |
| expr_195 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000298, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_196 | StmtNode | call | 0x6802a0 | 98 |
| expr_197 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100001a8, 8), (const, 0x10, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6802a0 | 99 |
| expr_199 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0xfd, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6802a0 | 100 |
| expr_201 | ExprNode | (unique, 0x100001a0, 8) (const, 0x0, 8), (const, 0xda6638, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6802a0 | 101 |
| expr_203 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6802a0 | 102 |
| expr_205 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100002a8, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_206 | StmtNode | call | 0x6802ac | 103 |
| expr_207 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100001b8, 8), (const, 0x10, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6802ac | 104 |
| expr_209 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x107, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6802ac | 105 |
| expr_211 | ExprNode | (unique, 0x100001b0, 8) (const, 0x0, 8), (const, 0xda6638, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6802ac | 106 |
| expr_213 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6802ac | 107 |
| expr_215 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100002b8, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_216 | StmtNode | call | 0x6802b8 | 108 |
| expr_217 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100001c8, 8), (const, 0x10, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6802b8 | 109 |
| expr_219 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x111, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6802b8 | 110 |
| expr_221 | ExprNode | (unique, 0x100001c0, 8) (const, 0x0, 8), (const, 0xda6638, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6802b8 | 111 |
| expr_223 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6802b8 | 112 |
| expr_225 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100002c8, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_226 | StmtNode | call | 0x6802c4 | 113 |
| expr_227 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100001d8, 8), (const, 0x10, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6802c4 | 114 |
| expr_229 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4), (const, 0x11b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6802c4 | 115 |
| expr_231 | ExprNode | (unique, 0x100001d0, 8) (const, 0x0, 8), (const, 0xda6638, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6802c4 | 116 |
| expr_233 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6802c4 | 117 |
| expr_235 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100002d8, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_236 | StmtNode | return | 0x6802d8 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6802d8 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6802d8 | 120 |
| expr_241 | ExprNode | (ram, 0xda6630, 4) (ram, 0xda6630, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x68017c | (ram, 0x31d600, 8)() |  | (ram, 0x31d600, 8) | inferred |
| 1 | 0x68017c | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x17, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x17, 4) | inferred |
| 2 | 0x68017c | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x17, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x17, 4) | inferred |
| 3 | 0x680190 | (ram, 0x3232b0, 8)((unique, 0x100000e0, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000e0, 8), (const, 0x4, 4) | inferred |
| 4 | 0x680190 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x1e, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x1e, 4) | inferred |
| 5 | 0x680190 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x1e, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x1e, 4) | inferred |
| 6 | 0x680190 | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0xda6630, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0xda6630, 8) | inferred |
| 7 | 0x6801a0 | (ram, 0x3232b0, 8)((unique, 0x100000e8, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000e8, 8), (const, 0x1, 4) | inferred |
| 8 | 0x6801a0 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x24, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x24, 4) | inferred |
| 9 | 0x6801a0 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x24, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x24, 4) | inferred |
| 10 | 0x6801a0 | (unique, 0x100000e8, 8) = ptrsub((const, 0x0, 8), (const, 0xda6634, 8)) | (unique, 0x100000e8, 8) | (const, 0x0, 8), (const, 0xda6634, 8) | inferred |
| 11 | 0x6801b0 | (ram, 0x3232b0, 8)((unique, 0x100000f0, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000f0, 8), (const, 0x1, 4) | inferred |
| 12 | 0x6801b0 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x2a, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x2a, 4) | inferred |
| 13 | 0x6801b0 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x2a, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x2a, 4) | inferred |
| 14 | 0x6801b0 | (unique, 0x100000f0, 8) = ptrsub((const, 0x0, 8), (const, 0xda6635, 8)) | (unique, 0x100000f0, 8) | (const, 0x0, 8), (const, 0xda6635, 8) | inferred |
| 15 | 0x6801bc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xda6630, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xda6630, 4) | inferred |
| 16 | 0x6801bc | if ((unique, 0x2400, 1)) goto (ram, 0x680200, 1) |  | (ram, 0x680200, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x6801c8 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x6801cc | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 19 | 0x6801cc | (stack, 0xffffffffffffffdc, 2) = phi((stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2) | inferred |
| 20 | 0x6801cc | (ram, 0xda6630, 4) = phi((ram, 0xda6630, 4), (ram, 0xda6630, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (ram, 0xda6630, 4) | inferred |
| 21 | 0x6801cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 22 | 0x6801d4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 23 | 0x6801d4 | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x48, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x48, 4) | inferred |
| 24 | 0x6801d4 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x48, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x48, 4) | inferred |
| 25 | 0x6801d8 | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffffdc, 2)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffdc, 2) | inferred |
| 26 | 0x6801e0 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (const, 0x1f4, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (const, 0x1f4, 8) | inferred |
| 27 | 0x6801e0 | if ((unique, 0x1d00, 1)) goto (ram, 0x6801f0, 1) |  | (ram, 0x6801f0, 1), (unique, 0x1d00, 1) | inferred |
| 28 | 0x6801e4 | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0xda27b0, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0xda27b0, 8) | inferred |
| 29 | 0x6801e4 | (unique, 0x24100, 8) = ptradd((unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x100000d8, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 30 | 0x6801ec | (ram, 0x3232b0, 8)((unique, 0x24100, 8), (const, 0x20, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x20, 4) | inferred |
| 31 | 0x6801ec | (stack, 0xffffffffffffffdc, 2) = indirect((stack, 0xffffffffffffffdc, 2), (const, 0x63, 4)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (const, 0x63, 4) | inferred |
| 32 | 0x6801ec | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x63, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x63, 4) | inferred |
| 33 | 0x6801f0 | (stack, 0xffffffffffffffdc, 2) = phi((stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2)) | (stack, 0xffffffffffffffdc, 2) | (stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffdc, 2) | inferred |
| 34 | 0x6801f0 | (ram, 0xda6630, 4) = phi((ram, 0xda6630, 4), (ram, 0xda6630, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (ram, 0xda6630, 4) | inferred |
| 35 | 0x6801f4 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 36 | 0x6801f8 | (unique, 0x9700, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 37 | 0x6801fc | (unique, 0x2800, 1) = int_sless((unique, 0x10000358, 4), (ram, 0xda6630, 4)) | (unique, 0x2800, 1) | (unique, 0x10000358, 4), (ram, 0xda6630, 4) | inferred |
| 38 | 0x6801fc | if ((unique, 0x2800, 1)) goto (ram, 0x6801cc, 1) |  | (ram, 0x6801cc, 1), (unique, 0x2800, 1) | inferred |
| 39 | 0x6801fc | (unique, 0x10000358, 4) = cast((unique, 0x9700, 4)) | (unique, 0x10000358, 4) | (unique, 0x9700, 4) | inferred |
| 40 | 0x680200 | (ram, 0xda6630, 4) = phi((ram, 0xda6630, 4), (ram, 0xda6630, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (ram, 0xda6630, 4) | inferred |
| 41 | 0x680210 | (ram, 0x3232b0, 8)((unique, 0x100001e8, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100001e8, 8), (const, 0x4, 4) | inferred |
| 42 | 0x680210 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x8b, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x8b, 4) | inferred |
| 43 | 0x680210 | (unique, 0x100001e0, 8) = ptrsub((const, 0x0, 8), (const, 0xda6638, 8)) | (unique, 0x100001e0, 8) | (const, 0x0, 8), (const, 0xda6638, 8) | inferred |
| 44 | 0x680210 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0xf0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0xf0, 8) | inferred |
| 45 | 0x68021c | (ram, 0x3232b0, 8)((unique, 0x100000f8, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000f8, 8), (const, 0x10, 4) | inferred |
| 46 | 0x68021c | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x8f, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x8f, 4) | inferred |
| 47 | 0x68021c | (unique, 0x100000f8, 8) = ptrsub((const, 0x0, 8), (const, 0xda6638, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8), (const, 0xda6638, 8) | inferred |
| 48 | 0x680228 | (ram, 0x3232b0, 8)((unique, 0x10000108, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000108, 8), (const, 0x10, 4) | inferred |
| 49 | 0x680228 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x99, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x99, 4) | inferred |
| 50 | 0x680228 | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0xda6638, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0xda6638, 8) | inferred |
| 51 | 0x680228 | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 52 | 0x680228 | (unique, 0x10000108, 8) = ptradd((unique, 0x10000208, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000208, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 53 | 0x680234 | (ram, 0x3232b0, 8)((unique, 0x10000118, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000118, 8), (const, 0x10, 4) | inferred |
| 54 | 0x680234 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0xa3, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0xa3, 4) | inferred |
| 55 | 0x680234 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0xda6638, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0xda6638, 8) | inferred |
| 56 | 0x680234 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 57 | 0x680234 | (unique, 0x10000118, 8) = ptradd((unique, 0x10000218, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000218, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 58 | 0x680240 | (ram, 0x3232b0, 8)((unique, 0x10000128, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000128, 8), (const, 0x10, 4) | inferred |
| 59 | 0x680240 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0xad, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0xad, 4) | inferred |
| 60 | 0x680240 | (unique, 0x10000120, 8) = ptrsub((const, 0x0, 8), (const, 0xda6638, 8)) | (unique, 0x10000120, 8) | (const, 0x0, 8), (const, 0xda6638, 8) | inferred |
| 61 | 0x680240 | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 62 | 0x680240 | (unique, 0x10000128, 8) = ptradd((unique, 0x10000228, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000228, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 63 | 0x68024c | (ram, 0x3232b0, 8)((unique, 0x10000138, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000138, 8), (const, 0x10, 4) | inferred |
| 64 | 0x68024c | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0xb7, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0xb7, 4) | inferred |
| 65 | 0x68024c | (unique, 0x10000130, 8) = ptrsub((const, 0x0, 8), (const, 0xda6638, 8)) | (unique, 0x10000130, 8) | (const, 0x0, 8), (const, 0xda6638, 8) | inferred |
| 66 | 0x68024c | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 67 | 0x68024c | (unique, 0x10000138, 8) = ptradd((unique, 0x10000238, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000238, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 68 | 0x680258 | (ram, 0x3232b0, 8)((unique, 0x10000148, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000148, 8), (const, 0x10, 4) | inferred |
| 69 | 0x680258 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0xc1, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0xc1, 4) | inferred |
| 70 | 0x680258 | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xda6638, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xda6638, 8) | inferred |
| 71 | 0x680258 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 72 | 0x680258 | (unique, 0x10000148, 8) = ptradd((unique, 0x10000248, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000248, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 73 | 0x680264 | (ram, 0x3232b0, 8)((unique, 0x10000158, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000158, 8), (const, 0x10, 4) | inferred |
| 74 | 0x680264 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0xcb, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0xcb, 4) | inferred |
| 75 | 0x680264 | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0xda6638, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0xda6638, 8) | inferred |
| 76 | 0x680264 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 77 | 0x680264 | (unique, 0x10000158, 8) = ptradd((unique, 0x10000258, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000258, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 78 | 0x680270 | (ram, 0x3232b0, 8)((unique, 0x10000168, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000168, 8), (const, 0x10, 4) | inferred |
| 79 | 0x680270 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0xd5, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0xd5, 4) | inferred |
| 80 | 0x680270 | (unique, 0x10000160, 8) = ptrsub((const, 0x0, 8), (const, 0xda6638, 8)) | (unique, 0x10000160, 8) | (const, 0x0, 8), (const, 0xda6638, 8) | inferred |
| 81 | 0x680270 | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 82 | 0x680270 | (unique, 0x10000168, 8) = ptradd((unique, 0x10000268, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000268, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 83 | 0x68027c | (ram, 0x3232b0, 8)((unique, 0x10000178, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000178, 8), (const, 0x10, 4) | inferred |
| 84 | 0x68027c | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0xdf, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0xdf, 4) | inferred |
| 85 | 0x68027c | (unique, 0x10000170, 8) = ptrsub((const, 0x0, 8), (const, 0xda6638, 8)) | (unique, 0x10000170, 8) | (const, 0x0, 8), (const, 0xda6638, 8) | inferred |
| 86 | 0x68027c | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 87 | 0x68027c | (unique, 0x10000178, 8) = ptradd((unique, 0x10000278, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000278, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 88 | 0x680288 | (ram, 0x3232b0, 8)((unique, 0x10000188, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000188, 8), (const, 0x10, 4) | inferred |
| 89 | 0x680288 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0xe9, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0xe9, 4) | inferred |
| 90 | 0x680288 | (unique, 0x10000180, 8) = ptrsub((const, 0x0, 8), (const, 0xda6638, 8)) | (unique, 0x10000180, 8) | (const, 0x0, 8), (const, 0xda6638, 8) | inferred |
| 91 | 0x680288 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 92 | 0x680288 | (unique, 0x10000188, 8) = ptradd((unique, 0x10000288, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000288, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 93 | 0x680294 | (ram, 0x3232b0, 8)((unique, 0x10000198, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000198, 8), (const, 0x10, 4) | inferred |
| 94 | 0x680294 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0xf3, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0xf3, 4) | inferred |
| 95 | 0x680294 | (unique, 0x10000190, 8) = ptrsub((const, 0x0, 8), (const, 0xda6638, 8)) | (unique, 0x10000190, 8) | (const, 0x0, 8), (const, 0xda6638, 8) | inferred |
| 96 | 0x680294 | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 97 | 0x680294 | (unique, 0x10000198, 8) = ptradd((unique, 0x10000298, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000298, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 98 | 0x6802a0 | (ram, 0x3232b0, 8)((unique, 0x100001a8, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100001a8, 8), (const, 0x10, 4) | inferred |
| 99 | 0x6802a0 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0xfd, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0xfd, 4) | inferred |
| 100 | 0x6802a0 | (unique, 0x100001a0, 8) = ptrsub((const, 0x0, 8), (const, 0xda6638, 8)) | (unique, 0x100001a0, 8) | (const, 0x0, 8), (const, 0xda6638, 8) | inferred |
| 101 | 0x6802a0 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6802a0 | (unique, 0x100001a8, 8) = ptradd((unique, 0x100002a8, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100002a8, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 103 | 0x6802ac | (ram, 0x3232b0, 8)((unique, 0x100001b8, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100001b8, 8), (const, 0x10, 4) | inferred |
| 104 | 0x6802ac | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x107, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x107, 4) | inferred |
| 105 | 0x6802ac | (unique, 0x100001b0, 8) = ptrsub((const, 0x0, 8), (const, 0xda6638, 8)) | (unique, 0x100001b0, 8) | (const, 0x0, 8), (const, 0xda6638, 8) | inferred |
| 106 | 0x6802ac | (unique, 0x100002b8, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6802ac | (unique, 0x100001b8, 8) = ptradd((unique, 0x100002b8, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100002b8, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 108 | 0x6802b8 | (ram, 0x3232b0, 8)((unique, 0x100001c8, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100001c8, 8), (const, 0x10, 4) | inferred |
| 109 | 0x6802b8 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x111, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x111, 4) | inferred |
| 110 | 0x6802b8 | (unique, 0x100001c0, 8) = ptrsub((const, 0x0, 8), (const, 0xda6638, 8)) | (unique, 0x100001c0, 8) | (const, 0x0, 8), (const, 0xda6638, 8) | inferred |
| 111 | 0x6802b8 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6802b8 | (unique, 0x100001c8, 8) = ptradd((unique, 0x100002c8, 8), (const, 0xd, 8), (const, 0x10, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100002c8, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 113 | 0x6802c4 | (ram, 0x3232b0, 8)((unique, 0x100001d8, 8), (const, 0x10, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100001d8, 8), (const, 0x10, 4) | inferred |
| 114 | 0x6802c4 | (ram, 0xda6630, 4) = indirect((ram, 0xda6630, 4), (const, 0x11b, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4), (const, 0x11b, 4) | inferred |
| 115 | 0x6802c4 | (unique, 0x100001d0, 8) = ptrsub((const, 0x0, 8), (const, 0xda6638, 8)) | (unique, 0x100001d0, 8) | (const, 0x0, 8), (const, 0xda6638, 8) | inferred |
| 116 | 0x6802c4 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6802c4 | (unique, 0x100001d8, 8) = ptradd((unique, 0x100002d8, 8), (const, 0xe, 8), (const, 0x10, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100002d8, 8), (const, 0xe, 8), (const, 0x10, 8) | inferred |
| 118 | 0x6802d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 119 | 0x6802d8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 120 | 0x6802d8 | (ram, 0xda6630, 4) = copy((ram, 0xda6630, 4)) | (ram, 0xda6630, 4) | (ram, 0xda6630, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined2 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x68016c\n0x6801bc"]
    BB1["Block 1\n0x6801c0\n0x6801c8"]
    BB2["Block 2\n0x6801cc\n0x6801e0"]
    BB3["Block 3\n0x6801e4\n0x6801ec"]
    BB4["Block 4\n0x6801f0\n0x6801fc"]
    BB5["Block 5\n0x680200\n0x6802d8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68016c | 0x6801bc | 0 | 2 |
| 1 | 0x6801c0 | 0x6801c8 | 1 | 1 |
| 2 | 0x6801cc | 0x6801e0 | 2 | 2 |
| 3 | 0x6801e4 | 0x6801ec | 1 | 1 |
| 4 | 0x6801f0 | 0x6801fc | 2 | 2 |
| 5 | 0x680200 | 0x6802d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x68016c\n0x6801bf"]
    BB1["Block 1\n0x6801c0\n0x6801cb"]
    BB2["Block 2\n0x6801cc\n0x6801e3"]
    BB3["Block 3\n0x6801e4\n0x6801ef"]
    BB4["Block 4\n0x6801f0\n0x6801ff"]
    BB5["Block 5\n0x680200\n0x6802db"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x68016c | 0x6801bf | 21 |
| 1 | 0x6801c0 | 0x6801cb | 3 |
| 2 | 0x6801cc | 0x6801e3 | 6 |
| 3 | 0x6801e4 | 0x6801ef | 3 |
| 4 | 0x6801f0 | 0x6801ff | 4 |
| 5 | 0x680200 | 0x6802db | 55 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d600, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    Init_callee["Init"]
    Load -->|"call"| Init_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CTheCarGenerators` | `0x319bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CTheCarGenerators` | `0x31d600` | `0x68017c` | No | Yes | Init |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680190` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6801a0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6801b0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6801d4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6801ec` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680210` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68021c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680228` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680234` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680240` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68024c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680258` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680264` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680270` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68027c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680288` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680294` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6802a0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6802ac` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6802b8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6802c4` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93de98` | — | — | DATA | No | Yes |
| `0x319bdc` | CTheCarGenerators::Load | CTheCarGenerators | COMPUTED_CALL | Yes | Yes |
| `0x87c1e0` | — | — | INDIRECTION | No | Yes |
| `0x8dfaf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTheCarGenerators::Load | CTheCarGenerators | WRITE | Yes | Yes |

## Class Context: `CTheCarGenerators`

```mermaid
classDiagram
    class CTheCarGenerators {
        undefined ?
        Load()
        Save()
        Init()
        Process()
        CreateCarGenerator()
    }
    note "No inheritance relations found"
```

