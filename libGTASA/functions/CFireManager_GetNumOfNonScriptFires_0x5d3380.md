# Function: `GetNumOfNonScriptFires`

> **Qualified Name:** `CFireManager::GetNumOfNonScriptFires`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d3380` |
| **Signature** | `UInt16 GetNumOfNonScriptFires(CFireManager * this)` |
| **Return Type** | `typedef UInt16 word` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 167 |
| **Body Range** | `0x5d3380` .. `0x5d361b` |

## Function Metadata

**Comment:**

Fire.cpp:195
DWARF DIE: 9ccd56
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: UInt16 GetNumOfNonScriptFires(CFireManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d3380
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: UInt16 GetNumOfNonScriptFires(CFireManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: uint7 | uint7
 * TYPE: byte | byte
 * TYPE: CFireManager * | CFireManager
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* Fire.cpp:195
   DWARF DIE: 9ccd56
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: UInt16 GetNumOfNonScriptFires(CFireManager * this) */

UInt16 __thiscall CFireManager::GetNumOfNonScriptFires(CFireManager *this)

{
  UInt16 UVar1;
  uint7 uVar2;
  ulong uVar3;
  uint7 uVar6;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar4;
  byte bVar5;
  byte bVar7;
  
                    /* Unresolved local var: UInt16 TotalNonScriptFires@[???]
                       Unresolved local var: UInt16 loop@[???] */
  uVar3 = CONCAT17(*(undefined1 *)(this->m_Fires + 7),
                   CONCAT16(*(undefined1 *)(this->m_Fires + 6),
                            CONCAT15(*(undefined1 *)(this->m_Fires + 5),
                                     CONCAT14(*(undefined1 *)(this->m_Fires + 4),
                                              CONCAT13(*(undefined1 *)(this->m_Fires + 3),
                                                       CONCAT12(*(undefined1 *)(this->m_Fires + 2),
                                                                CONCAT11(*(undefined1 *)
                                                                          (this->m_Fires + 1),
                                                                         *(undefined1 *)
                                                                          this->m_Fires))))))) &
          0x303030303030303;
  uVar9 = CONCAT17(*(undefined1 *)(this->m_Fires + 0xf),
                   CONCAT16(*(undefined1 *)(this->m_Fires + 0xe),
                            CONCAT15(*(undefined1 *)(this->m_Fires + 0xd),
                                     CONCAT14(*(undefined1 *)(this->m_Fires + 0xc),
                                              CONCAT13(*(undefined1 *)(this->m_Fires + 0xb),
                                                       CONCAT12(*(undefined1 *)(this->m_Fires + 10),
                                                                CONCAT11(*(undefined1 *)
                                                                          (this->m_Fires + 9),
                                                                         *(undefined1 *)
                                                                          (this->m_Fires + 8))))))))
          & 0x303030303030303;
  uVar12 = CONCAT17(*(undefined1 *)(this->m_Fires + 0x17),
                    CONCAT16(*(undefined1 *)(this->m_Fires + 0x16),
                             CONCAT15(*(undefined1 *)(this->m_Fires + 0x15),
                                      CONCAT14(*(undefined1 *)(this->m_Fires + 0x14),
                                               CONCAT13(*(undefined1 *)(this->m_Fires + 0x13),
                                                        CONCAT12(*(undefined1 *)
                                                                  (this->m_Fires + 0x12),
                                                                 CONCAT11(*(undefined1 *)
                                                                           (this->m_Fires + 0x11),
                                                                          *(undefined1 *)
                                                                           (this->m_Fires + 0x10))))
                                              )))) & 0x303030303030303;
  uVar14 = CONCAT17(*(undefined1 *)(this->m_Fires + 0x1f),
                    CONCAT16(*(undefined1 *)(this->m_Fires + 0x1e),
                             CONCAT15(*(undefined1 *)(this->m_Fires + 0x1d),
                                      CONCAT14(*(undefined1 *)(this->m_Fires + 0x1c),
                                               CONCAT13(*(undefined1 *)(this->m_Fires + 0x1b),
                                                        CONCAT12(*(undefined1 *)
                                                                  (this->m_Fires + 0x1a),
                                                                 CONCAT11(*(undefined1 *)
                                                                           (this->m_Fires + 0x19),
                                                                          *(undefined1 *)
                                                                           (this->m_Fires + 0x18))))
                                              )))) & 0x303030303030303;
  uVar16 = CONCAT17(*(undefined1 *)(this->m_Fires + 0x27),
                    CONCAT16(*(undefined1 *)(this->m_Fires + 0x26),
                             CONCAT15(*(undefined1 *)(this->m_Fires + 0x25),
                                      CONCAT14(*(undefined1 *)(this->m_Fires + 0x24),
                                               CONCAT13(*(undefined1 *)(this->m_Fires + 0x23),
                                                        CONCAT12(*(undefined1 *)
                                                                  (this->m_Fires + 0x22),
                                                                 CONCAT11(*(undefined1 *)
                                                                           (this->m_Fires + 0x21),
                                                                          *(undefined1 *)
                                                                           (this->m_Fires + 0x20))))
                                              )))) & 0x303030303030303;
  uVar18 = CONCAT17(*(undefined1 *)(this->m_Fires + 0x2f),
                    CONCAT16(*(undefined1 *)(this->m_Fires + 0x2e),
                             CONCAT15(*(undefined1 *)(this->m_Fires + 0x2d),
                                      CONCAT14(*(undefined1 *)(this->m_Fires + 0x2c),
                                               CONCAT13(*(undefined1 *)(this->m_Fires + 0x2b),
                                                        CONCAT12(*(undefined1 *)
                                                                  (this->m_Fires + 0x2a),
                                                                 CONCAT11(*(undefined1 *)
                                                                           (this->m_Fires + 0x29),
                                                                          *(undefined1 *)
                                                                           (this->m_Fires + 0x28))))
                                              )))) & 0x303030303030303;
  uVar8 = CONCAT17(*(undefined1 *)(this->m_Fires + 0x37),
                   CONCAT16(*(undefined1 *)(this->m_Fires + 0x36),
                            CONCAT15(*(undefined1 *)(this->m_Fires + 0x35),
                                     CONCAT14(*(undefined1 *)(this->m_Fires + 0x34),
                                              CONCAT13(*(undefined1 *)(this->m_Fires + 0x33),
                                                       CONCAT12(*(undefined1 *)
                                                                 (this->m_Fires + 0x32),
                                                                CONCAT11(*(undefined1 *)
                                                                          (this->m_Fires + 0x31),
                                                                         *(undefined1 *)
                                                                          (this->m_Fires + 0x30)))))
                                    ))) & 0x303030303030303;
  uVar4 = CONCAT71(CONCAT16(-((char)(uVar3 >> 0x18) == '\x01'),
                            (uint6)CONCAT14(-((char)(uVar3 >> 0x10) == '\x01'),
                                            (uint)(byte)-((char)(uVar3 >> 8) == '\x01') << 0x10)) >>
                   8,-((char)uVar3 == '\x01')) & 0xffffffffffff01;
  bVar5 = (byte)(uVar4 >> 0x30);
  uVar2 = CONCAT16(bVar5,(uint6)(CONCAT14((char)(uVar4 >> 0x20),
                                          (uint)(CONCAT12((char)(uVar4 >> 0x10),(ushort)(byte)uVar4)
                                                & 0x1ffff)) & 0x1ffffffff)) & 0x1ffffffffffff;
  uVar3 = CONCAT71(CONCAT16(-((char)(uVar3 >> 0x38) == '\x01'),
                            (uint6)CONCAT14(-((char)(uVar3 >> 0x30) == '\x01'),
                                            (uint)(byte)-((char)(uVar3 >> 0x28) == '\x01') << 0x10))
                   >> 8,-((char)(uVar3 >> 0x20) == '\x01')) & 0xffffffffffff01;
  bVar7 = (byte)(uVar3 >> 0x30);
  uVar6 = CONCAT16(bVar7,(uint6)(CONCAT14((char)(uVar3 >> 0x20),
                                          (uint)(CONCAT12((char)(uVar3 >> 0x10),(ushort)(byte)uVar3)
                                                & 0x1ffff)) & 0x1ffffffff)) & 0x1ffffffffffff;
  uVar10 = CONCAT71(CONCAT16(-((char)(uVar9 >> 0x18) == '\x01'),
                             (uint6)CONCAT14(-((char)(uVar9 >> 0x10) == '\x01'),
                                             (uint)(byte)-((char)(uVar9 >> 8) == '\x01') << 0x10))
                    >> 8,-((char)uVar9 == '\x01')) & 0xffffffffffff01;
  uVar11 = CONCAT71(CONCAT16(-((char)(uVar9 >> 0x38) == '\x01'),
                             (uint6)CONCAT14(-((char)(uVar9 >> 0x30) == '\x01'),
                                             (uint)(byte)-((char)(uVar9 >> 0x28) == '\x01') << 0x10)
                            ) >> 8,-((char)(uVar9 >> 0x20) == '\x01')) & 0xffffffffffff01;
  uVar13 = CONCAT71(CONCAT16(-((char)(uVar12 >> 0x18) == '\x01'),
                             (uint6)CONCAT14(-((char)(uVar12 >> 0x10) == '\x01'),
                                             (uint)(byte)-((char)(uVar12 >> 8) == '\x01') << 0x10))
                    >> 8,-((char)uVar12 == '\x01')) & 0xffffffffffff01;
  uVar12 = CONCAT71(CONCAT16(-((char)(uVar12 >> 0x38) == '\x01'),
                             (uint6)CONCAT14(-((char)(uVar12 >> 0x30) == '\x01'),
                                             (uint)(byte)-((char)(uVar12 >> 0x28) == '\x01') << 0x10
                                            )) >> 8,-((char)(uVar12 >> 0x20) == '\x01')) &
           0xffffffffffff01;
  uVar15 = CONCAT71(CONCAT16(-((char)(uVar14 >> 0x18) == '\x01'),
                             (uint6)CONCAT14(-((char)(uVar14 >> 0x10) == '\x01'),
                                             (uint)(byte)-((char)(uVar14 >> 8) == '\x01') << 0x10))
                    >> 8,-((char)uVar14 == '\x01')) & 0xffffffffffff01;
  uVar14 = CONCAT71(CONCAT16(-((char)(uVar14 >> 0x38) == '\x01'),
                             (uint6)CONCAT14(-((char)(uVar14 >> 0x30) == '\x01'),
                                             (uint)(byte)-((char)(uVar14 >> 0x28) == '\x01') << 0x10
                                            )) >> 8,-((char)(uVar14 >> 0x20) == '\x01')) &
           0xffffffffffff01;
  uVar17 = CONCAT71(CONCAT16(-((char)(uVar16 >> 0x18) == '\x01'),
                             (uint6)CONCAT14(-((char)(uVar16 >> 0x10) == '\x01'),
                                             (uint)(byte)-((char)(uVar16 >> 8) == '\x01') << 0x10))
                    >> 8,-((char)uVar16 == '\x01')) & 0xffffffffffff01;
  uVar16 = CONCAT71(CONCAT16(-((char)(uVar16 >> 0x38) == '\x01'),
                             (uint6)CONCAT14(-((char)(uVar16 >> 0x30) == '\x01'),
                                             (uint)(byte)-((char)(uVar16 >> 0x28) == '\x01') << 0x10
                                            )) >> 8,-((char)(uVar16 >> 0x20) == '\x01')) &
           0xffffffffffff01;
  uVar19 = CONCAT71(CONCAT16(-((char)(uVar18 >> 0x18) == '\x01'),
                             (uint6)CONCAT14(-((char)(uVar18 >> 0x10) == '\x01'),
                                             (uint)(byte)-((char)(uVar18 >> 8) == '\x01') << 0x10))
                    >> 8,-((char)uVar18 == '\x01')) & 0xffffffffffff01;
  uVar18 = CONCAT71(CONCAT16(-((char)(uVar18 >> 0x38) == '\x01'),
                             (uint6)CONCAT14(-((char)(uVar18 >> 0x30) == '\x01'),
                                             (uint)(byte)-((char)(uVar18 >> 0x28) == '\x01') << 0x10
                                            )) >> 8,-((char)(uVar18 >> 0x20) == '\x01')) &
           0xffffffffffff01;
  uVar9 = CONCAT71(CONCAT16(-((char)(uVar8 >> 0x18) == '\x01'),
                            (uint6)CONCAT14(-((char)(uVar8 >> 0x10) == '\x01'),
                                            (uint)(byte)-((char)(uVar8 >> 8) == '\x01') << 0x10)) >>
                   8,-((char)uVar8 == '\x01')) & 0xffffffffffff01;
  uVar8 = CONCAT71(CONCAT16(-((char)(uVar8 >> 0x38) == '\x01'),
                            (uint6)CONCAT14(-((char)(uVar8 >> 0x30) == '\x01'),
                                            (uint)(byte)-((char)(uVar8 >> 0x28) == '\x01') << 0x10))
                   >> 8,-((char)(uVar8 >> 0x20) == '\x01')) & 0xffffffffffff01;
  UVar1 = (ushort)(byte)uVar4 + (ushort)(byte)uVar10 + (ushort)(byte)uVar13 + (ushort)(byte)uVar15 +
          (ushort)(byte)uVar17 + (ushort)(byte)uVar19 + (ushort)(byte)uVar9 +
          (short)(uVar2 >> 0x10) + (ushort)((byte)(uVar10 >> 0x10) & 1) +
          (ushort)((byte)(uVar13 >> 0x10) & 1) + (ushort)((byte)(uVar15 >> 0x10) & 1) +
          (ushort)((byte)(uVar17 >> 0x10) & 1) + (ushort)((byte)(uVar19 >> 0x10) & 1) +
          (ushort)((byte)(uVar9 >> 0x10) & 1) +
          (short)(uVar2 >> 0x20) + (ushort)((byte)(uVar10 >> 0x20) & 1) +
          (ushort)((byte)(uVar13 >> 0x20) & 1) + (ushort)((byte)(uVar15 >> 0x20) & 1) +
          (ushort)((byte)(uVar17 >> 0x20) & 1) + (ushort)((byte)(uVar19 >> 0x20) & 1) +
          (ushort)((byte)(uVar9 >> 0x20) & 1) +
          (ushort)(bVar5 & 1) + (ushort)((byte)(uVar10 >> 0x30) & 1) +
          (ushort)((byte)(uVar13 >> 0x30) & 1) + (ushort)((byte)(uVar15 >> 0x30) & 1) +
          (ushort)((byte)(uVar17 >> 0x30) & 1) + (ushort)((byte)(uVar19 >> 0x30) & 1) +
          (ushort)((byte)(uVar9 >> 0x30) & 1) +
          (ushort)(byte)uVar3 + (ushort)(byte)uVar11 + (ushort)(byte)uVar12 + (ushort)(byte)uVar14 +
          (ushort)(byte)uVar16 + (ushort)(byte)uVar18 + (ushort)(byte)uVar8 +
          (short)(uVar6 >> 0x10) + (ushort)((byte)(uVar11 >> 0x10) & 1) +
          (ushort)((byte)(uVar12 >> 0x10) & 1) + (ushort)((byte)(uVar14 >> 0x10) & 1) +
          (ushort)((byte)(uVar16 >> 0x10) & 1) + (ushort)((byte)(uVar18 >> 0x10) & 1) +
          (ushort)((byte)(uVar8 >> 0x10) & 1) +
          (short)(uVar6 >> 0x20) + (ushort)((byte)(uVar11 >> 0x20) & 1) +
          (ushort)((byte)(uVar12 >> 0x20) & 1) + (ushort)((byte)(uVar14 >> 0x20) & 1) +
          (ushort)((byte)(uVar16 >> 0x20) & 1) + (ushort)((byte)(uVar18 >> 0x20) & 1) +
          (ushort)((byte)(uVar8 >> 0x20) & 1) +
          (ushort)(bVar7 & 1) + (ushort)((byte)(uVar11 >> 0x30) & 1) +
          (ushort)((byte)(uVar12 >> 0x30) & 1) + (ushort)((byte)(uVar14 >> 0x30) & 1) +
          (ushort)((byte)(uVar16 >> 0x30) & 1) + (ushort)((byte)(uVar18 >> 0x30) & 1) +
          (ushort)((byte)(uVar8 >> 0x30) & 1);
  if ((undefined1  [56])((undefined1  [56])this->m_Fires[0x38] & (undefined1  [56])0x3) ==
      (undefined1  [56])0x1) {
    UVar1 = UVar1 + 1;
  }
  if ((undefined1  [56])((undefined1  [56])this->m_Fires[0x39] & (undefined1  [56])0x3) ==
      (undefined1  [56])0x1) {
    UVar1 = UVar1 + 1;
  }
  if ((undefined1  [56])((undefined1  [56])this->m_Fires[0x3a] & (undefined1  [56])0x3) ==
      (undefined1  [56])0x1) {
    UVar1 = UVar1 + 1;
  }
  if ((undefined1  [56])((undefined1  [56])this->m_Fires[0x3b] & (undefined1  [56])0x3) ==
      (undefined1  [56])0x1) {
    UVar1 = UVar1 + 1;
  }
  return UVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d3380` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5d3380` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000433, 8), (const, 0x8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5d3384` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d97, 8)` | Load value from memory address |
| 3 | `0x5d3384` | **CAST** | `(unique, 0x10000d97, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4 | `0x5d3388` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5d3388` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000443, 8), (const, 0x10, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5d338c` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d9f, 8)` | Load value from memory address |
| 7 | `0x5d338c` | **CAST** | `(unique, 0x10000d9f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8 | `0x5d3390` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5d3390` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000453, 8), (const, 0x18, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5d3394` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x10000da7, 8)` | Load value from memory address |
| 11 | `0x5d3394` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5d3394` | **CAST** | `(unique, 0x10000da7, 8)` | `(unique, 0x10000463, 8)` | Type cast without changing bit representation |
| 13 | `0x5d3398` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0x10000daf, 8)` | Load value from memory address |
| 14 | `0x5d3398` | **CAST** | `(unique, 0x10000daf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 15 | `0x5d339c` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5d339c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000046b, 8), (const, 0x20, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5d33a0` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0x10000db7, 8)` | Load value from memory address |
| 18 | `0x5d33a0` | **CAST** | `(unique, 0x10000db7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x5d33a4` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5d33a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000047b, 8), (const, 0x28, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5d33a8` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (unique, 0x10000dbf, 8)` | Load value from memory address |
| 22 | `0x5d33a8` | **CAST** | `(unique, 0x10000dbf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x5d33ac` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5d33ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000048b, 8), (const, 0x30, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5d33b0` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5d33b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000049b, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5d33b4` | **LOAD** | `(register, 0x50e0, 1)` | `(const, 0x1b1, 4), (unique, 0x10000dc7, 8)` | Load value from memory address |
| 28 | `0x5d33b4` | **CAST** | `(unique, 0x10000dc7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x5d33b8` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5d33b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004ab, 8), (const, 0x9, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5d33bc` | **LOAD** | `(register, 0x5001, 1)` | `(const, 0x1b1, 4), (unique, 0x10000dcf, 8)` | Load value from memory address |
| 32 | `0x5d33bc` | **PIECE** | `(register, 0x5000, 2)` | `(register, 0x5001, 1), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 33 | `0x5d33bc` | **CAST** | `(unique, 0x10000dcf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x5d33c0` | **LOAD** | `(register, 0x5041, 1)` | `(const, 0x1b1, 4), (unique, 0x10000dd7, 8)` | Load value from memory address |
| 35 | `0x5d33c0` | **PIECE** | `(register, 0x5040, 2)` | `(register, 0x5041, 1), (register, 0x5040, 1)` | Concatenate two values into a larger one |
| 36 | `0x5d33c0` | **CAST** | `(unique, 0x10000dd7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x5d33c4` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5d33c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004bb, 8), (const, 0x11, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5d33c8` | **LOAD** | `(register, 0x5061, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ddf, 8)` | Load value from memory address |
| 40 | `0x5d33c8` | **PIECE** | `(register, 0x5060, 2)` | `(register, 0x5061, 1), (register, 0x5060, 1)` | Concatenate two values into a larger one |
| 41 | `0x5d33c8` | **CAST** | `(unique, 0x10000ddf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x5d33cc` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5d33cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004cb, 8), (const, 0x19, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5d33d0` | **LOAD** | `(register, 0x5081, 1)` | `(const, 0x1b1, 4), (unique, 0x10000de7, 8)` | Load value from memory address |
| 45 | `0x5d33d0` | **PIECE** | `(register, 0x5080, 2)` | `(register, 0x5081, 1), (register, 0x5080, 1)` | Concatenate two values into a larger one |
| 46 | `0x5d33d0` | **CAST** | `(unique, 0x10000de7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x5d33d4` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5d33d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004db, 8), (const, 0x21, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5d33d8` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5d33d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004eb, 8), (const, 0x2, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5d33dc` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5d33dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004fb, 8), (const, 0xa, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5d33e0` | **LOAD** | `(register, 0x50a1, 1)` | `(const, 0x1b1, 4), (unique, 0x10000def, 8)` | Load value from memory address |
| 54 | `0x5d33e0` | **PIECE** | `(register, 0x50a0, 2)` | `(register, 0x50a1, 1), (register, 0x50a0, 1)` | Concatenate two values into a larger one |
| 55 | `0x5d33e0` | **CAST** | `(unique, 0x10000def, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x5d33e4` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5d33e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000050b, 8), (const, 0x29, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5d33e8` | **LOAD** | `(register, 0x50c1, 1)` | `(const, 0x1b1, 4), (unique, 0x10000df7, 8)` | Load value from memory address |
| 59 | `0x5d33e8` | **PIECE** | `(register, 0x50c0, 2)` | `(register, 0x50c1, 1), (register, 0x50c0, 1)` | Concatenate two values into a larger one |
| 60 | `0x5d33e8` | **CAST** | `(unique, 0x10000df7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x5d33ec` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5d33ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000051b, 8), (const, 0x31, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5d33f0` | **LOAD** | `(register, 0x5002, 1)` | `(const, 0x1b1, 4), (unique, 0x10000dff, 8)` | Load value from memory address |
| 64 | `0x5d33f0` | **PIECE** | `(register, 0x5000, 3)` | `(register, 0x5002, 1), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 65 | `0x5d33f0` | **CAST** | `(unique, 0x10000dff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 66 | `0x5d33f4` | **LOAD** | `(register, 0x5042, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e07, 8)` | Load value from memory address |
| 67 | `0x5d33f4` | **PIECE** | `(register, 0x5040, 3)` | `(register, 0x5042, 1), (register, 0x5040, 2)` | Concatenate two values into a larger one |
| 68 | `0x5d33f4` | **CAST** | `(unique, 0x10000e07, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x5d33f8` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5d33f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000052b, 8), (const, 0x12, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5d33fc` | **LOAD** | `(register, 0x50e1, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e0f, 8)` | Load value from memory address |
| 72 | `0x5d33fc` | **PIECE** | `(register, 0x50e0, 2)` | `(register, 0x50e1, 1), (register, 0x50e0, 1)` | Concatenate two values into a larger one |
| 73 | `0x5d33fc` | **CAST** | `(unique, 0x10000e0f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x5d3400` | **LOAD** | `(register, 0x5062, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e17, 8)` | Load value from memory address |
| 75 | `0x5d3400` | **PIECE** | `(register, 0x5060, 3)` | `(register, 0x5062, 1), (register, 0x5060, 2)` | Concatenate two values into a larger one |
| 76 | `0x5d3400` | **CAST** | `(unique, 0x10000e17, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 77 | `0x5d3404` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5d3404` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000053b, 8), (const, 0x1a, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x5d3408` | **LOAD** | `(register, 0x5082, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e1f, 8)` | Load value from memory address |
| 80 | `0x5d3408` | **PIECE** | `(register, 0x5080, 3)` | `(register, 0x5082, 1), (register, 0x5080, 2)` | Concatenate two values into a larger one |
| 81 | `0x5d3408` | **CAST** | `(unique, 0x10000e1f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x5d340c` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5d340c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000054b, 8), (const, 0x22, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x5d3410` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5d3410` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000055b, 8), (const, 0x3, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5d3414` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5d3414` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000056b, 8), (const, 0xb, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x5d3418` | **LOAD** | `(register, 0x50a2, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e27, 8)` | Load value from memory address |
| 89 | `0x5d3418` | **PIECE** | `(register, 0x50a0, 3)` | `(register, 0x50a2, 1), (register, 0x50a0, 2)` | Concatenate two values into a larger one |
| 90 | `0x5d3418` | **CAST** | `(unique, 0x10000e27, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 91 | `0x5d341c` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5d341c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000057b, 8), (const, 0x2a, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5d3420` | **LOAD** | `(register, 0x50c2, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e2f, 8)` | Load value from memory address |
| 94 | `0x5d3420` | **PIECE** | `(register, 0x50c0, 3)` | `(register, 0x50c2, 1), (register, 0x50c0, 2)` | Concatenate two values into a larger one |
| 95 | `0x5d3420` | **CAST** | `(unique, 0x10000e2f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 96 | `0x5d3424` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5d3424` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000058b, 8), (const, 0x32, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x5d3428` | **LOAD** | `(register, 0x5003, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e37, 8)` | Load value from memory address |
| 99 | `0x5d3428` | **PIECE** | `(register, 0x5000, 4)` | `(register, 0x5003, 1), (register, 0x5000, 3)` | Concatenate two values into a larger one |
| 100 | `0x5d3428` | **CAST** | `(unique, 0x10000e37, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 101 | `0x5d342c` | **LOAD** | `(register, 0x5043, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e3f, 8)` | Load value from memory address |
| 102 | `0x5d342c` | **PIECE** | `(register, 0x5040, 4)` | `(register, 0x5043, 1), (register, 0x5040, 3)` | Concatenate two values into a larger one |
| 103 | `0x5d342c` | **CAST** | `(unique, 0x10000e3f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 104 | `0x5d3430` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5d3430` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000059b, 8), (const, 0x13, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x5d3434` | **LOAD** | `(register, 0x50e2, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e47, 8)` | Load value from memory address |
| 107 | `0x5d3434` | **PIECE** | `(register, 0x50e0, 3)` | `(register, 0x50e2, 1), (register, 0x50e0, 2)` | Concatenate two values into a larger one |
| 108 | `0x5d3434` | **CAST** | `(unique, 0x10000e47, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 109 | `0x5d3438` | **LOAD** | `(register, 0x5063, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e4f, 8)` | Load value from memory address |
| 110 | `0x5d3438` | **PIECE** | `(register, 0x5060, 4)` | `(register, 0x5063, 1), (register, 0x5060, 3)` | Concatenate two values into a larger one |
| 111 | `0x5d3438` | **CAST** | `(unique, 0x10000e4f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 112 | `0x5d343c` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5d343c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005ab, 8), (const, 0x1b, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x5d3440` | **LOAD** | `(register, 0x5083, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e57, 8)` | Load value from memory address |
| 115 | `0x5d3440` | **PIECE** | `(register, 0x5080, 4)` | `(register, 0x5083, 1), (register, 0x5080, 3)` | Concatenate two values into a larger one |
| 116 | `0x5d3440` | **CAST** | `(unique, 0x10000e57, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 117 | `0x5d3444` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5d3444` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005bb, 8), (const, 0x23, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x5d3448` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5d3448` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005cb, 8), (const, 0x4, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x5d344c` | **LOAD** | `(register, 0x50a3, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e5f, 8)` | Load value from memory address |
| 122 | `0x5d344c` | **PIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a3, 1), (register, 0x50a0, 3)` | Concatenate two values into a larger one |
| 123 | `0x5d344c` | **CAST** | `(unique, 0x10000e5f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 124 | `0x5d3450` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5d3450` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005db, 8), (const, 0x2b, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x5d3454` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5d3454` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005eb, 8), (const, 0xc, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x5d3458` | **LOAD** | `(register, 0x50c3, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e67, 8)` | Load value from memory address |
| 129 | `0x5d3458` | **PIECE** | `(register, 0x50c0, 4)` | `(register, 0x50c3, 1), (register, 0x50c0, 3)` | Concatenate two values into a larger one |
| 130 | `0x5d3458` | **CAST** | `(unique, 0x10000e67, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 131 | `0x5d345c` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5d345c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005fb, 8), (const, 0x33, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x5d3460` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e6f, 8)` | Load value from memory address |
| 134 | `0x5d3460` | **PIECE** | `(register, 0x5000, 5)` | `(register, 0x5004, 1), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 135 | `0x5d3460` | **CAST** | `(unique, 0x10000e6f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 136 | `0x5d3464` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5d3464` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000060b, 8), (const, 0x14, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x5d3468` | **LOAD** | `(register, 0x50e3, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e77, 8)` | Load value from memory address |
| 139 | `0x5d3468` | **PIECE** | `(register, 0x50e0, 4)` | `(register, 0x50e3, 1), (register, 0x50e0, 3)` | Concatenate two values into a larger one |
| 140 | `0x5d3468` | **CAST** | `(unique, 0x10000e77, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 141 | `0x5d346c` | **LOAD** | `(register, 0x5044, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e7f, 8)` | Load value from memory address |
| 142 | `0x5d346c` | **PIECE** | `(register, 0x5040, 5)` | `(register, 0x5044, 1), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 143 | `0x5d346c` | **CAST** | `(unique, 0x10000e7f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 144 | `0x5d3470` | **LOAD** | `(register, 0x5064, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e87, 8)` | Load value from memory address |
| 145 | `0x5d3470` | **PIECE** | `(register, 0x5060, 5)` | `(register, 0x5064, 1), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 146 | `0x5d3470` | **CAST** | `(unique, 0x10000e87, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 147 | `0x5d3474` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5d3474` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000061b, 8), (const, 0x1c, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x5d3478` | **LOAD** | `(register, 0x5084, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e8f, 8)` | Load value from memory address |
| 150 | `0x5d3478` | **PIECE** | `(register, 0x5080, 5)` | `(register, 0x5084, 1), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 151 | `0x5d3478` | **CAST** | `(unique, 0x10000e8f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 152 | `0x5d347c` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5d347c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000062b, 8), (const, 0x24, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x5d3480` | **LOAD** | `(register, 0x50a4, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e97, 8)` | Load value from memory address |
| 155 | `0x5d3480` | **PIECE** | `(register, 0x50a0, 5)` | `(register, 0x50a4, 1), (register, 0x50a0, 4)` | Concatenate two values into a larger one |
| 156 | `0x5d3480` | **CAST** | `(unique, 0x10000e97, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 157 | `0x5d3484` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5d3484` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000063b, 8), (const, 0x2c, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x5d3488` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5d3488` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000064b, 8), (const, 0xd, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x5d348c` | **LOAD** | `(register, 0x50c4, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e9f, 8)` | Load value from memory address |
| 162 | `0x5d348c` | **PIECE** | `(register, 0x50c0, 5)` | `(register, 0x50c4, 1), (register, 0x50c0, 4)` | Concatenate two values into a larger one |
| 163 | `0x5d348c` | **CAST** | `(unique, 0x10000e9f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 164 | `0x5d3490` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5d3490` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000065b, 8), (const, 0x34, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x5d3494` | **LOAD** | `(register, 0x50e4, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ea7, 8)` | Load value from memory address |
| 167 | `0x5d3494` | **PIECE** | `(register, 0x50e0, 5)` | `(register, 0x50e4, 1), (register, 0x50e0, 4)` | Concatenate two values into a larger one |
| 168 | `0x5d3494` | **CAST** | `(unique, 0x10000ea7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 169 | `0x5d3498` | **LOAD** | `(register, 0x5045, 1)` | `(const, 0x1b1, 4), (unique, 0x10000eaf, 8)` | Load value from memory address |
| 170 | `0x5d3498` | **PIECE** | `(register, 0x5040, 6)` | `(register, 0x5045, 1), (register, 0x5040, 5)` | Concatenate two values into a larger one |
| 171 | `0x5d3498` | **CAST** | `(unique, 0x10000eaf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 172 | `0x5d349c` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5d349c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000066b, 8), (const, 0x1d, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x5d34a0` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5d34a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000067b, 8), (const, 0x5, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x5d34a4` | **LOAD** | `(register, 0x5085, 1)` | `(const, 0x1b1, 4), (unique, 0x10000eb7, 8)` | Load value from memory address |
| 177 | `0x5d34a4` | **PIECE** | `(register, 0x5080, 6)` | `(register, 0x5085, 1), (register, 0x5080, 5)` | Concatenate two values into a larger one |
| 178 | `0x5d34a4` | **CAST** | `(unique, 0x10000eb7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 179 | `0x5d34a8` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5d34a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000068b, 8), (const, 0x25, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x5d34ac` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5d34ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000069b, 8), (const, 0x15, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x5d34b0` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ebf, 8)` | Load value from memory address |
| 184 | `0x5d34b0` | **PIECE** | `(register, 0x5000, 6)` | `(register, 0x5005, 1), (register, 0x5000, 5)` | Concatenate two values into a larger one |
| 185 | `0x5d34b0` | **CAST** | `(unique, 0x10000ebf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 186 | `0x5d34b4` | **LOAD** | `(register, 0x50a5, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ec7, 8)` | Load value from memory address |
| 187 | `0x5d34b4` | **PIECE** | `(register, 0x50a0, 6)` | `(register, 0x50a5, 1), (register, 0x50a0, 5)` | Concatenate two values into a larger one |
| 188 | `0x5d34b4` | **CAST** | `(unique, 0x10000ec7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 189 | `0x5d34b8` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5d34b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006ab, 8), (const, 0x2d, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x5d34bc` | **LOAD** | `(register, 0x5065, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ecf, 8)` | Load value from memory address |
| 192 | `0x5d34bc` | **PIECE** | `(register, 0x5060, 6)` | `(register, 0x5065, 1), (register, 0x5060, 5)` | Concatenate two values into a larger one |
| 193 | `0x5d34bc` | **CAST** | `(unique, 0x10000ecf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 194 | `0x5d34c0` | **LOAD** | `(register, 0x50c5, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ed7, 8)` | Load value from memory address |
| 195 | `0x5d34c0` | **PIECE** | `(register, 0x50c0, 6)` | `(register, 0x50c5, 1), (register, 0x50c0, 5)` | Concatenate two values into a larger one |
| 196 | `0x5d34c0` | **CAST** | `(unique, 0x10000ed7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 197 | `0x5d34c4` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5d34c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006bb, 8), (const, 0x35, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x5d34c8` | **LOAD** | `(register, 0x50e5, 1)` | `(const, 0x1b1, 4), (unique, 0x10000edf, 8)` | Load value from memory address |
| 200 | `0x5d34c8` | **PIECE** | `(register, 0x50e0, 6)` | `(register, 0x50e5, 1), (register, 0x50e0, 5)` | Concatenate two values into a larger one |
| 201 | `0x5d34c8` | **CAST** | `(unique, 0x10000edf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 202 | `0x5d34cc` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5d34cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006cb, 8), (const, 0x6, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x5d34d0` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5d34d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006db, 8), (const, 0x16, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x5d34d4` | **LOAD** | `(register, 0x5006, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ee7, 8)` | Load value from memory address |
| 207 | `0x5d34d4` | **PIECE** | `(register, 0x5000, 7)` | `(register, 0x5006, 1), (register, 0x5000, 6)` | Concatenate two values into a larger one |
| 208 | `0x5d34d4` | **CAST** | `(unique, 0x10000ee7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 209 | `0x5d34d8` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5d34d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006eb, 8), (const, 0x26, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x5d34dc` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5d34dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100006fb, 8), (const, 0xe, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x5d34e0` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5d34e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000070b, 8), (const, 0x1e, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x5d34e4` | **LOAD** | `(register, 0x5066, 1)` | `(const, 0x1b1, 4), (unique, 0x10000eef, 8)` | Load value from memory address |
| 216 | `0x5d34e4` | **PIECE** | `(register, 0x5060, 7)` | `(register, 0x5066, 1), (register, 0x5060, 6)` | Concatenate two values into a larger one |
| 217 | `0x5d34e4` | **CAST** | `(unique, 0x10000eef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 218 | `0x5d34e8` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5d34e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000071b, 8), (const, 0x2e, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x5d34ec` | **LOAD** | `(register, 0x50a6, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ef7, 8)` | Load value from memory address |
| 221 | `0x5d34ec` | **PIECE** | `(register, 0x50a0, 7)` | `(register, 0x50a6, 1), (register, 0x50a0, 6)` | Concatenate two values into a larger one |
| 222 | `0x5d34ec` | **CAST** | `(unique, 0x10000ef7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 223 | `0x5d34f0` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5d34f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000072b, 8), (const, 0x36, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x5d34f4` | **LOAD** | `(register, 0x5046, 1)` | `(const, 0x1b1, 4), (unique, 0x10000eff, 8)` | Load value from memory address |
| 226 | `0x5d34f4` | **PIECE** | `(register, 0x5040, 7)` | `(register, 0x5046, 1), (register, 0x5040, 6)` | Concatenate two values into a larger one |
| 227 | `0x5d34f4` | **CAST** | `(unique, 0x10000eff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 228 | `0x5d34f8` | **LOAD** | `(register, 0x5086, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f07, 8)` | Load value from memory address |
| 229 | `0x5d34f8` | **PIECE** | `(register, 0x5080, 7)` | `(register, 0x5086, 1), (register, 0x5080, 6)` | Concatenate two values into a larger one |
| 230 | `0x5d34f8` | **CAST** | `(unique, 0x10000f07, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 231 | `0x5d34fc` | **LOAD** | `(register, 0x50c6, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f0f, 8)` | Load value from memory address |
| 232 | `0x5d34fc` | **PIECE** | `(register, 0x50c0, 7)` | `(register, 0x50c6, 1), (register, 0x50c0, 6)` | Concatenate two values into a larger one |
| 233 | `0x5d34fc` | **CAST** | `(unique, 0x10000f0f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 234 | `0x5d3500` | **LOAD** | `(register, 0x50e6, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f17, 8)` | Load value from memory address |
| 235 | `0x5d3500` | **PIECE** | `(register, 0x50e0, 7)` | `(register, 0x50e6, 1), (register, 0x50e0, 6)` | Concatenate two values into a larger one |
| 236 | `0x5d3500` | **CAST** | `(unique, 0x10000f17, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 237 | `0x5d3504` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5d3504` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000073b, 8), (const, 0x7, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x5d3508` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x5d3508` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000074b, 8), (const, 0xf, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x5d350c` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5d350c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000075b, 8), (const, 0x17, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x5d3510` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5d3510` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000076b, 8), (const, 0x1f, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x5d3514` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5d3514` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000077b, 8), (const, 0x27, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x5d3518` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5d3518` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000078b, 8), (const, 0x2f, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x5d351c` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5d351c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000079b, 8), (const, 0x37, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x5d3520` | **LOAD** | `(register, 0x5007, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f1f, 8)` | Load value from memory address |
| 252 | `0x5d3520` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5007, 1), (register, 0x5000, 7)` | Concatenate two values into a larger one |
| 253 | `0x5d3520` | **CAST** | `(unique, 0x10000f1f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 254 | `0x5d3524` | **LOAD** | `(register, 0x5047, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f27, 8)` | Load value from memory address |
| 255 | `0x5d3524` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5047, 1), (register, 0x5040, 7)` | Concatenate two values into a larger one |
| 256 | `0x5d3524` | **CAST** | `(unique, 0x10000f27, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 257 | `0x5d3528` | **LOAD** | `(register, 0x5067, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f2f, 8)` | Load value from memory address |
| 258 | `0x5d3528` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5067, 1), (register, 0x5060, 7)` | Concatenate two values into a larger one |
| 259 | `0x5d3528` | **CAST** | `(unique, 0x10000f2f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 260 | `0x5d352c` | **LOAD** | `(register, 0x5087, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f37, 8)` | Load value from memory address |
| 261 | `0x5d352c` | **PIECE** | `(register, 0x5080, 8)` | `(register, 0x5087, 1), (register, 0x5080, 7)` | Concatenate two values into a larger one |
| 262 | `0x5d352c` | **CAST** | `(unique, 0x10000f37, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 263 | `0x5d3530` | **LOAD** | `(register, 0x50a7, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f3f, 8)` | Load value from memory address |
| 264 | `0x5d3530` | **PIECE** | `(register, 0x50a0, 8)` | `(register, 0x50a7, 1), (register, 0x50a0, 7)` | Concatenate two values into a larger one |
| 265 | `0x5d3530` | **CAST** | `(unique, 0x10000f3f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 266 | `0x5d3534` | **LOAD** | `(register, 0x50c7, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f47, 8)` | Load value from memory address |
| 267 | `0x5d3534` | **PIECE** | `(register, 0x50c0, 8)` | `(register, 0x50c7, 1), (register, 0x50c0, 7)` | Concatenate two values into a larger one |
| 268 | `0x5d3534` | **CAST** | `(unique, 0x10000f47, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 269 | `0x5d3538` | **LOAD** | `(register, 0x50e7, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f4f, 8)` | Load value from memory address |
| 270 | `0x5d3538` | **PIECE** | `(register, 0x50e0, 8)` | `(register, 0x50e7, 1), (register, 0x50e0, 7)` | Concatenate two values into a larger one |
| 271 | `0x5d3538` | **CAST** | `(unique, 0x10000f4f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 272 | `0x5d3540` | **INT_AND** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x303030303030303, 8)` | Bitwise AND |
| 273 | `0x5d3544` | **INT_AND** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (const, 0x303030303030303, 8)` | Bitwise AND |
| 274 | `0x5d3548` | **INT_AND** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (const, 0x303030303030303, 8)` | Bitwise AND |
| 275 | `0x5d354c` | **INT_AND** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (const, 0x303030303030303, 8)` | Bitwise AND |
| 276 | `0x5d3550` | **INT_AND** | `(register, 0x50a0, 8)` | `(register, 0x50a0, 8), (const, 0x303030303030303, 8)` | Bitwise AND |
| 277 | `0x5d3554` | **INT_AND** | `(register, 0x50c0, 8)` | `(register, 0x50c0, 8), (const, 0x303030303030303, 8)` | Bitwise AND |
| 278 | `0x5d3558` | **INT_AND** | `(register, 0x5020, 8)` | `(register, 0x50e0, 8), (const, 0x303030303030303, 8)` | Bitwise AND |
| 279 | `0x5d3560` | **INT_EQUAL** | `(unique, 0xbbc00, 1)` | `(register, 0x5000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 280 | `0x5d3560` | **INT_2COMP** | `(register, 0x5000, 1)` | `(unique, 0xbbc00, 1)` | Two's complement negation (unary minus) |
| 281 | `0x5d3560` | **INT_EQUAL** | `(unique, 0xbbe00, 1)` | `(register, 0x5001, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 282 | `0x5d3560` | **INT_2COMP** | `(register, 0x5001, 1)` | `(unique, 0xbbe00, 1)` | Two's complement negation (unary minus) |
| 283 | `0x5d3560` | **INT_EQUAL** | `(unique, 0xbc000, 1)` | `(register, 0x5002, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 284 | `0x5d3560` | **INT_2COMP** | `(register, 0x5002, 1)` | `(unique, 0xbc000, 1)` | Two's complement negation (unary minus) |
| 285 | `0x5d3560` | **INT_EQUAL** | `(unique, 0xbc200, 1)` | `(register, 0x5003, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 286 | `0x5d3560` | **INT_2COMP** | `(register, 0x5003, 1)` | `(unique, 0xbc200, 1)` | Two's complement negation (unary minus) |
| 287 | `0x5d3560` | **INT_EQUAL** | `(unique, 0xbc400, 1)` | `(register, 0x5004, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 288 | `0x5d3560` | **INT_2COMP** | `(register, 0x5004, 1)` | `(unique, 0xbc400, 1)` | Two's complement negation (unary minus) |
| 289 | `0x5d3560` | **INT_EQUAL** | `(unique, 0xbc600, 1)` | `(register, 0x5005, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 290 | `0x5d3560` | **INT_2COMP** | `(register, 0x5005, 1)` | `(unique, 0xbc600, 1)` | Two's complement negation (unary minus) |
| 291 | `0x5d3560` | **INT_EQUAL** | `(unique, 0xbc800, 1)` | `(register, 0x5006, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 292 | `0x5d3560` | **INT_2COMP** | `(register, 0x5006, 1)` | `(unique, 0xbc800, 1)` | Two's complement negation (unary minus) |
| 293 | `0x5d3560` | **INT_EQUAL** | `(unique, 0xbca00, 1)` | `(register, 0x5007, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 294 | `0x5d3560` | **INT_2COMP** | `(register, 0x5007, 1)` | `(unique, 0xbca00, 1)` | Two's complement negation (unary minus) |
| 295 | `0x5d3560` | **SUBPIECE** | `(register, 0x5000, 1)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 296 | `0x5d3560` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x100009c3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 297 | `0x5d3560` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x100009cb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 298 | `0x5d3560` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x100009d3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 299 | `0x5d3560` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x100009db, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 300 | `0x5d3560` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x100009e3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 301 | `0x5d3560` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x100009eb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 302 | `0x5d3560` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x100009f3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 303 | `0x5d3560` | **INT_RIGHT** | `(unique, 0x100009c3, 8)` | `(register, 0x5000, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 304 | `0x5d3560` | **INT_RIGHT** | `(unique, 0x100009cb, 8)` | `(register, 0x5000, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 305 | `0x5d3560` | **INT_RIGHT** | `(unique, 0x100009d3, 8)` | `(register, 0x5000, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 306 | `0x5d3560` | **INT_RIGHT** | `(unique, 0x100009db, 8)` | `(register, 0x5000, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 307 | `0x5d3560` | **INT_RIGHT** | `(unique, 0x100009e3, 8)` | `(register, 0x5000, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 308 | `0x5d3560` | **INT_RIGHT** | `(unique, 0x100009eb, 8)` | `(register, 0x5000, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 309 | `0x5d3560` | **INT_RIGHT** | `(unique, 0x100009f3, 8)` | `(register, 0x5000, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 310 | `0x5d3564` | **INT_EQUAL** | `(unique, 0xbbc00, 1)` | `(register, 0x5040, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 311 | `0x5d3564` | **INT_2COMP** | `(register, 0x5040, 1)` | `(unique, 0xbbc00, 1)` | Two's complement negation (unary minus) |
| 312 | `0x5d3564` | **INT_EQUAL** | `(unique, 0xbbe00, 1)` | `(register, 0x5041, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 313 | `0x5d3564` | **INT_2COMP** | `(register, 0x5041, 1)` | `(unique, 0xbbe00, 1)` | Two's complement negation (unary minus) |
| 314 | `0x5d3564` | **INT_EQUAL** | `(unique, 0xbc000, 1)` | `(register, 0x5042, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 315 | `0x5d3564` | **INT_2COMP** | `(register, 0x5042, 1)` | `(unique, 0xbc000, 1)` | Two's complement negation (unary minus) |
| 316 | `0x5d3564` | **INT_EQUAL** | `(unique, 0xbc200, 1)` | `(register, 0x5043, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 317 | `0x5d3564` | **INT_2COMP** | `(register, 0x5043, 1)` | `(unique, 0xbc200, 1)` | Two's complement negation (unary minus) |
| 318 | `0x5d3564` | **INT_EQUAL** | `(unique, 0xbc400, 1)` | `(register, 0x5044, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 319 | `0x5d3564` | **INT_2COMP** | `(register, 0x5044, 1)` | `(unique, 0xbc400, 1)` | Two's complement negation (unary minus) |
| 320 | `0x5d3564` | **INT_EQUAL** | `(unique, 0xbc600, 1)` | `(register, 0x5045, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 321 | `0x5d3564` | **INT_2COMP** | `(register, 0x5045, 1)` | `(unique, 0xbc600, 1)` | Two's complement negation (unary minus) |
| 322 | `0x5d3564` | **INT_EQUAL** | `(unique, 0xbc800, 1)` | `(register, 0x5046, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 323 | `0x5d3564` | **INT_2COMP** | `(register, 0x5046, 1)` | `(unique, 0xbc800, 1)` | Two's complement negation (unary minus) |
| 324 | `0x5d3564` | **INT_EQUAL** | `(unique, 0xbca00, 1)` | `(register, 0x5047, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 325 | `0x5d3564` | **INT_2COMP** | `(register, 0x5047, 1)` | `(unique, 0xbca00, 1)` | Two's complement negation (unary minus) |
| 326 | `0x5d3564` | **SUBPIECE** | `(register, 0x5040, 1)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 327 | `0x5d3564` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x100009fb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 328 | `0x5d3564` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x10000a03, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 329 | `0x5d3564` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x10000a0b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 330 | `0x5d3564` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x10000a13, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 331 | `0x5d3564` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x10000a1b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 332 | `0x5d3564` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x10000a23, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 333 | `0x5d3564` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x10000a2b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 334 | `0x5d3564` | **INT_RIGHT** | `(unique, 0x100009fb, 8)` | `(register, 0x5040, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 335 | `0x5d3564` | **INT_RIGHT** | `(unique, 0x10000a03, 8)` | `(register, 0x5040, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 336 | `0x5d3564` | **INT_RIGHT** | `(unique, 0x10000a0b, 8)` | `(register, 0x5040, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 337 | `0x5d3564` | **INT_RIGHT** | `(unique, 0x10000a13, 8)` | `(register, 0x5040, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 338 | `0x5d3564` | **INT_RIGHT** | `(unique, 0x10000a1b, 8)` | `(register, 0x5040, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 339 | `0x5d3564` | **INT_RIGHT** | `(unique, 0x10000a23, 8)` | `(register, 0x5040, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 340 | `0x5d3564` | **INT_RIGHT** | `(unique, 0x10000a2b, 8)` | `(register, 0x5040, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 341 | `0x5d3568` | **INT_EQUAL** | `(unique, 0xbbc00, 1)` | `(register, 0x5060, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 342 | `0x5d3568` | **INT_2COMP** | `(register, 0x5060, 1)` | `(unique, 0xbbc00, 1)` | Two's complement negation (unary minus) |
| 343 | `0x5d3568` | **INT_EQUAL** | `(unique, 0xbbe00, 1)` | `(register, 0x5061, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 344 | `0x5d3568` | **INT_2COMP** | `(register, 0x5061, 1)` | `(unique, 0xbbe00, 1)` | Two's complement negation (unary minus) |
| 345 | `0x5d3568` | **INT_EQUAL** | `(unique, 0xbc000, 1)` | `(register, 0x5062, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 346 | `0x5d3568` | **INT_2COMP** | `(register, 0x5062, 1)` | `(unique, 0xbc000, 1)` | Two's complement negation (unary minus) |
| 347 | `0x5d3568` | **INT_EQUAL** | `(unique, 0xbc200, 1)` | `(register, 0x5063, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 348 | `0x5d3568` | **INT_2COMP** | `(register, 0x5063, 1)` | `(unique, 0xbc200, 1)` | Two's complement negation (unary minus) |
| 349 | `0x5d3568` | **INT_EQUAL** | `(unique, 0xbc400, 1)` | `(register, 0x5064, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 350 | `0x5d3568` | **INT_2COMP** | `(register, 0x5064, 1)` | `(unique, 0xbc400, 1)` | Two's complement negation (unary minus) |
| 351 | `0x5d3568` | **INT_EQUAL** | `(unique, 0xbc600, 1)` | `(register, 0x5065, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 352 | `0x5d3568` | **INT_2COMP** | `(register, 0x5065, 1)` | `(unique, 0xbc600, 1)` | Two's complement negation (unary minus) |
| 353 | `0x5d3568` | **INT_EQUAL** | `(unique, 0xbc800, 1)` | `(register, 0x5066, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 354 | `0x5d3568` | **INT_2COMP** | `(register, 0x5066, 1)` | `(unique, 0xbc800, 1)` | Two's complement negation (unary minus) |
| 355 | `0x5d3568` | **INT_EQUAL** | `(unique, 0xbca00, 1)` | `(register, 0x5067, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 356 | `0x5d3568` | **INT_2COMP** | `(register, 0x5067, 1)` | `(unique, 0xbca00, 1)` | Two's complement negation (unary minus) |
| 357 | `0x5d3568` | **SUBPIECE** | `(register, 0x5060, 1)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 358 | `0x5d3568` | **SUBPIECE** | `(register, 0x5061, 1)` | `(unique, 0x10000a33, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 359 | `0x5d3568` | **SUBPIECE** | `(register, 0x5062, 1)` | `(unique, 0x10000a3b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 360 | `0x5d3568` | **SUBPIECE** | `(register, 0x5063, 1)` | `(unique, 0x10000a43, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 361 | `0x5d3568` | **SUBPIECE** | `(register, 0x5064, 1)` | `(unique, 0x10000a4b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 362 | `0x5d3568` | **SUBPIECE** | `(register, 0x5065, 1)` | `(unique, 0x10000a53, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 363 | `0x5d3568` | **SUBPIECE** | `(register, 0x5066, 1)` | `(unique, 0x10000a5b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 364 | `0x5d3568` | **SUBPIECE** | `(register, 0x5067, 1)` | `(unique, 0x10000a63, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 365 | `0x5d3568` | **INT_RIGHT** | `(unique, 0x10000a33, 8)` | `(register, 0x5060, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 366 | `0x5d3568` | **INT_RIGHT** | `(unique, 0x10000a3b, 8)` | `(register, 0x5060, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 367 | `0x5d3568` | **INT_RIGHT** | `(unique, 0x10000a43, 8)` | `(register, 0x5060, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 368 | `0x5d3568` | **INT_RIGHT** | `(unique, 0x10000a4b, 8)` | `(register, 0x5060, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 369 | `0x5d3568` | **INT_RIGHT** | `(unique, 0x10000a53, 8)` | `(register, 0x5060, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 370 | `0x5d3568` | **INT_RIGHT** | `(unique, 0x10000a5b, 8)` | `(register, 0x5060, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 371 | `0x5d3568` | **INT_RIGHT** | `(unique, 0x10000a63, 8)` | `(register, 0x5060, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 372 | `0x5d356c` | **INT_EQUAL** | `(unique, 0xbbc00, 1)` | `(register, 0x5080, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 373 | `0x5d356c` | **INT_2COMP** | `(register, 0x5080, 1)` | `(unique, 0xbbc00, 1)` | Two's complement negation (unary minus) |
| 374 | `0x5d356c` | **INT_EQUAL** | `(unique, 0xbbe00, 1)` | `(register, 0x5081, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 375 | `0x5d356c` | **INT_2COMP** | `(register, 0x5081, 1)` | `(unique, 0xbbe00, 1)` | Two's complement negation (unary minus) |
| 376 | `0x5d356c` | **INT_EQUAL** | `(unique, 0xbc000, 1)` | `(register, 0x5082, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 377 | `0x5d356c` | **INT_2COMP** | `(register, 0x5082, 1)` | `(unique, 0xbc000, 1)` | Two's complement negation (unary minus) |
| 378 | `0x5d356c` | **INT_EQUAL** | `(unique, 0xbc200, 1)` | `(register, 0x5083, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 379 | `0x5d356c` | **INT_2COMP** | `(register, 0x5083, 1)` | `(unique, 0xbc200, 1)` | Two's complement negation (unary minus) |
| 380 | `0x5d356c` | **INT_EQUAL** | `(unique, 0xbc400, 1)` | `(register, 0x5084, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 381 | `0x5d356c` | **INT_2COMP** | `(register, 0x5084, 1)` | `(unique, 0xbc400, 1)` | Two's complement negation (unary minus) |
| 382 | `0x5d356c` | **INT_EQUAL** | `(unique, 0xbc600, 1)` | `(register, 0x5085, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 383 | `0x5d356c` | **INT_2COMP** | `(register, 0x5085, 1)` | `(unique, 0xbc600, 1)` | Two's complement negation (unary minus) |
| 384 | `0x5d356c` | **INT_EQUAL** | `(unique, 0xbc800, 1)` | `(register, 0x5086, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 385 | `0x5d356c` | **INT_2COMP** | `(register, 0x5086, 1)` | `(unique, 0xbc800, 1)` | Two's complement negation (unary minus) |
| 386 | `0x5d356c` | **INT_EQUAL** | `(unique, 0xbca00, 1)` | `(register, 0x5087, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 387 | `0x5d356c` | **INT_2COMP** | `(register, 0x5087, 1)` | `(unique, 0xbca00, 1)` | Two's complement negation (unary minus) |
| 388 | `0x5d356c` | **SUBPIECE** | `(register, 0x5080, 1)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 389 | `0x5d356c` | **SUBPIECE** | `(register, 0x5081, 1)` | `(unique, 0x10000a6b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 390 | `0x5d356c` | **SUBPIECE** | `(register, 0x5082, 1)` | `(unique, 0x10000a73, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 391 | `0x5d356c` | **SUBPIECE** | `(register, 0x5083, 1)` | `(unique, 0x10000a7b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 392 | `0x5d356c` | **SUBPIECE** | `(register, 0x5084, 1)` | `(unique, 0x10000a83, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 393 | `0x5d356c` | **SUBPIECE** | `(register, 0x5085, 1)` | `(unique, 0x10000a8b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 394 | `0x5d356c` | **SUBPIECE** | `(register, 0x5086, 1)` | `(unique, 0x10000a93, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 395 | `0x5d356c` | **SUBPIECE** | `(register, 0x5087, 1)` | `(unique, 0x10000a9b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 396 | `0x5d356c` | **INT_RIGHT** | `(unique, 0x10000a6b, 8)` | `(register, 0x5080, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 397 | `0x5d356c` | **INT_RIGHT** | `(unique, 0x10000a73, 8)` | `(register, 0x5080, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 398 | `0x5d356c` | **INT_RIGHT** | `(unique, 0x10000a7b, 8)` | `(register, 0x5080, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 399 | `0x5d356c` | **INT_RIGHT** | `(unique, 0x10000a83, 8)` | `(register, 0x5080, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 400 | `0x5d356c` | **INT_RIGHT** | `(unique, 0x10000a8b, 8)` | `(register, 0x5080, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 401 | `0x5d356c` | **INT_RIGHT** | `(unique, 0x10000a93, 8)` | `(register, 0x5080, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 402 | `0x5d356c` | **INT_RIGHT** | `(unique, 0x10000a9b, 8)` | `(register, 0x5080, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 403 | `0x5d3570` | **INT_EQUAL** | `(unique, 0xbbc00, 1)` | `(register, 0x50a0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 404 | `0x5d3570` | **INT_2COMP** | `(register, 0x50a0, 1)` | `(unique, 0xbbc00, 1)` | Two's complement negation (unary minus) |
| 405 | `0x5d3570` | **INT_EQUAL** | `(unique, 0xbbe00, 1)` | `(register, 0x50a1, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 406 | `0x5d3570` | **INT_2COMP** | `(register, 0x50a1, 1)` | `(unique, 0xbbe00, 1)` | Two's complement negation (unary minus) |
| 407 | `0x5d3570` | **INT_EQUAL** | `(unique, 0xbc000, 1)` | `(register, 0x50a2, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 408 | `0x5d3570` | **INT_2COMP** | `(register, 0x50a2, 1)` | `(unique, 0xbc000, 1)` | Two's complement negation (unary minus) |
| 409 | `0x5d3570` | **INT_EQUAL** | `(unique, 0xbc200, 1)` | `(register, 0x50a3, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 410 | `0x5d3570` | **INT_2COMP** | `(register, 0x50a3, 1)` | `(unique, 0xbc200, 1)` | Two's complement negation (unary minus) |
| 411 | `0x5d3570` | **INT_EQUAL** | `(unique, 0xbc400, 1)` | `(register, 0x50a4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 412 | `0x5d3570` | **INT_2COMP** | `(register, 0x50a4, 1)` | `(unique, 0xbc400, 1)` | Two's complement negation (unary minus) |
| 413 | `0x5d3570` | **INT_EQUAL** | `(unique, 0xbc600, 1)` | `(register, 0x50a5, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 414 | `0x5d3570` | **INT_2COMP** | `(register, 0x50a5, 1)` | `(unique, 0xbc600, 1)` | Two's complement negation (unary minus) |
| 415 | `0x5d3570` | **INT_EQUAL** | `(unique, 0xbc800, 1)` | `(register, 0x50a6, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 416 | `0x5d3570` | **INT_2COMP** | `(register, 0x50a6, 1)` | `(unique, 0xbc800, 1)` | Two's complement negation (unary minus) |
| 417 | `0x5d3570` | **INT_EQUAL** | `(unique, 0xbca00, 1)` | `(register, 0x50a7, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 418 | `0x5d3570` | **INT_2COMP** | `(register, 0x50a7, 1)` | `(unique, 0xbca00, 1)` | Two's complement negation (unary minus) |
| 419 | `0x5d3570` | **SUBPIECE** | `(register, 0x50a0, 1)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 420 | `0x5d3570` | **SUBPIECE** | `(register, 0x50a1, 1)` | `(unique, 0x10000aa3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 421 | `0x5d3570` | **SUBPIECE** | `(register, 0x50a2, 1)` | `(unique, 0x10000aab, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 422 | `0x5d3570` | **SUBPIECE** | `(register, 0x50a3, 1)` | `(unique, 0x10000ab3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 423 | `0x5d3570` | **SUBPIECE** | `(register, 0x50a4, 1)` | `(unique, 0x10000abb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 424 | `0x5d3570` | **SUBPIECE** | `(register, 0x50a5, 1)` | `(unique, 0x10000ac3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 425 | `0x5d3570` | **SUBPIECE** | `(register, 0x50a6, 1)` | `(unique, 0x10000acb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 426 | `0x5d3570` | **SUBPIECE** | `(register, 0x50a7, 1)` | `(unique, 0x10000ad3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 427 | `0x5d3570` | **INT_RIGHT** | `(unique, 0x10000aa3, 8)` | `(register, 0x50a0, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 428 | `0x5d3570` | **INT_RIGHT** | `(unique, 0x10000aab, 8)` | `(register, 0x50a0, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 429 | `0x5d3570` | **INT_RIGHT** | `(unique, 0x10000ab3, 8)` | `(register, 0x50a0, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 430 | `0x5d3570` | **INT_RIGHT** | `(unique, 0x10000abb, 8)` | `(register, 0x50a0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 431 | `0x5d3570` | **INT_RIGHT** | `(unique, 0x10000ac3, 8)` | `(register, 0x50a0, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 432 | `0x5d3570` | **INT_RIGHT** | `(unique, 0x10000acb, 8)` | `(register, 0x50a0, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 433 | `0x5d3570` | **INT_RIGHT** | `(unique, 0x10000ad3, 8)` | `(register, 0x50a0, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 434 | `0x5d3574` | **INT_EQUAL** | `(unique, 0xbbc00, 1)` | `(register, 0x50c0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 435 | `0x5d3574` | **INT_2COMP** | `(register, 0x50c0, 1)` | `(unique, 0xbbc00, 1)` | Two's complement negation (unary minus) |
| 436 | `0x5d3574` | **INT_EQUAL** | `(unique, 0xbbe00, 1)` | `(register, 0x50c1, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 437 | `0x5d3574` | **INT_2COMP** | `(register, 0x50c1, 1)` | `(unique, 0xbbe00, 1)` | Two's complement negation (unary minus) |
| 438 | `0x5d3574` | **INT_EQUAL** | `(unique, 0xbc000, 1)` | `(register, 0x50c2, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 439 | `0x5d3574` | **INT_2COMP** | `(register, 0x50c2, 1)` | `(unique, 0xbc000, 1)` | Two's complement negation (unary minus) |
| 440 | `0x5d3574` | **INT_EQUAL** | `(unique, 0xbc200, 1)` | `(register, 0x50c3, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 441 | `0x5d3574` | **INT_2COMP** | `(register, 0x50c3, 1)` | `(unique, 0xbc200, 1)` | Two's complement negation (unary minus) |
| 442 | `0x5d3574` | **INT_EQUAL** | `(unique, 0xbc400, 1)` | `(register, 0x50c4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 443 | `0x5d3574` | **INT_2COMP** | `(register, 0x50c4, 1)` | `(unique, 0xbc400, 1)` | Two's complement negation (unary minus) |
| 444 | `0x5d3574` | **INT_EQUAL** | `(unique, 0xbc600, 1)` | `(register, 0x50c5, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 445 | `0x5d3574` | **INT_2COMP** | `(register, 0x50c5, 1)` | `(unique, 0xbc600, 1)` | Two's complement negation (unary minus) |
| 446 | `0x5d3574` | **INT_EQUAL** | `(unique, 0xbc800, 1)` | `(register, 0x50c6, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 447 | `0x5d3574` | **INT_2COMP** | `(register, 0x50c6, 1)` | `(unique, 0xbc800, 1)` | Two's complement negation (unary minus) |
| 448 | `0x5d3574` | **INT_EQUAL** | `(unique, 0xbca00, 1)` | `(register, 0x50c7, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 449 | `0x5d3574` | **INT_2COMP** | `(register, 0x50c7, 1)` | `(unique, 0xbca00, 1)` | Two's complement negation (unary minus) |
| 450 | `0x5d3574` | **SUBPIECE** | `(register, 0x50c0, 1)` | `(register, 0x50c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 451 | `0x5d3574` | **SUBPIECE** | `(register, 0x50c1, 1)` | `(unique, 0x10000adb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 452 | `0x5d3574` | **SUBPIECE** | `(register, 0x50c2, 1)` | `(unique, 0x10000ae3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 453 | `0x5d3574` | **SUBPIECE** | `(register, 0x50c3, 1)` | `(unique, 0x10000aeb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 454 | `0x5d3574` | **SUBPIECE** | `(register, 0x50c4, 1)` | `(unique, 0x10000af3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 455 | `0x5d3574` | **SUBPIECE** | `(register, 0x50c5, 1)` | `(unique, 0x10000afb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 456 | `0x5d3574` | **SUBPIECE** | `(register, 0x50c6, 1)` | `(unique, 0x10000b03, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 457 | `0x5d3574` | **SUBPIECE** | `(register, 0x50c7, 1)` | `(unique, 0x10000b0b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 458 | `0x5d3574` | **INT_RIGHT** | `(unique, 0x10000adb, 8)` | `(register, 0x50c0, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 459 | `0x5d3574` | **INT_RIGHT** | `(unique, 0x10000ae3, 8)` | `(register, 0x50c0, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 460 | `0x5d3574` | **INT_RIGHT** | `(unique, 0x10000aeb, 8)` | `(register, 0x50c0, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 461 | `0x5d3574` | **INT_RIGHT** | `(unique, 0x10000af3, 8)` | `(register, 0x50c0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 462 | `0x5d3574` | **INT_RIGHT** | `(unique, 0x10000afb, 8)` | `(register, 0x50c0, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 463 | `0x5d3574` | **INT_RIGHT** | `(unique, 0x10000b03, 8)` | `(register, 0x50c0, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 464 | `0x5d3574` | **INT_RIGHT** | `(unique, 0x10000b0b, 8)` | `(register, 0x50c0, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 465 | `0x5d3578` | **INT_EQUAL** | `(unique, 0xbbc00, 1)` | `(register, 0x5020, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 466 | `0x5d3578` | **INT_2COMP** | `(register, 0x5020, 1)` | `(unique, 0xbbc00, 1)` | Two's complement negation (unary minus) |
| 467 | `0x5d3578` | **INT_EQUAL** | `(unique, 0xbbe00, 1)` | `(register, 0x5021, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 468 | `0x5d3578` | **INT_2COMP** | `(register, 0x5021, 1)` | `(unique, 0xbbe00, 1)` | Two's complement negation (unary minus) |
| 469 | `0x5d3578` | **INT_EQUAL** | `(unique, 0xbc000, 1)` | `(register, 0x5022, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 470 | `0x5d3578` | **INT_2COMP** | `(register, 0x5022, 1)` | `(unique, 0xbc000, 1)` | Two's complement negation (unary minus) |
| 471 | `0x5d3578` | **INT_EQUAL** | `(unique, 0xbc200, 1)` | `(register, 0x5023, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 472 | `0x5d3578` | **INT_2COMP** | `(register, 0x5023, 1)` | `(unique, 0xbc200, 1)` | Two's complement negation (unary minus) |
| 473 | `0x5d3578` | **INT_EQUAL** | `(unique, 0xbc400, 1)` | `(register, 0x5024, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 474 | `0x5d3578` | **INT_2COMP** | `(register, 0x5024, 1)` | `(unique, 0xbc400, 1)` | Two's complement negation (unary minus) |
| 475 | `0x5d3578` | **INT_EQUAL** | `(unique, 0xbc600, 1)` | `(register, 0x5025, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 476 | `0x5d3578` | **INT_2COMP** | `(register, 0x5025, 1)` | `(unique, 0xbc600, 1)` | Two's complement negation (unary minus) |
| 477 | `0x5d3578` | **INT_EQUAL** | `(unique, 0xbc800, 1)` | `(register, 0x5026, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 478 | `0x5d3578` | **INT_2COMP** | `(register, 0x5026, 1)` | `(unique, 0xbc800, 1)` | Two's complement negation (unary minus) |
| 479 | `0x5d3578` | **INT_EQUAL** | `(unique, 0xbca00, 1)` | `(register, 0x5027, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 480 | `0x5d3578` | **INT_2COMP** | `(register, 0x5027, 1)` | `(unique, 0xbca00, 1)` | Two's complement negation (unary minus) |
| 481 | `0x5d3578` | **SUBPIECE** | `(register, 0x5020, 1)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 482 | `0x5d3578` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x10000b13, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 483 | `0x5d3578` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x10000b1b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 484 | `0x5d3578` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x10000b23, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 485 | `0x5d3578` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x10000b2b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 486 | `0x5d3578` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x10000b33, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 487 | `0x5d3578` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x10000b3b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 488 | `0x5d3578` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x10000b43, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 489 | `0x5d3578` | **INT_RIGHT** | `(unique, 0x10000b13, 8)` | `(register, 0x5020, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 490 | `0x5d3578` | **INT_RIGHT** | `(unique, 0x10000b1b, 8)` | `(register, 0x5020, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 491 | `0x5d3578` | **INT_RIGHT** | `(unique, 0x10000b23, 8)` | `(register, 0x5020, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 492 | `0x5d3578` | **INT_RIGHT** | `(unique, 0x10000b2b, 8)` | `(register, 0x5020, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 493 | `0x5d3578` | **INT_RIGHT** | `(unique, 0x10000b33, 8)` | `(register, 0x5020, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 494 | `0x5d3578` | **INT_RIGHT** | `(unique, 0x10000b3b, 8)` | `(register, 0x5020, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 495 | `0x5d3578` | **INT_RIGHT** | `(unique, 0x10000b43, 8)` | `(register, 0x5020, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 496 | `0x5d3580` | **INT_LEFT** | `(register, 0x5000, 4)` | `(unique, 0x100003fb, 4), (const, 0x10, 4)` | Left bit shift |
| 497 | `0x5d3580` | **INT_ZEXT** | `(register, 0x5000, 6)` | `(unique, 0x10000003, 5)` | Zero-extend integer to a larger bit-width |
| 498 | `0x5d3580` | **INT_LEFT** | `(register, 0x5008, 4)` | `(unique, 0x100003ff, 4), (const, 0x10, 4)` | Left bit shift |
| 499 | `0x5d3580` | **INT_ZEXT** | `(register, 0x5008, 6)` | `(unique, 0x10000012, 5)` | Zero-extend integer to a larger bit-width |
| 500 | `0x5d3580` | **PIECE** | `(unique, 0x10000003, 5)` | `(register, 0x5002, 1), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 501 | `0x5d3580` | **PIECE** | `(unique, 0x10000008, 7)` | `(register, 0x5003, 1), (register, 0x5000, 6)` | Concatenate two values into a larger one |
| 502 | `0x5d3580` | **PIECE** | `(unique, 0x10000012, 5)` | `(register, 0x5006, 1), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 503 | `0x5d3580` | **PIECE** | `(unique, 0x10000017, 7)` | `(register, 0x5007, 1), (register, 0x5008, 6)` | Concatenate two values into a larger one |
| 504 | `0x5d3580` | **INT_ZEXT** | `(unique, 0x100003fb, 4)` | `(unique, 0x10000f57, 1)` | Zero-extend integer to a larger bit-width |
| 505 | `0x5d3580` | **INT_ZEXT** | `(unique, 0x100003ff, 4)` | `(unique, 0x10000f58, 1)` | Zero-extend integer to a larger bit-width |
| 506 | `0x5d3580` | **CAST** | `(unique, 0x10000f57, 1)` | `(register, 0x5001, 1)` | Type cast without changing bit representation |
| 507 | `0x5d3580` | **CAST** | `(unique, 0x10000f58, 1)` | `(register, 0x5005, 1)` | Type cast without changing bit representation |
| 508 | `0x5d3584` | **INT_LEFT** | `(register, 0x5040, 4)` | `(unique, 0x10000403, 4), (const, 0x10, 4)` | Left bit shift |
| 509 | `0x5d3584` | **INT_ZEXT** | `(register, 0x5040, 6)` | `(unique, 0x10000021, 5)` | Zero-extend integer to a larger bit-width |
| 510 | `0x5d3584` | **INT_LEFT** | `(register, 0x5048, 4)` | `(unique, 0x10000407, 4), (const, 0x10, 4)` | Left bit shift |
| 511 | `0x5d3584` | **INT_ZEXT** | `(register, 0x5048, 6)` | `(unique, 0x10000030, 5)` | Zero-extend integer to a larger bit-width |
| 512 | `0x5d3584` | **PIECE** | `(unique, 0x10000021, 5)` | `(register, 0x5042, 1), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 513 | `0x5d3584` | **PIECE** | `(unique, 0x10000026, 7)` | `(register, 0x5043, 1), (register, 0x5040, 6)` | Concatenate two values into a larger one |
| 514 | `0x5d3584` | **PIECE** | `(unique, 0x10000030, 5)` | `(register, 0x5046, 1), (register, 0x5048, 4)` | Concatenate two values into a larger one |
| 515 | `0x5d3584` | **PIECE** | `(unique, 0x10000035, 7)` | `(register, 0x5047, 1), (register, 0x5048, 6)` | Concatenate two values into a larger one |
| 516 | `0x5d3584` | **INT_ZEXT** | `(unique, 0x10000403, 4)` | `(unique, 0x10000f59, 1)` | Zero-extend integer to a larger bit-width |
| 517 | `0x5d3584` | **INT_ZEXT** | `(unique, 0x10000407, 4)` | `(unique, 0x10000f5a, 1)` | Zero-extend integer to a larger bit-width |
| 518 | `0x5d3584` | **CAST** | `(unique, 0x10000f59, 1)` | `(register, 0x5041, 1)` | Type cast without changing bit representation |
| 519 | `0x5d3584` | **CAST** | `(unique, 0x10000f5a, 1)` | `(register, 0x5045, 1)` | Type cast without changing bit representation |
| 520 | `0x5d3588` | **INT_AND** | `(register, 0x5006, 1)` | `(register, 0x5006, 1), (const, 0x1, 1)` | Bitwise AND |
| 521 | `0x5d3588` | **INT_AND** | `(register, 0x500e, 1)` | `(register, 0x500e, 1), (const, 0x1, 1)` | Bitwise AND |
| 522 | `0x5d3588` | **SUBPIECE** | `(register, 0x5002, 1)` | `(unique, 0x10000b4b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 523 | `0x5d3588` | **SUBPIECE** | `(register, 0x5004, 1)` | `(unique, 0x10000b53, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 524 | `0x5d3588` | **SUBPIECE** | `(register, 0x5006, 1)` | `(unique, 0x10000b5b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 525 | `0x5d3588` | **INT_AND** | `(register, 0x5000, 8)` | `(unique, 0x100003a4, 8), (const, 0xffffffffffff01, 8)` | Bitwise AND |
| 526 | `0x5d3588` | **SUBPIECE** | `(register, 0x5000, 1)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 527 | `0x5d3588` | **INT_ZEXT** | `(register, 0x5000, 2)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 528 | `0x5d3588` | **INT_AND** | `(register, 0x5000, 3)` | `(unique, 0x10000394, 3), (const, 0x1ffff, 3)` | Bitwise AND |
| 529 | `0x5d3588` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 3)` | Zero-extend integer to a larger bit-width |
| 530 | `0x5d3588` | **INT_AND** | `(register, 0x5000, 5)` | `(unique, 0x10000306, 5), (const, 0x1ffffffff, 5)` | Bitwise AND |
| 531 | `0x5d3588` | **INT_ZEXT** | `(register, 0x5000, 6)` | `(register, 0x5000, 5)` | Zero-extend integer to a larger bit-width |
| 532 | `0x5d3588` | **INT_AND** | `(register, 0x5000, 7)` | `(unique, 0x100002b0, 7), (const, 0x1ffffffffffff, 7)` | Bitwise AND |
| 533 | `0x5d3588` | **SUBPIECE** | `(register, 0x500a, 1)` | `(unique, 0x10000b63, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 534 | `0x5d3588` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x10000b6b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 535 | `0x5d3588` | **SUBPIECE** | `(register, 0x500e, 1)` | `(unique, 0x10000b73, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 536 | `0x5d3588` | **INT_AND** | `(register, 0x5008, 8)` | `(unique, 0x100003ac, 8), (const, 0xffffffffffff01, 8)` | Bitwise AND |
| 537 | `0x5d3588` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 538 | `0x5d3588` | **INT_ZEXT** | `(register, 0x5008, 2)` | `(register, 0x5008, 1)` | Zero-extend integer to a larger bit-width |
| 539 | `0x5d3588` | **INT_AND** | `(register, 0x5008, 3)` | `(unique, 0x10000397, 3), (const, 0x1ffff, 3)` | Bitwise AND |
| 540 | `0x5d3588` | **INT_ZEXT** | `(register, 0x5008, 4)` | `(register, 0x5008, 3)` | Zero-extend integer to a larger bit-width |
| 541 | `0x5d3588` | **INT_AND** | `(register, 0x5008, 5)` | `(unique, 0x1000030b, 5), (const, 0x1ffffffff, 5)` | Bitwise AND |
| 542 | `0x5d3588` | **INT_ZEXT** | `(register, 0x5008, 6)` | `(register, 0x5008, 5)` | Zero-extend integer to a larger bit-width |
| 543 | `0x5d3588` | **INT_AND** | `(register, 0x5008, 7)` | `(unique, 0x100002b7, 7), (const, 0x1ffffffffffff, 7)` | Bitwise AND |
| 544 | `0x5d3588` | **INT_RIGHT** | `(unique, 0x10000042, 7)` | `(unique, 0x10000008, 7), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 545 | `0x5d3588` | **INT_RIGHT** | `(unique, 0x10000057, 7)` | `(unique, 0x10000017, 7), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 546 | `0x5d3588` | **PIECE** | `(unique, 0x100002b0, 7)` | `(register, 0x5006, 1), (register, 0x5000, 6)` | Concatenate two values into a larger one |
| 547 | `0x5d3588` | **PIECE** | `(unique, 0x100002b7, 7)` | `(register, 0x500e, 1), (register, 0x5008, 6)` | Concatenate two values into a larger one |
| 548 | `0x5d3588` | **PIECE** | `(unique, 0x10000306, 5)` | `(register, 0x5004, 1), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 549 | `0x5d3588` | **PIECE** | `(unique, 0x1000030b, 5)` | `(register, 0x500c, 1), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 550 | `0x5d3588` | **PIECE** | `(unique, 0x10000394, 3)` | `(register, 0x5002, 1), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 551 | `0x5d3588` | **PIECE** | `(unique, 0x10000397, 3)` | `(register, 0x500a, 1), (register, 0x5008, 2)` | Concatenate two values into a larger one |
| 552 | `0x5d3588` | **PIECE** | `(unique, 0x100003a4, 8)` | `(unique, 0x10000042, 7), (register, 0x5000, 1)` | Concatenate two values into a larger one |
| 553 | `0x5d3588` | **PIECE** | `(unique, 0x100003ac, 8)` | `(unique, 0x10000057, 7), (register, 0x5004, 1)` | Concatenate two values into a larger one |
| 554 | `0x5d3588` | **INT_RIGHT** | `(unique, 0x10000b4b, 8)` | `(register, 0x5000, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 555 | `0x5d3588` | **INT_RIGHT** | `(unique, 0x10000b53, 8)` | `(register, 0x5000, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 556 | `0x5d3588` | **INT_RIGHT** | `(unique, 0x10000b5b, 8)` | `(register, 0x5000, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 557 | `0x5d3588` | **INT_RIGHT** | `(unique, 0x10000b63, 8)` | `(register, 0x5008, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 558 | `0x5d3588` | **INT_RIGHT** | `(unique, 0x10000b6b, 8)` | `(register, 0x5008, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 559 | `0x5d3588` | **INT_RIGHT** | `(unique, 0x10000b73, 8)` | `(register, 0x5008, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 560 | `0x5d358c` | **INT_LEFT** | `(register, 0x5060, 4)` | `(unique, 0x1000040b, 4), (const, 0x10, 4)` | Left bit shift |
| 561 | `0x5d358c` | **INT_ZEXT** | `(register, 0x5060, 6)` | `(unique, 0x10000069, 5)` | Zero-extend integer to a larger bit-width |
| 562 | `0x5d358c` | **INT_LEFT** | `(register, 0x5068, 4)` | `(unique, 0x1000040f, 4), (const, 0x10, 4)` | Left bit shift |
| 563 | `0x5d358c` | **INT_ZEXT** | `(register, 0x5068, 6)` | `(unique, 0x10000078, 5)` | Zero-extend integer to a larger bit-width |
| 564 | `0x5d358c` | **PIECE** | `(unique, 0x10000069, 5)` | `(register, 0x5062, 1), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 565 | `0x5d358c` | **PIECE** | `(unique, 0x1000006e, 7)` | `(register, 0x5063, 1), (register, 0x5060, 6)` | Concatenate two values into a larger one |
| 566 | `0x5d358c` | **PIECE** | `(unique, 0x10000078, 5)` | `(register, 0x5066, 1), (register, 0x5068, 4)` | Concatenate two values into a larger one |
| 567 | `0x5d358c` | **PIECE** | `(unique, 0x1000007d, 7)` | `(register, 0x5067, 1), (register, 0x5068, 6)` | Concatenate two values into a larger one |
| 568 | `0x5d358c` | **INT_ZEXT** | `(unique, 0x1000040b, 4)` | `(unique, 0x10000f5b, 1)` | Zero-extend integer to a larger bit-width |
| 569 | `0x5d358c` | **INT_ZEXT** | `(unique, 0x1000040f, 4)` | `(unique, 0x10000f5c, 1)` | Zero-extend integer to a larger bit-width |
| 570 | `0x5d358c` | **CAST** | `(unique, 0x10000f5b, 1)` | `(register, 0x5061, 1)` | Type cast without changing bit representation |
| 571 | `0x5d358c` | **CAST** | `(unique, 0x10000f5c, 1)` | `(register, 0x5065, 1)` | Type cast without changing bit representation |
| 572 | `0x5d3590` | **INT_AND** | `(register, 0x5042, 1)` | `(register, 0x5042, 1), (const, 0x1, 1)` | Bitwise AND |
| 573 | `0x5d3590` | **INT_AND** | `(register, 0x5044, 1)` | `(register, 0x5044, 1), (const, 0x1, 1)` | Bitwise AND |
| 574 | `0x5d3590` | **INT_AND** | `(register, 0x5046, 1)` | `(register, 0x5046, 1), (const, 0x1, 1)` | Bitwise AND |
| 575 | `0x5d3590` | **INT_AND** | `(register, 0x504a, 1)` | `(register, 0x504a, 1), (const, 0x1, 1)` | Bitwise AND |
| 576 | `0x5d3590` | **INT_AND** | `(register, 0x504c, 1)` | `(register, 0x504c, 1), (const, 0x1, 1)` | Bitwise AND |
| 577 | `0x5d3590` | **INT_AND** | `(register, 0x504e, 1)` | `(register, 0x504e, 1), (const, 0x1, 1)` | Bitwise AND |
| 578 | `0x5d3590` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x10000b7b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 579 | `0x5d3590` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x10000b83, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 580 | `0x5d3590` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x10000b8b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 581 | `0x5d3590` | **INT_AND** | `(register, 0x5040, 8)` | `(unique, 0x10000316, 8), (const, 0xffffffffffff01, 8)` | Bitwise AND |
| 582 | `0x5d3590` | **SUBPIECE** | `(register, 0x5040, 1)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 583 | `0x5d3590` | **INT_ZEXT** | `(register, 0x5040, 2)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 584 | `0x5d3590` | **SUBPIECE** | `(register, 0x504a, 1)` | `(unique, 0x10000b93, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 585 | `0x5d3590` | **SUBPIECE** | `(register, 0x504c, 1)` | `(unique, 0x10000b9b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 586 | `0x5d3590` | **SUBPIECE** | `(register, 0x504e, 1)` | `(unique, 0x10000ba3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 587 | `0x5d3590` | **INT_AND** | `(register, 0x5048, 8)` | `(unique, 0x1000031e, 8), (const, 0xffffffffffff01, 8)` | Bitwise AND |
| 588 | `0x5d3590` | **SUBPIECE** | `(register, 0x5048, 1)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 589 | `0x5d3590` | **INT_ZEXT** | `(register, 0x5048, 2)` | `(register, 0x5048, 1)` | Zero-extend integer to a larger bit-width |
| 590 | `0x5d3590` | **INT_RIGHT** | `(unique, 0x1000008a, 7)` | `(unique, 0x10000026, 7), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 591 | `0x5d3590` | **INT_RIGHT** | `(unique, 0x1000009f, 7)` | `(unique, 0x10000035, 7), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 592 | `0x5d3590` | **PIECE** | `(unique, 0x10000316, 8)` | `(unique, 0x1000008a, 7), (register, 0x5040, 1)` | Concatenate two values into a larger one |
| 593 | `0x5d3590` | **PIECE** | `(unique, 0x1000031e, 8)` | `(unique, 0x1000009f, 7), (register, 0x5044, 1)` | Concatenate two values into a larger one |
| 594 | `0x5d3590` | **INT_RIGHT** | `(unique, 0x10000b7b, 8)` | `(register, 0x5040, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 595 | `0x5d3590` | **INT_RIGHT** | `(unique, 0x10000b83, 8)` | `(register, 0x5040, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 596 | `0x5d3590` | **INT_RIGHT** | `(unique, 0x10000b8b, 8)` | `(register, 0x5040, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 597 | `0x5d3590` | **INT_RIGHT** | `(unique, 0x10000b93, 8)` | `(register, 0x5048, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 598 | `0x5d3590` | **INT_RIGHT** | `(unique, 0x10000b9b, 8)` | `(register, 0x5048, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 599 | `0x5d3590` | **INT_RIGHT** | `(unique, 0x10000ba3, 8)` | `(register, 0x5048, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 600 | `0x5d3594` | **INT_LEFT** | `(register, 0x5080, 4)` | `(unique, 0x10000413, 4), (const, 0x10, 4)` | Left bit shift |
| 601 | `0x5d3594` | **INT_ZEXT** | `(register, 0x5080, 6)` | `(unique, 0x100000b1, 5)` | Zero-extend integer to a larger bit-width |
| 602 | `0x5d3594` | **INT_LEFT** | `(register, 0x5088, 4)` | `(unique, 0x10000417, 4), (const, 0x10, 4)` | Left bit shift |
| 603 | `0x5d3594` | **INT_ZEXT** | `(register, 0x5088, 6)` | `(unique, 0x100000c0, 5)` | Zero-extend integer to a larger bit-width |
| 604 | `0x5d3594` | **PIECE** | `(unique, 0x100000b1, 5)` | `(register, 0x5082, 1), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 605 | `0x5d3594` | **PIECE** | `(unique, 0x100000b6, 7)` | `(register, 0x5083, 1), (register, 0x5080, 6)` | Concatenate two values into a larger one |
| 606 | `0x5d3594` | **PIECE** | `(unique, 0x100000c0, 5)` | `(register, 0x5086, 1), (register, 0x5088, 4)` | Concatenate two values into a larger one |
| 607 | `0x5d3594` | **PIECE** | `(unique, 0x100000c5, 7)` | `(register, 0x5087, 1), (register, 0x5088, 6)` | Concatenate two values into a larger one |
| 608 | `0x5d3594` | **INT_ZEXT** | `(unique, 0x10000413, 4)` | `(unique, 0x10000f5d, 1)` | Zero-extend integer to a larger bit-width |
| 609 | `0x5d3594` | **INT_ZEXT** | `(unique, 0x10000417, 4)` | `(unique, 0x10000f5e, 1)` | Zero-extend integer to a larger bit-width |
| 610 | `0x5d3594` | **CAST** | `(unique, 0x10000f5d, 1)` | `(register, 0x5081, 1)` | Type cast without changing bit representation |
| 611 | `0x5d3594` | **CAST** | `(unique, 0x10000f5e, 1)` | `(register, 0x5085, 1)` | Type cast without changing bit representation |
| 612 | `0x5d3598` | **INT_AND** | `(register, 0x5062, 1)` | `(register, 0x5062, 1), (const, 0x1, 1)` | Bitwise AND |
| 613 | `0x5d3598` | **INT_AND** | `(register, 0x5064, 1)` | `(register, 0x5064, 1), (const, 0x1, 1)` | Bitwise AND |
| 614 | `0x5d3598` | **INT_AND** | `(register, 0x5066, 1)` | `(register, 0x5066, 1), (const, 0x1, 1)` | Bitwise AND |
| 615 | `0x5d3598` | **INT_AND** | `(register, 0x506a, 1)` | `(register, 0x506a, 1), (const, 0x1, 1)` | Bitwise AND |
| 616 | `0x5d3598` | **INT_AND** | `(register, 0x506c, 1)` | `(register, 0x506c, 1), (const, 0x1, 1)` | Bitwise AND |
| 617 | `0x5d3598` | **INT_AND** | `(register, 0x506e, 1)` | `(register, 0x506e, 1), (const, 0x1, 1)` | Bitwise AND |
| 618 | `0x5d3598` | **SUBPIECE** | `(register, 0x5062, 1)` | `(unique, 0x10000bab, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 619 | `0x5d3598` | **SUBPIECE** | `(register, 0x5064, 1)` | `(unique, 0x10000bb3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 620 | `0x5d3598` | **SUBPIECE** | `(register, 0x5066, 1)` | `(unique, 0x10000bbb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 621 | `0x5d3598` | **INT_AND** | `(register, 0x5060, 8)` | `(unique, 0x1000032c, 8), (const, 0xffffffffffff01, 8)` | Bitwise AND |
| 622 | `0x5d3598` | **SUBPIECE** | `(register, 0x5060, 1)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 623 | `0x5d3598` | **INT_ZEXT** | `(register, 0x5060, 2)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 624 | `0x5d3598` | **SUBPIECE** | `(register, 0x506a, 1)` | `(unique, 0x10000bc3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 625 | `0x5d3598` | **SUBPIECE** | `(register, 0x506c, 1)` | `(unique, 0x10000bcb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 626 | `0x5d3598` | **SUBPIECE** | `(register, 0x506e, 1)` | `(unique, 0x10000bd3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 627 | `0x5d3598` | **INT_AND** | `(register, 0x5068, 8)` | `(unique, 0x10000334, 8), (const, 0xffffffffffff01, 8)` | Bitwise AND |
| 628 | `0x5d3598` | **SUBPIECE** | `(register, 0x5068, 1)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 629 | `0x5d3598` | **INT_ZEXT** | `(register, 0x5068, 2)` | `(register, 0x5068, 1)` | Zero-extend integer to a larger bit-width |
| 630 | `0x5d3598` | **INT_RIGHT** | `(unique, 0x100000d2, 7)` | `(unique, 0x1000006e, 7), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 631 | `0x5d3598` | **INT_RIGHT** | `(unique, 0x100000e7, 7)` | `(unique, 0x1000007d, 7), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 632 | `0x5d3598` | **PIECE** | `(unique, 0x1000032c, 8)` | `(unique, 0x100000d2, 7), (register, 0x5060, 1)` | Concatenate two values into a larger one |
| 633 | `0x5d3598` | **PIECE** | `(unique, 0x10000334, 8)` | `(unique, 0x100000e7, 7), (register, 0x5064, 1)` | Concatenate two values into a larger one |
| 634 | `0x5d3598` | **INT_RIGHT** | `(unique, 0x10000bab, 8)` | `(register, 0x5060, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 635 | `0x5d3598` | **INT_RIGHT** | `(unique, 0x10000bb3, 8)` | `(register, 0x5060, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 636 | `0x5d3598` | **INT_RIGHT** | `(unique, 0x10000bbb, 8)` | `(register, 0x5060, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 637 | `0x5d3598` | **INT_RIGHT** | `(unique, 0x10000bc3, 8)` | `(register, 0x5068, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 638 | `0x5d3598` | **INT_RIGHT** | `(unique, 0x10000bcb, 8)` | `(register, 0x5068, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 639 | `0x5d3598` | **INT_RIGHT** | `(unique, 0x10000bd3, 8)` | `(register, 0x5068, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 640 | `0x5d359c` | **INT_ADD** | `(register, 0x5000, 2)` | `(register, 0x5000, 2), (register, 0x5040, 2)` | Integer addition |
| 641 | `0x5d359c` | **INT_ADD** | `(register, 0x5002, 2)` | `(register, 0x5002, 2), (register, 0x5042, 2)` | Integer addition |
| 642 | `0x5d359c` | **INT_ADD** | `(register, 0x5004, 2)` | `(register, 0x5004, 2), (register, 0x5044, 2)` | Integer addition |
| 643 | `0x5d359c` | **INT_ADD** | `(register, 0x5006, 2)` | `(register, 0x5006, 2), (register, 0x5046, 2)` | Integer addition |
| 644 | `0x5d359c` | **INT_ADD** | `(register, 0x5008, 2)` | `(register, 0x5008, 2), (register, 0x5048, 2)` | Integer addition |
| 645 | `0x5d359c` | **INT_ADD** | `(register, 0x500a, 2)` | `(register, 0x500a, 2), (register, 0x504a, 2)` | Integer addition |
| 646 | `0x5d359c` | **INT_ADD** | `(register, 0x500c, 2)` | `(register, 0x500c, 2), (register, 0x504c, 2)` | Integer addition |
| 647 | `0x5d359c` | **INT_ADD** | `(register, 0x500e, 2)` | `(register, 0x500e, 2), (register, 0x504e, 2)` | Integer addition |
| 648 | `0x5d359c` | **SUBPIECE** | `(register, 0x5002, 2)` | `(unique, 0x10000bdb, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 649 | `0x5d359c` | **SUBPIECE** | `(register, 0x5004, 2)` | `(unique, 0x10000be2, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 650 | `0x5d359c` | **INT_ZEXT** | `(register, 0x5006, 2)` | `(register, 0x5006, 1)` | Zero-extend integer to a larger bit-width |
| 651 | `0x5d359c` | **SUBPIECE** | `(register, 0x500a, 2)` | `(unique, 0x10000be9, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 652 | `0x5d359c` | **SUBPIECE** | `(register, 0x500c, 2)` | `(unique, 0x10000bf0, 7), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 653 | `0x5d359c` | **INT_ZEXT** | `(register, 0x500e, 2)` | `(register, 0x500e, 1)` | Zero-extend integer to a larger bit-width |
| 654 | `0x5d359c` | **INT_ZEXT** | `(register, 0x5042, 2)` | `(register, 0x5042, 1)` | Zero-extend integer to a larger bit-width |
| 655 | `0x5d359c` | **INT_ZEXT** | `(register, 0x5044, 2)` | `(register, 0x5044, 1)` | Zero-extend integer to a larger bit-width |
| 656 | `0x5d359c` | **INT_ZEXT** | `(register, 0x5046, 2)` | `(register, 0x5046, 1)` | Zero-extend integer to a larger bit-width |
| 657 | `0x5d359c` | **INT_ZEXT** | `(register, 0x504a, 2)` | `(register, 0x504a, 1)` | Zero-extend integer to a larger bit-width |
| 658 | `0x5d359c` | **INT_ZEXT** | `(register, 0x504c, 2)` | `(register, 0x504c, 1)` | Zero-extend integer to a larger bit-width |
| 659 | `0x5d359c` | **INT_ZEXT** | `(register, 0x504e, 2)` | `(register, 0x504e, 1)` | Zero-extend integer to a larger bit-width |
| 660 | `0x5d359c` | **INT_RIGHT** | `(unique, 0x10000bdb, 7)` | `(register, 0x5000, 7), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 661 | `0x5d359c` | **INT_RIGHT** | `(unique, 0x10000be2, 7)` | `(register, 0x5000, 7), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 662 | `0x5d359c` | **INT_RIGHT** | `(unique, 0x10000be9, 7)` | `(register, 0x5008, 7), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 663 | `0x5d359c` | **INT_RIGHT** | `(unique, 0x10000bf0, 7)` | `(register, 0x5008, 7), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 664 | `0x5d35a0` | **INT_LEFT** | `(register, 0x50a0, 4)` | `(unique, 0x1000041b, 4), (const, 0x10, 4)` | Left bit shift |
| 665 | `0x5d35a0` | **INT_ZEXT** | `(register, 0x50a0, 6)` | `(unique, 0x10000137, 5)` | Zero-extend integer to a larger bit-width |
| 666 | `0x5d35a0` | **INT_LEFT** | `(register, 0x50a8, 4)` | `(unique, 0x1000041f, 4), (const, 0x10, 4)` | Left bit shift |
| 667 | `0x5d35a0` | **INT_ZEXT** | `(register, 0x50a8, 6)` | `(unique, 0x10000146, 5)` | Zero-extend integer to a larger bit-width |
| 668 | `0x5d35a0` | **PIECE** | `(unique, 0x10000137, 5)` | `(register, 0x50a2, 1), (register, 0x50a0, 4)` | Concatenate two values into a larger one |
| 669 | `0x5d35a0` | **PIECE** | `(unique, 0x1000013c, 7)` | `(register, 0x50a3, 1), (register, 0x50a0, 6)` | Concatenate two values into a larger one |
| 670 | `0x5d35a0` | **PIECE** | `(unique, 0x10000146, 5)` | `(register, 0x50a6, 1), (register, 0x50a8, 4)` | Concatenate two values into a larger one |
| 671 | `0x5d35a0` | **PIECE** | `(unique, 0x1000014b, 7)` | `(register, 0x50a7, 1), (register, 0x50a8, 6)` | Concatenate two values into a larger one |
| 672 | `0x5d35a0` | **INT_ZEXT** | `(unique, 0x1000041b, 4)` | `(unique, 0x10000f5f, 1)` | Zero-extend integer to a larger bit-width |
| 673 | `0x5d35a0` | **INT_ZEXT** | `(unique, 0x1000041f, 4)` | `(unique, 0x10000f60, 1)` | Zero-extend integer to a larger bit-width |
| 674 | `0x5d35a0` | **CAST** | `(unique, 0x10000f5f, 1)` | `(register, 0x50a1, 1)` | Type cast without changing bit representation |
| 675 | `0x5d35a0` | **CAST** | `(unique, 0x10000f60, 1)` | `(register, 0x50a5, 1)` | Type cast without changing bit representation |
| 676 | `0x5d35a4` | **INT_AND** | `(register, 0x5082, 1)` | `(register, 0x5082, 1), (const, 0x1, 1)` | Bitwise AND |
| 677 | `0x5d35a4` | **INT_AND** | `(register, 0x5084, 1)` | `(register, 0x5084, 1), (const, 0x1, 1)` | Bitwise AND |
| 678 | `0x5d35a4` | **INT_AND** | `(register, 0x5086, 1)` | `(register, 0x5086, 1), (const, 0x1, 1)` | Bitwise AND |
| 679 | `0x5d35a4` | **INT_AND** | `(register, 0x508a, 1)` | `(register, 0x508a, 1), (const, 0x1, 1)` | Bitwise AND |
| 680 | `0x5d35a4` | **INT_AND** | `(register, 0x508c, 1)` | `(register, 0x508c, 1), (const, 0x1, 1)` | Bitwise AND |
| 681 | `0x5d35a4` | **INT_AND** | `(register, 0x508e, 1)` | `(register, 0x508e, 1), (const, 0x1, 1)` | Bitwise AND |
| 682 | `0x5d35a4` | **SUBPIECE** | `(register, 0x5082, 1)` | `(unique, 0x10000bf7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 683 | `0x5d35a4` | **SUBPIECE** | `(register, 0x5084, 1)` | `(unique, 0x10000bff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 684 | `0x5d35a4` | **SUBPIECE** | `(register, 0x5086, 1)` | `(unique, 0x10000c07, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 685 | `0x5d35a4` | **INT_AND** | `(register, 0x5080, 8)` | `(unique, 0x10000342, 8), (const, 0xffffffffffff01, 8)` | Bitwise AND |
| 686 | `0x5d35a4` | **SUBPIECE** | `(register, 0x5080, 1)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 687 | `0x5d35a4` | **INT_ZEXT** | `(register, 0x5080, 2)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 688 | `0x5d35a4` | **SUBPIECE** | `(register, 0x508a, 1)` | `(unique, 0x10000c0f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 689 | `0x5d35a4` | **SUBPIECE** | `(register, 0x508c, 1)` | `(unique, 0x10000c17, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 690 | `0x5d35a4` | **SUBPIECE** | `(register, 0x508e, 1)` | `(unique, 0x10000c1f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 691 | `0x5d35a4` | **INT_AND** | `(register, 0x5088, 8)` | `(unique, 0x1000034a, 8), (const, 0xffffffffffff01, 8)` | Bitwise AND |
| 692 | `0x5d35a4` | **SUBPIECE** | `(register, 0x5088, 1)` | `(register, 0x5088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 693 | `0x5d35a4` | **INT_ZEXT** | `(register, 0x5088, 2)` | `(register, 0x5088, 1)` | Zero-extend integer to a larger bit-width |
| 694 | `0x5d35a4` | **INT_RIGHT** | `(unique, 0x10000158, 7)` | `(unique, 0x100000b6, 7), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 695 | `0x5d35a4` | **INT_RIGHT** | `(unique, 0x1000016d, 7)` | `(unique, 0x100000c5, 7), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 696 | `0x5d35a4` | **PIECE** | `(unique, 0x10000342, 8)` | `(unique, 0x10000158, 7), (register, 0x5080, 1)` | Concatenate two values into a larger one |
| 697 | `0x5d35a4` | **PIECE** | `(unique, 0x1000034a, 8)` | `(unique, 0x1000016d, 7), (register, 0x5084, 1)` | Concatenate two values into a larger one |
| 698 | `0x5d35a4` | **INT_RIGHT** | `(unique, 0x10000bf7, 8)` | `(register, 0x5080, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 699 | `0x5d35a4` | **INT_RIGHT** | `(unique, 0x10000bff, 8)` | `(register, 0x5080, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 700 | `0x5d35a4` | **INT_RIGHT** | `(unique, 0x10000c07, 8)` | `(register, 0x5080, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 701 | `0x5d35a4` | **INT_RIGHT** | `(unique, 0x10000c0f, 8)` | `(register, 0x5088, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 702 | `0x5d35a4` | **INT_RIGHT** | `(unique, 0x10000c17, 8)` | `(register, 0x5088, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 703 | `0x5d35a4` | **INT_RIGHT** | `(unique, 0x10000c1f, 8)` | `(register, 0x5088, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 704 | `0x5d35a8` | **INT_ADD** | `(register, 0x5000, 2)` | `(register, 0x5000, 2), (register, 0x5060, 2)` | Integer addition |
| 705 | `0x5d35a8` | **INT_ADD** | `(register, 0x5002, 2)` | `(register, 0x5002, 2), (register, 0x5062, 2)` | Integer addition |
| 706 | `0x5d35a8` | **INT_ADD** | `(register, 0x5004, 2)` | `(register, 0x5004, 2), (register, 0x5064, 2)` | Integer addition |
| 707 | `0x5d35a8` | **INT_ADD** | `(register, 0x5006, 2)` | `(register, 0x5006, 2), (register, 0x5066, 2)` | Integer addition |
| 708 | `0x5d35a8` | **INT_ADD** | `(register, 0x5008, 2)` | `(register, 0x5008, 2), (register, 0x5068, 2)` | Integer addition |
| 709 | `0x5d35a8` | **INT_ADD** | `(register, 0x500a, 2)` | `(register, 0x500a, 2), (register, 0x506a, 2)` | Integer addition |
| 710 | `0x5d35a8` | **INT_ADD** | `(register, 0x500c, 2)` | `(register, 0x500c, 2), (register, 0x506c, 2)` | Integer addition |
| 711 | `0x5d35a8` | **INT_ADD** | `(register, 0x500e, 2)` | `(register, 0x500e, 2), (register, 0x506e, 2)` | Integer addition |
| 712 | `0x5d35a8` | **INT_ZEXT** | `(register, 0x5062, 2)` | `(register, 0x5062, 1)` | Zero-extend integer to a larger bit-width |
| 713 | `0x5d35a8` | **INT_ZEXT** | `(register, 0x5064, 2)` | `(register, 0x5064, 1)` | Zero-extend integer to a larger bit-width |
| 714 | `0x5d35a8` | **INT_ZEXT** | `(register, 0x5066, 2)` | `(register, 0x5066, 1)` | Zero-extend integer to a larger bit-width |
| 715 | `0x5d35a8` | **INT_ZEXT** | `(register, 0x506a, 2)` | `(register, 0x506a, 1)` | Zero-extend integer to a larger bit-width |
| 716 | `0x5d35a8` | **INT_ZEXT** | `(register, 0x506c, 2)` | `(register, 0x506c, 1)` | Zero-extend integer to a larger bit-width |
| 717 | `0x5d35a8` | **INT_ZEXT** | `(register, 0x506e, 2)` | `(register, 0x506e, 1)` | Zero-extend integer to a larger bit-width |
| 718 | `0x5d35ac` | **INT_LEFT** | `(register, 0x50c0, 4)` | `(unique, 0x10000423, 4), (const, 0x10, 4)` | Left bit shift |
| 719 | `0x5d35ac` | **INT_ZEXT** | `(register, 0x50c0, 6)` | `(unique, 0x10000181, 5)` | Zero-extend integer to a larger bit-width |
| 720 | `0x5d35ac` | **INT_LEFT** | `(register, 0x50c8, 4)` | `(unique, 0x10000427, 4), (const, 0x10, 4)` | Left bit shift |
| 721 | `0x5d35ac` | **INT_ZEXT** | `(register, 0x50c8, 6)` | `(unique, 0x10000190, 5)` | Zero-extend integer to a larger bit-width |
| 722 | `0x5d35ac` | **PIECE** | `(unique, 0x10000181, 5)` | `(register, 0x50c2, 1), (register, 0x50c0, 4)` | Concatenate two values into a larger one |
| 723 | `0x5d35ac` | **PIECE** | `(unique, 0x10000186, 7)` | `(register, 0x50c3, 1), (register, 0x50c0, 6)` | Concatenate two values into a larger one |
| 724 | `0x5d35ac` | **PIECE** | `(unique, 0x10000190, 5)` | `(register, 0x50c6, 1), (register, 0x50c8, 4)` | Concatenate two values into a larger one |
| 725 | `0x5d35ac` | **PIECE** | `(unique, 0x10000195, 7)` | `(register, 0x50c7, 1), (register, 0x50c8, 6)` | Concatenate two values into a larger one |
| 726 | `0x5d35ac` | **INT_ZEXT** | `(unique, 0x10000423, 4)` | `(unique, 0x10000f61, 1)` | Zero-extend integer to a larger bit-width |
| 727 | `0x5d35ac` | **INT_ZEXT** | `(unique, 0x10000427, 4)` | `(unique, 0x10000f62, 1)` | Zero-extend integer to a larger bit-width |
| 728 | `0x5d35ac` | **CAST** | `(unique, 0x10000f61, 1)` | `(register, 0x50c1, 1)` | Type cast without changing bit representation |
| 729 | `0x5d35ac` | **CAST** | `(unique, 0x10000f62, 1)` | `(register, 0x50c5, 1)` | Type cast without changing bit representation |
| 730 | `0x5d35b0` | **INT_AND** | `(register, 0x50a2, 1)` | `(register, 0x50a2, 1), (const, 0x1, 1)` | Bitwise AND |
| 731 | `0x5d35b0` | **INT_AND** | `(register, 0x50a4, 1)` | `(register, 0x50a4, 1), (const, 0x1, 1)` | Bitwise AND |
| 732 | `0x5d35b0` | **INT_AND** | `(register, 0x50a6, 1)` | `(register, 0x50a6, 1), (const, 0x1, 1)` | Bitwise AND |
| 733 | `0x5d35b0` | **INT_AND** | `(register, 0x50aa, 1)` | `(register, 0x50aa, 1), (const, 0x1, 1)` | Bitwise AND |
| 734 | `0x5d35b0` | **INT_AND** | `(register, 0x50ac, 1)` | `(register, 0x50ac, 1), (const, 0x1, 1)` | Bitwise AND |
| 735 | `0x5d35b0` | **INT_AND** | `(register, 0x50ae, 1)` | `(register, 0x50ae, 1), (const, 0x1, 1)` | Bitwise AND |
| 736 | `0x5d35b0` | **SUBPIECE** | `(register, 0x50a2, 1)` | `(unique, 0x10000c27, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 737 | `0x5d35b0` | **SUBPIECE** | `(register, 0x50a4, 1)` | `(unique, 0x10000c2f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 738 | `0x5d35b0` | **SUBPIECE** | `(register, 0x50a6, 1)` | `(unique, 0x10000c37, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 739 | `0x5d35b0` | **INT_AND** | `(register, 0x50a0, 8)` | `(unique, 0x10000358, 8), (const, 0xffffffffffff01, 8)` | Bitwise AND |
| 740 | `0x5d35b0` | **SUBPIECE** | `(register, 0x50a0, 1)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 741 | `0x5d35b0` | **INT_ZEXT** | `(register, 0x50a0, 2)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 742 | `0x5d35b0` | **SUBPIECE** | `(register, 0x50aa, 1)` | `(unique, 0x10000c3f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 743 | `0x5d35b0` | **SUBPIECE** | `(register, 0x50ac, 1)` | `(unique, 0x10000c47, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 744 | `0x5d35b0` | **SUBPIECE** | `(register, 0x50ae, 1)` | `(unique, 0x10000c4f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 745 | `0x5d35b0` | **INT_AND** | `(register, 0x50a8, 8)` | `(unique, 0x10000360, 8), (const, 0xffffffffffff01, 8)` | Bitwise AND |
| 746 | `0x5d35b0` | **SUBPIECE** | `(register, 0x50a8, 1)` | `(register, 0x50a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 747 | `0x5d35b0` | **INT_ZEXT** | `(register, 0x50a8, 2)` | `(register, 0x50a8, 1)` | Zero-extend integer to a larger bit-width |
| 748 | `0x5d35b0` | **INT_RIGHT** | `(unique, 0x100001a2, 7)` | `(unique, 0x1000013c, 7), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 749 | `0x5d35b0` | **INT_RIGHT** | `(unique, 0x100001b7, 7)` | `(unique, 0x1000014b, 7), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 750 | `0x5d35b0` | **PIECE** | `(unique, 0x10000358, 8)` | `(unique, 0x100001a2, 7), (register, 0x50a0, 1)` | Concatenate two values into a larger one |
| 751 | `0x5d35b0` | **PIECE** | `(unique, 0x10000360, 8)` | `(unique, 0x100001b7, 7), (register, 0x50a4, 1)` | Concatenate two values into a larger one |
| 752 | `0x5d35b0` | **INT_RIGHT** | `(unique, 0x10000c27, 8)` | `(register, 0x50a0, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 753 | `0x5d35b0` | **INT_RIGHT** | `(unique, 0x10000c2f, 8)` | `(register, 0x50a0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 754 | `0x5d35b0` | **INT_RIGHT** | `(unique, 0x10000c37, 8)` | `(register, 0x50a0, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 755 | `0x5d35b0` | **INT_RIGHT** | `(unique, 0x10000c3f, 8)` | `(register, 0x50a8, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 756 | `0x5d35b0` | **INT_RIGHT** | `(unique, 0x10000c47, 8)` | `(register, 0x50a8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 757 | `0x5d35b0` | **INT_RIGHT** | `(unique, 0x10000c4f, 8)` | `(register, 0x50a8, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 758 | `0x5d35b4` | **LOAD** | `(unique, 0x10000c57, 56)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 759 | `0x5d35b4` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x5d35b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007ab, 8), (const, 0x38, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 761 | `0x5d35b8` | **INT_ADD** | `(register, 0x5000, 2)` | `(register, 0x5000, 2), (register, 0x5080, 2)` | Integer addition |
| 762 | `0x5d35b8` | **INT_ADD** | `(register, 0x5002, 2)` | `(register, 0x5002, 2), (register, 0x5082, 2)` | Integer addition |
| 763 | `0x5d35b8` | **INT_ADD** | `(register, 0x5004, 2)` | `(register, 0x5004, 2), (register, 0x5084, 2)` | Integer addition |
| 764 | `0x5d35b8` | **INT_ADD** | `(register, 0x5006, 2)` | `(register, 0x5006, 2), (register, 0x5086, 2)` | Integer addition |
| 765 | `0x5d35b8` | **INT_ADD** | `(register, 0x5008, 2)` | `(register, 0x5008, 2), (register, 0x5088, 2)` | Integer addition |
| 766 | `0x5d35b8` | **INT_ADD** | `(register, 0x500a, 2)` | `(register, 0x500a, 2), (register, 0x508a, 2)` | Integer addition |
| 767 | `0x5d35b8` | **INT_ADD** | `(register, 0x500c, 2)` | `(register, 0x500c, 2), (register, 0x508c, 2)` | Integer addition |
| 768 | `0x5d35b8` | **INT_ADD** | `(register, 0x500e, 2)` | `(register, 0x500e, 2), (register, 0x508e, 2)` | Integer addition |
| 769 | `0x5d35b8` | **INT_ZEXT** | `(register, 0x5082, 2)` | `(register, 0x5082, 1)` | Zero-extend integer to a larger bit-width |
| 770 | `0x5d35b8` | **INT_ZEXT** | `(register, 0x5084, 2)` | `(register, 0x5084, 1)` | Zero-extend integer to a larger bit-width |
| 771 | `0x5d35b8` | **INT_ZEXT** | `(register, 0x5086, 2)` | `(register, 0x5086, 1)` | Zero-extend integer to a larger bit-width |
| 772 | `0x5d35b8` | **INT_ZEXT** | `(register, 0x508a, 2)` | `(register, 0x508a, 1)` | Zero-extend integer to a larger bit-width |
| 773 | `0x5d35b8` | **INT_ZEXT** | `(register, 0x508c, 2)` | `(register, 0x508c, 1)` | Zero-extend integer to a larger bit-width |
| 774 | `0x5d35b8` | **INT_ZEXT** | `(register, 0x508e, 2)` | `(register, 0x508e, 1)` | Zero-extend integer to a larger bit-width |
| 775 | `0x5d35bc` | **INT_LEFT** | `(register, 0x5020, 4)` | `(unique, 0x1000042b, 4), (const, 0x10, 4)` | Left bit shift |
| 776 | `0x5d35bc` | **INT_ZEXT** | `(register, 0x5020, 6)` | `(unique, 0x100001cb, 5)` | Zero-extend integer to a larger bit-width |
| 777 | `0x5d35bc` | **INT_LEFT** | `(register, 0x5028, 4)` | `(unique, 0x1000042f, 4), (const, 0x10, 4)` | Left bit shift |
| 778 | `0x5d35bc` | **INT_ZEXT** | `(register, 0x5028, 6)` | `(unique, 0x100001da, 5)` | Zero-extend integer to a larger bit-width |
| 779 | `0x5d35bc` | **PIECE** | `(unique, 0x100001cb, 5)` | `(register, 0x5022, 1), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 780 | `0x5d35bc` | **PIECE** | `(unique, 0x100001d0, 7)` | `(register, 0x5023, 1), (register, 0x5020, 6)` | Concatenate two values into a larger one |
| 781 | `0x5d35bc` | **PIECE** | `(unique, 0x100001da, 5)` | `(register, 0x5026, 1), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 782 | `0x5d35bc` | **PIECE** | `(unique, 0x100001df, 7)` | `(register, 0x5027, 1), (register, 0x5028, 6)` | Concatenate two values into a larger one |
| 783 | `0x5d35bc` | **INT_ZEXT** | `(unique, 0x1000042b, 4)` | `(unique, 0x10000f63, 1)` | Zero-extend integer to a larger bit-width |
| 784 | `0x5d35bc` | **INT_ZEXT** | `(unique, 0x1000042f, 4)` | `(unique, 0x10000f64, 1)` | Zero-extend integer to a larger bit-width |
| 785 | `0x5d35bc` | **CAST** | `(unique, 0x10000f63, 1)` | `(register, 0x5021, 1)` | Type cast without changing bit representation |
| 786 | `0x5d35bc` | **CAST** | `(unique, 0x10000f64, 1)` | `(register, 0x5025, 1)` | Type cast without changing bit representation |
| 787 | `0x5d35c0` | **INT_AND** | `(register, 0x50c2, 1)` | `(register, 0x50c2, 1), (const, 0x1, 1)` | Bitwise AND |
| 788 | `0x5d35c0` | **INT_AND** | `(register, 0x50c4, 1)` | `(register, 0x50c4, 1), (const, 0x1, 1)` | Bitwise AND |
| 789 | `0x5d35c0` | **INT_AND** | `(register, 0x50c6, 1)` | `(register, 0x50c6, 1), (const, 0x1, 1)` | Bitwise AND |
| 790 | `0x5d35c0` | **INT_AND** | `(register, 0x50ca, 1)` | `(register, 0x50ca, 1), (const, 0x1, 1)` | Bitwise AND |
| 791 | `0x5d35c0` | **INT_AND** | `(register, 0x50cc, 1)` | `(register, 0x50cc, 1), (const, 0x1, 1)` | Bitwise AND |
| 792 | `0x5d35c0` | **INT_AND** | `(register, 0x50ce, 1)` | `(register, 0x50ce, 1), (const, 0x1, 1)` | Bitwise AND |
| 793 | `0x5d35c0` | **SUBPIECE** | `(register, 0x50c2, 1)` | `(unique, 0x10000c8f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 794 | `0x5d35c0` | **SUBPIECE** | `(register, 0x50c4, 1)` | `(unique, 0x10000c97, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 795 | `0x5d35c0` | **SUBPIECE** | `(register, 0x50c6, 1)` | `(unique, 0x10000c9f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 796 | `0x5d35c0` | **INT_AND** | `(register, 0x50c0, 8)` | `(unique, 0x1000036e, 8), (const, 0xffffffffffff01, 8)` | Bitwise AND |
| 797 | `0x5d35c0` | **SUBPIECE** | `(register, 0x50c0, 1)` | `(register, 0x50c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 798 | `0x5d35c0` | **INT_ZEXT** | `(register, 0x50c0, 2)` | `(register, 0x50c0, 1)` | Zero-extend integer to a larger bit-width |
| 799 | `0x5d35c0` | **SUBPIECE** | `(register, 0x50ca, 1)` | `(unique, 0x10000ca7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 800 | `0x5d35c0` | **SUBPIECE** | `(register, 0x50cc, 1)` | `(unique, 0x10000caf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 801 | `0x5d35c0` | **SUBPIECE** | `(register, 0x50ce, 1)` | `(unique, 0x10000cb7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 802 | `0x5d35c0` | **INT_AND** | `(register, 0x50c8, 8)` | `(unique, 0x10000376, 8), (const, 0xffffffffffff01, 8)` | Bitwise AND |
| 803 | `0x5d35c0` | **SUBPIECE** | `(register, 0x50c8, 1)` | `(register, 0x50c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 804 | `0x5d35c0` | **INT_ZEXT** | `(register, 0x50c8, 2)` | `(register, 0x50c8, 1)` | Zero-extend integer to a larger bit-width |
| 805 | `0x5d35c0` | **INT_RIGHT** | `(unique, 0x100001ec, 7)` | `(unique, 0x10000186, 7), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 806 | `0x5d35c0` | **INT_RIGHT** | `(unique, 0x10000201, 7)` | `(unique, 0x10000195, 7), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 807 | `0x5d35c0` | **PIECE** | `(unique, 0x1000036e, 8)` | `(unique, 0x100001ec, 7), (register, 0x50c0, 1)` | Concatenate two values into a larger one |
| 808 | `0x5d35c0` | **PIECE** | `(unique, 0x10000376, 8)` | `(unique, 0x10000201, 7), (register, 0x50c4, 1)` | Concatenate two values into a larger one |
| 809 | `0x5d35c0` | **INT_RIGHT** | `(unique, 0x10000c8f, 8)` | `(register, 0x50c0, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 810 | `0x5d35c0` | **INT_RIGHT** | `(unique, 0x10000c97, 8)` | `(register, 0x50c0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 811 | `0x5d35c0` | **INT_RIGHT** | `(unique, 0x10000c9f, 8)` | `(register, 0x50c0, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 812 | `0x5d35c0` | **INT_RIGHT** | `(unique, 0x10000ca7, 8)` | `(register, 0x50c8, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 813 | `0x5d35c0` | **INT_RIGHT** | `(unique, 0x10000caf, 8)` | `(register, 0x50c8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 814 | `0x5d35c0` | **INT_RIGHT** | `(unique, 0x10000cb7, 8)` | `(register, 0x50c8, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 815 | `0x5d35c4` | **LOAD** | `(unique, 0x10000cbf, 56)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 816 | `0x5d35c4` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x5d35c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007bb, 8), (const, 0x39, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 818 | `0x5d35c8` | **INT_ADD** | `(register, 0x5000, 2)` | `(register, 0x5000, 2), (register, 0x50a0, 2)` | Integer addition |
| 819 | `0x5d35c8` | **INT_ADD** | `(register, 0x5002, 2)` | `(register, 0x5002, 2), (register, 0x50a2, 2)` | Integer addition |
| 820 | `0x5d35c8` | **INT_ADD** | `(register, 0x5004, 2)` | `(register, 0x5004, 2), (register, 0x50a4, 2)` | Integer addition |
| 821 | `0x5d35c8` | **INT_ADD** | `(register, 0x5006, 2)` | `(register, 0x5006, 2), (register, 0x50a6, 2)` | Integer addition |
| 822 | `0x5d35c8` | **INT_ADD** | `(register, 0x5008, 2)` | `(register, 0x5008, 2), (register, 0x50a8, 2)` | Integer addition |
| 823 | `0x5d35c8` | **INT_ADD** | `(register, 0x500a, 2)` | `(register, 0x500a, 2), (register, 0x50aa, 2)` | Integer addition |
| 824 | `0x5d35c8` | **INT_ADD** | `(register, 0x500c, 2)` | `(register, 0x500c, 2), (register, 0x50ac, 2)` | Integer addition |
| 825 | `0x5d35c8` | **INT_ADD** | `(register, 0x500e, 2)` | `(register, 0x500e, 2), (register, 0x50ae, 2)` | Integer addition |
| 826 | `0x5d35c8` | **INT_ZEXT** | `(register, 0x50a2, 2)` | `(register, 0x50a2, 1)` | Zero-extend integer to a larger bit-width |
| 827 | `0x5d35c8` | **INT_ZEXT** | `(register, 0x50a4, 2)` | `(register, 0x50a4, 1)` | Zero-extend integer to a larger bit-width |
| 828 | `0x5d35c8` | **INT_ZEXT** | `(register, 0x50a6, 2)` | `(register, 0x50a6, 1)` | Zero-extend integer to a larger bit-width |
| 829 | `0x5d35c8` | **INT_ZEXT** | `(register, 0x50aa, 2)` | `(register, 0x50aa, 1)` | Zero-extend integer to a larger bit-width |
| 830 | `0x5d35c8` | **INT_ZEXT** | `(register, 0x50ac, 2)` | `(register, 0x50ac, 1)` | Zero-extend integer to a larger bit-width |
| 831 | `0x5d35c8` | **INT_ZEXT** | `(register, 0x50ae, 2)` | `(register, 0x50ae, 1)` | Zero-extend integer to a larger bit-width |
| 832 | `0x5d35cc` | **INT_AND** | `(register, 0x5022, 1)` | `(register, 0x5022, 1), (const, 0x1, 1)` | Bitwise AND |
| 833 | `0x5d35cc` | **INT_AND** | `(register, 0x5024, 1)` | `(register, 0x5024, 1), (const, 0x1, 1)` | Bitwise AND |
| 834 | `0x5d35cc` | **INT_AND** | `(register, 0x5026, 1)` | `(register, 0x5026, 1), (const, 0x1, 1)` | Bitwise AND |
| 835 | `0x5d35cc` | **INT_AND** | `(register, 0x502a, 1)` | `(register, 0x502a, 1), (const, 0x1, 1)` | Bitwise AND |
| 836 | `0x5d35cc` | **INT_AND** | `(register, 0x502c, 1)` | `(register, 0x502c, 1), (const, 0x1, 1)` | Bitwise AND |
| 837 | `0x5d35cc` | **INT_AND** | `(register, 0x502e, 1)` | `(register, 0x502e, 1), (const, 0x1, 1)` | Bitwise AND |
| 838 | `0x5d35cc` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x10000cf7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 839 | `0x5d35cc` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x10000cff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 840 | `0x5d35cc` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x10000d07, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 841 | `0x5d35cc` | **INT_AND** | `(register, 0x5020, 8)` | `(unique, 0x10000384, 8), (const, 0xffffffffffff01, 8)` | Bitwise AND |
| 842 | `0x5d35cc` | **SUBPIECE** | `(register, 0x5020, 1)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 843 | `0x5d35cc` | **INT_ZEXT** | `(register, 0x5020, 2)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 844 | `0x5d35cc` | **SUBPIECE** | `(register, 0x502a, 1)` | `(unique, 0x10000d0f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 845 | `0x5d35cc` | **SUBPIECE** | `(register, 0x502c, 1)` | `(unique, 0x10000d17, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 846 | `0x5d35cc` | **SUBPIECE** | `(register, 0x502e, 1)` | `(unique, 0x10000d1f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 847 | `0x5d35cc` | **INT_AND** | `(register, 0x5028, 8)` | `(unique, 0x1000038c, 8), (const, 0xffffffffffff01, 8)` | Bitwise AND |
| 848 | `0x5d35cc` | **SUBPIECE** | `(register, 0x5028, 1)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 849 | `0x5d35cc` | **INT_ZEXT** | `(register, 0x5028, 2)` | `(register, 0x5028, 1)` | Zero-extend integer to a larger bit-width |
| 850 | `0x5d35cc` | **INT_RIGHT** | `(unique, 0x10000218, 7)` | `(unique, 0x100001d0, 7), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 851 | `0x5d35cc` | **INT_RIGHT** | `(unique, 0x1000022d, 7)` | `(unique, 0x100001df, 7), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 852 | `0x5d35cc` | **PIECE** | `(unique, 0x10000384, 8)` | `(unique, 0x10000218, 7), (register, 0x5020, 1)` | Concatenate two values into a larger one |
| 853 | `0x5d35cc` | **PIECE** | `(unique, 0x1000038c, 8)` | `(unique, 0x1000022d, 7), (register, 0x5024, 1)` | Concatenate two values into a larger one |
| 854 | `0x5d35cc` | **INT_RIGHT** | `(unique, 0x10000cf7, 8)` | `(register, 0x5020, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 855 | `0x5d35cc` | **INT_RIGHT** | `(unique, 0x10000cff, 8)` | `(register, 0x5020, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 856 | `0x5d35cc` | **INT_RIGHT** | `(unique, 0x10000d07, 8)` | `(register, 0x5020, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 857 | `0x5d35cc` | **INT_RIGHT** | `(unique, 0x10000d0f, 8)` | `(register, 0x5028, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 858 | `0x5d35cc` | **INT_RIGHT** | `(unique, 0x10000d17, 8)` | `(register, 0x5028, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 859 | `0x5d35cc` | **INT_RIGHT** | `(unique, 0x10000d1f, 8)` | `(register, 0x5028, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 860 | `0x5d35d0` | **LOAD** | `(unique, 0x10000d27, 56)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 861 | `0x5d35d0` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x5d35d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007cb, 8), (const, 0x3a, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 863 | `0x5d35d4` | **INT_ADD** | `(register, 0x5000, 2)` | `(register, 0x5000, 2), (register, 0x50c0, 2)` | Integer addition |
| 864 | `0x5d35d4` | **INT_ADD** | `(register, 0x5002, 2)` | `(register, 0x5002, 2), (register, 0x50c2, 2)` | Integer addition |
| 865 | `0x5d35d4` | **INT_ADD** | `(register, 0x5004, 2)` | `(register, 0x5004, 2), (register, 0x50c4, 2)` | Integer addition |
| 866 | `0x5d35d4` | **INT_ADD** | `(register, 0x5006, 2)` | `(register, 0x5006, 2), (register, 0x50c6, 2)` | Integer addition |
| 867 | `0x5d35d4` | **INT_ADD** | `(register, 0x5008, 2)` | `(register, 0x5008, 2), (register, 0x50c8, 2)` | Integer addition |
| 868 | `0x5d35d4` | **INT_ADD** | `(register, 0x500a, 2)` | `(register, 0x500a, 2), (register, 0x50ca, 2)` | Integer addition |
| 869 | `0x5d35d4` | **INT_ADD** | `(register, 0x500c, 2)` | `(register, 0x500c, 2), (register, 0x50cc, 2)` | Integer addition |
| 870 | `0x5d35d4` | **INT_ADD** | `(register, 0x500e, 2)` | `(register, 0x500e, 2), (register, 0x50ce, 2)` | Integer addition |
| 871 | `0x5d35d4` | **INT_ZEXT** | `(register, 0x50c2, 2)` | `(register, 0x50c2, 1)` | Zero-extend integer to a larger bit-width |
| 872 | `0x5d35d4` | **INT_ZEXT** | `(register, 0x50c4, 2)` | `(register, 0x50c4, 1)` | Zero-extend integer to a larger bit-width |
| 873 | `0x5d35d4` | **INT_ZEXT** | `(register, 0x50c6, 2)` | `(register, 0x50c6, 1)` | Zero-extend integer to a larger bit-width |
| 874 | `0x5d35d4` | **INT_ZEXT** | `(register, 0x50ca, 2)` | `(register, 0x50ca, 1)` | Zero-extend integer to a larger bit-width |
| 875 | `0x5d35d4` | **INT_ZEXT** | `(register, 0x50cc, 2)` | `(register, 0x50cc, 1)` | Zero-extend integer to a larger bit-width |
| 876 | `0x5d35d4` | **INT_ZEXT** | `(register, 0x50ce, 2)` | `(register, 0x50ce, 1)` | Zero-extend integer to a larger bit-width |
| 877 | `0x5d35d8` | **LOAD** | `(unique, 0x10000d5f, 56)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 878 | `0x5d35d8` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x5d35d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007db, 8), (const, 0x3b, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 880 | `0x5d35dc` | **INT_ADD** | `(register, 0x5000, 2)` | `(register, 0x5000, 2), (register, 0x5020, 2)` | Integer addition |
| 881 | `0x5d35dc` | **INT_ADD** | `(register, 0x5002, 2)` | `(register, 0x5002, 2), (register, 0x5022, 2)` | Integer addition |
| 882 | `0x5d35dc` | **INT_ADD** | `(register, 0x5004, 2)` | `(register, 0x5004, 2), (register, 0x5024, 2)` | Integer addition |
| 883 | `0x5d35dc` | **INT_ADD** | `(register, 0x5006, 2)` | `(register, 0x5006, 2), (register, 0x5026, 2)` | Integer addition |
| 884 | `0x5d35dc` | **INT_ADD** | `(register, 0x5008, 2)` | `(register, 0x5008, 2), (register, 0x5028, 2)` | Integer addition |
| 885 | `0x5d35dc` | **INT_ADD** | `(register, 0x500a, 2)` | `(register, 0x500a, 2), (register, 0x502a, 2)` | Integer addition |
| 886 | `0x5d35dc` | **INT_ADD** | `(register, 0x500c, 2)` | `(register, 0x500c, 2), (register, 0x502c, 2)` | Integer addition |
| 887 | `0x5d35dc` | **INT_ADD** | `(register, 0x500e, 2)` | `(register, 0x500e, 2), (register, 0x502e, 2)` | Integer addition |
| 888 | `0x5d35dc` | **INT_ZEXT** | `(register, 0x5022, 2)` | `(register, 0x5022, 1)` | Zero-extend integer to a larger bit-width |
| 889 | `0x5d35dc` | **INT_ZEXT** | `(register, 0x5024, 2)` | `(register, 0x5024, 1)` | Zero-extend integer to a larger bit-width |
| 890 | `0x5d35dc` | **INT_ZEXT** | `(register, 0x5026, 2)` | `(register, 0x5026, 1)` | Zero-extend integer to a larger bit-width |
| 891 | `0x5d35dc` | **INT_ZEXT** | `(register, 0x502a, 2)` | `(register, 0x502a, 1)` | Zero-extend integer to a larger bit-width |
| 892 | `0x5d35dc` | **INT_ZEXT** | `(register, 0x502c, 2)` | `(register, 0x502c, 1)` | Zero-extend integer to a larger bit-width |
| 893 | `0x5d35dc` | **INT_ZEXT** | `(register, 0x502e, 2)` | `(register, 0x502e, 1)` | Zero-extend integer to a larger bit-width |
| 894 | `0x5d35e0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000f65, 56), (const, 0x3, 56)` | Bitwise AND |
| 895 | `0x5d35e0` | **CAST** | `(unique, 0x10000f65, 56)` | `(unique, 0x10000c57, 56)` | Type cast without changing bit representation |
| 896 | `0x5d35e4` | **INT_ADD** | `(register, 0x5000, 2)` | `(register, 0x5000, 2), (register, 0x5002, 2)` | Integer addition |
| 897 | `0x5d35e4` | **INT_ADD** | `(register, 0x5000, 2)` | `(register, 0x5000, 2), (register, 0x5004, 2)` | Integer addition |
| 898 | `0x5d35e4` | **INT_ADD** | `(register, 0x5000, 2)` | `(register, 0x5000, 2), (register, 0x5006, 2)` | Integer addition |
| 899 | `0x5d35e4` | **INT_ADD** | `(register, 0x5000, 2)` | `(register, 0x5000, 2), (register, 0x5008, 2)` | Integer addition |
| 900 | `0x5d35e4` | **INT_ADD** | `(register, 0x5000, 2)` | `(register, 0x5000, 2), (register, 0x500a, 2)` | Integer addition |
| 901 | `0x5d35e4` | **INT_ADD** | `(register, 0x5000, 2)` | `(register, 0x5000, 2), (register, 0x500c, 2)` | Integer addition |
| 902 | `0x5d35e4` | **INT_ADD** | `(register, 0x5000, 2)` | `(register, 0x5000, 2), (register, 0x500e, 2)` | Integer addition |
| 903 | `0x5d35e8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000f9d, 56), (const, 0x3, 56)` | Bitwise AND |
| 904 | `0x5d35e8` | **CAST** | `(unique, 0x10000f9d, 56)` | `(unique, 0x10000cbf, 56)` | Type cast without changing bit representation |
| 905 | `0x5d35ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000fd5, 1), (const, 0x1, 56)` | Integer equality comparison (==) |
| 906 | `0x5d35ec` | **CAST** | `(unique, 0x10000fd5, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 907 | `0x5d35f4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000fd6, 56), (const, 0x3, 56)` | Bitwise AND |
| 908 | `0x5d35f4` | **CAST** | `(unique, 0x10000fd6, 56)` | `(unique, 0x10000d27, 56)` | Type cast without changing bit representation |
| 909 | `0x5d35f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 910 | `0x5d35f8` | **INT_ADD** | `(unique, 0x34700, 2)` | `(register, 0x5000, 2), (const, 0x1, 2)` | Integer addition |
| 911 | `0x5d35f8` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x5000, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x5d35fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000100e, 1), (const, 0x1, 56)` | Integer equality comparison (==) |
| 913 | `0x5d35fc` | **CAST** | `(unique, 0x1000100e, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 914 | `0x5d3600` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000100f, 56), (const, 0x3, 56)` | Bitwise AND |
| 915 | `0x5d3600` | **CAST** | `(unique, 0x1000100f, 56)` | `(unique, 0x10000d5f, 56)` | Type cast without changing bit representation |
| 916 | `0x5d3604` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 917 | `0x5d3604` | **INT_ADD** | `(unique, 0x34700, 2)` | `(unique, 0x34700, 2), (const, 0x1, 2)` | Integer addition |
| 918 | `0x5d3604` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(unique, 0x34700, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x5d3608` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001047, 1), (const, 0x1, 56)` | Integer equality comparison (==) |
| 920 | `0x5d3608` | **CAST** | `(unique, 0x10001047, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 921 | `0x5d360c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 922 | `0x5d360c` | **INT_ADD** | `(unique, 0x34700, 2)` | `(unique, 0x34700, 2), (const, 0x1, 2)` | Integer addition |
| 923 | `0x5d360c` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(unique, 0x34700, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x5d3610` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001048, 1), (const, 0x1, 56)` | Integer equality comparison (==) |
| 925 | `0x5d3610` | **CAST** | `(unique, 0x10001048, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 926 | `0x5d3614` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 927 | `0x5d3614` | **INT_ADD** | `(unique, 0x34700, 2)` | `(unique, 0x34700, 2), (const, 0x1, 2)` | Integer addition |
| 928 | `0x5d3614` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(unique, 0x34700, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x5d3618` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 930 | `0x5d3618` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x34700, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_2COMP | Two's complement negation (unary minus) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar14 | (register, 0x5080, 8) | ? | — | 569 | 3278 | 2709 |
| uVar14 | (register, 0x5088, 8) | ? | — | 2178 | 3327 | 1149 |
| uVar15 | (register, 0x5080, 8) | ? | — | 2074 | 3324 | 1250 |
| uVar12 | (register, 0x5060, 8) | ? | — | 565 | 3271 | 2706 |
| uVar12 | (register, 0x5068, 8) | ? | — | 2010 | 3317 | 1307 |
| uVar13 | (register, 0x5060, 8) | ? | — | 1906 | 3314 | 1408 |
| uVar10 | (register, 0x5040, 8) | ? | — | 1738 | 3308 | 1570 |
| uVar11 | (register, 0x5048, 8) | ? | — | 1842 | 3311 | 1469 |
| uVar8 | (register, 0x5020, 8) | ? | — | 581 | 3299 | 2718 |
| uVar8 | (register, 0x5028, 8) | ? | — | 1674 | 3345 | 1671 |
| uVar9 | (register, 0x5020, 8) | ? | — | 1596 | 3342 | 1746 |
| uVar9 | (register, 0x5040, 8) | ? | — | 561 | 3264 | 2703 |
| uVar6 | (register, 0x5008, 7) | ? | — | 1555 | 3321 | 1766 |
| bVar7 | (register, 0x500e, 1) | ? | — | 775 | 2964 | 2189 |
| uVar4 | (register, 0x5000, 8) | ? | — | 1244 | 3302 | 2058 |
| bVar5 | (register, 0x5006, 1) | ? | — | 767 | 2963 | 2196 |
| uVar2 | (register, 0x5000, 7) | ? | — | 1403 | 3319 | 1916 |
| uVar3 | (register, 0x5000, 8) | ? | — | 557 | 3257 | 2700 |
| uVar3 | (register, 0x5008, 8) | ? | — | 1462 | 3305 | 1843 |
| this | (register, 0x4000, 8) | ? | — | 3073 | 3190 | 117 |
| UVar1 | (unique, 0x34700, 2) | ? | — | 1102 | 2923 | 1821 |
| UVar1 | (unique, 0x34700, 2) | ? | — | 2918 | 2923 | 5 |
| UVar1 | (unique, 0x34700, 2) | ? | — | 2913 | 2918 | 5 |
| UVar1 | (unique, 0x34700, 2) | ? | — | 2908 | 2913 | 5 |
| UVar1 | (unique, 0x34700, 2) | ? | — | 2907 | 2908 | 1 |
| UVar1 | (unique, 0x34700, 2) | ? | — | 2912 | 2913 | 1 |
| UVar1 | (unique, 0x34700, 2) | ? | — | 2917 | 2918 | 1 |
| UVar1 | (unique, 0x34700, 2) | ? | — | 2922 | 2923 | 1 |
| UVar1 | (register, 0x5000, 2) | ? | — | 1023 | 2908 | 1885 |
| uVar18 | (register, 0x50c0, 8) | ? | — | 577 | 3292 | 2715 |
| uVar18 | (register, 0x50c8, 8) | ? | — | 2514 | 3339 | 825 |
| uVar19 | (register, 0x50c0, 8) | ? | — | 2410 | 3336 | 926 |
| uVar16 | (register, 0x50a0, 8) | ? | — | 573 | 3285 | 2712 |
| uVar16 | (register, 0x50a8, 8) | ? | — | 2346 | 3333 | 987 |
| uVar17 | (register, 0x50a0, 8) | ? | — | 2242 | 3330 | 1088 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar1 | (unique, 0x34700, 2) | 0x5d3614 | COPY@0x5d3618 |
| UVar1 | (unique, 0x34700, 2) | 0x5d360c | INT_ADD@0x5d3614, MULTIEQUAL@0x5d3614 |
| UVar1 | (unique, 0x34700, 2) | 0x5d3604 | INT_ADD@0x5d360c, MULTIEQUAL@0x5d360c |
| UVar1 | (unique, 0x34700, 2) | 0x5d35f8 | INT_ADD@0x5d3604, MULTIEQUAL@0x5d3604 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 227

## Decompiler AST

Nodes: 1872 | Edges: 1871

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d3380 | — |
| block_1 | BlockNode | B1 | 0x5d35f8 | — |
| block_2 | BlockNode | B2 | 0x5d35f8 | — |
| block_3 | BlockNode | B3 | 0x5d3604 | — |
| block_4 | BlockNode | B4 | 0x5d3604 | — |
| block_5 | BlockNode | B5 | 0x5d360c | — |
| block_6 | BlockNode | B6 | 0x5d360c | — |
| block_7 | BlockNode | B7 | 0x5d3614 | — |
| block_8 | BlockNode | B8 | 0x5d3614 | — |
| stmt_0 | StmtNode | assignment | 0x5d3380 | 0 |
| expr_1 | ExprNode | (unique, 0x10000433, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d3380 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000433, 8), (const, 0x8, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5d3384 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 1) (const, 0x1b1, 4), (unique, 0x10000d97, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d3384 | 3 |
| expr_7 | ExprNode | (unique, 0x10000d97, 8) (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d3388 | 4 |
| expr_9 | ExprNode | (unique, 0x10000443, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d3388 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000443, 8), (const, 0x10, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5d338c | 6 |
| expr_13 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (unique, 0x10000d9f, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d338c | 7 |
| expr_15 | ExprNode | (unique, 0x10000d9f, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d3390 | 8 |
| expr_17 | ExprNode | (unique, 0x10000453, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d3390 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000453, 8), (const, 0x18, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5d3394 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0x10000da7, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d3394 | 11 |
| expr_23 | ExprNode | (unique, 0x10000463, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d3394 | 12 |
| expr_25 | ExprNode | (unique, 0x10000da7, 8) (unique, 0x10000463, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5d3398 | 13 |
| expr_27 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0x10000daf, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d3398 | 14 |
| expr_29 | ExprNode | (unique, 0x10000daf, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d339c | 15 |
| expr_31 | ExprNode | (unique, 0x1000046b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d339c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000046b, 8), (const, 0x20, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5d33a0 | 17 |
| expr_35 | ExprNode | (register, 0x50a0, 1) (const, 0x1b1, 4), (unique, 0x10000db7, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d33a0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000db7, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d33a4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000047b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d33a4 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000047b, 8), (const, 0x28, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5d33a8 | 21 |
| expr_43 | ExprNode | (register, 0x50c0, 1) (const, 0x1b1, 4), (unique, 0x10000dbf, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d33a8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000dbf, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d33ac | 23 |
| expr_47 | ExprNode | (unique, 0x1000048b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d33ac | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000048b, 8), (const, 0x30, 8), (const, 0x38, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d33b0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000049b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d33b0 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000049b, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5d33b4 | 27 |
| expr_55 | ExprNode | (register, 0x50e0, 1) (const, 0x1b1, 4), (unique, 0x10000dc7, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d33b4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000dc7, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d33b8 | 29 |
| expr_59 | ExprNode | (unique, 0x100004ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d33b8 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004ab, 8), (const, 0x9, 8), (const, 0x38, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5d33bc | 31 |
| expr_63 | ExprNode | (register, 0x5001, 1) (const, 0x1b1, 4), (unique, 0x10000dcf, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d33bc | 32 |
| expr_65 | ExprNode | (register, 0x5000, 2) (register, 0x5001, 1), (register, 0x5000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d33bc | 33 |
| expr_67 | ExprNode | (unique, 0x10000dcf, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5d33c0 | 34 |
| expr_69 | ExprNode | (register, 0x5041, 1) (const, 0x1b1, 4), (unique, 0x10000dd7, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d33c0 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 2) (register, 0x5041, 1), (register, 0x5040, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d33c0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000dd7, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d33c4 | 37 |
| expr_75 | ExprNode | (unique, 0x100004bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d33c4 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004bb, 8), (const, 0x11, 8), (const, 0x38, 8) | — | — |
| stmt_78 | StmtNode | load | 0x5d33c8 | 39 |
| expr_79 | ExprNode | (register, 0x5061, 1) (const, 0x1b1, 4), (unique, 0x10000ddf, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d33c8 | 40 |
| expr_81 | ExprNode | (register, 0x5060, 2) (register, 0x5061, 1), (register, 0x5060, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d33c8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000ddf, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d33cc | 42 |
| expr_85 | ExprNode | (unique, 0x100004cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d33cc | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004cb, 8), (const, 0x19, 8), (const, 0x38, 8) | — | — |
| stmt_88 | StmtNode | load | 0x5d33d0 | 44 |
| expr_89 | ExprNode | (register, 0x5081, 1) (const, 0x1b1, 4), (unique, 0x10000de7, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d33d0 | 45 |
| expr_91 | ExprNode | (register, 0x5080, 2) (register, 0x5081, 1), (register, 0x5080, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d33d0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000de7, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d33d4 | 47 |
| expr_95 | ExprNode | (unique, 0x100004db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d33d4 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004db, 8), (const, 0x21, 8), (const, 0x38, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d33d8 | 49 |
| expr_99 | ExprNode | (unique, 0x100004eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d33d8 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004eb, 8), (const, 0x2, 8), (const, 0x38, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d33dc | 51 |
| expr_103 | ExprNode | (unique, 0x100004fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d33dc | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004fb, 8), (const, 0xa, 8), (const, 0x38, 8) | — | — |
| stmt_106 | StmtNode | load | 0x5d33e0 | 53 |
| expr_107 | ExprNode | (register, 0x50a1, 1) (const, 0x1b1, 4), (unique, 0x10000def, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d33e0 | 54 |
| expr_109 | ExprNode | (register, 0x50a0, 2) (register, 0x50a1, 1), (register, 0x50a0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d33e0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000def, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d33e4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000050b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d33e4 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000050b, 8), (const, 0x29, 8), (const, 0x38, 8) | — | — |
| stmt_116 | StmtNode | load | 0x5d33e8 | 58 |
| expr_117 | ExprNode | (register, 0x50c1, 1) (const, 0x1b1, 4), (unique, 0x10000df7, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d33e8 | 59 |
| expr_119 | ExprNode | (register, 0x50c0, 2) (register, 0x50c1, 1), (register, 0x50c0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d33e8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000df7, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d33ec | 61 |
| expr_123 | ExprNode | (unique, 0x1000051b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d33ec | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000051b, 8), (const, 0x31, 8), (const, 0x38, 8) | — | — |
| stmt_126 | StmtNode | load | 0x5d33f0 | 63 |
| expr_127 | ExprNode | (register, 0x5002, 1) (const, 0x1b1, 4), (unique, 0x10000dff, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d33f0 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 3) (register, 0x5002, 1), (register, 0x5000, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d33f0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000dff, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | load | 0x5d33f4 | 66 |
| expr_133 | ExprNode | (register, 0x5042, 1) (const, 0x1b1, 4), (unique, 0x10000e07, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d33f4 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 3) (register, 0x5042, 1), (register, 0x5040, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d33f4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000e07, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d33f8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000052b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d33f8 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000052b, 8), (const, 0x12, 8), (const, 0x38, 8) | — | — |
| stmt_142 | StmtNode | load | 0x5d33fc | 71 |
| expr_143 | ExprNode | (register, 0x50e1, 1) (const, 0x1b1, 4), (unique, 0x10000e0f, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d33fc | 72 |
| expr_145 | ExprNode | (register, 0x50e0, 2) (register, 0x50e1, 1), (register, 0x50e0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d33fc | 73 |
| expr_147 | ExprNode | (unique, 0x10000e0f, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | load | 0x5d3400 | 74 |
| expr_149 | ExprNode | (register, 0x5062, 1) (const, 0x1b1, 4), (unique, 0x10000e17, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d3400 | 75 |
| expr_151 | ExprNode | (register, 0x5060, 3) (register, 0x5062, 1), (register, 0x5060, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d3400 | 76 |
| expr_153 | ExprNode | (unique, 0x10000e17, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d3404 | 77 |
| expr_155 | ExprNode | (unique, 0x1000053b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d3404 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000053b, 8), (const, 0x1a, 8), (const, 0x38, 8) | — | — |
| stmt_158 | StmtNode | load | 0x5d3408 | 79 |
| expr_159 | ExprNode | (register, 0x5082, 1) (const, 0x1b1, 4), (unique, 0x10000e1f, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d3408 | 80 |
| expr_161 | ExprNode | (register, 0x5080, 3) (register, 0x5082, 1), (register, 0x5080, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d3408 | 81 |
| expr_163 | ExprNode | (unique, 0x10000e1f, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d340c | 82 |
| expr_165 | ExprNode | (unique, 0x1000054b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d340c | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000054b, 8), (const, 0x22, 8), (const, 0x38, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d3410 | 84 |
| expr_169 | ExprNode | (unique, 0x1000055b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d3410 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000055b, 8), (const, 0x3, 8), (const, 0x38, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d3414 | 86 |
| expr_173 | ExprNode | (unique, 0x1000056b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d3414 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000056b, 8), (const, 0xb, 8), (const, 0x38, 8) | — | — |
| stmt_176 | StmtNode | load | 0x5d3418 | 88 |
| expr_177 | ExprNode | (register, 0x50a2, 1) (const, 0x1b1, 4), (unique, 0x10000e27, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d3418 | 89 |
| expr_179 | ExprNode | (register, 0x50a0, 3) (register, 0x50a2, 1), (register, 0x50a0, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d3418 | 90 |
| expr_181 | ExprNode | (unique, 0x10000e27, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d341c | 91 |
| expr_183 | ExprNode | (unique, 0x1000057b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d341c | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000057b, 8), (const, 0x2a, 8), (const, 0x38, 8) | — | — |
| stmt_186 | StmtNode | load | 0x5d3420 | 93 |
| expr_187 | ExprNode | (register, 0x50c2, 1) (const, 0x1b1, 4), (unique, 0x10000e2f, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d3420 | 94 |
| expr_189 | ExprNode | (register, 0x50c0, 3) (register, 0x50c2, 1), (register, 0x50c0, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d3420 | 95 |
| expr_191 | ExprNode | (unique, 0x10000e2f, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d3424 | 96 |
| expr_193 | ExprNode | (unique, 0x1000058b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d3424 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000058b, 8), (const, 0x32, 8), (const, 0x38, 8) | — | — |
| stmt_196 | StmtNode | load | 0x5d3428 | 98 |
| expr_197 | ExprNode | (register, 0x5003, 1) (const, 0x1b1, 4), (unique, 0x10000e37, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d3428 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5003, 1), (register, 0x5000, 3) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d3428 | 100 |
| expr_201 | ExprNode | (unique, 0x10000e37, 8) (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | load | 0x5d342c | 101 |
| expr_203 | ExprNode | (register, 0x5043, 1) (const, 0x1b1, 4), (unique, 0x10000e3f, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d342c | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (register, 0x5043, 1), (register, 0x5040, 3) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d342c | 103 |
| expr_207 | ExprNode | (unique, 0x10000e3f, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d3430 | 104 |
| expr_209 | ExprNode | (unique, 0x1000059b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d3430 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000059b, 8), (const, 0x13, 8), (const, 0x38, 8) | — | — |
| stmt_212 | StmtNode | load | 0x5d3434 | 106 |
| expr_213 | ExprNode | (register, 0x50e2, 1) (const, 0x1b1, 4), (unique, 0x10000e47, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d3434 | 107 |
| expr_215 | ExprNode | (register, 0x50e0, 3) (register, 0x50e2, 1), (register, 0x50e0, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d3434 | 108 |
| expr_217 | ExprNode | (unique, 0x10000e47, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | load | 0x5d3438 | 109 |
| expr_219 | ExprNode | (register, 0x5063, 1) (const, 0x1b1, 4), (unique, 0x10000e4f, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d3438 | 110 |
| expr_221 | ExprNode | (register, 0x5060, 4) (register, 0x5063, 1), (register, 0x5060, 3) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d3438 | 111 |
| expr_223 | ExprNode | (unique, 0x10000e4f, 8) (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d343c | 112 |
| expr_225 | ExprNode | (unique, 0x100005ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d343c | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005ab, 8), (const, 0x1b, 8), (const, 0x38, 8) | — | — |
| stmt_228 | StmtNode | load | 0x5d3440 | 114 |
| expr_229 | ExprNode | (register, 0x5083, 1) (const, 0x1b1, 4), (unique, 0x10000e57, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d3440 | 115 |
| expr_231 | ExprNode | (register, 0x5080, 4) (register, 0x5083, 1), (register, 0x5080, 3) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d3440 | 116 |
| expr_233 | ExprNode | (unique, 0x10000e57, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d3444 | 117 |
| expr_235 | ExprNode | (unique, 0x100005bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d3444 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005bb, 8), (const, 0x23, 8), (const, 0x38, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d3448 | 119 |
| expr_239 | ExprNode | (unique, 0x100005cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d3448 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005cb, 8), (const, 0x4, 8), (const, 0x38, 8) | — | — |
| stmt_242 | StmtNode | load | 0x5d344c | 121 |
| expr_243 | ExprNode | (register, 0x50a3, 1) (const, 0x1b1, 4), (unique, 0x10000e5f, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d344c | 122 |
| expr_245 | ExprNode | (register, 0x50a0, 4) (register, 0x50a3, 1), (register, 0x50a0, 3) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d344c | 123 |
| expr_247 | ExprNode | (unique, 0x10000e5f, 8) (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d3450 | 124 |
| expr_249 | ExprNode | (unique, 0x100005db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d3450 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005db, 8), (const, 0x2b, 8), (const, 0x38, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d3454 | 126 |
| expr_253 | ExprNode | (unique, 0x100005eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d3454 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005eb, 8), (const, 0xc, 8), (const, 0x38, 8) | — | — |
| stmt_256 | StmtNode | load | 0x5d3458 | 128 |
| expr_257 | ExprNode | (register, 0x50c3, 1) (const, 0x1b1, 4), (unique, 0x10000e67, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d3458 | 129 |
| expr_259 | ExprNode | (register, 0x50c0, 4) (register, 0x50c3, 1), (register, 0x50c0, 3) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d3458 | 130 |
| expr_261 | ExprNode | (unique, 0x10000e67, 8) (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d345c | 131 |
| expr_263 | ExprNode | (unique, 0x100005fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d345c | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005fb, 8), (const, 0x33, 8), (const, 0x38, 8) | — | — |
| stmt_266 | StmtNode | load | 0x5d3460 | 133 |
| expr_267 | ExprNode | (register, 0x5004, 1) (const, 0x1b1, 4), (unique, 0x10000e6f, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d3460 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 5) (register, 0x5004, 1), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d3460 | 135 |
| expr_271 | ExprNode | (unique, 0x10000e6f, 8) (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d3464 | 136 |
| expr_273 | ExprNode | (unique, 0x1000060b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d3464 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000060b, 8), (const, 0x14, 8), (const, 0x38, 8) | — | — |
| stmt_276 | StmtNode | load | 0x5d3468 | 138 |
| expr_277 | ExprNode | (register, 0x50e3, 1) (const, 0x1b1, 4), (unique, 0x10000e77, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d3468 | 139 |
| expr_279 | ExprNode | (register, 0x50e0, 4) (register, 0x50e3, 1), (register, 0x50e0, 3) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d3468 | 140 |
| expr_281 | ExprNode | (unique, 0x10000e77, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | load | 0x5d346c | 141 |
| expr_283 | ExprNode | (register, 0x5044, 1) (const, 0x1b1, 4), (unique, 0x10000e7f, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d346c | 142 |
| expr_285 | ExprNode | (register, 0x5040, 5) (register, 0x5044, 1), (register, 0x5040, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d346c | 143 |
| expr_287 | ExprNode | (unique, 0x10000e7f, 8) (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | load | 0x5d3470 | 144 |
| expr_289 | ExprNode | (register, 0x5064, 1) (const, 0x1b1, 4), (unique, 0x10000e87, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d3470 | 145 |
| expr_291 | ExprNode | (register, 0x5060, 5) (register, 0x5064, 1), (register, 0x5060, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d3470 | 146 |
| expr_293 | ExprNode | (unique, 0x10000e87, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d3474 | 147 |
| expr_295 | ExprNode | (unique, 0x1000061b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d3474 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000061b, 8), (const, 0x1c, 8), (const, 0x38, 8) | — | — |
| stmt_298 | StmtNode | load | 0x5d3478 | 149 |
| expr_299 | ExprNode | (register, 0x5084, 1) (const, 0x1b1, 4), (unique, 0x10000e8f, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d3478 | 150 |
| expr_301 | ExprNode | (register, 0x5080, 5) (register, 0x5084, 1), (register, 0x5080, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d3478 | 151 |
| expr_303 | ExprNode | (unique, 0x10000e8f, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d347c | 152 |
| expr_305 | ExprNode | (unique, 0x1000062b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d347c | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000062b, 8), (const, 0x24, 8), (const, 0x38, 8) | — | — |
| stmt_308 | StmtNode | load | 0x5d3480 | 154 |
| expr_309 | ExprNode | (register, 0x50a4, 1) (const, 0x1b1, 4), (unique, 0x10000e97, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d3480 | 155 |
| expr_311 | ExprNode | (register, 0x50a0, 5) (register, 0x50a4, 1), (register, 0x50a0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d3480 | 156 |
| expr_313 | ExprNode | (unique, 0x10000e97, 8) (unique, 0x23700, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d3484 | 157 |
| expr_315 | ExprNode | (unique, 0x1000063b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d3484 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000063b, 8), (const, 0x2c, 8), (const, 0x38, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d3488 | 159 |
| expr_319 | ExprNode | (unique, 0x1000064b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d3488 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000064b, 8), (const, 0xd, 8), (const, 0x38, 8) | — | — |
| stmt_322 | StmtNode | load | 0x5d348c | 161 |
| expr_323 | ExprNode | (register, 0x50c4, 1) (const, 0x1b1, 4), (unique, 0x10000e9f, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d348c | 162 |
| expr_325 | ExprNode | (register, 0x50c0, 5) (register, 0x50c4, 1), (register, 0x50c0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d348c | 163 |
| expr_327 | ExprNode | (unique, 0x10000e9f, 8) (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d3490 | 164 |
| expr_329 | ExprNode | (unique, 0x1000065b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d3490 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000065b, 8), (const, 0x34, 8), (const, 0x38, 8) | — | — |
| stmt_332 | StmtNode | load | 0x5d3494 | 166 |
| expr_333 | ExprNode | (register, 0x50e4, 1) (const, 0x1b1, 4), (unique, 0x10000ea7, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d3494 | 167 |
| expr_335 | ExprNode | (register, 0x50e0, 5) (register, 0x50e4, 1), (register, 0x50e0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d3494 | 168 |
| expr_337 | ExprNode | (unique, 0x10000ea7, 8) (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | load | 0x5d3498 | 169 |
| expr_339 | ExprNode | (register, 0x5045, 1) (const, 0x1b1, 4), (unique, 0x10000eaf, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d3498 | 170 |
| expr_341 | ExprNode | (register, 0x5040, 6) (register, 0x5045, 1), (register, 0x5040, 5) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d3498 | 171 |
| expr_343 | ExprNode | (unique, 0x10000eaf, 8) (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d349c | 172 |
| expr_345 | ExprNode | (unique, 0x1000066b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d349c | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000066b, 8), (const, 0x1d, 8), (const, 0x38, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d34a0 | 174 |
| expr_349 | ExprNode | (unique, 0x1000067b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5d34a0 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000067b, 8), (const, 0x5, 8), (const, 0x38, 8) | — | — |
| stmt_352 | StmtNode | load | 0x5d34a4 | 176 |
| expr_353 | ExprNode | (register, 0x5085, 1) (const, 0x1b1, 4), (unique, 0x10000eb7, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d34a4 | 177 |
| expr_355 | ExprNode | (register, 0x5080, 6) (register, 0x5085, 1), (register, 0x5080, 5) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d34a4 | 178 |
| expr_357 | ExprNode | (unique, 0x10000eb7, 8) (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d34a8 | 179 |
| expr_359 | ExprNode | (unique, 0x1000068b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5d34a8 | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000068b, 8), (const, 0x25, 8), (const, 0x38, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d34ac | 181 |
| expr_363 | ExprNode | (unique, 0x1000069b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5d34ac | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000069b, 8), (const, 0x15, 8), (const, 0x38, 8) | — | — |
| stmt_366 | StmtNode | load | 0x5d34b0 | 183 |
| expr_367 | ExprNode | (register, 0x5005, 1) (const, 0x1b1, 4), (unique, 0x10000ebf, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d34b0 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 6) (register, 0x5005, 1), (register, 0x5000, 5) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d34b0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000ebf, 8) (unique, 0x23700, 8) | — | — |
| stmt_372 | StmtNode | load | 0x5d34b4 | 186 |
| expr_373 | ExprNode | (register, 0x50a5, 1) (const, 0x1b1, 4), (unique, 0x10000ec7, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5d34b4 | 187 |
| expr_375 | ExprNode | (register, 0x50a0, 6) (register, 0x50a5, 1), (register, 0x50a0, 5) | — | — |
| stmt_376 | StmtNode | assignment | 0x5d34b4 | 188 |
| expr_377 | ExprNode | (unique, 0x10000ec7, 8) (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5d34b8 | 189 |
| expr_379 | ExprNode | (unique, 0x100006ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5d34b8 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006ab, 8), (const, 0x2d, 8), (const, 0x38, 8) | — | — |
| stmt_382 | StmtNode | load | 0x5d34bc | 191 |
| expr_383 | ExprNode | (register, 0x5065, 1) (const, 0x1b1, 4), (unique, 0x10000ecf, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5d34bc | 192 |
| expr_385 | ExprNode | (register, 0x5060, 6) (register, 0x5065, 1), (register, 0x5060, 5) | — | — |
| stmt_386 | StmtNode | assignment | 0x5d34bc | 193 |
| expr_387 | ExprNode | (unique, 0x10000ecf, 8) (unique, 0x23700, 8) | — | — |
| stmt_388 | StmtNode | load | 0x5d34c0 | 194 |
| expr_389 | ExprNode | (register, 0x50c5, 1) (const, 0x1b1, 4), (unique, 0x10000ed7, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5d34c0 | 195 |
| expr_391 | ExprNode | (register, 0x50c0, 6) (register, 0x50c5, 1), (register, 0x50c0, 5) | — | — |
| stmt_392 | StmtNode | assignment | 0x5d34c0 | 196 |
| expr_393 | ExprNode | (unique, 0x10000ed7, 8) (unique, 0x23700, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5d34c4 | 197 |
| expr_395 | ExprNode | (unique, 0x100006bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d34c4 | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006bb, 8), (const, 0x35, 8), (const, 0x38, 8) | — | — |
| stmt_398 | StmtNode | load | 0x5d34c8 | 199 |
| expr_399 | ExprNode | (register, 0x50e5, 1) (const, 0x1b1, 4), (unique, 0x10000edf, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d34c8 | 200 |
| expr_401 | ExprNode | (register, 0x50e0, 6) (register, 0x50e5, 1), (register, 0x50e0, 5) | — | — |
| stmt_402 | StmtNode | assignment | 0x5d34c8 | 201 |
| expr_403 | ExprNode | (unique, 0x10000edf, 8) (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d34cc | 202 |
| expr_405 | ExprNode | (unique, 0x100006cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5d34cc | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006cb, 8), (const, 0x6, 8), (const, 0x38, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5d34d0 | 204 |
| expr_409 | ExprNode | (unique, 0x100006db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5d34d0 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006db, 8), (const, 0x16, 8), (const, 0x38, 8) | — | — |
| stmt_412 | StmtNode | load | 0x5d34d4 | 206 |
| expr_413 | ExprNode | (register, 0x5006, 1) (const, 0x1b1, 4), (unique, 0x10000ee7, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d34d4 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 7) (register, 0x5006, 1), (register, 0x5000, 6) | — | — |
| stmt_416 | StmtNode | assignment | 0x5d34d4 | 208 |
| expr_417 | ExprNode | (unique, 0x10000ee7, 8) (unique, 0x23700, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5d34d8 | 209 |
| expr_419 | ExprNode | (unique, 0x100006eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5d34d8 | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006eb, 8), (const, 0x26, 8), (const, 0x38, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5d34dc | 211 |
| expr_423 | ExprNode | (unique, 0x100006fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5d34dc | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006fb, 8), (const, 0xe, 8), (const, 0x38, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5d34e0 | 213 |
| expr_427 | ExprNode | (unique, 0x1000070b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5d34e0 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000070b, 8), (const, 0x1e, 8), (const, 0x38, 8) | — | — |
| stmt_430 | StmtNode | load | 0x5d34e4 | 215 |
| expr_431 | ExprNode | (register, 0x5066, 1) (const, 0x1b1, 4), (unique, 0x10000eef, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5d34e4 | 216 |
| expr_433 | ExprNode | (register, 0x5060, 7) (register, 0x5066, 1), (register, 0x5060, 6) | — | — |
| stmt_434 | StmtNode | assignment | 0x5d34e4 | 217 |
| expr_435 | ExprNode | (unique, 0x10000eef, 8) (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5d34e8 | 218 |
| expr_437 | ExprNode | (unique, 0x1000071b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5d34e8 | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000071b, 8), (const, 0x2e, 8), (const, 0x38, 8) | — | — |
| stmt_440 | StmtNode | load | 0x5d34ec | 220 |
| expr_441 | ExprNode | (register, 0x50a6, 1) (const, 0x1b1, 4), (unique, 0x10000ef7, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5d34ec | 221 |
| expr_443 | ExprNode | (register, 0x50a0, 7) (register, 0x50a6, 1), (register, 0x50a0, 6) | — | — |
| stmt_444 | StmtNode | assignment | 0x5d34ec | 222 |
| expr_445 | ExprNode | (unique, 0x10000ef7, 8) (unique, 0x23700, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5d34f0 | 223 |
| expr_447 | ExprNode | (unique, 0x1000072b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5d34f0 | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000072b, 8), (const, 0x36, 8), (const, 0x38, 8) | — | — |
| stmt_450 | StmtNode | load | 0x5d34f4 | 225 |
| expr_451 | ExprNode | (register, 0x5046, 1) (const, 0x1b1, 4), (unique, 0x10000eff, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5d34f4 | 226 |
| expr_453 | ExprNode | (register, 0x5040, 7) (register, 0x5046, 1), (register, 0x5040, 6) | — | — |
| stmt_454 | StmtNode | assignment | 0x5d34f4 | 227 |
| expr_455 | ExprNode | (unique, 0x10000eff, 8) (unique, 0x23700, 8) | — | — |
| stmt_456 | StmtNode | load | 0x5d34f8 | 228 |
| expr_457 | ExprNode | (register, 0x5086, 1) (const, 0x1b1, 4), (unique, 0x10000f07, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5d34f8 | 229 |
| expr_459 | ExprNode | (register, 0x5080, 7) (register, 0x5086, 1), (register, 0x5080, 6) | — | — |
| stmt_460 | StmtNode | assignment | 0x5d34f8 | 230 |
| expr_461 | ExprNode | (unique, 0x10000f07, 8) (unique, 0x23700, 8) | — | — |
| stmt_462 | StmtNode | load | 0x5d34fc | 231 |
| expr_463 | ExprNode | (register, 0x50c6, 1) (const, 0x1b1, 4), (unique, 0x10000f0f, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5d34fc | 232 |
| expr_465 | ExprNode | (register, 0x50c0, 7) (register, 0x50c6, 1), (register, 0x50c0, 6) | — | — |
| stmt_466 | StmtNode | assignment | 0x5d34fc | 233 |
| expr_467 | ExprNode | (unique, 0x10000f0f, 8) (unique, 0x23700, 8) | — | — |
| stmt_468 | StmtNode | load | 0x5d3500 | 234 |
| expr_469 | ExprNode | (register, 0x50e6, 1) (const, 0x1b1, 4), (unique, 0x10000f17, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x5d3500 | 235 |
| expr_471 | ExprNode | (register, 0x50e0, 7) (register, 0x50e6, 1), (register, 0x50e0, 6) | — | — |
| stmt_472 | StmtNode | assignment | 0x5d3500 | 236 |
| expr_473 | ExprNode | (unique, 0x10000f17, 8) (unique, 0x23700, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x5d3504 | 237 |
| expr_475 | ExprNode | (unique, 0x1000073b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x5d3504 | 238 |
| expr_477 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000073b, 8), (const, 0x7, 8), (const, 0x38, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x5d3508 | 239 |
| expr_479 | ExprNode | (unique, 0x1000074b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x5d3508 | 240 |
| expr_481 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000074b, 8), (const, 0xf, 8), (const, 0x38, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x5d350c | 241 |
| expr_483 | ExprNode | (unique, 0x1000075b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x5d350c | 242 |
| expr_485 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000075b, 8), (const, 0x17, 8), (const, 0x38, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x5d3510 | 243 |
| expr_487 | ExprNode | (unique, 0x1000076b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x5d3510 | 244 |
| expr_489 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000076b, 8), (const, 0x1f, 8), (const, 0x38, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d3380 | (unique, 0x10000433, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5d3380 | (unique, 0x23700, 8) = ptradd((unique, 0x10000433, 8), (const, 0x8, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x10000433, 8), (const, 0x8, 8), (const, 0x38, 8) | inferred |
| 2 | 0x5d3384 | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (unique, 0x10000d97, 8) | exact |
| 3 | 0x5d3384 | (unique, 0x10000d97, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d97, 8) | (unique, 0x23700, 8) | inferred |
| 4 | 0x5d3388 | (unique, 0x10000443, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5d3388 | (unique, 0x23700, 8) = ptradd((unique, 0x10000443, 8), (const, 0x10, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x10000443, 8), (const, 0x10, 8), (const, 0x38, 8) | inferred |
| 6 | 0x5d338c | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0x10000d9f, 8) | exact |
| 7 | 0x5d338c | (unique, 0x10000d9f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d9f, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x5d3390 | (unique, 0x10000453, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5d3390 | (unique, 0x23700, 8) = ptradd((unique, 0x10000453, 8), (const, 0x18, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x10000453, 8), (const, 0x18, 8), (const, 0x38, 8) | inferred |
| 10 | 0x5d3394 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x10000da7, 8) | exact |
| 11 | 0x5d3394 | (unique, 0x10000463, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5d3394 | (unique, 0x10000da7, 8) = cast((unique, 0x10000463, 8)) | (unique, 0x10000da7, 8) | (unique, 0x10000463, 8) | inferred |
| 13 | 0x5d3398 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0x10000daf, 8) | exact |
| 14 | 0x5d3398 | (unique, 0x10000daf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000daf, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x5d339c | (unique, 0x1000046b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5d339c | (unique, 0x23700, 8) = ptradd((unique, 0x1000046b, 8), (const, 0x20, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000046b, 8), (const, 0x20, 8), (const, 0x38, 8) | inferred |
| 17 | 0x5d33a0 | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (unique, 0x10000db7, 8) | exact |
| 18 | 0x5d33a0 | (unique, 0x10000db7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000db7, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x5d33a4 | (unique, 0x1000047b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5d33a4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000047b, 8), (const, 0x28, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000047b, 8), (const, 0x28, 8), (const, 0x38, 8) | inferred |
| 21 | 0x5d33a8 | (register, 0x50c0, 1) = *((const, 0x1b1, 4)) | (register, 0x50c0, 1) | (const, 0x1b1, 4), (unique, 0x10000dbf, 8) | exact |
| 22 | 0x5d33a8 | (unique, 0x10000dbf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000dbf, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x5d33ac | (unique, 0x1000048b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5d33ac | (unique, 0x23700, 8) = ptradd((unique, 0x1000048b, 8), (const, 0x30, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000048b, 8), (const, 0x30, 8), (const, 0x38, 8) | inferred |
| 25 | 0x5d33b0 | (unique, 0x1000049b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000049b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5d33b0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000049b, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000049b, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 27 | 0x5d33b4 | (register, 0x50e0, 1) = *((const, 0x1b1, 4)) | (register, 0x50e0, 1) | (const, 0x1b1, 4), (unique, 0x10000dc7, 8) | exact |
| 28 | 0x5d33b4 | (unique, 0x10000dc7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000dc7, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x5d33b8 | (unique, 0x100004ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5d33b8 | (unique, 0x23700, 8) = ptradd((unique, 0x100004ab, 8), (const, 0x9, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x100004ab, 8), (const, 0x9, 8), (const, 0x38, 8) | inferred |
| 31 | 0x5d33bc | (register, 0x5001, 1) = *((const, 0x1b1, 4)) | (register, 0x5001, 1) | (const, 0x1b1, 4), (unique, 0x10000dcf, 8) | exact |
| 32 | 0x5d33bc | (register, 0x5000, 2) = piece((register, 0x5001, 1), (register, 0x5000, 1)) | (register, 0x5000, 2) | (register, 0x5001, 1), (register, 0x5000, 1) | inferred |
| 33 | 0x5d33bc | (unique, 0x10000dcf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000dcf, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x5d33c0 | (register, 0x5041, 1) = *((const, 0x1b1, 4)) | (register, 0x5041, 1) | (const, 0x1b1, 4), (unique, 0x10000dd7, 8) | exact |
| 35 | 0x5d33c0 | (register, 0x5040, 2) = piece((register, 0x5041, 1), (register, 0x5040, 1)) | (register, 0x5040, 2) | (register, 0x5041, 1), (register, 0x5040, 1) | inferred |
| 36 | 0x5d33c0 | (unique, 0x10000dd7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000dd7, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x5d33c4 | (unique, 0x100004bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5d33c4 | (unique, 0x23700, 8) = ptradd((unique, 0x100004bb, 8), (const, 0x11, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x100004bb, 8), (const, 0x11, 8), (const, 0x38, 8) | inferred |
| 39 | 0x5d33c8 | (register, 0x5061, 1) = *((const, 0x1b1, 4)) | (register, 0x5061, 1) | (const, 0x1b1, 4), (unique, 0x10000ddf, 8) | exact |
| 40 | 0x5d33c8 | (register, 0x5060, 2) = piece((register, 0x5061, 1), (register, 0x5060, 1)) | (register, 0x5060, 2) | (register, 0x5061, 1), (register, 0x5060, 1) | inferred |
| 41 | 0x5d33c8 | (unique, 0x10000ddf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ddf, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x5d33cc | (unique, 0x100004cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5d33cc | (unique, 0x23700, 8) = ptradd((unique, 0x100004cb, 8), (const, 0x19, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x100004cb, 8), (const, 0x19, 8), (const, 0x38, 8) | inferred |
| 44 | 0x5d33d0 | (register, 0x5081, 1) = *((const, 0x1b1, 4)) | (register, 0x5081, 1) | (const, 0x1b1, 4), (unique, 0x10000de7, 8) | exact |
| 45 | 0x5d33d0 | (register, 0x5080, 2) = piece((register, 0x5081, 1), (register, 0x5080, 1)) | (register, 0x5080, 2) | (register, 0x5081, 1), (register, 0x5080, 1) | inferred |
| 46 | 0x5d33d0 | (unique, 0x10000de7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000de7, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x5d33d4 | (unique, 0x100004db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5d33d4 | (unique, 0x23700, 8) = ptradd((unique, 0x100004db, 8), (const, 0x21, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x100004db, 8), (const, 0x21, 8), (const, 0x38, 8) | inferred |
| 49 | 0x5d33d8 | (unique, 0x100004eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5d33d8 | (unique, 0x23700, 8) = ptradd((unique, 0x100004eb, 8), (const, 0x2, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x100004eb, 8), (const, 0x2, 8), (const, 0x38, 8) | inferred |
| 51 | 0x5d33dc | (unique, 0x100004fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5d33dc | (unique, 0x23700, 8) = ptradd((unique, 0x100004fb, 8), (const, 0xa, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x100004fb, 8), (const, 0xa, 8), (const, 0x38, 8) | inferred |
| 53 | 0x5d33e0 | (register, 0x50a1, 1) = *((const, 0x1b1, 4)) | (register, 0x50a1, 1) | (const, 0x1b1, 4), (unique, 0x10000def, 8) | exact |
| 54 | 0x5d33e0 | (register, 0x50a0, 2) = piece((register, 0x50a1, 1), (register, 0x50a0, 1)) | (register, 0x50a0, 2) | (register, 0x50a1, 1), (register, 0x50a0, 1) | inferred |
| 55 | 0x5d33e0 | (unique, 0x10000def, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000def, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x5d33e4 | (unique, 0x1000050b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5d33e4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000050b, 8), (const, 0x29, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000050b, 8), (const, 0x29, 8), (const, 0x38, 8) | inferred |
| 58 | 0x5d33e8 | (register, 0x50c1, 1) = *((const, 0x1b1, 4)) | (register, 0x50c1, 1) | (const, 0x1b1, 4), (unique, 0x10000df7, 8) | exact |
| 59 | 0x5d33e8 | (register, 0x50c0, 2) = piece((register, 0x50c1, 1), (register, 0x50c0, 1)) | (register, 0x50c0, 2) | (register, 0x50c1, 1), (register, 0x50c0, 1) | inferred |
| 60 | 0x5d33e8 | (unique, 0x10000df7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000df7, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x5d33ec | (unique, 0x1000051b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000051b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5d33ec | (unique, 0x23700, 8) = ptradd((unique, 0x1000051b, 8), (const, 0x31, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000051b, 8), (const, 0x31, 8), (const, 0x38, 8) | inferred |
| 63 | 0x5d33f0 | (register, 0x5002, 1) = *((const, 0x1b1, 4)) | (register, 0x5002, 1) | (const, 0x1b1, 4), (unique, 0x10000dff, 8) | exact |
| 64 | 0x5d33f0 | (register, 0x5000, 3) = piece((register, 0x5002, 1), (register, 0x5000, 2)) | (register, 0x5000, 3) | (register, 0x5002, 1), (register, 0x5000, 2) | inferred |
| 65 | 0x5d33f0 | (unique, 0x10000dff, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000dff, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x5d33f4 | (register, 0x5042, 1) = *((const, 0x1b1, 4)) | (register, 0x5042, 1) | (const, 0x1b1, 4), (unique, 0x10000e07, 8) | exact |
| 67 | 0x5d33f4 | (register, 0x5040, 3) = piece((register, 0x5042, 1), (register, 0x5040, 2)) | (register, 0x5040, 3) | (register, 0x5042, 1), (register, 0x5040, 2) | inferred |
| 68 | 0x5d33f4 | (unique, 0x10000e07, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e07, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x5d33f8 | (unique, 0x1000052b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5d33f8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000052b, 8), (const, 0x12, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000052b, 8), (const, 0x12, 8), (const, 0x38, 8) | inferred |
| 71 | 0x5d33fc | (register, 0x50e1, 1) = *((const, 0x1b1, 4)) | (register, 0x50e1, 1) | (const, 0x1b1, 4), (unique, 0x10000e0f, 8) | exact |
| 72 | 0x5d33fc | (register, 0x50e0, 2) = piece((register, 0x50e1, 1), (register, 0x50e0, 1)) | (register, 0x50e0, 2) | (register, 0x50e1, 1), (register, 0x50e0, 1) | inferred |
| 73 | 0x5d33fc | (unique, 0x10000e0f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e0f, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x5d3400 | (register, 0x5062, 1) = *((const, 0x1b1, 4)) | (register, 0x5062, 1) | (const, 0x1b1, 4), (unique, 0x10000e17, 8) | exact |
| 75 | 0x5d3400 | (register, 0x5060, 3) = piece((register, 0x5062, 1), (register, 0x5060, 2)) | (register, 0x5060, 3) | (register, 0x5062, 1), (register, 0x5060, 2) | inferred |
| 76 | 0x5d3400 | (unique, 0x10000e17, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e17, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x5d3404 | (unique, 0x1000053b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5d3404 | (unique, 0x23700, 8) = ptradd((unique, 0x1000053b, 8), (const, 0x1a, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000053b, 8), (const, 0x1a, 8), (const, 0x38, 8) | inferred |
| 79 | 0x5d3408 | (register, 0x5082, 1) = *((const, 0x1b1, 4)) | (register, 0x5082, 1) | (const, 0x1b1, 4), (unique, 0x10000e1f, 8) | exact |
| 80 | 0x5d3408 | (register, 0x5080, 3) = piece((register, 0x5082, 1), (register, 0x5080, 2)) | (register, 0x5080, 3) | (register, 0x5082, 1), (register, 0x5080, 2) | inferred |
| 81 | 0x5d3408 | (unique, 0x10000e1f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e1f, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x5d340c | (unique, 0x1000054b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000054b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5d340c | (unique, 0x23700, 8) = ptradd((unique, 0x1000054b, 8), (const, 0x22, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000054b, 8), (const, 0x22, 8), (const, 0x38, 8) | inferred |
| 84 | 0x5d3410 | (unique, 0x1000055b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000055b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5d3410 | (unique, 0x23700, 8) = ptradd((unique, 0x1000055b, 8), (const, 0x3, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000055b, 8), (const, 0x3, 8), (const, 0x38, 8) | inferred |
| 86 | 0x5d3414 | (unique, 0x1000056b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000056b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5d3414 | (unique, 0x23700, 8) = ptradd((unique, 0x1000056b, 8), (const, 0xb, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000056b, 8), (const, 0xb, 8), (const, 0x38, 8) | inferred |
| 88 | 0x5d3418 | (register, 0x50a2, 1) = *((const, 0x1b1, 4)) | (register, 0x50a2, 1) | (const, 0x1b1, 4), (unique, 0x10000e27, 8) | exact |
| 89 | 0x5d3418 | (register, 0x50a0, 3) = piece((register, 0x50a2, 1), (register, 0x50a0, 2)) | (register, 0x50a0, 3) | (register, 0x50a2, 1), (register, 0x50a0, 2) | inferred |
| 90 | 0x5d3418 | (unique, 0x10000e27, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e27, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x5d341c | (unique, 0x1000057b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000057b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5d341c | (unique, 0x23700, 8) = ptradd((unique, 0x1000057b, 8), (const, 0x2a, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000057b, 8), (const, 0x2a, 8), (const, 0x38, 8) | inferred |
| 93 | 0x5d3420 | (register, 0x50c2, 1) = *((const, 0x1b1, 4)) | (register, 0x50c2, 1) | (const, 0x1b1, 4), (unique, 0x10000e2f, 8) | exact |
| 94 | 0x5d3420 | (register, 0x50c0, 3) = piece((register, 0x50c2, 1), (register, 0x50c0, 2)) | (register, 0x50c0, 3) | (register, 0x50c2, 1), (register, 0x50c0, 2) | inferred |
| 95 | 0x5d3420 | (unique, 0x10000e2f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e2f, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x5d3424 | (unique, 0x1000058b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000058b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5d3424 | (unique, 0x23700, 8) = ptradd((unique, 0x1000058b, 8), (const, 0x32, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000058b, 8), (const, 0x32, 8), (const, 0x38, 8) | inferred |
| 98 | 0x5d3428 | (register, 0x5003, 1) = *((const, 0x1b1, 4)) | (register, 0x5003, 1) | (const, 0x1b1, 4), (unique, 0x10000e37, 8) | exact |
| 99 | 0x5d3428 | (register, 0x5000, 4) = piece((register, 0x5003, 1), (register, 0x5000, 3)) | (register, 0x5000, 4) | (register, 0x5003, 1), (register, 0x5000, 3) | inferred |
| 100 | 0x5d3428 | (unique, 0x10000e37, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e37, 8) | (unique, 0x23700, 8) | inferred |
| 101 | 0x5d342c | (register, 0x5043, 1) = *((const, 0x1b1, 4)) | (register, 0x5043, 1) | (const, 0x1b1, 4), (unique, 0x10000e3f, 8) | exact |
| 102 | 0x5d342c | (register, 0x5040, 4) = piece((register, 0x5043, 1), (register, 0x5040, 3)) | (register, 0x5040, 4) | (register, 0x5043, 1), (register, 0x5040, 3) | inferred |
| 103 | 0x5d342c | (unique, 0x10000e3f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e3f, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x5d3430 | (unique, 0x1000059b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000059b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5d3430 | (unique, 0x23700, 8) = ptradd((unique, 0x1000059b, 8), (const, 0x13, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000059b, 8), (const, 0x13, 8), (const, 0x38, 8) | inferred |
| 106 | 0x5d3434 | (register, 0x50e2, 1) = *((const, 0x1b1, 4)) | (register, 0x50e2, 1) | (const, 0x1b1, 4), (unique, 0x10000e47, 8) | exact |
| 107 | 0x5d3434 | (register, 0x50e0, 3) = piece((register, 0x50e2, 1), (register, 0x50e0, 2)) | (register, 0x50e0, 3) | (register, 0x50e2, 1), (register, 0x50e0, 2) | inferred |
| 108 | 0x5d3434 | (unique, 0x10000e47, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e47, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x5d3438 | (register, 0x5063, 1) = *((const, 0x1b1, 4)) | (register, 0x5063, 1) | (const, 0x1b1, 4), (unique, 0x10000e4f, 8) | exact |
| 110 | 0x5d3438 | (register, 0x5060, 4) = piece((register, 0x5063, 1), (register, 0x5060, 3)) | (register, 0x5060, 4) | (register, 0x5063, 1), (register, 0x5060, 3) | inferred |
| 111 | 0x5d3438 | (unique, 0x10000e4f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e4f, 8) | (unique, 0x23700, 8) | inferred |
| 112 | 0x5d343c | (unique, 0x100005ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5d343c | (unique, 0x23700, 8) = ptradd((unique, 0x100005ab, 8), (const, 0x1b, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x100005ab, 8), (const, 0x1b, 8), (const, 0x38, 8) | inferred |
| 114 | 0x5d3440 | (register, 0x5083, 1) = *((const, 0x1b1, 4)) | (register, 0x5083, 1) | (const, 0x1b1, 4), (unique, 0x10000e57, 8) | exact |
| 115 | 0x5d3440 | (register, 0x5080, 4) = piece((register, 0x5083, 1), (register, 0x5080, 3)) | (register, 0x5080, 4) | (register, 0x5083, 1), (register, 0x5080, 3) | inferred |
| 116 | 0x5d3440 | (unique, 0x10000e57, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e57, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x5d3444 | (unique, 0x100005bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5d3444 | (unique, 0x23700, 8) = ptradd((unique, 0x100005bb, 8), (const, 0x23, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x100005bb, 8), (const, 0x23, 8), (const, 0x38, 8) | inferred |
| 119 | 0x5d3448 | (unique, 0x100005cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x5d3448 | (unique, 0x23700, 8) = ptradd((unique, 0x100005cb, 8), (const, 0x4, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x100005cb, 8), (const, 0x4, 8), (const, 0x38, 8) | inferred |
| 121 | 0x5d344c | (register, 0x50a3, 1) = *((const, 0x1b1, 4)) | (register, 0x50a3, 1) | (const, 0x1b1, 4), (unique, 0x10000e5f, 8) | exact |
| 122 | 0x5d344c | (register, 0x50a0, 4) = piece((register, 0x50a3, 1), (register, 0x50a0, 3)) | (register, 0x50a0, 4) | (register, 0x50a3, 1), (register, 0x50a0, 3) | inferred |
| 123 | 0x5d344c | (unique, 0x10000e5f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e5f, 8) | (unique, 0x23700, 8) | inferred |
| 124 | 0x5d3450 | (unique, 0x100005db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5d3450 | (unique, 0x23700, 8) = ptradd((unique, 0x100005db, 8), (const, 0x2b, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x100005db, 8), (const, 0x2b, 8), (const, 0x38, 8) | inferred |
| 126 | 0x5d3454 | (unique, 0x100005eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5d3454 | (unique, 0x23700, 8) = ptradd((unique, 0x100005eb, 8), (const, 0xc, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x100005eb, 8), (const, 0xc, 8), (const, 0x38, 8) | inferred |
| 128 | 0x5d3458 | (register, 0x50c3, 1) = *((const, 0x1b1, 4)) | (register, 0x50c3, 1) | (const, 0x1b1, 4), (unique, 0x10000e67, 8) | exact |
| 129 | 0x5d3458 | (register, 0x50c0, 4) = piece((register, 0x50c3, 1), (register, 0x50c0, 3)) | (register, 0x50c0, 4) | (register, 0x50c3, 1), (register, 0x50c0, 3) | inferred |
| 130 | 0x5d3458 | (unique, 0x10000e67, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e67, 8) | (unique, 0x23700, 8) | inferred |
| 131 | 0x5d345c | (unique, 0x100005fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5d345c | (unique, 0x23700, 8) = ptradd((unique, 0x100005fb, 8), (const, 0x33, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x100005fb, 8), (const, 0x33, 8), (const, 0x38, 8) | inferred |
| 133 | 0x5d3460 | (register, 0x5004, 1) = *((const, 0x1b1, 4)) | (register, 0x5004, 1) | (const, 0x1b1, 4), (unique, 0x10000e6f, 8) | exact |
| 134 | 0x5d3460 | (register, 0x5000, 5) = piece((register, 0x5004, 1), (register, 0x5000, 4)) | (register, 0x5000, 5) | (register, 0x5004, 1), (register, 0x5000, 4) | inferred |
| 135 | 0x5d3460 | (unique, 0x10000e6f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e6f, 8) | (unique, 0x23700, 8) | inferred |
| 136 | 0x5d3464 | (unique, 0x1000060b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000060b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5d3464 | (unique, 0x23700, 8) = ptradd((unique, 0x1000060b, 8), (const, 0x14, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000060b, 8), (const, 0x14, 8), (const, 0x38, 8) | inferred |
| 138 | 0x5d3468 | (register, 0x50e3, 1) = *((const, 0x1b1, 4)) | (register, 0x50e3, 1) | (const, 0x1b1, 4), (unique, 0x10000e77, 8) | exact |
| 139 | 0x5d3468 | (register, 0x50e0, 4) = piece((register, 0x50e3, 1), (register, 0x50e0, 3)) | (register, 0x50e0, 4) | (register, 0x50e3, 1), (register, 0x50e0, 3) | inferred |
| 140 | 0x5d3468 | (unique, 0x10000e77, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e77, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x5d346c | (register, 0x5044, 1) = *((const, 0x1b1, 4)) | (register, 0x5044, 1) | (const, 0x1b1, 4), (unique, 0x10000e7f, 8) | exact |
| 142 | 0x5d346c | (register, 0x5040, 5) = piece((register, 0x5044, 1), (register, 0x5040, 4)) | (register, 0x5040, 5) | (register, 0x5044, 1), (register, 0x5040, 4) | inferred |
| 143 | 0x5d346c | (unique, 0x10000e7f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e7f, 8) | (unique, 0x23700, 8) | inferred |
| 144 | 0x5d3470 | (register, 0x5064, 1) = *((const, 0x1b1, 4)) | (register, 0x5064, 1) | (const, 0x1b1, 4), (unique, 0x10000e87, 8) | exact |
| 145 | 0x5d3470 | (register, 0x5060, 5) = piece((register, 0x5064, 1), (register, 0x5060, 4)) | (register, 0x5060, 5) | (register, 0x5064, 1), (register, 0x5060, 4) | inferred |
| 146 | 0x5d3470 | (unique, 0x10000e87, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e87, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x5d3474 | (unique, 0x1000061b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000061b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5d3474 | (unique, 0x23700, 8) = ptradd((unique, 0x1000061b, 8), (const, 0x1c, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000061b, 8), (const, 0x1c, 8), (const, 0x38, 8) | inferred |
| 149 | 0x5d3478 | (register, 0x5084, 1) = *((const, 0x1b1, 4)) | (register, 0x5084, 1) | (const, 0x1b1, 4), (unique, 0x10000e8f, 8) | exact |
| 150 | 0x5d3478 | (register, 0x5080, 5) = piece((register, 0x5084, 1), (register, 0x5080, 4)) | (register, 0x5080, 5) | (register, 0x5084, 1), (register, 0x5080, 4) | inferred |
| 151 | 0x5d3478 | (unique, 0x10000e8f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e8f, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x5d347c | (unique, 0x1000062b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000062b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5d347c | (unique, 0x23700, 8) = ptradd((unique, 0x1000062b, 8), (const, 0x24, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000062b, 8), (const, 0x24, 8), (const, 0x38, 8) | inferred |
| 154 | 0x5d3480 | (register, 0x50a4, 1) = *((const, 0x1b1, 4)) | (register, 0x50a4, 1) | (const, 0x1b1, 4), (unique, 0x10000e97, 8) | exact |
| 155 | 0x5d3480 | (register, 0x50a0, 5) = piece((register, 0x50a4, 1), (register, 0x50a0, 4)) | (register, 0x50a0, 5) | (register, 0x50a4, 1), (register, 0x50a0, 4) | inferred |
| 156 | 0x5d3480 | (unique, 0x10000e97, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e97, 8) | (unique, 0x23700, 8) | inferred |
| 157 | 0x5d3484 | (unique, 0x1000063b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000063b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x5d3484 | (unique, 0x23700, 8) = ptradd((unique, 0x1000063b, 8), (const, 0x2c, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000063b, 8), (const, 0x2c, 8), (const, 0x38, 8) | inferred |
| 159 | 0x5d3488 | (unique, 0x1000064b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000064b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5d3488 | (unique, 0x23700, 8) = ptradd((unique, 0x1000064b, 8), (const, 0xd, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000064b, 8), (const, 0xd, 8), (const, 0x38, 8) | inferred |
| 161 | 0x5d348c | (register, 0x50c4, 1) = *((const, 0x1b1, 4)) | (register, 0x50c4, 1) | (const, 0x1b1, 4), (unique, 0x10000e9f, 8) | exact |
| 162 | 0x5d348c | (register, 0x50c0, 5) = piece((register, 0x50c4, 1), (register, 0x50c0, 4)) | (register, 0x50c0, 5) | (register, 0x50c4, 1), (register, 0x50c0, 4) | inferred |
| 163 | 0x5d348c | (unique, 0x10000e9f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e9f, 8) | (unique, 0x23700, 8) | inferred |
| 164 | 0x5d3490 | (unique, 0x1000065b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000065b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x5d3490 | (unique, 0x23700, 8) = ptradd((unique, 0x1000065b, 8), (const, 0x34, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000065b, 8), (const, 0x34, 8), (const, 0x38, 8) | inferred |
| 166 | 0x5d3494 | (register, 0x50e4, 1) = *((const, 0x1b1, 4)) | (register, 0x50e4, 1) | (const, 0x1b1, 4), (unique, 0x10000ea7, 8) | exact |
| 167 | 0x5d3494 | (register, 0x50e0, 5) = piece((register, 0x50e4, 1), (register, 0x50e0, 4)) | (register, 0x50e0, 5) | (register, 0x50e4, 1), (register, 0x50e0, 4) | inferred |
| 168 | 0x5d3494 | (unique, 0x10000ea7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ea7, 8) | (unique, 0x23700, 8) | inferred |
| 169 | 0x5d3498 | (register, 0x5045, 1) = *((const, 0x1b1, 4)) | (register, 0x5045, 1) | (const, 0x1b1, 4), (unique, 0x10000eaf, 8) | exact |
| 170 | 0x5d3498 | (register, 0x5040, 6) = piece((register, 0x5045, 1), (register, 0x5040, 5)) | (register, 0x5040, 6) | (register, 0x5045, 1), (register, 0x5040, 5) | inferred |
| 171 | 0x5d3498 | (unique, 0x10000eaf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000eaf, 8) | (unique, 0x23700, 8) | inferred |
| 172 | 0x5d349c | (unique, 0x1000066b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000066b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x5d349c | (unique, 0x23700, 8) = ptradd((unique, 0x1000066b, 8), (const, 0x1d, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000066b, 8), (const, 0x1d, 8), (const, 0x38, 8) | inferred |
| 174 | 0x5d34a0 | (unique, 0x1000067b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000067b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5d34a0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000067b, 8), (const, 0x5, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000067b, 8), (const, 0x5, 8), (const, 0x38, 8) | inferred |
| 176 | 0x5d34a4 | (register, 0x5085, 1) = *((const, 0x1b1, 4)) | (register, 0x5085, 1) | (const, 0x1b1, 4), (unique, 0x10000eb7, 8) | exact |
| 177 | 0x5d34a4 | (register, 0x5080, 6) = piece((register, 0x5085, 1), (register, 0x5080, 5)) | (register, 0x5080, 6) | (register, 0x5085, 1), (register, 0x5080, 5) | inferred |
| 178 | 0x5d34a4 | (unique, 0x10000eb7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000eb7, 8) | (unique, 0x23700, 8) | inferred |
| 179 | 0x5d34a8 | (unique, 0x1000068b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000068b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x5d34a8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000068b, 8), (const, 0x25, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000068b, 8), (const, 0x25, 8), (const, 0x38, 8) | inferred |
| 181 | 0x5d34ac | (unique, 0x1000069b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5d34ac | (unique, 0x23700, 8) = ptradd((unique, 0x1000069b, 8), (const, 0x15, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000069b, 8), (const, 0x15, 8), (const, 0x38, 8) | inferred |
| 183 | 0x5d34b0 | (register, 0x5005, 1) = *((const, 0x1b1, 4)) | (register, 0x5005, 1) | (const, 0x1b1, 4), (unique, 0x10000ebf, 8) | exact |
| 184 | 0x5d34b0 | (register, 0x5000, 6) = piece((register, 0x5005, 1), (register, 0x5000, 5)) | (register, 0x5000, 6) | (register, 0x5005, 1), (register, 0x5000, 5) | inferred |
| 185 | 0x5d34b0 | (unique, 0x10000ebf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ebf, 8) | (unique, 0x23700, 8) | inferred |
| 186 | 0x5d34b4 | (register, 0x50a5, 1) = *((const, 0x1b1, 4)) | (register, 0x50a5, 1) | (const, 0x1b1, 4), (unique, 0x10000ec7, 8) | exact |
| 187 | 0x5d34b4 | (register, 0x50a0, 6) = piece((register, 0x50a5, 1), (register, 0x50a0, 5)) | (register, 0x50a0, 6) | (register, 0x50a5, 1), (register, 0x50a0, 5) | inferred |
| 188 | 0x5d34b4 | (unique, 0x10000ec7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ec7, 8) | (unique, 0x23700, 8) | inferred |
| 189 | 0x5d34b8 | (unique, 0x100006ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5d34b8 | (unique, 0x23700, 8) = ptradd((unique, 0x100006ab, 8), (const, 0x2d, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x100006ab, 8), (const, 0x2d, 8), (const, 0x38, 8) | inferred |
| 191 | 0x5d34bc | (register, 0x5065, 1) = *((const, 0x1b1, 4)) | (register, 0x5065, 1) | (const, 0x1b1, 4), (unique, 0x10000ecf, 8) | exact |
| 192 | 0x5d34bc | (register, 0x5060, 6) = piece((register, 0x5065, 1), (register, 0x5060, 5)) | (register, 0x5060, 6) | (register, 0x5065, 1), (register, 0x5060, 5) | inferred |
| 193 | 0x5d34bc | (unique, 0x10000ecf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ecf, 8) | (unique, 0x23700, 8) | inferred |
| 194 | 0x5d34c0 | (register, 0x50c5, 1) = *((const, 0x1b1, 4)) | (register, 0x50c5, 1) | (const, 0x1b1, 4), (unique, 0x10000ed7, 8) | exact |
| 195 | 0x5d34c0 | (register, 0x50c0, 6) = piece((register, 0x50c5, 1), (register, 0x50c0, 5)) | (register, 0x50c0, 6) | (register, 0x50c5, 1), (register, 0x50c0, 5) | inferred |
| 196 | 0x5d34c0 | (unique, 0x10000ed7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ed7, 8) | (unique, 0x23700, 8) | inferred |
| 197 | 0x5d34c4 | (unique, 0x100006bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x5d34c4 | (unique, 0x23700, 8) = ptradd((unique, 0x100006bb, 8), (const, 0x35, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x100006bb, 8), (const, 0x35, 8), (const, 0x38, 8) | inferred |
| 199 | 0x5d34c8 | (register, 0x50e5, 1) = *((const, 0x1b1, 4)) | (register, 0x50e5, 1) | (const, 0x1b1, 4), (unique, 0x10000edf, 8) | exact |
| 200 | 0x5d34c8 | (register, 0x50e0, 6) = piece((register, 0x50e5, 1), (register, 0x50e0, 5)) | (register, 0x50e0, 6) | (register, 0x50e5, 1), (register, 0x50e0, 5) | inferred |
| 201 | 0x5d34c8 | (unique, 0x10000edf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000edf, 8) | (unique, 0x23700, 8) | inferred |
| 202 | 0x5d34cc | (unique, 0x100006cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x5d34cc | (unique, 0x23700, 8) = ptradd((unique, 0x100006cb, 8), (const, 0x6, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x100006cb, 8), (const, 0x6, 8), (const, 0x38, 8) | inferred |
| 204 | 0x5d34d0 | (unique, 0x100006db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x5d34d0 | (unique, 0x23700, 8) = ptradd((unique, 0x100006db, 8), (const, 0x16, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x100006db, 8), (const, 0x16, 8), (const, 0x38, 8) | inferred |
| 206 | 0x5d34d4 | (register, 0x5006, 1) = *((const, 0x1b1, 4)) | (register, 0x5006, 1) | (const, 0x1b1, 4), (unique, 0x10000ee7, 8) | exact |
| 207 | 0x5d34d4 | (register, 0x5000, 7) = piece((register, 0x5006, 1), (register, 0x5000, 6)) | (register, 0x5000, 7) | (register, 0x5006, 1), (register, 0x5000, 6) | inferred |
| 208 | 0x5d34d4 | (unique, 0x10000ee7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ee7, 8) | (unique, 0x23700, 8) | inferred |
| 209 | 0x5d34d8 | (unique, 0x100006eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x5d34d8 | (unique, 0x23700, 8) = ptradd((unique, 0x100006eb, 8), (const, 0x26, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x100006eb, 8), (const, 0x26, 8), (const, 0x38, 8) | inferred |
| 211 | 0x5d34dc | (unique, 0x100006fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5d34dc | (unique, 0x23700, 8) = ptradd((unique, 0x100006fb, 8), (const, 0xe, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x100006fb, 8), (const, 0xe, 8), (const, 0x38, 8) | inferred |
| 213 | 0x5d34e0 | (unique, 0x1000070b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000070b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x5d34e0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000070b, 8), (const, 0x1e, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000070b, 8), (const, 0x1e, 8), (const, 0x38, 8) | inferred |
| 215 | 0x5d34e4 | (register, 0x5066, 1) = *((const, 0x1b1, 4)) | (register, 0x5066, 1) | (const, 0x1b1, 4), (unique, 0x10000eef, 8) | exact |
| 216 | 0x5d34e4 | (register, 0x5060, 7) = piece((register, 0x5066, 1), (register, 0x5060, 6)) | (register, 0x5060, 7) | (register, 0x5066, 1), (register, 0x5060, 6) | inferred |
| 217 | 0x5d34e4 | (unique, 0x10000eef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000eef, 8) | (unique, 0x23700, 8) | inferred |
| 218 | 0x5d34e8 | (unique, 0x1000071b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000071b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x5d34e8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000071b, 8), (const, 0x2e, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000071b, 8), (const, 0x2e, 8), (const, 0x38, 8) | inferred |
| 220 | 0x5d34ec | (register, 0x50a6, 1) = *((const, 0x1b1, 4)) | (register, 0x50a6, 1) | (const, 0x1b1, 4), (unique, 0x10000ef7, 8) | exact |
| 221 | 0x5d34ec | (register, 0x50a0, 7) = piece((register, 0x50a6, 1), (register, 0x50a0, 6)) | (register, 0x50a0, 7) | (register, 0x50a6, 1), (register, 0x50a0, 6) | inferred |
| 222 | 0x5d34ec | (unique, 0x10000ef7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ef7, 8) | (unique, 0x23700, 8) | inferred |
| 223 | 0x5d34f0 | (unique, 0x1000072b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000072b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x5d34f0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000072b, 8), (const, 0x36, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000072b, 8), (const, 0x36, 8), (const, 0x38, 8) | inferred |
| 225 | 0x5d34f4 | (register, 0x5046, 1) = *((const, 0x1b1, 4)) | (register, 0x5046, 1) | (const, 0x1b1, 4), (unique, 0x10000eff, 8) | exact |
| 226 | 0x5d34f4 | (register, 0x5040, 7) = piece((register, 0x5046, 1), (register, 0x5040, 6)) | (register, 0x5040, 7) | (register, 0x5046, 1), (register, 0x5040, 6) | inferred |
| 227 | 0x5d34f4 | (unique, 0x10000eff, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000eff, 8) | (unique, 0x23700, 8) | inferred |
| 228 | 0x5d34f8 | (register, 0x5086, 1) = *((const, 0x1b1, 4)) | (register, 0x5086, 1) | (const, 0x1b1, 4), (unique, 0x10000f07, 8) | exact |
| 229 | 0x5d34f8 | (register, 0x5080, 7) = piece((register, 0x5086, 1), (register, 0x5080, 6)) | (register, 0x5080, 7) | (register, 0x5086, 1), (register, 0x5080, 6) | inferred |
| 230 | 0x5d34f8 | (unique, 0x10000f07, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f07, 8) | (unique, 0x23700, 8) | inferred |
| 231 | 0x5d34fc | (register, 0x50c6, 1) = *((const, 0x1b1, 4)) | (register, 0x50c6, 1) | (const, 0x1b1, 4), (unique, 0x10000f0f, 8) | exact |
| 232 | 0x5d34fc | (register, 0x50c0, 7) = piece((register, 0x50c6, 1), (register, 0x50c0, 6)) | (register, 0x50c0, 7) | (register, 0x50c6, 1), (register, 0x50c0, 6) | inferred |
| 233 | 0x5d34fc | (unique, 0x10000f0f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f0f, 8) | (unique, 0x23700, 8) | inferred |
| 234 | 0x5d3500 | (register, 0x50e6, 1) = *((const, 0x1b1, 4)) | (register, 0x50e6, 1) | (const, 0x1b1, 4), (unique, 0x10000f17, 8) | exact |
| 235 | 0x5d3500 | (register, 0x50e0, 7) = piece((register, 0x50e6, 1), (register, 0x50e0, 6)) | (register, 0x50e0, 7) | (register, 0x50e6, 1), (register, 0x50e0, 6) | inferred |
| 236 | 0x5d3500 | (unique, 0x10000f17, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f17, 8) | (unique, 0x23700, 8) | inferred |
| 237 | 0x5d3504 | (unique, 0x1000073b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000073b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x5d3504 | (unique, 0x23700, 8) = ptradd((unique, 0x1000073b, 8), (const, 0x7, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000073b, 8), (const, 0x7, 8), (const, 0x38, 8) | inferred |
| 239 | 0x5d3508 | (unique, 0x1000074b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000074b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x5d3508 | (unique, 0x23700, 8) = ptradd((unique, 0x1000074b, 8), (const, 0xf, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000074b, 8), (const, 0xf, 8), (const, 0x38, 8) | inferred |
| 241 | 0x5d350c | (unique, 0x1000075b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000075b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x5d350c | (unique, 0x23700, 8) = ptradd((unique, 0x1000075b, 8), (const, 0x17, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000075b, 8), (const, 0x17, 8), (const, 0x38, 8) | inferred |
| 243 | 0x5d3510 | (unique, 0x1000076b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000076b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x5d3510 | (unique, 0x23700, 8) = ptradd((unique, 0x1000076b, 8), (const, 0x1f, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000076b, 8), (const, 0x1f, 8), (const, 0x38, 8) | inferred |
| 245 | 0x5d3514 | (unique, 0x1000077b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000077b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x5d3514 | (unique, 0x23700, 8) = ptradd((unique, 0x1000077b, 8), (const, 0x27, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000077b, 8), (const, 0x27, 8), (const, 0x38, 8) | inferred |
| 247 | 0x5d3518 | (unique, 0x1000078b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000078b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x5d3518 | (unique, 0x23700, 8) = ptradd((unique, 0x1000078b, 8), (const, 0x2f, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000078b, 8), (const, 0x2f, 8), (const, 0x38, 8) | inferred |
| 249 | 0x5d351c | (unique, 0x1000079b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000079b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x5d351c | (unique, 0x23700, 8) = ptradd((unique, 0x1000079b, 8), (const, 0x37, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (unique, 0x1000079b, 8), (const, 0x37, 8), (const, 0x38, 8) | inferred |
| 251 | 0x5d3520 | (register, 0x5007, 1) = *((const, 0x1b1, 4)) | (register, 0x5007, 1) | (const, 0x1b1, 4), (unique, 0x10000f1f, 8) | exact |
| 252 | 0x5d3520 | (register, 0x5000, 8) = piece((register, 0x5007, 1), (register, 0x5000, 7)) | (register, 0x5000, 8) | (register, 0x5007, 1), (register, 0x5000, 7) | inferred |
| 253 | 0x5d3520 | (unique, 0x10000f1f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f1f, 8) | (unique, 0x23700, 8) | inferred |
| 254 | 0x5d3524 | (register, 0x5047, 1) = *((const, 0x1b1, 4)) | (register, 0x5047, 1) | (const, 0x1b1, 4), (unique, 0x10000f27, 8) | exact |
| 255 | 0x5d3524 | (register, 0x5040, 8) = piece((register, 0x5047, 1), (register, 0x5040, 7)) | (register, 0x5040, 8) | (register, 0x5047, 1), (register, 0x5040, 7) | inferred |
| 256 | 0x5d3524 | (unique, 0x10000f27, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f27, 8) | (unique, 0x23700, 8) | inferred |
| 257 | 0x5d3528 | (register, 0x5067, 1) = *((const, 0x1b1, 4)) | (register, 0x5067, 1) | (const, 0x1b1, 4), (unique, 0x10000f2f, 8) | exact |
| 258 | 0x5d3528 | (register, 0x5060, 8) = piece((register, 0x5067, 1), (register, 0x5060, 7)) | (register, 0x5060, 8) | (register, 0x5067, 1), (register, 0x5060, 7) | inferred |
| 259 | 0x5d3528 | (unique, 0x10000f2f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f2f, 8) | (unique, 0x23700, 8) | inferred |
| 260 | 0x5d352c | (register, 0x5087, 1) = *((const, 0x1b1, 4)) | (register, 0x5087, 1) | (const, 0x1b1, 4), (unique, 0x10000f37, 8) | exact |
| 261 | 0x5d352c | (register, 0x5080, 8) = piece((register, 0x5087, 1), (register, 0x5080, 7)) | (register, 0x5080, 8) | (register, 0x5087, 1), (register, 0x5080, 7) | inferred |
| 262 | 0x5d352c | (unique, 0x10000f37, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f37, 8) | (unique, 0x23700, 8) | inferred |
| 263 | 0x5d3530 | (register, 0x50a7, 1) = *((const, 0x1b1, 4)) | (register, 0x50a7, 1) | (const, 0x1b1, 4), (unique, 0x10000f3f, 8) | exact |
| 264 | 0x5d3530 | (register, 0x50a0, 8) = piece((register, 0x50a7, 1), (register, 0x50a0, 7)) | (register, 0x50a0, 8) | (register, 0x50a7, 1), (register, 0x50a0, 7) | inferred |
| 265 | 0x5d3530 | (unique, 0x10000f3f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f3f, 8) | (unique, 0x23700, 8) | inferred |
| 266 | 0x5d3534 | (register, 0x50c7, 1) = *((const, 0x1b1, 4)) | (register, 0x50c7, 1) | (const, 0x1b1, 4), (unique, 0x10000f47, 8) | exact |
| 267 | 0x5d3534 | (register, 0x50c0, 8) = piece((register, 0x50c7, 1), (register, 0x50c0, 7)) | (register, 0x50c0, 8) | (register, 0x50c7, 1), (register, 0x50c0, 7) | inferred |
| 268 | 0x5d3534 | (unique, 0x10000f47, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f47, 8) | (unique, 0x23700, 8) | inferred |
| 269 | 0x5d3538 | (register, 0x50e7, 1) = *((const, 0x1b1, 4)) | (register, 0x50e7, 1) | (const, 0x1b1, 4), (unique, 0x10000f4f, 8) | exact |
| 270 | 0x5d3538 | (register, 0x50e0, 8) = piece((register, 0x50e7, 1), (register, 0x50e0, 7)) | (register, 0x50e0, 8) | (register, 0x50e7, 1), (register, 0x50e0, 7) | inferred |
| 271 | 0x5d3538 | (unique, 0x10000f4f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f4f, 8) | (unique, 0x23700, 8) | inferred |
| 272 | 0x5d3540 | (register, 0x5000, 8) = int_and((register, 0x5000, 8), (const, 0x303030303030303, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x303030303030303, 8) | inferred |
| 273 | 0x5d3544 | (register, 0x5040, 8) = int_and((register, 0x5040, 8), (const, 0x303030303030303, 8)) | (register, 0x5040, 8) | (register, 0x5040, 8), (const, 0x303030303030303, 8) | inferred |
| 274 | 0x5d3548 | (register, 0x5060, 8) = int_and((register, 0x5060, 8), (const, 0x303030303030303, 8)) | (register, 0x5060, 8) | (register, 0x5060, 8), (const, 0x303030303030303, 8) | inferred |
| 275 | 0x5d354c | (register, 0x5080, 8) = int_and((register, 0x5080, 8), (const, 0x303030303030303, 8)) | (register, 0x5080, 8) | (register, 0x5080, 8), (const, 0x303030303030303, 8) | inferred |
| 276 | 0x5d3550 | (register, 0x50a0, 8) = int_and((register, 0x50a0, 8), (const, 0x303030303030303, 8)) | (register, 0x50a0, 8) | (register, 0x50a0, 8), (const, 0x303030303030303, 8) | inferred |
| 277 | 0x5d3554 | (register, 0x50c0, 8) = int_and((register, 0x50c0, 8), (const, 0x303030303030303, 8)) | (register, 0x50c0, 8) | (register, 0x50c0, 8), (const, 0x303030303030303, 8) | inferred |
| 278 | 0x5d3558 | (register, 0x5020, 8) = int_and((register, 0x50e0, 8), (const, 0x303030303030303, 8)) | (register, 0x5020, 8) | (register, 0x50e0, 8), (const, 0x303030303030303, 8) | inferred |
| 279 | 0x5d3560 | (unique, 0xbbc00, 1) = int_equal((register, 0x5000, 1), (const, 0x1, 1)) | (unique, 0xbbc00, 1) | (register, 0x5000, 1), (const, 0x1, 1) | inferred |
| 280 | 0x5d3560 | (register, 0x5000, 1) = int_2comp((unique, 0xbbc00, 1)) | (register, 0x5000, 1) | (unique, 0xbbc00, 1) | inferred |
| 281 | 0x5d3560 | (unique, 0xbbe00, 1) = int_equal((register, 0x5001, 1), (const, 0x1, 1)) | (unique, 0xbbe00, 1) | (register, 0x5001, 1), (const, 0x1, 1) | inferred |
| 282 | 0x5d3560 | (register, 0x5001, 1) = int_2comp((unique, 0xbbe00, 1)) | (register, 0x5001, 1) | (unique, 0xbbe00, 1) | inferred |
| 283 | 0x5d3560 | (unique, 0xbc000, 1) = int_equal((register, 0x5002, 1), (const, 0x1, 1)) | (unique, 0xbc000, 1) | (register, 0x5002, 1), (const, 0x1, 1) | inferred |
| 284 | 0x5d3560 | (register, 0x5002, 1) = int_2comp((unique, 0xbc000, 1)) | (register, 0x5002, 1) | (unique, 0xbc000, 1) | inferred |
| 285 | 0x5d3560 | (unique, 0xbc200, 1) = int_equal((register, 0x5003, 1), (const, 0x1, 1)) | (unique, 0xbc200, 1) | (register, 0x5003, 1), (const, 0x1, 1) | inferred |
| 286 | 0x5d3560 | (register, 0x5003, 1) = int_2comp((unique, 0xbc200, 1)) | (register, 0x5003, 1) | (unique, 0xbc200, 1) | inferred |
| 287 | 0x5d3560 | (unique, 0xbc400, 1) = int_equal((register, 0x5004, 1), (const, 0x1, 1)) | (unique, 0xbc400, 1) | (register, 0x5004, 1), (const, 0x1, 1) | inferred |
| 288 | 0x5d3560 | (register, 0x5004, 1) = int_2comp((unique, 0xbc400, 1)) | (register, 0x5004, 1) | (unique, 0xbc400, 1) | inferred |
| 289 | 0x5d3560 | (unique, 0xbc600, 1) = int_equal((register, 0x5005, 1), (const, 0x1, 1)) | (unique, 0xbc600, 1) | (register, 0x5005, 1), (const, 0x1, 1) | inferred |
| 290 | 0x5d3560 | (register, 0x5005, 1) = int_2comp((unique, 0xbc600, 1)) | (register, 0x5005, 1) | (unique, 0xbc600, 1) | inferred |
| 291 | 0x5d3560 | (unique, 0xbc800, 1) = int_equal((register, 0x5006, 1), (const, 0x1, 1)) | (unique, 0xbc800, 1) | (register, 0x5006, 1), (const, 0x1, 1) | inferred |
| 292 | 0x5d3560 | (register, 0x5006, 1) = int_2comp((unique, 0xbc800, 1)) | (register, 0x5006, 1) | (unique, 0xbc800, 1) | inferred |
| 293 | 0x5d3560 | (unique, 0xbca00, 1) = int_equal((register, 0x5007, 1), (const, 0x1, 1)) | (unique, 0xbca00, 1) | (register, 0x5007, 1), (const, 0x1, 1) | inferred |
| 294 | 0x5d3560 | (register, 0x5007, 1) = int_2comp((unique, 0xbca00, 1)) | (register, 0x5007, 1) | (unique, 0xbca00, 1) | inferred |
| 295 | 0x5d3560 | (register, 0x5000, 1) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 1) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 296 | 0x5d3560 | (register, 0x5001, 1) = subpiece((unique, 0x100009c3, 8), (const, 0x0, 4)) | (register, 0x5001, 1) | (unique, 0x100009c3, 8), (const, 0x0, 4) | inferred |
| 297 | 0x5d3560 | (register, 0x5002, 1) = subpiece((unique, 0x100009cb, 8), (const, 0x0, 4)) | (register, 0x5002, 1) | (unique, 0x100009cb, 8), (const, 0x0, 4) | inferred |
| 298 | 0x5d3560 | (register, 0x5003, 1) = subpiece((unique, 0x100009d3, 8), (const, 0x0, 4)) | (register, 0x5003, 1) | (unique, 0x100009d3, 8), (const, 0x0, 4) | inferred |
| 299 | 0x5d3560 | (register, 0x5004, 1) = subpiece((unique, 0x100009db, 8), (const, 0x0, 4)) | (register, 0x5004, 1) | (unique, 0x100009db, 8), (const, 0x0, 4) | inferred |
| 300 | 0x5d3560 | (register, 0x5005, 1) = subpiece((unique, 0x100009e3, 8), (const, 0x0, 4)) | (register, 0x5005, 1) | (unique, 0x100009e3, 8), (const, 0x0, 4) | inferred |
| 301 | 0x5d3560 | (register, 0x5006, 1) = subpiece((unique, 0x100009eb, 8), (const, 0x0, 4)) | (register, 0x5006, 1) | (unique, 0x100009eb, 8), (const, 0x0, 4) | inferred |
| 302 | 0x5d3560 | (register, 0x5007, 1) = subpiece((unique, 0x100009f3, 8), (const, 0x0, 4)) | (register, 0x5007, 1) | (unique, 0x100009f3, 8), (const, 0x0, 4) | inferred |
| 303 | 0x5d3560 | (unique, 0x100009c3, 8) = int_right((register, 0x5000, 8), (const, 0x8, 4)) | (unique, 0x100009c3, 8) | (register, 0x5000, 8), (const, 0x8, 4) | inferred |
| 304 | 0x5d3560 | (unique, 0x100009cb, 8) = int_right((register, 0x5000, 8), (const, 0x10, 4)) | (unique, 0x100009cb, 8) | (register, 0x5000, 8), (const, 0x10, 4) | inferred |
| 305 | 0x5d3560 | (unique, 0x100009d3, 8) = int_right((register, 0x5000, 8), (const, 0x18, 4)) | (unique, 0x100009d3, 8) | (register, 0x5000, 8), (const, 0x18, 4) | inferred |
| 306 | 0x5d3560 | (unique, 0x100009db, 8) = int_right((register, 0x5000, 8), (const, 0x20, 4)) | (unique, 0x100009db, 8) | (register, 0x5000, 8), (const, 0x20, 4) | inferred |
| 307 | 0x5d3560 | (unique, 0x100009e3, 8) = int_right((register, 0x5000, 8), (const, 0x28, 4)) | (unique, 0x100009e3, 8) | (register, 0x5000, 8), (const, 0x28, 4) | inferred |
| 308 | 0x5d3560 | (unique, 0x100009eb, 8) = int_right((register, 0x5000, 8), (const, 0x30, 4)) | (unique, 0x100009eb, 8) | (register, 0x5000, 8), (const, 0x30, 4) | inferred |
| 309 | 0x5d3560 | (unique, 0x100009f3, 8) = int_right((register, 0x5000, 8), (const, 0x38, 4)) | (unique, 0x100009f3, 8) | (register, 0x5000, 8), (const, 0x38, 4) | inferred |
| 310 | 0x5d3564 | (unique, 0xbbc00, 1) = int_equal((register, 0x5040, 1), (const, 0x1, 1)) | (unique, 0xbbc00, 1) | (register, 0x5040, 1), (const, 0x1, 1) | inferred |
| 311 | 0x5d3564 | (register, 0x5040, 1) = int_2comp((unique, 0xbbc00, 1)) | (register, 0x5040, 1) | (unique, 0xbbc00, 1) | inferred |
| 312 | 0x5d3564 | (unique, 0xbbe00, 1) = int_equal((register, 0x5041, 1), (const, 0x1, 1)) | (unique, 0xbbe00, 1) | (register, 0x5041, 1), (const, 0x1, 1) | inferred |
| 313 | 0x5d3564 | (register, 0x5041, 1) = int_2comp((unique, 0xbbe00, 1)) | (register, 0x5041, 1) | (unique, 0xbbe00, 1) | inferred |
| 314 | 0x5d3564 | (unique, 0xbc000, 1) = int_equal((register, 0x5042, 1), (const, 0x1, 1)) | (unique, 0xbc000, 1) | (register, 0x5042, 1), (const, 0x1, 1) | inferred |
| 315 | 0x5d3564 | (register, 0x5042, 1) = int_2comp((unique, 0xbc000, 1)) | (register, 0x5042, 1) | (unique, 0xbc000, 1) | inferred |
| 316 | 0x5d3564 | (unique, 0xbc200, 1) = int_equal((register, 0x5043, 1), (const, 0x1, 1)) | (unique, 0xbc200, 1) | (register, 0x5043, 1), (const, 0x1, 1) | inferred |
| 317 | 0x5d3564 | (register, 0x5043, 1) = int_2comp((unique, 0xbc200, 1)) | (register, 0x5043, 1) | (unique, 0xbc200, 1) | inferred |
| 318 | 0x5d3564 | (unique, 0xbc400, 1) = int_equal((register, 0x5044, 1), (const, 0x1, 1)) | (unique, 0xbc400, 1) | (register, 0x5044, 1), (const, 0x1, 1) | inferred |
| 319 | 0x5d3564 | (register, 0x5044, 1) = int_2comp((unique, 0xbc400, 1)) | (register, 0x5044, 1) | (unique, 0xbc400, 1) | inferred |
| 320 | 0x5d3564 | (unique, 0xbc600, 1) = int_equal((register, 0x5045, 1), (const, 0x1, 1)) | (unique, 0xbc600, 1) | (register, 0x5045, 1), (const, 0x1, 1) | inferred |
| 321 | 0x5d3564 | (register, 0x5045, 1) = int_2comp((unique, 0xbc600, 1)) | (register, 0x5045, 1) | (unique, 0xbc600, 1) | inferred |
| 322 | 0x5d3564 | (unique, 0xbc800, 1) = int_equal((register, 0x5046, 1), (const, 0x1, 1)) | (unique, 0xbc800, 1) | (register, 0x5046, 1), (const, 0x1, 1) | inferred |
| 323 | 0x5d3564 | (register, 0x5046, 1) = int_2comp((unique, 0xbc800, 1)) | (register, 0x5046, 1) | (unique, 0xbc800, 1) | inferred |
| 324 | 0x5d3564 | (unique, 0xbca00, 1) = int_equal((register, 0x5047, 1), (const, 0x1, 1)) | (unique, 0xbca00, 1) | (register, 0x5047, 1), (const, 0x1, 1) | inferred |
| 325 | 0x5d3564 | (register, 0x5047, 1) = int_2comp((unique, 0xbca00, 1)) | (register, 0x5047, 1) | (unique, 0xbca00, 1) | inferred |
| 326 | 0x5d3564 | (register, 0x5040, 1) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 1) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 327 | 0x5d3564 | (register, 0x5041, 1) = subpiece((unique, 0x100009fb, 8), (const, 0x0, 4)) | (register, 0x5041, 1) | (unique, 0x100009fb, 8), (const, 0x0, 4) | inferred |
| 328 | 0x5d3564 | (register, 0x5042, 1) = subpiece((unique, 0x10000a03, 8), (const, 0x0, 4)) | (register, 0x5042, 1) | (unique, 0x10000a03, 8), (const, 0x0, 4) | inferred |
| 329 | 0x5d3564 | (register, 0x5043, 1) = subpiece((unique, 0x10000a0b, 8), (const, 0x0, 4)) | (register, 0x5043, 1) | (unique, 0x10000a0b, 8), (const, 0x0, 4) | inferred |
| 330 | 0x5d3564 | (register, 0x5044, 1) = subpiece((unique, 0x10000a13, 8), (const, 0x0, 4)) | (register, 0x5044, 1) | (unique, 0x10000a13, 8), (const, 0x0, 4) | inferred |
| 331 | 0x5d3564 | (register, 0x5045, 1) = subpiece((unique, 0x10000a1b, 8), (const, 0x0, 4)) | (register, 0x5045, 1) | (unique, 0x10000a1b, 8), (const, 0x0, 4) | inferred |
| 332 | 0x5d3564 | (register, 0x5046, 1) = subpiece((unique, 0x10000a23, 8), (const, 0x0, 4)) | (register, 0x5046, 1) | (unique, 0x10000a23, 8), (const, 0x0, 4) | inferred |
| 333 | 0x5d3564 | (register, 0x5047, 1) = subpiece((unique, 0x10000a2b, 8), (const, 0x0, 4)) | (register, 0x5047, 1) | (unique, 0x10000a2b, 8), (const, 0x0, 4) | inferred |
| 334 | 0x5d3564 | (unique, 0x100009fb, 8) = int_right((register, 0x5040, 8), (const, 0x8, 4)) | (unique, 0x100009fb, 8) | (register, 0x5040, 8), (const, 0x8, 4) | inferred |
| 335 | 0x5d3564 | (unique, 0x10000a03, 8) = int_right((register, 0x5040, 8), (const, 0x10, 4)) | (unique, 0x10000a03, 8) | (register, 0x5040, 8), (const, 0x10, 4) | inferred |
| 336 | 0x5d3564 | (unique, 0x10000a0b, 8) = int_right((register, 0x5040, 8), (const, 0x18, 4)) | (unique, 0x10000a0b, 8) | (register, 0x5040, 8), (const, 0x18, 4) | inferred |
| 337 | 0x5d3564 | (unique, 0x10000a13, 8) = int_right((register, 0x5040, 8), (const, 0x20, 4)) | (unique, 0x10000a13, 8) | (register, 0x5040, 8), (const, 0x20, 4) | inferred |
| 338 | 0x5d3564 | (unique, 0x10000a1b, 8) = int_right((register, 0x5040, 8), (const, 0x28, 4)) | (unique, 0x10000a1b, 8) | (register, 0x5040, 8), (const, 0x28, 4) | inferred |
| 339 | 0x5d3564 | (unique, 0x10000a23, 8) = int_right((register, 0x5040, 8), (const, 0x30, 4)) | (unique, 0x10000a23, 8) | (register, 0x5040, 8), (const, 0x30, 4) | inferred |
| 340 | 0x5d3564 | (unique, 0x10000a2b, 8) = int_right((register, 0x5040, 8), (const, 0x38, 4)) | (unique, 0x10000a2b, 8) | (register, 0x5040, 8), (const, 0x38, 4) | inferred |
| 341 | 0x5d3568 | (unique, 0xbbc00, 1) = int_equal((register, 0x5060, 1), (const, 0x1, 1)) | (unique, 0xbbc00, 1) | (register, 0x5060, 1), (const, 0x1, 1) | inferred |
| 342 | 0x5d3568 | (register, 0x5060, 1) = int_2comp((unique, 0xbbc00, 1)) | (register, 0x5060, 1) | (unique, 0xbbc00, 1) | inferred |
| 343 | 0x5d3568 | (unique, 0xbbe00, 1) = int_equal((register, 0x5061, 1), (const, 0x1, 1)) | (unique, 0xbbe00, 1) | (register, 0x5061, 1), (const, 0x1, 1) | inferred |
| 344 | 0x5d3568 | (register, 0x5061, 1) = int_2comp((unique, 0xbbe00, 1)) | (register, 0x5061, 1) | (unique, 0xbbe00, 1) | inferred |
| 345 | 0x5d3568 | (unique, 0xbc000, 1) = int_equal((register, 0x5062, 1), (const, 0x1, 1)) | (unique, 0xbc000, 1) | (register, 0x5062, 1), (const, 0x1, 1) | inferred |
| 346 | 0x5d3568 | (register, 0x5062, 1) = int_2comp((unique, 0xbc000, 1)) | (register, 0x5062, 1) | (unique, 0xbc000, 1) | inferred |
| 347 | 0x5d3568 | (unique, 0xbc200, 1) = int_equal((register, 0x5063, 1), (const, 0x1, 1)) | (unique, 0xbc200, 1) | (register, 0x5063, 1), (const, 0x1, 1) | inferred |
| 348 | 0x5d3568 | (register, 0x5063, 1) = int_2comp((unique, 0xbc200, 1)) | (register, 0x5063, 1) | (unique, 0xbc200, 1) | inferred |
| 349 | 0x5d3568 | (unique, 0xbc400, 1) = int_equal((register, 0x5064, 1), (const, 0x1, 1)) | (unique, 0xbc400, 1) | (register, 0x5064, 1), (const, 0x1, 1) | inferred |
| 350 | 0x5d3568 | (register, 0x5064, 1) = int_2comp((unique, 0xbc400, 1)) | (register, 0x5064, 1) | (unique, 0xbc400, 1) | inferred |
| 351 | 0x5d3568 | (unique, 0xbc600, 1) = int_equal((register, 0x5065, 1), (const, 0x1, 1)) | (unique, 0xbc600, 1) | (register, 0x5065, 1), (const, 0x1, 1) | inferred |
| 352 | 0x5d3568 | (register, 0x5065, 1) = int_2comp((unique, 0xbc600, 1)) | (register, 0x5065, 1) | (unique, 0xbc600, 1) | inferred |
| 353 | 0x5d3568 | (unique, 0xbc800, 1) = int_equal((register, 0x5066, 1), (const, 0x1, 1)) | (unique, 0xbc800, 1) | (register, 0x5066, 1), (const, 0x1, 1) | inferred |
| 354 | 0x5d3568 | (register, 0x5066, 1) = int_2comp((unique, 0xbc800, 1)) | (register, 0x5066, 1) | (unique, 0xbc800, 1) | inferred |
| 355 | 0x5d3568 | (unique, 0xbca00, 1) = int_equal((register, 0x5067, 1), (const, 0x1, 1)) | (unique, 0xbca00, 1) | (register, 0x5067, 1), (const, 0x1, 1) | inferred |
| 356 | 0x5d3568 | (register, 0x5067, 1) = int_2comp((unique, 0xbca00, 1)) | (register, 0x5067, 1) | (unique, 0xbca00, 1) | inferred |
| 357 | 0x5d3568 | (register, 0x5060, 1) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 1) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 358 | 0x5d3568 | (register, 0x5061, 1) = subpiece((unique, 0x10000a33, 8), (const, 0x0, 4)) | (register, 0x5061, 1) | (unique, 0x10000a33, 8), (const, 0x0, 4) | inferred |
| 359 | 0x5d3568 | (register, 0x5062, 1) = subpiece((unique, 0x10000a3b, 8), (const, 0x0, 4)) | (register, 0x5062, 1) | (unique, 0x10000a3b, 8), (const, 0x0, 4) | inferred |
| 360 | 0x5d3568 | (register, 0x5063, 1) = subpiece((unique, 0x10000a43, 8), (const, 0x0, 4)) | (register, 0x5063, 1) | (unique, 0x10000a43, 8), (const, 0x0, 4) | inferred |
| 361 | 0x5d3568 | (register, 0x5064, 1) = subpiece((unique, 0x10000a4b, 8), (const, 0x0, 4)) | (register, 0x5064, 1) | (unique, 0x10000a4b, 8), (const, 0x0, 4) | inferred |
| 362 | 0x5d3568 | (register, 0x5065, 1) = subpiece((unique, 0x10000a53, 8), (const, 0x0, 4)) | (register, 0x5065, 1) | (unique, 0x10000a53, 8), (const, 0x0, 4) | inferred |
| 363 | 0x5d3568 | (register, 0x5066, 1) = subpiece((unique, 0x10000a5b, 8), (const, 0x0, 4)) | (register, 0x5066, 1) | (unique, 0x10000a5b, 8), (const, 0x0, 4) | inferred |
| 364 | 0x5d3568 | (register, 0x5067, 1) = subpiece((unique, 0x10000a63, 8), (const, 0x0, 4)) | (register, 0x5067, 1) | (unique, 0x10000a63, 8), (const, 0x0, 4) | inferred |
| 365 | 0x5d3568 | (unique, 0x10000a33, 8) = int_right((register, 0x5060, 8), (const, 0x8, 4)) | (unique, 0x10000a33, 8) | (register, 0x5060, 8), (const, 0x8, 4) | inferred |
| 366 | 0x5d3568 | (unique, 0x10000a3b, 8) = int_right((register, 0x5060, 8), (const, 0x10, 4)) | (unique, 0x10000a3b, 8) | (register, 0x5060, 8), (const, 0x10, 4) | inferred |
| 367 | 0x5d3568 | (unique, 0x10000a43, 8) = int_right((register, 0x5060, 8), (const, 0x18, 4)) | (unique, 0x10000a43, 8) | (register, 0x5060, 8), (const, 0x18, 4) | inferred |
| 368 | 0x5d3568 | (unique, 0x10000a4b, 8) = int_right((register, 0x5060, 8), (const, 0x20, 4)) | (unique, 0x10000a4b, 8) | (register, 0x5060, 8), (const, 0x20, 4) | inferred |
| 369 | 0x5d3568 | (unique, 0x10000a53, 8) = int_right((register, 0x5060, 8), (const, 0x28, 4)) | (unique, 0x10000a53, 8) | (register, 0x5060, 8), (const, 0x28, 4) | inferred |
| 370 | 0x5d3568 | (unique, 0x10000a5b, 8) = int_right((register, 0x5060, 8), (const, 0x30, 4)) | (unique, 0x10000a5b, 8) | (register, 0x5060, 8), (const, 0x30, 4) | inferred |
| 371 | 0x5d3568 | (unique, 0x10000a63, 8) = int_right((register, 0x5060, 8), (const, 0x38, 4)) | (unique, 0x10000a63, 8) | (register, 0x5060, 8), (const, 0x38, 4) | inferred |
| 372 | 0x5d356c | (unique, 0xbbc00, 1) = int_equal((register, 0x5080, 1), (const, 0x1, 1)) | (unique, 0xbbc00, 1) | (register, 0x5080, 1), (const, 0x1, 1) | inferred |
| 373 | 0x5d356c | (register, 0x5080, 1) = int_2comp((unique, 0xbbc00, 1)) | (register, 0x5080, 1) | (unique, 0xbbc00, 1) | inferred |
| 374 | 0x5d356c | (unique, 0xbbe00, 1) = int_equal((register, 0x5081, 1), (const, 0x1, 1)) | (unique, 0xbbe00, 1) | (register, 0x5081, 1), (const, 0x1, 1) | inferred |
| 375 | 0x5d356c | (register, 0x5081, 1) = int_2comp((unique, 0xbbe00, 1)) | (register, 0x5081, 1) | (unique, 0xbbe00, 1) | inferred |
| 376 | 0x5d356c | (unique, 0xbc000, 1) = int_equal((register, 0x5082, 1), (const, 0x1, 1)) | (unique, 0xbc000, 1) | (register, 0x5082, 1), (const, 0x1, 1) | inferred |
| 377 | 0x5d356c | (register, 0x5082, 1) = int_2comp((unique, 0xbc000, 1)) | (register, 0x5082, 1) | (unique, 0xbc000, 1) | inferred |
| 378 | 0x5d356c | (unique, 0xbc200, 1) = int_equal((register, 0x5083, 1), (const, 0x1, 1)) | (unique, 0xbc200, 1) | (register, 0x5083, 1), (const, 0x1, 1) | inferred |
| 379 | 0x5d356c | (register, 0x5083, 1) = int_2comp((unique, 0xbc200, 1)) | (register, 0x5083, 1) | (unique, 0xbc200, 1) | inferred |
| 380 | 0x5d356c | (unique, 0xbc400, 1) = int_equal((register, 0x5084, 1), (const, 0x1, 1)) | (unique, 0xbc400, 1) | (register, 0x5084, 1), (const, 0x1, 1) | inferred |
| 381 | 0x5d356c | (register, 0x5084, 1) = int_2comp((unique, 0xbc400, 1)) | (register, 0x5084, 1) | (unique, 0xbc400, 1) | inferred |
| 382 | 0x5d356c | (unique, 0xbc600, 1) = int_equal((register, 0x5085, 1), (const, 0x1, 1)) | (unique, 0xbc600, 1) | (register, 0x5085, 1), (const, 0x1, 1) | inferred |
| 383 | 0x5d356c | (register, 0x5085, 1) = int_2comp((unique, 0xbc600, 1)) | (register, 0x5085, 1) | (unique, 0xbc600, 1) | inferred |
| 384 | 0x5d356c | (unique, 0xbc800, 1) = int_equal((register, 0x5086, 1), (const, 0x1, 1)) | (unique, 0xbc800, 1) | (register, 0x5086, 1), (const, 0x1, 1) | inferred |
| 385 | 0x5d356c | (register, 0x5086, 1) = int_2comp((unique, 0xbc800, 1)) | (register, 0x5086, 1) | (unique, 0xbc800, 1) | inferred |
| 386 | 0x5d356c | (unique, 0xbca00, 1) = int_equal((register, 0x5087, 1), (const, 0x1, 1)) | (unique, 0xbca00, 1) | (register, 0x5087, 1), (const, 0x1, 1) | inferred |
| 387 | 0x5d356c | (register, 0x5087, 1) = int_2comp((unique, 0xbca00, 1)) | (register, 0x5087, 1) | (unique, 0xbca00, 1) | inferred |
| 388 | 0x5d356c | (register, 0x5080, 1) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 1) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 389 | 0x5d356c | (register, 0x5081, 1) = subpiece((unique, 0x10000a6b, 8), (const, 0x0, 4)) | (register, 0x5081, 1) | (unique, 0x10000a6b, 8), (const, 0x0, 4) | inferred |
| 390 | 0x5d356c | (register, 0x5082, 1) = subpiece((unique, 0x10000a73, 8), (const, 0x0, 4)) | (register, 0x5082, 1) | (unique, 0x10000a73, 8), (const, 0x0, 4) | inferred |
| 391 | 0x5d356c | (register, 0x5083, 1) = subpiece((unique, 0x10000a7b, 8), (const, 0x0, 4)) | (register, 0x5083, 1) | (unique, 0x10000a7b, 8), (const, 0x0, 4) | inferred |
| 392 | 0x5d356c | (register, 0x5084, 1) = subpiece((unique, 0x10000a83, 8), (const, 0x0, 4)) | (register, 0x5084, 1) | (unique, 0x10000a83, 8), (const, 0x0, 4) | inferred |
| 393 | 0x5d356c | (register, 0x5085, 1) = subpiece((unique, 0x10000a8b, 8), (const, 0x0, 4)) | (register, 0x5085, 1) | (unique, 0x10000a8b, 8), (const, 0x0, 4) | inferred |
| 394 | 0x5d356c | (register, 0x5086, 1) = subpiece((unique, 0x10000a93, 8), (const, 0x0, 4)) | (register, 0x5086, 1) | (unique, 0x10000a93, 8), (const, 0x0, 4) | inferred |
| 395 | 0x5d356c | (register, 0x5087, 1) = subpiece((unique, 0x10000a9b, 8), (const, 0x0, 4)) | (register, 0x5087, 1) | (unique, 0x10000a9b, 8), (const, 0x0, 4) | inferred |
| 396 | 0x5d356c | (unique, 0x10000a6b, 8) = int_right((register, 0x5080, 8), (const, 0x8, 4)) | (unique, 0x10000a6b, 8) | (register, 0x5080, 8), (const, 0x8, 4) | inferred |
| 397 | 0x5d356c | (unique, 0x10000a73, 8) = int_right((register, 0x5080, 8), (const, 0x10, 4)) | (unique, 0x10000a73, 8) | (register, 0x5080, 8), (const, 0x10, 4) | inferred |
| 398 | 0x5d356c | (unique, 0x10000a7b, 8) = int_right((register, 0x5080, 8), (const, 0x18, 4)) | (unique, 0x10000a7b, 8) | (register, 0x5080, 8), (const, 0x18, 4) | inferred |
| 399 | 0x5d356c | (unique, 0x10000a83, 8) = int_right((register, 0x5080, 8), (const, 0x20, 4)) | (unique, 0x10000a83, 8) | (register, 0x5080, 8), (const, 0x20, 4) | inferred |
| 400 | 0x5d356c | (unique, 0x10000a8b, 8) = int_right((register, 0x5080, 8), (const, 0x28, 4)) | (unique, 0x10000a8b, 8) | (register, 0x5080, 8), (const, 0x28, 4) | inferred |
| 401 | 0x5d356c | (unique, 0x10000a93, 8) = int_right((register, 0x5080, 8), (const, 0x30, 4)) | (unique, 0x10000a93, 8) | (register, 0x5080, 8), (const, 0x30, 4) | inferred |
| 402 | 0x5d356c | (unique, 0x10000a9b, 8) = int_right((register, 0x5080, 8), (const, 0x38, 4)) | (unique, 0x10000a9b, 8) | (register, 0x5080, 8), (const, 0x38, 4) | inferred |
| 403 | 0x5d3570 | (unique, 0xbbc00, 1) = int_equal((register, 0x50a0, 1), (const, 0x1, 1)) | (unique, 0xbbc00, 1) | (register, 0x50a0, 1), (const, 0x1, 1) | inferred |
| 404 | 0x5d3570 | (register, 0x50a0, 1) = int_2comp((unique, 0xbbc00, 1)) | (register, 0x50a0, 1) | (unique, 0xbbc00, 1) | inferred |
| 405 | 0x5d3570 | (unique, 0xbbe00, 1) = int_equal((register, 0x50a1, 1), (const, 0x1, 1)) | (unique, 0xbbe00, 1) | (register, 0x50a1, 1), (const, 0x1, 1) | inferred |
| 406 | 0x5d3570 | (register, 0x50a1, 1) = int_2comp((unique, 0xbbe00, 1)) | (register, 0x50a1, 1) | (unique, 0xbbe00, 1) | inferred |
| 407 | 0x5d3570 | (unique, 0xbc000, 1) = int_equal((register, 0x50a2, 1), (const, 0x1, 1)) | (unique, 0xbc000, 1) | (register, 0x50a2, 1), (const, 0x1, 1) | inferred |
| 408 | 0x5d3570 | (register, 0x50a2, 1) = int_2comp((unique, 0xbc000, 1)) | (register, 0x50a2, 1) | (unique, 0xbc000, 1) | inferred |
| 409 | 0x5d3570 | (unique, 0xbc200, 1) = int_equal((register, 0x50a3, 1), (const, 0x1, 1)) | (unique, 0xbc200, 1) | (register, 0x50a3, 1), (const, 0x1, 1) | inferred |
| 410 | 0x5d3570 | (register, 0x50a3, 1) = int_2comp((unique, 0xbc200, 1)) | (register, 0x50a3, 1) | (unique, 0xbc200, 1) | inferred |
| 411 | 0x5d3570 | (unique, 0xbc400, 1) = int_equal((register, 0x50a4, 1), (const, 0x1, 1)) | (unique, 0xbc400, 1) | (register, 0x50a4, 1), (const, 0x1, 1) | inferred |
| 412 | 0x5d3570 | (register, 0x50a4, 1) = int_2comp((unique, 0xbc400, 1)) | (register, 0x50a4, 1) | (unique, 0xbc400, 1) | inferred |
| 413 | 0x5d3570 | (unique, 0xbc600, 1) = int_equal((register, 0x50a5, 1), (const, 0x1, 1)) | (unique, 0xbc600, 1) | (register, 0x50a5, 1), (const, 0x1, 1) | inferred |
| 414 | 0x5d3570 | (register, 0x50a5, 1) = int_2comp((unique, 0xbc600, 1)) | (register, 0x50a5, 1) | (unique, 0xbc600, 1) | inferred |
| 415 | 0x5d3570 | (unique, 0xbc800, 1) = int_equal((register, 0x50a6, 1), (const, 0x1, 1)) | (unique, 0xbc800, 1) | (register, 0x50a6, 1), (const, 0x1, 1) | inferred |
| 416 | 0x5d3570 | (register, 0x50a6, 1) = int_2comp((unique, 0xbc800, 1)) | (register, 0x50a6, 1) | (unique, 0xbc800, 1) | inferred |
| 417 | 0x5d3570 | (unique, 0xbca00, 1) = int_equal((register, 0x50a7, 1), (const, 0x1, 1)) | (unique, 0xbca00, 1) | (register, 0x50a7, 1), (const, 0x1, 1) | inferred |
| 418 | 0x5d3570 | (register, 0x50a7, 1) = int_2comp((unique, 0xbca00, 1)) | (register, 0x50a7, 1) | (unique, 0xbca00, 1) | inferred |
| 419 | 0x5d3570 | (register, 0x50a0, 1) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 1) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 420 | 0x5d3570 | (register, 0x50a1, 1) = subpiece((unique, 0x10000aa3, 8), (const, 0x0, 4)) | (register, 0x50a1, 1) | (unique, 0x10000aa3, 8), (const, 0x0, 4) | inferred |
| 421 | 0x5d3570 | (register, 0x50a2, 1) = subpiece((unique, 0x10000aab, 8), (const, 0x0, 4)) | (register, 0x50a2, 1) | (unique, 0x10000aab, 8), (const, 0x0, 4) | inferred |
| 422 | 0x5d3570 | (register, 0x50a3, 1) = subpiece((unique, 0x10000ab3, 8), (const, 0x0, 4)) | (register, 0x50a3, 1) | (unique, 0x10000ab3, 8), (const, 0x0, 4) | inferred |
| 423 | 0x5d3570 | (register, 0x50a4, 1) = subpiece((unique, 0x10000abb, 8), (const, 0x0, 4)) | (register, 0x50a4, 1) | (unique, 0x10000abb, 8), (const, 0x0, 4) | inferred |
| 424 | 0x5d3570 | (register, 0x50a5, 1) = subpiece((unique, 0x10000ac3, 8), (const, 0x0, 4)) | (register, 0x50a5, 1) | (unique, 0x10000ac3, 8), (const, 0x0, 4) | inferred |
| 425 | 0x5d3570 | (register, 0x50a6, 1) = subpiece((unique, 0x10000acb, 8), (const, 0x0, 4)) | (register, 0x50a6, 1) | (unique, 0x10000acb, 8), (const, 0x0, 4) | inferred |
| 426 | 0x5d3570 | (register, 0x50a7, 1) = subpiece((unique, 0x10000ad3, 8), (const, 0x0, 4)) | (register, 0x50a7, 1) | (unique, 0x10000ad3, 8), (const, 0x0, 4) | inferred |
| 427 | 0x5d3570 | (unique, 0x10000aa3, 8) = int_right((register, 0x50a0, 8), (const, 0x8, 4)) | (unique, 0x10000aa3, 8) | (register, 0x50a0, 8), (const, 0x8, 4) | inferred |
| 428 | 0x5d3570 | (unique, 0x10000aab, 8) = int_right((register, 0x50a0, 8), (const, 0x10, 4)) | (unique, 0x10000aab, 8) | (register, 0x50a0, 8), (const, 0x10, 4) | inferred |
| 429 | 0x5d3570 | (unique, 0x10000ab3, 8) = int_right((register, 0x50a0, 8), (const, 0x18, 4)) | (unique, 0x10000ab3, 8) | (register, 0x50a0, 8), (const, 0x18, 4) | inferred |
| 430 | 0x5d3570 | (unique, 0x10000abb, 8) = int_right((register, 0x50a0, 8), (const, 0x20, 4)) | (unique, 0x10000abb, 8) | (register, 0x50a0, 8), (const, 0x20, 4) | inferred |
| 431 | 0x5d3570 | (unique, 0x10000ac3, 8) = int_right((register, 0x50a0, 8), (const, 0x28, 4)) | (unique, 0x10000ac3, 8) | (register, 0x50a0, 8), (const, 0x28, 4) | inferred |
| 432 | 0x5d3570 | (unique, 0x10000acb, 8) = int_right((register, 0x50a0, 8), (const, 0x30, 4)) | (unique, 0x10000acb, 8) | (register, 0x50a0, 8), (const, 0x30, 4) | inferred |
| 433 | 0x5d3570 | (unique, 0x10000ad3, 8) = int_right((register, 0x50a0, 8), (const, 0x38, 4)) | (unique, 0x10000ad3, 8) | (register, 0x50a0, 8), (const, 0x38, 4) | inferred |
| 434 | 0x5d3574 | (unique, 0xbbc00, 1) = int_equal((register, 0x50c0, 1), (const, 0x1, 1)) | (unique, 0xbbc00, 1) | (register, 0x50c0, 1), (const, 0x1, 1) | inferred |
| 435 | 0x5d3574 | (register, 0x50c0, 1) = int_2comp((unique, 0xbbc00, 1)) | (register, 0x50c0, 1) | (unique, 0xbbc00, 1) | inferred |
| 436 | 0x5d3574 | (unique, 0xbbe00, 1) = int_equal((register, 0x50c1, 1), (const, 0x1, 1)) | (unique, 0xbbe00, 1) | (register, 0x50c1, 1), (const, 0x1, 1) | inferred |
| 437 | 0x5d3574 | (register, 0x50c1, 1) = int_2comp((unique, 0xbbe00, 1)) | (register, 0x50c1, 1) | (unique, 0xbbe00, 1) | inferred |
| 438 | 0x5d3574 | (unique, 0xbc000, 1) = int_equal((register, 0x50c2, 1), (const, 0x1, 1)) | (unique, 0xbc000, 1) | (register, 0x50c2, 1), (const, 0x1, 1) | inferred |
| 439 | 0x5d3574 | (register, 0x50c2, 1) = int_2comp((unique, 0xbc000, 1)) | (register, 0x50c2, 1) | (unique, 0xbc000, 1) | inferred |
| 440 | 0x5d3574 | (unique, 0xbc200, 1) = int_equal((register, 0x50c3, 1), (const, 0x1, 1)) | (unique, 0xbc200, 1) | (register, 0x50c3, 1), (const, 0x1, 1) | inferred |
| 441 | 0x5d3574 | (register, 0x50c3, 1) = int_2comp((unique, 0xbc200, 1)) | (register, 0x50c3, 1) | (unique, 0xbc200, 1) | inferred |
| 442 | 0x5d3574 | (unique, 0xbc400, 1) = int_equal((register, 0x50c4, 1), (const, 0x1, 1)) | (unique, 0xbc400, 1) | (register, 0x50c4, 1), (const, 0x1, 1) | inferred |
| 443 | 0x5d3574 | (register, 0x50c4, 1) = int_2comp((unique, 0xbc400, 1)) | (register, 0x50c4, 1) | (unique, 0xbc400, 1) | inferred |
| 444 | 0x5d3574 | (unique, 0xbc600, 1) = int_equal((register, 0x50c5, 1), (const, 0x1, 1)) | (unique, 0xbc600, 1) | (register, 0x50c5, 1), (const, 0x1, 1) | inferred |
| 445 | 0x5d3574 | (register, 0x50c5, 1) = int_2comp((unique, 0xbc600, 1)) | (register, 0x50c5, 1) | (unique, 0xbc600, 1) | inferred |
| 446 | 0x5d3574 | (unique, 0xbc800, 1) = int_equal((register, 0x50c6, 1), (const, 0x1, 1)) | (unique, 0xbc800, 1) | (register, 0x50c6, 1), (const, 0x1, 1) | inferred |
| 447 | 0x5d3574 | (register, 0x50c6, 1) = int_2comp((unique, 0xbc800, 1)) | (register, 0x50c6, 1) | (unique, 0xbc800, 1) | inferred |
| 448 | 0x5d3574 | (unique, 0xbca00, 1) = int_equal((register, 0x50c7, 1), (const, 0x1, 1)) | (unique, 0xbca00, 1) | (register, 0x50c7, 1), (const, 0x1, 1) | inferred |
| 449 | 0x5d3574 | (register, 0x50c7, 1) = int_2comp((unique, 0xbca00, 1)) | (register, 0x50c7, 1) | (unique, 0xbca00, 1) | inferred |
| 450 | 0x5d3574 | (register, 0x50c0, 1) = subpiece((register, 0x50c0, 8), (const, 0x0, 4)) | (register, 0x50c0, 1) | (register, 0x50c0, 8), (const, 0x0, 4) | inferred |
| 451 | 0x5d3574 | (register, 0x50c1, 1) = subpiece((unique, 0x10000adb, 8), (const, 0x0, 4)) | (register, 0x50c1, 1) | (unique, 0x10000adb, 8), (const, 0x0, 4) | inferred |
| 452 | 0x5d3574 | (register, 0x50c2, 1) = subpiece((unique, 0x10000ae3, 8), (const, 0x0, 4)) | (register, 0x50c2, 1) | (unique, 0x10000ae3, 8), (const, 0x0, 4) | inferred |
| 453 | 0x5d3574 | (register, 0x50c3, 1) = subpiece((unique, 0x10000aeb, 8), (const, 0x0, 4)) | (register, 0x50c3, 1) | (unique, 0x10000aeb, 8), (const, 0x0, 4) | inferred |
| 454 | 0x5d3574 | (register, 0x50c4, 1) = subpiece((unique, 0x10000af3, 8), (const, 0x0, 4)) | (register, 0x50c4, 1) | (unique, 0x10000af3, 8), (const, 0x0, 4) | inferred |
| 455 | 0x5d3574 | (register, 0x50c5, 1) = subpiece((unique, 0x10000afb, 8), (const, 0x0, 4)) | (register, 0x50c5, 1) | (unique, 0x10000afb, 8), (const, 0x0, 4) | inferred |
| 456 | 0x5d3574 | (register, 0x50c6, 1) = subpiece((unique, 0x10000b03, 8), (const, 0x0, 4)) | (register, 0x50c6, 1) | (unique, 0x10000b03, 8), (const, 0x0, 4) | inferred |
| 457 | 0x5d3574 | (register, 0x50c7, 1) = subpiece((unique, 0x10000b0b, 8), (const, 0x0, 4)) | (register, 0x50c7, 1) | (unique, 0x10000b0b, 8), (const, 0x0, 4) | inferred |
| 458 | 0x5d3574 | (unique, 0x10000adb, 8) = int_right((register, 0x50c0, 8), (const, 0x8, 4)) | (unique, 0x10000adb, 8) | (register, 0x50c0, 8), (const, 0x8, 4) | inferred |
| 459 | 0x5d3574 | (unique, 0x10000ae3, 8) = int_right((register, 0x50c0, 8), (const, 0x10, 4)) | (unique, 0x10000ae3, 8) | (register, 0x50c0, 8), (const, 0x10, 4) | inferred |
| 460 | 0x5d3574 | (unique, 0x10000aeb, 8) = int_right((register, 0x50c0, 8), (const, 0x18, 4)) | (unique, 0x10000aeb, 8) | (register, 0x50c0, 8), (const, 0x18, 4) | inferred |
| 461 | 0x5d3574 | (unique, 0x10000af3, 8) = int_right((register, 0x50c0, 8), (const, 0x20, 4)) | (unique, 0x10000af3, 8) | (register, 0x50c0, 8), (const, 0x20, 4) | inferred |
| 462 | 0x5d3574 | (unique, 0x10000afb, 8) = int_right((register, 0x50c0, 8), (const, 0x28, 4)) | (unique, 0x10000afb, 8) | (register, 0x50c0, 8), (const, 0x28, 4) | inferred |
| 463 | 0x5d3574 | (unique, 0x10000b03, 8) = int_right((register, 0x50c0, 8), (const, 0x30, 4)) | (unique, 0x10000b03, 8) | (register, 0x50c0, 8), (const, 0x30, 4) | inferred |
| 464 | 0x5d3574 | (unique, 0x10000b0b, 8) = int_right((register, 0x50c0, 8), (const, 0x38, 4)) | (unique, 0x10000b0b, 8) | (register, 0x50c0, 8), (const, 0x38, 4) | inferred |
| 465 | 0x5d3578 | (unique, 0xbbc00, 1) = int_equal((register, 0x5020, 1), (const, 0x1, 1)) | (unique, 0xbbc00, 1) | (register, 0x5020, 1), (const, 0x1, 1) | inferred |
| 466 | 0x5d3578 | (register, 0x5020, 1) = int_2comp((unique, 0xbbc00, 1)) | (register, 0x5020, 1) | (unique, 0xbbc00, 1) | inferred |
| 467 | 0x5d3578 | (unique, 0xbbe00, 1) = int_equal((register, 0x5021, 1), (const, 0x1, 1)) | (unique, 0xbbe00, 1) | (register, 0x5021, 1), (const, 0x1, 1) | inferred |
| 468 | 0x5d3578 | (register, 0x5021, 1) = int_2comp((unique, 0xbbe00, 1)) | (register, 0x5021, 1) | (unique, 0xbbe00, 1) | inferred |
| 469 | 0x5d3578 | (unique, 0xbc000, 1) = int_equal((register, 0x5022, 1), (const, 0x1, 1)) | (unique, 0xbc000, 1) | (register, 0x5022, 1), (const, 0x1, 1) | inferred |
| 470 | 0x5d3578 | (register, 0x5022, 1) = int_2comp((unique, 0xbc000, 1)) | (register, 0x5022, 1) | (unique, 0xbc000, 1) | inferred |
| 471 | 0x5d3578 | (unique, 0xbc200, 1) = int_equal((register, 0x5023, 1), (const, 0x1, 1)) | (unique, 0xbc200, 1) | (register, 0x5023, 1), (const, 0x1, 1) | inferred |
| 472 | 0x5d3578 | (register, 0x5023, 1) = int_2comp((unique, 0xbc200, 1)) | (register, 0x5023, 1) | (unique, 0xbc200, 1) | inferred |
| 473 | 0x5d3578 | (unique, 0xbc400, 1) = int_equal((register, 0x5024, 1), (const, 0x1, 1)) | (unique, 0xbc400, 1) | (register, 0x5024, 1), (const, 0x1, 1) | inferred |
| 474 | 0x5d3578 | (register, 0x5024, 1) = int_2comp((unique, 0xbc400, 1)) | (register, 0x5024, 1) | (unique, 0xbc400, 1) | inferred |
| 475 | 0x5d3578 | (unique, 0xbc600, 1) = int_equal((register, 0x5025, 1), (const, 0x1, 1)) | (unique, 0xbc600, 1) | (register, 0x5025, 1), (const, 0x1, 1) | inferred |
| 476 | 0x5d3578 | (register, 0x5025, 1) = int_2comp((unique, 0xbc600, 1)) | (register, 0x5025, 1) | (unique, 0xbc600, 1) | inferred |
| 477 | 0x5d3578 | (unique, 0xbc800, 1) = int_equal((register, 0x5026, 1), (const, 0x1, 1)) | (unique, 0xbc800, 1) | (register, 0x5026, 1), (const, 0x1, 1) | inferred |
| 478 | 0x5d3578 | (register, 0x5026, 1) = int_2comp((unique, 0xbc800, 1)) | (register, 0x5026, 1) | (unique, 0xbc800, 1) | inferred |
| 479 | 0x5d3578 | (unique, 0xbca00, 1) = int_equal((register, 0x5027, 1), (const, 0x1, 1)) | (unique, 0xbca00, 1) | (register, 0x5027, 1), (const, 0x1, 1) | inferred |
| 480 | 0x5d3578 | (register, 0x5027, 1) = int_2comp((unique, 0xbca00, 1)) | (register, 0x5027, 1) | (unique, 0xbca00, 1) | inferred |
| 481 | 0x5d3578 | (register, 0x5020, 1) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 1) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 482 | 0x5d3578 | (register, 0x5021, 1) = subpiece((unique, 0x10000b13, 8), (const, 0x0, 4)) | (register, 0x5021, 1) | (unique, 0x10000b13, 8), (const, 0x0, 4) | inferred |
| 483 | 0x5d3578 | (register, 0x5022, 1) = subpiece((unique, 0x10000b1b, 8), (const, 0x0, 4)) | (register, 0x5022, 1) | (unique, 0x10000b1b, 8), (const, 0x0, 4) | inferred |
| 484 | 0x5d3578 | (register, 0x5023, 1) = subpiece((unique, 0x10000b23, 8), (const, 0x0, 4)) | (register, 0x5023, 1) | (unique, 0x10000b23, 8), (const, 0x0, 4) | inferred |
| 485 | 0x5d3578 | (register, 0x5024, 1) = subpiece((unique, 0x10000b2b, 8), (const, 0x0, 4)) | (register, 0x5024, 1) | (unique, 0x10000b2b, 8), (const, 0x0, 4) | inferred |
| 486 | 0x5d3578 | (register, 0x5025, 1) = subpiece((unique, 0x10000b33, 8), (const, 0x0, 4)) | (register, 0x5025, 1) | (unique, 0x10000b33, 8), (const, 0x0, 4) | inferred |
| 487 | 0x5d3578 | (register, 0x5026, 1) = subpiece((unique, 0x10000b3b, 8), (const, 0x0, 4)) | (register, 0x5026, 1) | (unique, 0x10000b3b, 8), (const, 0x0, 4) | inferred |
| 488 | 0x5d3578 | (register, 0x5027, 1) = subpiece((unique, 0x10000b43, 8), (const, 0x0, 4)) | (register, 0x5027, 1) | (unique, 0x10000b43, 8), (const, 0x0, 4) | inferred |
| 489 | 0x5d3578 | (unique, 0x10000b13, 8) = int_right((register, 0x5020, 8), (const, 0x8, 4)) | (unique, 0x10000b13, 8) | (register, 0x5020, 8), (const, 0x8, 4) | inferred |
| 490 | 0x5d3578 | (unique, 0x10000b1b, 8) = int_right((register, 0x5020, 8), (const, 0x10, 4)) | (unique, 0x10000b1b, 8) | (register, 0x5020, 8), (const, 0x10, 4) | inferred |
| 491 | 0x5d3578 | (unique, 0x10000b23, 8) = int_right((register, 0x5020, 8), (const, 0x18, 4)) | (unique, 0x10000b23, 8) | (register, 0x5020, 8), (const, 0x18, 4) | inferred |
| 492 | 0x5d3578 | (unique, 0x10000b2b, 8) = int_right((register, 0x5020, 8), (const, 0x20, 4)) | (unique, 0x10000b2b, 8) | (register, 0x5020, 8), (const, 0x20, 4) | inferred |
| 493 | 0x5d3578 | (unique, 0x10000b33, 8) = int_right((register, 0x5020, 8), (const, 0x28, 4)) | (unique, 0x10000b33, 8) | (register, 0x5020, 8), (const, 0x28, 4) | inferred |
| 494 | 0x5d3578 | (unique, 0x10000b3b, 8) = int_right((register, 0x5020, 8), (const, 0x30, 4)) | (unique, 0x10000b3b, 8) | (register, 0x5020, 8), (const, 0x30, 4) | inferred |
| 495 | 0x5d3578 | (unique, 0x10000b43, 8) = int_right((register, 0x5020, 8), (const, 0x38, 4)) | (unique, 0x10000b43, 8) | (register, 0x5020, 8), (const, 0x38, 4) | inferred |
| 496 | 0x5d3580 | (register, 0x5000, 4) = int_left((unique, 0x100003fb, 4), (const, 0x10, 4)) | (register, 0x5000, 4) | (unique, 0x100003fb, 4), (const, 0x10, 4) | inferred |
| 497 | 0x5d3580 | (register, 0x5000, 6) = int_zext((unique, 0x10000003, 5)) | (register, 0x5000, 6) | (unique, 0x10000003, 5) | inferred |
| 498 | 0x5d3580 | (register, 0x5008, 4) = int_left((unique, 0x100003ff, 4), (const, 0x10, 4)) | (register, 0x5008, 4) | (unique, 0x100003ff, 4), (const, 0x10, 4) | inferred |
| 499 | 0x5d3580 | (register, 0x5008, 6) = int_zext((unique, 0x10000012, 5)) | (register, 0x5008, 6) | (unique, 0x10000012, 5) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5d3380\n0x5d35f8"]
    BB1["Block 1\n0x5d35f8\n0x5d35f8"]
    BB2["Block 2\n0x5d35f8\n0x5d3604"]
    BB3["Block 3\n0x5d3604\n0x5d3604"]
    BB4["Block 4\n0x5d3604\n0x5d360c"]
    BB5["Block 5\n0x5d360c\n0x5d360c"]
    BB6["Block 6\n0x5d360c\n0x5d3614"]
    BB7["Block 7\n0x5d3614\n0x5d3614"]
    BB8["Block 8\n0x5d3614\n0x5d3618"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d3380 | 0x5d35f8 | 0 | 2 |
| 1 | 0x5d35f8 | 0x5d35f8 | 1 | 1 |
| 2 | 0x5d35f8 | 0x5d3604 | 2 | 2 |
| 3 | 0x5d3604 | 0x5d3604 | 1 | 1 |
| 4 | 0x5d3604 | 0x5d360c | 2 | 2 |
| 5 | 0x5d360c | 0x5d360c | 1 | 1 |
| 6 | 0x5d360c | 0x5d3614 | 2 | 2 |
| 7 | 0x5d3614 | 0x5d3614 | 1 | 1 |
| 8 | 0x5d3614 | 0x5d3618 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d3380\n0x5d361b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d3380 | 0x5d361b | 167 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumOfNonScriptFires["GetNumOfNonScriptFires"]
    GetNumOfNonScriptFires_caller["GetNumOfNonScriptFires"]
    GetNumOfNonScriptFires_caller --> GetNumOfNonScriptFires
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNumOfNonScriptFires` | `CFireManager` | `0x32a580` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946370` | — | — | DATA | No | Yes |
| `0x32a58c` | CFireManager::GetNumOfNonScriptFires | CFireManager | COMPUTED_CALL | Yes | Yes |
| `0x8785f8` | — | — | INDIRECTION | No | Yes |
| `0x8cf8a8` | — | — | DATA | No | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

